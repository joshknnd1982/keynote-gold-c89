/* Generated from the original Keynote Gold Multimedia machine code of KGMENG.DLL
 * by gen.py.  Do not edit: regenerate instead. */
#include "kg_cpu.h"

/* KGMENG code segment 1, chunks 84-95 */

int kg_c00e0_84(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xad17:
    KG_T(0xad17) goto L_ad21; /* jmp 0xad21 */
  case 0xad19:
    KG_T(0xad19) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0xad1c) ; /* nop  */
    KG_T(0xad1d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xad1e) PUSH16(0xad21UL); { IP=0xb310; return 1; } /* call 0xb310 */
  case 0xad21: L_ad21:
    KG_T(0xad21) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xad23) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xad24) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xad26: L_ad26:
    KG_T(0xad26) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xad27) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xad29) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0xad2c) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xad2d) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xad2e) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0xad31) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xa] */
    KG_T(0xad34) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xc] */
    KG_T(0xad37) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xad39) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0xad3c) WB(SB[3]+0x5a49UL,0x0UL); /* mov bds:[0x5a49], 0x0 */
    KG_T(0xad41) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, di */
    KG_T(0xad43) if ((!CF&&!ZF)) goto L_ad77; /* jcc 0xad77 */
    KG_T(0xad45) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
 L_ad48:
    KG_T(0xad48) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0xad4b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0xad4e) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xad50) ; /* nop  */
    KG_T(0xad51) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xad52) PUSH16(0xad55UL); { IP=0x87ae; return 1; } /* call 0x87ae */
  case 0xad55:
    KG_T(0xad55) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xad57) if (!ZF) goto L_ad62; /* jcc 0xad62 */
    KG_T(0xad59) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0xad5c) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x7aUL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bes:[si], 0x7a */
    KG_T(0xad60) if ((CF||ZF)) goto L_ada2; /* jcc 0xada2 */
 L_ad62:
    KG_T(0xad62) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0xad65) t=RB(SB[0]+((R[6]+0x1UL)&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si+0x1], 0x2e */
    KG_T(0xad6a) if (!ZF) goto L_ada2; /* jcc 0xada2 */
    KG_T(0xad6c) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xad6d) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xad6e) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xad70) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, di */
    KG_T(0xad72) if ((CF||ZF)) goto L_ad48; /* jcc 0xad48 */
    KG_T(0xad74) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffc] */
 L_ad77:
    KG_T(0xad77) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xad7a) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xad7b) ; /* nop  */
    KG_T(0xad7c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xad7d) PUSH16(0xad80UL); { IP=0xc636; return 1; } /* call 0xc636 */
  case 0xad80:
    KG_T(0xad80) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x6646UL))&0xffffUL); /* mov ax, wds:[0x6646] */
    KG_T(0xad83) ; /* nop  */
    KG_T(0xad84) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xad85) PUSH16(0xad88UL); { IP=0x7ef0; return 1; } /* call 0x7ef0 */
  case 0xad88:
    KG_T(0xad88) WW(SB[3]+0x6646UL,0x0UL); /* mov wds:[0x6646], 0x0 */
    KG_T(0xad8e) t=RB(SB[3]+0x5a49UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a49], 0x0 */
    KG_T(0xad93) if (ZF) goto L_ada7; /* jcc 0xada7 */
    KG_T(0xad95) t=RW(SB[3]+0x4b24UL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4b24], di */
    KG_T(0xad99) if ((!CF&&!ZF)) goto L_ada6; /* jcc 0xada6 */
    KG_T(0xad9b) ; /* nop  */
    KG_T(0xad9c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xad9d) PUSH16(0xada0UL); { IP=0x7da0; return 1; } /* call 0x7da0 */
  case 0xada0:
    KG_T(0xada0) goto L_ada7; /* jmp 0xada7 */
 L_ada2:
    KG_T(0xada2) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xada4) goto L_adca; /* jmp 0xadca */
 L_ada6:
    KG_T(0xada6) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
 L_ada7:
    KG_T(0xada7) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, di */
    KG_T(0xada9) if ((!CF&&!ZF)) goto L_adc8; /* jcc 0xadc8 */
    KG_T(0xadab) WW(SB[2]+((R[5]+0x6UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0x6], di */
 L_adae:
    KG_T(0xadae) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0xadb1) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0xadb4) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xadb6) ; /* nop  */
    KG_T(0xadb7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xadb8) PUSH16(0xadbbUL); { IP=0x8798; return 1; } /* call 0x8798 */
  case 0xadbb:
    KG_T(0xadbb) ; /* nop  */
    KG_T(0xadbc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xadbd) PUSH16(0xadc0UL); { IP=0xacfc; return 1; } /* call 0xacfc */
  case 0xadc0:
    KG_T(0xadc0) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xadc1) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xadc2) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xadc4) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, di */
    KG_T(0xadc6) if ((CF||ZF)) goto L_adae; /* jcc 0xadae */
 L_adc8:
    KG_T(0xadc8) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_adca:
    KG_T(0xadca) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xadcb) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xadcc) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xadce) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xadcf) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0xadd2:
    KG_T(0xadd2) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xadd3) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xadd5) t=(R[4]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xa */
    KG_T(0xadd8) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xadd9) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xadda) R[1]=(R[1]&0xffff0000UL)|((((R[5]+0xaUL)&0xffffUL))&0xffffUL); /* lea cx, wss:[bp+0xa] */
    KG_T(0xaddd) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xadde) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0xaddf) R[2]=(R[2]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea dx, wss:[bp+0x6] */
    KG_T(0xade2) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xade3) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xade4) ; /* nop  */
    KG_T(0xade5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xade6) PUSH16(0xade9UL); { IP=0xac72; return 1; } /* call 0xac72 */
  case 0xade9:
    KG_T(0xade9) WB(SB[2]+((R[5]+0xfff7UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff7], al */
    KG_T(0xadec) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b24UL))&0xffffUL); /* mov ax, wds:[0x4b24] */
    KG_T(0xadef) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4b26UL))&0xffffUL); /* mov dx, wds:[0x4b26] */
    KG_T(0xadf3) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xadf5) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0xadf8) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0x6] */
    KG_T(0xadfb) ; /* nop  */
    KG_T(0xadfc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xadfd) PUSH16(0xae00UL); { IP=0x7ef0; return 1; } /* call 0x7ef0 */
  case 0xae00:
    KG_T(0xae00) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xaUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xa] */
    KG_T(0xae03) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xae04) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xae05) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0xae08) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xae09) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xae0a) R[0]=(R[0]&0xffff0000UL)|((0x50f6UL)&0xffffUL); /* mov ax, 0x50f6 */
    KG_T(0xae0d) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xae0e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xae0f) R[0]=(R[0]&0xffff0000UL)|((0x5806UL)&0xffffUL); /* mov ax, 0x5806 */
    KG_T(0xae12) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xae13) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xae14) ; /* nop  */
    KG_T(0xae15) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xae16) PUSH16(0xae19UL); { IP=0xc298; return 1; } /* call 0xc298 */
  case 0xae19:
    KG_T(0xae19) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffb], al */
    KG_T(0xae1c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e28UL))&0xffffUL); /* mov ax, wds:[0x4e28] */
    KG_T(0xae1f) t=RW(SB[3]+0x4b24UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x4b24], ax */
    KG_T(0xae23) if (CF) goto L_ae36; /* jcc 0xae36 */
    KG_T(0xae25) t=RW(SB[3]+0x4b24UL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4b24], si */
    KG_T(0xae29) if (!CF) goto L_ae36; /* jcc 0xae36 */
 L_ae2b:
    KG_T(0xae2b) ; /* nop  */
    KG_T(0xae2c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xae2d) PUSH16(0xae30UL); { IP=0x7da0; return 1; } /* call 0x7da0 */
  case 0xae30:
    KG_T(0xae30) t=RW(SB[3]+0x4b24UL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4b24], si */
    KG_T(0xae34) if (CF) goto L_ae2b; /* jcc 0xae2b */
 L_ae36:
    KG_T(0xae36) t=RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffb], 0x0 */
    KG_T(0xae3a) if (ZF) goto L_ae44; /* jcc 0xae44 */
    KG_T(0xae3c) ; /* nop  */
    KG_T(0xae3d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xae3e) PUSH16(0xae41UL); { IP=0xa214; return 1; } /* call 0xa214 */
  case 0xae41:
    KG_T(0xae41) { IP=0xaff6; return 1; } /* jmp 0xaff6 */
 L_ae44:
    KG_T(0xae44) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xc] */
    KG_T(0xae47) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xa] */
    KG_T(0xae4a) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xae4d) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xae50) ; /* nop  */
    KG_T(0xae51) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xae52) PUSH16(0xae55UL); goto L_ad26; /* call 0xad26 */
  case 0xae55:
    KG_T(0xae55) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xae57) if (ZF) goto L_ae5c; /* jcc 0xae5c */
    KG_T(0xae59) { IP=0xb004; return 1; } /* jmp 0xb004 */
 L_ae5c:
    KG_T(0xae5c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xae5f) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xa] */
    KG_T(0xae62) t=(R[0]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2 */
    KG_T(0xae65) if (SF==OF) goto L_aeac; /* jcc 0xaeac */
    KG_T(0xae67) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xc] */
    KG_T(0xae6a) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xa] */
    KG_T(0xae6d) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xae70) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xae73) ; /* nop  */
    KG_T(0xae74) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xae75) PUSH16(0xae78UL); { IP=0xb00e; return 1; } /* call 0xb00e */
  case 0xae78:
    KG_T(0xae78) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xae7a) if (ZF) goto L_aeac; /* jcc 0xaeac */
    KG_T(0xae7c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xa] */
    KG_T(0xae7f) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xc] */
    KG_T(0xae82) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xae84) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0xae87) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, wss:[bp+0x6] */
    KG_T(0xae8a) if ((CF||ZF)) goto L_ae8f; /* jcc 0xae8f */
    KG_T(0xae8c) { IP=0xaff6; return 1; } /* jmp 0xaff6 */
 L_ae8f:
    KG_T(0xae8f) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0xae92) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0xae95) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xae97) ; /* nop  */
    KG_T(0xae98) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xae99) PUSH16(0xae9cUL); { IP=0x8798; return 1; } /* call 0x8798 */
  case 0xae9c:
    KG_T(0xae9c) ; /* nop  */
    KG_T(0xae9d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xae9e) PUSH16(0xaea1UL); { IP=0xacfc; return 1; } /* call 0xacfc */
  case 0xaea1:
    KG_T(0xaea1) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xaea2) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xaea4) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, wss:[bp+0x6] */
    KG_T(0xaea7) if ((CF||ZF)) goto L_ae8f; /* jcc 0xae8f */
    KG_T(0xaea9) { IP=0xaff6; return 1; } /* jmp 0xaff6 */
 L_aeac:
    KG_T(0xaeac) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0xaeaf) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x7eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x7e */
    KG_T(0xaeb3) if (!ZF) goto L_aeb8; /* jcc 0xaeb8 */
    KG_T(0xaeb5) u=(RW(SB[2]+((R[5]+0xaUL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xaUL)&0xffffUL),u); /* inc wss:[bp+0xa] */
 L_aeb8:
    KG_T(0xaeb8) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xa] */
    KG_T(0xaebb) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0x6], ax */
    KG_T(0xaebe) if (!ZF) { IP=0xaefc; return 1; } /* jcc 0xaefc */
    KG_T(0xaec0) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e28UL))&0xffffUL); /* mov ax, wds:[0x4e28] */
    KG_T(0xaec3) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4e2aUL))&0xffffUL); /* mov dx, wds:[0x4e2a] */
    KG_T(0xaec7) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xa], ax */
    KG_T(0xaeca) if (!ZF) { IP=0xaefc; return 1; } /* jcc 0xaefc */
    KG_T(0xaecc) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xc], dx */
    KG_T(0xaecf) if (!ZF) { IP=0xaefc; return 1; } /* jcc 0xaefc */
    KG_T(0xaed1) t=RB(SB[2]+((R[5]+0xfff7UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfff7], 0x0 */
    KG_T(0xaed5) if (!ZF) { IP=0xaee7; return 1; } /* jcc 0xaee7 */
    KG_T(0xaed7) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0xaed8) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xa] */
    KG_T(0xaedb) ; /* nop  */
    KG_T(0xaedc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xaedd) PUSH16(0xaee0UL); { IP=0xb228; return 1; } /* call 0xb228 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_85(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xaee0:
    KG_T(0xaee0) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xaee2) if (!ZF) goto L_aee7; /* jcc 0xaee7 */
    KG_T(0xaee4) goto L_afe5; /* jmp 0xafe5 */
  case 0xaee7: L_aee7:
    KG_T(0xaee7) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0xaeea) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xaeec) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0xaeef) ; /* nop  */
    KG_T(0xaef0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xaef1) PUSH16(0xaef4UL); { IP=0x8798; return 1; } /* call 0x8798 */
  case 0xaef4:
    KG_T(0xaef4) ; /* nop  */
    KG_T(0xaef5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xaef6) PUSH16(0xaef9UL); { IP=0xacfc; return 1; } /* call 0xacfc */
  case 0xaef9:
    KG_T(0xaef9) goto L_aff6; /* jmp 0xaff6 */
  case 0xaefc:
    KG_T(0xaefc) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xa] */
    KG_T(0xaeff) R[6]=(R[6]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov si, bx */
    KG_T(0xaf01) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfffe], es */
    KG_T(0xaf04) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0xaf07) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xaf09) u=(RB(SB[3]+((R[3]+0x1476UL)&0xffffUL)))&(0x20UL); ZF=(u)==0; /* test bds:[bx+0x1476], 0x20 */
    KG_T(0xaf0e) if (ZF) goto L_af22; /* jcc 0xaf22 */
 L_af10:
    KG_T(0xaf10) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wss:[bp+0x6], si */
    KG_T(0xaf13) if (CF) goto L_af22; /* jcc 0xaf22 */
    KG_T(0xaf15) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xaf16) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xaf18) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0xaf1b) u=(RB(SB[3]+((R[3]+0x1476UL)&0xffffUL)))&(0x20UL); ZF=(u)==0; /* test bds:[bx+0x1476], 0x20 */
    KG_T(0xaf20) if (!ZF) goto L_af10; /* jcc 0xaf10 */
 L_af22:
    KG_T(0xaf22) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xaf24) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xa] */
    KG_T(0xaf27) R[1]=(R[1]&0xffffff00UL)|((RB(SB[3]+0x3b14UL))&0xffUL); /* mov cl, bds:[0x3b14] */
    KG_T(0xaf2b) t=((R[1]>>8)&0xffUL); v=((R[1]>>8)&0xffUL); u=(t-v)&0xffUL; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ch, ch */
    KG_T(0xaf2d) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, cx */
    KG_T(0xaf2f) if (!CF) goto L_afa4; /* jcc 0xafa4 */
    KG_T(0xaf31) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xaf34) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0xaf37) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0xaf38) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfffe] */
    KG_T(0xaf3b) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, ax */
    KG_T(0xaf3d) if (!ZF) goto L_af4d; /* jcc 0xaf4d */
    KG_T(0xaf3f) t=(R[1]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp cx, dx */
    KG_T(0xaf41) if (!ZF) goto L_af4d; /* jcc 0xaf4d */
    KG_T(0xaf43) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xaf46) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xa] */
    KG_T(0xaf49) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xaf4b) if ((!ZF&&(SF==OF))) goto L_af6a; /* jcc 0xaf6a */
 L_af4d:
    KG_T(0xaf4d) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0xaf4f) t=(R[6]&0xffffUL); v=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, wss:[bp+0x6] */
    KG_T(0xaf52) if (!ZF) goto L_afa4; /* jcc 0xafa4 */
    KG_T(0xaf54) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, dx */
    KG_T(0xaf56) if (!ZF) goto L_afa4; /* jcc 0xafa4 */
    KG_T(0xaf58) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0xaf5a) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x73UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x73 */
    KG_T(0xaf5e) if (!ZF) goto L_afa4; /* jcc 0xafa4 */
    KG_T(0xaf60) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xaf62) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xa] */
    KG_T(0xaf65) t=(R[0]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x1 */
    KG_T(0xaf68) if ((ZF||(SF!=OF))) goto L_afa4; /* jcc 0xafa4 */
 L_af6a:
    KG_T(0xaf6a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xa] */
    KG_T(0xaf6d) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xc] */
    KG_T(0xaf70) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xaf72) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffa], dx */
    KG_T(0xaf75) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, si */
    KG_T(0xaf77) if (!CF) goto L_af92; /* jcc 0xaf92 */
 L_af79:
    KG_T(0xaf79) LSEG(0,RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL))); /* mov es, wss:[bp+0xfffa] */
    KG_T(0xaf7c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0xaf7f) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xaf81) ; /* nop  */
    KG_T(0xaf82) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xaf83) PUSH16(0xaf86UL); { IP=0x8798; return 1; } /* call 0x8798 */
  case 0xaf86:
    KG_T(0xaf86) ; /* nop  */
    KG_T(0xaf87) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xaf88) PUSH16(0xaf8bUL); { IP=0xacfc; return 1; } /* call 0xacfc */
  case 0xaf8b:
    KG_T(0xaf8b) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0xaf8c) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xaf8e) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, si */
    KG_T(0xaf90) if (CF) goto L_af79; /* jcc 0xaf79 */
 L_af92:
    KG_T(0xaf92) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0xaf95) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x73UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x73 */
    KG_T(0xaf99) if (!ZF) goto L_aff6; /* jcc 0xaff6 */
    KG_T(0xaf9b) R[0]=(R[0]&0xffffff00UL)|((0x73UL)&0xffUL); /* mov al, 0x73 */
    KG_T(0xaf9d) ; /* nop  */
    KG_T(0xaf9e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xaf9f) PUSH16(0xafa2UL); { IP=0xb146; return 1; } /* call 0xb146 */
  case 0xafa2:
    KG_T(0xafa2) goto L_aff6; /* jmp 0xaff6 */
 L_afa4:
    KG_T(0xafa4) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xc] */
    KG_T(0xafa7) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xa] */
    KG_T(0xafaa) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xafad) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xafb0) ; /* nop  */
    KG_T(0xafb1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xafb2) PUSH16(0xafb5UL); { IP=0xb2dc; return 1; } /* call 0xb2dc */
  case 0xafb5:
    KG_T(0xafb5) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xafb7) if (ZF) goto L_afe5; /* jcc 0xafe5 */
    KG_T(0xafb9) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xa] */
    KG_T(0xafbc) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xc] */
    KG_T(0xafbf) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xafc1) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0xafc4) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, wss:[bp+0x6] */
    KG_T(0xafc7) if ((!CF&&!ZF)) goto L_aff6; /* jcc 0xaff6 */
 L_afc9:
    KG_T(0xafc9) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0xafcc) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0xafcf) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xafd1) ; /* nop  */
    KG_T(0xafd2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xafd3) PUSH16(0xafd6UL); { IP=0x8798; return 1; } /* call 0x8798 */
  case 0xafd6:
    KG_T(0xafd6) ; /* nop  */
    KG_T(0xafd7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xafd8) PUSH16(0xafdbUL); { IP=0xacfc; return 1; } /* call 0xacfc */
  case 0xafdb:
    KG_T(0xafdb) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xafdc) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xafde) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, wss:[bp+0x6] */
    KG_T(0xafe1) if ((CF||ZF)) goto L_afc9; /* jcc 0xafc9 */
    KG_T(0xafe3) goto L_aff6; /* jmp 0xaff6 */
 L_afe5:
    KG_T(0xafe5) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xc] */
    KG_T(0xafe8) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xa] */
    KG_T(0xafeb) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xafee) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xaff1) ; /* nop  */
    KG_T(0xaff2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xaff3) PUSH16(0xaff6UL); { IP=0xb1f0; return 1; } /* call 0xb1f0 */
  case 0xaff6: L_aff6:
    KG_T(0xaff6) t=RB(SB[2]+((R[5]+0xfff7UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfff7], 0x0 */
    KG_T(0xaffa) if (ZF) goto L_b004; /* jcc 0xb004 */
    KG_T(0xaffc) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff7UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff7] */
    KG_T(0xafff) ; /* nop  */
    KG_T(0xb000) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb001) PUSH16(0xb004UL); { IP=0xb146; return 1; } /* call 0xb146 */
  case 0xb004: L_b004:
    KG_T(0xb004) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xb005) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xb006) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xb008) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb009) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0xb00e:
    KG_T(0xb00e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb00f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb011) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0xb014) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xb015) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xb016) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xa] */
    KG_T(0xb019) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0xb01c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x8] */
    KG_T(0xb01f) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, di */
    KG_T(0xb021) if (!ZF) goto L_b03a; /* jcc 0xb03a */
    KG_T(0xb023) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, wss:[bp+0xc] */
    KG_T(0xb026) if (!ZF) goto L_b03a; /* jcc 0xb03a */
    KG_T(0xb028) LSEG(0,(R[0]&0xffffUL)); /* mov es, ax */
    KG_T(0xb02a) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x1UL)&0xffffUL)))&0xffUL); /* mov bl, bes:[si+0x1] */
    KG_T(0xb02e) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xb030) u=(RB(SB[3]+((R[3]+0x27b7UL)&0xffffUL)))&(0x8UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x27b7], 0x8 */
    KG_T(0xb035) if (!ZF) goto L_b03a; /* jcc 0xb03a */
    KG_T(0xb037) { IP=0xb13c; return 1; } /* jmp 0xb13c */
 L_b03a:
    KG_T(0xb03a) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0xb03b) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0xb03e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0xb041) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xb044) t=(R[0]&0xffUL); v=0x27UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x27 */
    KG_T(0xb046) if (!ZF) goto L_b04f; /* jcc 0xb04f */
    KG_T(0xb048) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0xb049) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0xb04c) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
 L_b04f:
    KG_T(0xb04f) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x2e */
    KG_T(0xb053) if (!ZF) goto L_b05e; /* jcc 0xb05e */
    KG_T(0xb055) R[3]=(R[3]&0xffff0000UL)|((((R[7]+0xffffUL)&0xffffUL))&0xffffUL); /* lea bx, wds:[di+0xffff] */
    KG_T(0xb058) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0xb05b) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
 L_b05e:
    KG_T(0xb05e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xb061) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xb063) ; /* nop  */
    KG_T(0xb064) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb065) PUSH16(0xb068UL); { IP=0x87ae; return 1; } /* call 0x87ae */
  case 0xb068:
    KG_T(0xb068) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xb06a) if (ZF) goto L_b06f; /* jcc 0xb06f */
    KG_T(0xb06c) { IP=0xb13c; return 1; } /* jmp 0xb13c */
 L_b06f:
    KG_T(0xb06f) t=RB(SB[3]+0x4e2cUL); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4e2c], 0x3 */
    KG_T(0xb074) if (!ZF) goto L_b07c; /* jcc 0xb07c */
    KG_T(0xb076) t=RB(SB[3]+0x4b1cUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4b1c], al */
    KG_T(0xb07a) if (!ZF) goto L_b089; /* jcc 0xb089 */
 L_b07c:
    KG_T(0xb07c) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x5a87UL))&0xffUL); /* mov bl, bds:[0x5a87] */
    KG_T(0xb080) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xb082) u=(RB(SB[3]+((R[3]+0x27b7UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x27b7], 0x4 */
    KG_T(0xb087) if (ZF) goto L_b08c; /* jcc 0xb08c */
 L_b089:
    KG_T(0xb089) { IP=0xb13c; return 1; } /* jmp 0xb13c */
 L_b08c:
    KG_T(0xb08c) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xb08d) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0xb090) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0xb093) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xb096) t=(R[0]&0xffUL); v=0x2eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x2e */
    KG_T(0xb098) if (!ZF) goto L_b0a1; /* jcc 0xb0a1 */
    KG_T(0xb09a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x1UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x1] */
    KG_T(0xb09e) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
 L_b0a1:
    KG_T(0xb0a1) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xb0a4) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xb0a6) ; /* nop  */
    KG_T(0xb0a7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb0a8) PUSH16(0xb0abUL); { IP=0x87ae; return 1; } /* call 0x87ae */
  case 0xb0ab:
    KG_T(0xb0ab) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xb0ad) if (ZF) goto L_b0b2; /* jcc 0xb0b2 */
    KG_T(0xb0af) { IP=0xb13c; return 1; } /* jmp 0xb13c */
 L_b0b2:
    KG_T(0xb0b2) ; /* nop  */
    KG_T(0xb0b3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb0b4) PUSH16(0xb0b7UL); { IP=0x7da0; return 1; } /* call 0x7da0 */
  case 0xb0b7:
    KG_T(0xb0b7) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xb0ba) t=(R[0]&0xffUL); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x2e */
    KG_T(0xb0bc) if (!ZF) { IP=0xb0ce; return 1; } /* jcc 0xb0ce */
    KG_T(0xb0be) ; /* nop  */
    KG_T(0xb0bf) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb0c0) PUSH16(0xb0c3UL); { IP=0x7da0; return 1; } /* call 0x7da0 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_86(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xb0c3:
    KG_T(0xb0c3) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xb0c6) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xb0c9) ; /* nop  */
    KG_T(0xb0ca) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb0cb) PUSH16(0xb0ceUL); { IP=0x7ef0; return 1; } /* call 0x7ef0 */
  case 0xb0ce:
    KG_T(0xb0ce) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xb0d1) ; /* nop  */
    KG_T(0xb0d2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb0d3) PUSH16(0xb0d6UL); { IP=0x7ef0; return 1; } /* call 0x7ef0 */
  case 0xb0d6:
    KG_T(0xb0d6) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0xb0d9) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xb0db) u=(RB(SB[3]+((R[3]+0x27b7UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bds:[bx+0x27b7], 0x4 */
    KG_T(0xb0e0) if (!ZF) goto L_b132; /* jcc 0xb132 */
    KG_T(0xb0e2) t=(R[3]&0xffUL); v=0x23UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bl, 0x23 */
    KG_T(0xb0e5) if (ZF) goto L_b132; /* jcc 0xb132 */
    KG_T(0xb0e7) t=(R[3]&0xffUL); v=0x24UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bl, 0x24 */
    KG_T(0xb0ea) if (ZF) goto L_b132; /* jcc 0xb132 */
    KG_T(0xb0ec) t=(R[3]&0xffUL); v=0x25UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bl, 0x25 */
    KG_T(0xb0ef) if (ZF) goto L_b132; /* jcc 0xb132 */
    KG_T(0xb0f1) t=(R[3]&0xffUL); v=0x26UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bl, 0x26 */
    KG_T(0xb0f4) if (ZF) goto L_b132; /* jcc 0xb132 */
    KG_T(0xb0f6) t=(R[3]&0xffUL); v=0x2aUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bl, 0x2a */
    KG_T(0xb0f9) if (ZF) goto L_b132; /* jcc 0xb132 */
    KG_T(0xb0fb) t=(R[3]&0xffUL); v=0x2bUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bl, 0x2b */
    KG_T(0xb0fe) if (ZF) goto L_b132; /* jcc 0xb132 */
    KG_T(0xb100) t=(R[3]&0xffUL); v=0x2fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bl, 0x2f */
    KG_T(0xb103) if (ZF) goto L_b132; /* jcc 0xb132 */
    KG_T(0xb105) t=(R[3]&0xffUL); v=0x3cUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bl, 0x3c */
    KG_T(0xb108) if (ZF) goto L_b132; /* jcc 0xb132 */
    KG_T(0xb10a) t=(R[3]&0xffUL); v=0x3dUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bl, 0x3d */
    KG_T(0xb10d) if (ZF) goto L_b132; /* jcc 0xb132 */
    KG_T(0xb10f) t=(R[3]&0xffUL); v=0x3eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bl, 0x3e */
    KG_T(0xb112) if (ZF) goto L_b132; /* jcc 0xb132 */
    KG_T(0xb114) t=(R[3]&0xffUL); v=0x40UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bl, 0x40 */
    KG_T(0xb117) if (ZF) goto L_b132; /* jcc 0xb132 */
    KG_T(0xb119) t=(R[3]&0xffUL); v=0x5cUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bl, 0x5c */
    KG_T(0xb11c) if (ZF) goto L_b132; /* jcc 0xb132 */
    KG_T(0xb11e) t=(R[3]&0xffUL); v=0x5eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bl, 0x5e */
    KG_T(0xb121) if (ZF) goto L_b132; /* jcc 0xb132 */
    KG_T(0xb123) t=(R[3]&0xffUL); v=0x5fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bl, 0x5f */
    KG_T(0xb126) if (ZF) goto L_b132; /* jcc 0xb132 */
    KG_T(0xb128) t=(R[3]&0xffUL); v=0x7cUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bl, 0x7c */
    KG_T(0xb12b) if (ZF) goto L_b132; /* jcc 0xb132 */
    KG_T(0xb12d) t=(R[3]&0xffUL); v=0x7eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bl, 0x7e */
    KG_T(0xb130) if (!ZF) goto L_b138; /* jcc 0xb138 */
 L_b132:
    KG_T(0xb132) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x7eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x7e */
    KG_T(0xb136) if (!ZF) goto L_b13c; /* jcc 0xb13c */
 L_b138:
    KG_T(0xb138) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xb13a) goto L_b13e; /* jmp 0xb13e */
  case 0xb13c: L_b13c:
    KG_T(0xb13c) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_b13e:
    KG_T(0xb13e) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xb13f) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xb140) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xb142) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb143) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0xb146:
    KG_T(0xb146) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb147) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb149) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
 L_b14c:
    KG_T(0xb14c) u=(RW(SB[3]+0x5a90UL)-1)&0xffffUL; WW(SB[3]+0x5a90UL,u); /* dec wds:[0x5a90] */
    KG_T(0xb150) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x5a90UL))&0xffffUL); /* mov bx, wds:[0x5a90] */
    KG_T(0xb154) t=RB(SB[3]+((R[3]+0x5a9aUL)&0xffffUL)); v=0x20UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[bx+0x5a9a], 0x20 */
    KG_T(0xb159) if (ZF) goto L_b14c; /* jcc 0xb14c */
    KG_T(0xb15b) t=RB(SB[3]+((R[3]+0x5a9aUL)&0xffffUL)); v=0xffUL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bds:[bx+0x5a9a], 0xff */
    KG_T(0xb160) if (!ZF) goto L_b1d2; /* jcc 0xb1d2 */
    KG_T(0xb162) u=(RW(SB[3]+0x5a90UL)-1)&0xffffUL; WW(SB[3]+0x5a90UL,u); /* dec wds:[0x5a90] */
    KG_T(0xb166) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x5a90UL))&0xffffUL); /* mov bx, wds:[0x5a90] */
    KG_T(0xb16a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x5a9aUL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x5a9a] */
    KG_T(0xb16e) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xb171) R[0]=(R[0]&0xffff0000UL)|((((R[3]+0x1UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[bx+0x1] */
    KG_T(0xb174) WW(SB[3]+0x5a90UL,(R[0]&0xffffUL)); /* mov wds:[0x5a90], ax */
    KG_T(0xb177) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0xdUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0xd */
    KG_T(0xb17b) if (ZF) goto L_b1bd; /* jcc 0xb1bd */
    KG_T(0xb17d) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x6UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x6 */
    KG_T(0xb181) if (ZF) goto L_b1bd; /* jcc 0xb1bd */
    KG_T(0xb183) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0xbUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0xb */
    KG_T(0xb187) if (ZF) goto L_b1bd; /* jcc 0xb1bd */
    KG_T(0xb189) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0xcUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0xc */
    KG_T(0xb18d) if (ZF) goto L_b1bd; /* jcc 0xb1bd */
    KG_T(0xb18f) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x3UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x3 */
    KG_T(0xb193) if (ZF) goto L_b1bd; /* jcc 0xb1bd */
    KG_T(0xb195) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x7UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x7 */
    KG_T(0xb199) if (ZF) goto L_b1bd; /* jcc 0xb1bd */
    KG_T(0xb19b) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x1 */
    KG_T(0xb19f) if (ZF) goto L_b1b9; /* jcc 0xb1b9 */
    KG_T(0xb1a1) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x2 */
    KG_T(0xb1a5) if (ZF) goto L_b1b9; /* jcc 0xb1b9 */
    KG_T(0xb1a7) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x16UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x16 */
    KG_T(0xb1ab) if (ZF) goto L_b1b9; /* jcc 0xb1b9 */
    KG_T(0xb1ad) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x18UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x18 */
    KG_T(0xb1b1) if (ZF) goto L_b1b9; /* jcc 0xb1b9 */
    KG_T(0xb1b3) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x1cUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x1c */
    KG_T(0xb1b7) if (!ZF) goto L_b1c4; /* jcc 0xb1c4 */
 L_b1b9:
    KG_T(0xb1b9) R[0]=(R[0]&0xffffff00UL)|((0xdUL)&0xffUL); /* mov al, 0xd */
    KG_T(0xb1bb) goto L_b1c6; /* jmp 0xb1c6 */
 L_b1bd:
    KG_T(0xb1bd) R[0]=(R[0]&0xffffff00UL)|((0x24UL)&0xffUL); /* mov al, 0x24 */
    KG_T(0xb1bf) ; /* nop  */
    KG_T(0xb1c0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb1c1) PUSH16(0xb1c4UL); { IP=0x8876; return 1; } /* call 0x8876 */
  case 0xb1c4: L_b1c4:
    KG_T(0xb1c4) R[0]=(R[0]&0xffffff00UL)|((0x6UL)&0xffUL); /* mov al, 0x6 */
 L_b1c6:
    KG_T(0xb1c6) ; /* nop  */
    KG_T(0xb1c7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb1c8) PUSH16(0xb1cbUL); { IP=0x8876; return 1; } /* call 0x8876 */
  case 0xb1cb:
    KG_T(0xb1cb) ; /* nop  */
    KG_T(0xb1cc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb1cd) PUSH16(0xb1d0UL); { IP=0x88d4; return 1; } /* call 0x88d4 */
  case 0xb1d0:
    KG_T(0xb1d0) goto L_b1eb; /* jmp 0xb1eb */
 L_b1d2:
    KG_T(0xb1d2) u=(RW(SB[3]+0x5a90UL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x5a90UL,u); /* inc wds:[0x5a90] */
    KG_T(0xb1d6) R[0]=(R[0]&0xffffff00UL)|((0x27UL)&0xffUL); /* mov al, 0x27 */
    KG_T(0xb1d8) ; /* nop  */
    KG_T(0xb1d9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb1da) PUSH16(0xb1ddUL); { IP=0x8876; return 1; } /* call 0x8876 */
  case 0xb1dd:
    KG_T(0xb1dd) R[0]=(R[0]&0xffffff00UL)|((0x73UL)&0xffUL); /* mov al, 0x73 */
    KG_T(0xb1df) ; /* nop  */
    KG_T(0xb1e0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb1e1) PUSH16(0xb1e4UL); { IP=0x8876; return 1; } /* call 0x8876 */
  case 0xb1e4:
    KG_T(0xb1e4) R[0]=(R[0]&0xffffff00UL)|((0x20UL)&0xffUL); /* mov al, 0x20 */
    KG_T(0xb1e6) ; /* nop  */
    KG_T(0xb1e7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb1e8) PUSH16(0xb1ebUL); { IP=0x8876; return 1; } /* call 0x8876 */
  case 0xb1eb: L_b1eb:
    KG_T(0xb1eb) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xb1ed) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb1ee) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xb1f0:
    KG_T(0xb1f0) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb1f1) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb1f3) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xb1f4) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xb1f5) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0xb1f8) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xa] */
    KG_T(0xb1fb) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, si */
    KG_T(0xb1fd) if (CF) goto L_b218; /* jcc 0xb218 */
 L_b1ff:
    KG_T(0xb1ff) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0xb202) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0xb205) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xb207) ; /* nop  */
    KG_T(0xb208) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb209) PUSH16(0xb20cUL); { IP=0x8798; return 1; } /* call 0x8798 */
  case 0xb20c:
    KG_T(0xb20c) ; /* nop  */
    KG_T(0xb20d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb20e) PUSH16(0xb211UL); { IP=0x8876; return 1; } /* call 0x8876 */
  case 0xb211:
    KG_T(0xb211) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xb212) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xb214) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, di */
    KG_T(0xb216) if ((CF||ZF)) goto L_b1ff; /* jcc 0xb1ff */
 L_b218:
    KG_T(0xb218) R[0]=(R[0]&0xffffff00UL)|((0x20UL)&0xffUL); /* mov al, 0x20 */
    KG_T(0xb21a) ; /* nop  */
    KG_T(0xb21b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb21c) PUSH16(0xb21fUL); { IP=0x8876; return 1; } /* call 0x8876 */
  case 0xb21f:
    KG_T(0xb21f) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xb220) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xb221) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xb223) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb224) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0xb228:
    KG_T(0xb228) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb229) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb22b) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xb22c) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xb22d) t=RB(SB[3]+0x4e2cUL); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4e2c], 0x2 */
    KG_T(0xb232) if (ZF) goto L_b23e; /* jcc 0xb23e */
    KG_T(0xb234) t=RB(SB[3]+0x4e2cUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4e2c], 0x0 */
    KG_T(0xb239) if (ZF) goto L_b23e; /* jcc 0xb23e */
    KG_T(0xb23b) { IP=0xb2d0; return 1; } /* jmp 0xb2d0 */
 L_b23e:
    KG_T(0xb23e) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0x6] */
    KG_T(0xb241) t=RB(SB[0]+((R[7])&0xffffUL)); v=0x61UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[di], 0x61 */
    KG_T(0xb245) if (ZF) goto L_b253; /* jcc 0xb253 */
    KG_T(0xb247) t=RB(SB[0]+((R[7])&0xffffUL)); v=0x49UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[di], 0x49 */
    KG_T(0xb24b) if (ZF) goto L_b253; /* jcc 0xb253 */
    KG_T(0xb24d) t=RB(SB[0]+((R[7])&0xffffUL)); v=0x41UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[di], 0x41 */
    KG_T(0xb251) if (!ZF) { IP=0xb2d0; return 1; } /* jcc 0xb2d0 */
 L_b253:
    KG_T(0xb253) ; /* nop  */
    KG_T(0xb254) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb255) PUSH16(0xb258UL); { IP=0x7da0; return 1; } /* call 0x7da0 */
  case 0xb258:
    KG_T(0xb258) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xb25a) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0xb25d) t=RB(SB[0]+((R[7])&0xffffUL)); v=0x61UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[di], 0x61 */
    KG_T(0xb261) if (ZF) goto L_b269; /* jcc 0xb269 */
    KG_T(0xb263) t=RB(SB[0]+((R[7])&0xffffUL)); v=0x41UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[di], 0x41 */
    KG_T(0xb267) if (!ZF) goto L_b27e; /* jcc 0xb27e */
 L_b269:
    KG_T(0xb269) ; /* nop  */
    KG_T(0xb26a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb26b) PUSH16(0xb26eUL); { IP=0x87a4; return 1; } /* call 0x87a4 */
  case 0xb26e:
    KG_T(0xb26e) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xb270) if (ZF) goto L_b27e; /* jcc 0xb27e */
  case 0xb272:
    KG_T(0xb272) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
  case 0xb275:
    KG_T(0xb275) ; /* nop  */
    KG_T(0xb276) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb277) PUSH16(0xb27aUL); { IP=0x7ef0; return 1; } /* call 0x7ef0 */
  case 0xb27a:
    KG_T(0xb27a) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xb27c) { IP=0xb2d2; return 1; } /* jmp 0xb2d2 */
 L_b27e:
    KG_T(0xb27e) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0xb281) t=RB(SB[0]+((R[7])&0xffffUL)); v=0x49UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[di], 0x49 */
    KG_T(0xb285) if (!ZF) { IP=0xb2c8; return 1; } /* jcc 0xb2c8 */
    KG_T(0xb287) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xb289) ; /* nop  */
    KG_T(0xb28a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb28b) PUSH16(0xb28eUL); { IP=0x87a4; return 1; } /* call 0x87a4 */
  case 0xb28e:
    KG_T(0xb28e) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xb290) if (!ZF) { IP=0xb2be; return 1; } /* jcc 0xb2be */
    KG_T(0xb292) t=(R[6]&0xffffUL); v=0x2cUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x2c */
    KG_T(0xb295) if (ZF) { IP=0xb2be; return 1; } /* jcc 0xb2be */
    KG_T(0xb297) t=(R[6]&0xffffUL); v=0x3bUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x3b */
    KG_T(0xb29a) if (ZF) { IP=0xb2be; return 1; } /* jcc 0xb2be */
    KG_T(0xb29c) t=(R[6]&0xffffUL); v=0x3aUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x3a */
    KG_T(0xb29f) if (ZF) { IP=0xb2be; return 1; } /* jcc 0xb2be */
    KG_T(0xb2a1) t=(R[6]&0xffffUL); v=0x29UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x29 */
    KG_T(0xb2a4) if (ZF) { IP=0xb2be; return 1; } /* jcc 0xb2be */
    KG_T(0xb2a6) t=(R[6]&0xffffUL); v=0x7dUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x7d */
    KG_T(0xb2a9) if (ZF) { IP=0xb2be; return 1; } /* jcc 0xb2be */
    KG_T(0xb2ab) t=(R[6]&0xffffUL); v=0x5dUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x5d */
    KG_T(0xb2ae) if (ZF) { IP=0xb2be; return 1; } /* jcc 0xb2be */
    KG_T(0xb2b0) t=(R[6]&0xffffUL); v=0x2dUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x2d */
    KG_T(0xb2b3) if (!ZF) { IP=0xb2c8; return 1; } /* jcc 0xb2c8 */
    KG_T(0xb2b5) ; /* nop  */
    KG_T(0xb2b6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb2b7) PUSH16(0xb2baUL); { IP=0x7da0; return 1; } /* call 0x7da0 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_87(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xb2ba:
    KG_T(0xb2ba) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, si */
    KG_T(0xb2bc) if (!ZF) goto L_b2c8; /* jcc 0xb2c8 */
  case 0xb2be:
    KG_T(0xb2be) t=(R[6]&0xffffUL); v=0x2dUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x2d */
    KG_T(0xb2c1) if (!ZF) { IP=0xb272; return 1; } /* jcc 0xb272 */
    KG_T(0xb2c3) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0xb2c6) { IP=0xb275; return 1; } /* jmp 0xb275 */
  case 0xb2c8: L_b2c8:
    KG_T(0xb2c8) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xb2cb) ; /* nop  */
    KG_T(0xb2cc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb2cd) PUSH16(0xb2d0UL); { IP=0x7ef0; return 1; } /* call 0x7ef0 */
  case 0xb2d0:
    KG_T(0xb2d0) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
  case 0xb2d2:
    KG_T(0xb2d2) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xb2d3) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xb2d4) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xb2d6) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb2d7) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xb2dc:
    KG_T(0xb2dc) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb2dd) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb2df) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xb2e0) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0x6] */
    KG_T(0xb2e3) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xa] */
    KG_T(0xb2e6) t=(R[1]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, si */
    KG_T(0xb2e8) if (CF) goto L_b306; /* jcc 0xb306 */
 L_b2ea:
    KG_T(0xb2ea) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0xb2ed) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0xb2f0) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xb2f2) u=(RB(SB[3]+((R[3]+0x1476UL)&0xffffUL)))&(0x10UL); ZF=(u)==0; /* test bds:[bx+0x1476], 0x10 */
    KG_T(0xb2f7) if (!ZF) goto L_b302; /* jcc 0xb302 */
    KG_T(0xb2f9) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xb2fa) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xb2fc) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, cx */
    KG_T(0xb2fe) if ((CF||ZF)) goto L_b2ea; /* jcc 0xb2ea */
    KG_T(0xb300) goto L_b306; /* jmp 0xb306 */
 L_b302:
    KG_T(0xb302) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xb304) goto L_b308; /* jmp 0xb308 */
 L_b306:
    KG_T(0xb306) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_b308:
    KG_T(0xb308) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xb309) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xb30b) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb30c) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0xb310:
    KG_T(0xb310) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb311) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb313) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0xb316) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb317) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xb318) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
    KG_T(0xb31c) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xb31e) ; /* nop  */
    KG_T(0xb31f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb320) PUSH16(0xb323UL); { IP=0x87a4; return 1; } /* call 0x87a4 */
  case 0xb323:
    KG_T(0xb323) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xb325) if (ZF) goto L_b332; /* jcc 0xb332 */
    KG_T(0xb327) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0xb32a) ; /* nop  */
    KG_T(0xb32b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb32c) PUSH16(0xb32fUL); { IP=0xb798; return 1; } /* call 0xb798 */
  case 0xb32f:
    KG_T(0xb32f) goto L_b49d; /* jmp 0xb49d */
 L_b332:
    KG_T(0xb332) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffc] */
    KG_T(0xb335) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xb337) u=(RB(SB[3]+((R[3]+0x27b7UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bds:[bx+0x27b7], 0x4 */
    KG_T(0xb33c) if (ZF) goto L_b34d; /* jcc 0xb34d */
    KG_T(0xb33e) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xb340) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xb342) t=RW(SB[3]+((R[3]+0x1f7cUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x1f7c] */
    KG_T(0xb346) t=RW(SB[3]+((R[3]+0x1f7aUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x1f7a] */
    KG_T(0xb34a) goto L_b498; /* jmp 0xb498 */
 L_b34d:
    KG_T(0xb34d) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x21UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffc], 0x21 */
    KG_T(0xb351) if (!CF) goto L_b376; /* jcc 0xb376 */
    KG_T(0xb353) LSEG(0,RW(SB[3]+0x2944UL)); /* mov es, wds:[0x2944] */
    KG_T(0xb357) t=RW(SB[0]+0x239eUL); PUSH16(t); /* push wes:[0x239e] */
    KG_T(0xb35c) t=RW(SB[0]+0x239cUL); PUSH16(t); /* push wes:[0x239c] */
    KG_T(0xb361) ; /* nop  */
    KG_T(0xb362) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb363) PUSH16(0xb366UL); { IP=0x87f4; return 1; } /* call 0x87f4 */
  case 0xb366:
    KG_T(0xb366) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x1bUL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xfffc], 0x1b */
    KG_T(0xb36a) if (CF) goto L_b371; /* jcc 0xb371 */
    KG_T(0xb36c) R[6]=(R[6]&0xffff0000UL)|((0xfffbUL)&0xffffUL); /* mov si, 0xfffb */
    KG_T(0xb36f) goto L_b3ab; /* jmp 0xb3ab */
 L_b371:
    KG_T(0xb371) R[6]=(R[6]&0xffff0000UL)|((0x1bUL)&0xffffUL); /* mov si, 0x1b */
    KG_T(0xb374) goto L_b3ab; /* jmp 0xb3ab */
 L_b376:
    KG_T(0xb376) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x2fUL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bss:[bp+0xfffc], 0x2f */
    KG_T(0xb37a) if ((!CF&&!ZF)) goto L_b381; /* jcc 0xb381 */
    KG_T(0xb37c) R[6]=(R[6]&0xffff0000UL)|((0xffdfUL)&0xffffUL); /* mov si, 0xffdf */
    KG_T(0xb37f) goto L_b3ab; /* jmp 0xb3ab */
 L_b381:
    KG_T(0xb381) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x40UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bss:[bp+0xfffc], 0x40 */
    KG_T(0xb385) if ((!CF&&!ZF)) goto L_b38c; /* jcc 0xb38c */
    KG_T(0xb387) R[6]=(R[6]&0xffff0000UL)|((0xffd5UL)&0xffffUL); /* mov si, 0xffd5 */
    KG_T(0xb38a) goto L_b3ab; /* jmp 0xb3ab */
 L_b38c:
    KG_T(0xb38c) R[6]=(R[6]&0xffff0000UL)|((0xffbbUL)&0xffffUL); /* mov si, 0xffbb */
    KG_T(0xb38f) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffc] */
    KG_T(0xb392) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xb394) u=(RB(SB[3]+((R[3]+0x1476UL)&0xffffUL)))&(0x20UL); ZF=(u)==0; /* test bds:[bx+0x1476], 0x20 */
    KG_T(0xb399) if (ZF) goto L_b3ab; /* jcc 0xb3ab */
    KG_T(0xb39b) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
    KG_T(0xb39f) R[0]=(R[0]&0xffffff00UL)|(((R[3]&0xffUL))&0xffUL); /* mov al, bl */
    KG_T(0xb3a1) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xb3a3) ; /* nop  */
    KG_T(0xb3a4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb3a5) PUSH16(0xb3a8UL); { IP=0x8798; return 1; } /* call 0x8798 */
  case 0xb3a8:
    KG_T(0xb3a8) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffc], al */
 L_b3ab:
    KG_T(0xb3ab) t=RB(SB[3]+0x5a99UL); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a99], 0x1 */
    KG_T(0xb3b0) if (ZF) goto L_b3b5; /* jcc 0xb3b5 */
    KG_T(0xb3b2) goto L_b441; /* jmp 0xb441 */
 L_b3b5:
    KG_T(0xb3b5) LSEG(0,RW(SB[3]+0x2946UL)); /* mov es, wds:[0x2946] */
    KG_T(0xb3b9) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffc] */
    KG_T(0xb3bc) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xb3be) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0xb3c0) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xb3c2) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xb3c4) t=RW(SB[0]+((R[3]+0x1d1eUL)&0xffffUL)); v=RW(SB[0]+((((R[3]+0x1d1eUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[bx+0x1d1e] */
    KG_T(0xb3c9) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x0 */
    KG_T(0xb3cd) if (!ZF) goto L_b441; /* jcc 0xb441 */
    KG_T(0xb3cf) LSEG(0,RW(SB[3]+0x2944UL)); /* mov es, wds:[0x2944] */
    KG_T(0xb3d3) t=RW(SB[0]+0x239eUL); PUSH16(t); /* push wes:[0x239e] */
    KG_T(0xb3d8) t=RW(SB[0]+0x239cUL); PUSH16(t); /* push wes:[0x239c] */
    KG_T(0xb3dd) ; /* nop  */
    KG_T(0xb3de) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb3df) PUSH16(0xb3e2UL); { IP=0x87f4; return 1; } /* call 0x87f4 */
  case 0xb3e2:
    KG_T(0xb3e2) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0xb3e5) R[1]=(R[1]&0xffffff00UL)|((0x64UL)&0xffUL); /* mov cl, 0x64 */
    KG_T(0xb3e7) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xb3e9) if (!DIVU(8,(R[1]&0xffUL))) { IP=0xb3e9; FAULT(IP,"divide error"); return 0; } /* div cl */
    KG_T(0xb3eb) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0xb3ed) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xb3ef) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xb3f1) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xb3f3) t=RW(SB[3]+((R[3]+0x203cUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x203c] */
    KG_T(0xb3f7) t=RW(SB[3]+((R[3]+0x203aUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x203a] */
    KG_T(0xb3fb) ; /* nop  */
    KG_T(0xb3fc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb3fd) PUSH16(0xb400UL); { IP=0x87f4; return 1; } /* call 0x87f4 */
  case 0xb400:
    KG_T(0xb400) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0xb403) R[1]=(R[1]&0xffffff00UL)|((0xaUL)&0xffUL); /* mov cl, 0xa */
    KG_T(0xb405) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xb407) if (!DIVU(8,(R[1]&0xffUL))) { IP=0xb407; FAULT(IP,"divide error"); return 0; } /* div cl */
    KG_T(0xb409) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xb40b) if (!DIVU(8,(R[1]&0xffUL))) { IP=0xb40b; FAULT(IP,"divide error"); return 0; } /* div cl */
    KG_T(0xb40d) R[0]=(R[0]&0xffffff00UL)|((((R[0]>>8)&0xffUL))&0xffUL); /* mov al, ah */
    KG_T(0xb40f) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xb411) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xb413) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xb415) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xb417) t=RW(SB[3]+((R[3]+0x203cUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x203c] */
    KG_T(0xb41b) t=RW(SB[3]+((R[3]+0x203aUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x203a] */
    KG_T(0xb41f) ; /* nop  */
    KG_T(0xb420) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb421) PUSH16(0xb424UL); { IP=0x87f4; return 1; } /* call 0x87f4 */
  case 0xb424:
    KG_T(0xb424) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0xb427) R[1]=(R[1]&0xffffff00UL)|((0xaUL)&0xffUL); /* mov cl, 0xa */
    KG_T(0xb429) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xb42b) if (!DIVU(8,(R[1]&0xffUL))) { IP=0xb42b; FAULT(IP,"divide error"); return 0; } /* div cl */
    KG_T(0xb42d) R[0]=(R[0]&0xffffff00UL)|((((R[0]>>8)&0xffUL))&0xffUL); /* mov al, ah */
    KG_T(0xb42f) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xb431) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xb433) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xb435) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xb437) t=RW(SB[3]+((R[3]+0x203cUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x203c] */
    KG_T(0xb43b) t=RW(SB[3]+((R[3]+0x203aUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x203a] */
    KG_T(0xb43f) goto L_b498; /* jmp 0xb498 */
 L_b441:
    KG_T(0xb441) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0xb445) if (ZF) goto L_b47f; /* jcc 0xb47f */
    KG_T(0xb447) t=RB(SB[3]+0x5803UL); v=0x2UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bds:[0x5803], 0x2 */
    KG_T(0xb44c) if (!CF) goto L_b47f; /* jcc 0xb47f */
    KG_T(0xb44e) t=RB(SB[3]+0x57c4UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x57c4], 0x0 */
    KG_T(0xb453) if (!ZF) goto L_b47f; /* jcc 0xb47f */
    KG_T(0xb455) t=RB(SB[3]+0x5803UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5803], 0x0 */
    KG_T(0xb45a) if (!ZF) goto L_b46c; /* jcc 0xb46c */
    KG_T(0xb45c) LSEG(0,RW(SB[3]+0x2944UL)); /* mov es, wds:[0x2944] */
    KG_T(0xb460) t=RW(SB[0]+0x239aUL); PUSH16(t); /* push wes:[0x239a] */
    KG_T(0xb465) t=RW(SB[0]+0x2398UL); PUSH16(t); /* push wes:[0x2398] */
    KG_T(0xb46a) goto L_b47a; /* jmp 0xb47a */
 L_b46c:
    KG_T(0xb46c) LSEG(0,RW(SB[3]+0x2944UL)); /* mov es, wds:[0x2944] */
    KG_T(0xb470) t=RW(SB[0]+0x2422UL); PUSH16(t); /* push wes:[0x2422] */
    KG_T(0xb475) t=RW(SB[0]+0x2420UL); PUSH16(t); /* push wes:[0x2420] */
 L_b47a:
    KG_T(0xb47a) ; /* nop  */
    KG_T(0xb47b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb47c) PUSH16(0xb47fUL); { IP=0x87f4; return 1; } /* call 0x87f4 */
  case 0xb47f: L_b47f:
    KG_T(0xb47f) LSEG(0,RW(SB[3]+0x2946UL)); /* mov es, wds:[0x2946] */
    KG_T(0xb483) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffc] */
    KG_T(0xb486) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xb488) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0xb48a) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xb48c) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xb48e) t=RW(SB[0]+((R[3]+0x1d20UL)&0xffffUL)); PUSH16(t); /* push wes:[bx+0x1d20] */
    KG_T(0xb493) t=RW(SB[0]+((R[3]+0x1d1eUL)&0xffffUL)); PUSH16(t); /* push wes:[bx+0x1d1e] */
 L_b498:
    KG_T(0xb498) ; /* nop  */
    KG_T(0xb499) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb49a) PUSH16(0xb49dUL); { IP=0x87f4; return 1; } /* call 0x87f4 */
  case 0xb49d: L_b49d:
    KG_T(0xb49d) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xb49e) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xb4a0) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb4a1) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xb4a2:
    KG_T(0xb4a2) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb4a3) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb4a5) t=(R[4]&0xffffUL); v=0x12UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x12 */
    KG_T(0xb4a8) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xb4a9) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xb4aa) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0xb4ad) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xa] */
    KG_T(0xb4b0) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfffe], 0x1 */
    KG_T(0xb4b4) R[0]=(R[0]&0xffffff00UL)|((0x7eUL)&0xffUL); /* mov al, 0x7e */
    KG_T(0xb4b6) WB(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff4], al */
    KG_T(0xb4b9) WB(SB[2]+((R[5]+0xffeeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffee], al */
    KG_T(0xb4bc) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x1eUL); /* mov bss:[bp+0xfff6], 0x1e */
    KG_T(0xb4c0) WB(SB[2]+((R[5]+0xfff0UL)&0xffffUL),0xfUL); /* mov bss:[bp+0xfff0], 0xf */
    KG_T(0xb4c4) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xb4c6) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff5], al */
    KG_T(0xb4c9) WB(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff8], al */
    KG_T(0xb4cc) WB(SB[2]+((R[5]+0xfff7UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff7], al */
    KG_T(0xb4cf) R[0]=(R[0]&0xffffff00UL)|((0x30UL)&0xffUL); /* mov al, 0x30 */
    KG_T(0xb4d1) WB(SB[2]+((R[5]+0xffefUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffef], al */
    KG_T(0xb4d4) WB(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff2], al */
    KG_T(0xb4d7) WB(SB[2]+((R[5]+0xfff1UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff1], al */
    KG_T(0xb4da) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp di, si */
    KG_T(0xb4dc) if ((CF||ZF)) goto L_b4e2; /* jcc 0xb4e2 */
    KG_T(0xb4de) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffe], 0x0 */
 L_b4e2:
    KG_T(0xb4e2) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp di, si */
    KG_T(0xb4e4) if ((!CF&&!ZF)) { IP=0xb4e9; return 1; } /* jcc 0xb4e9 */
    KG_T(0xb4e6) { IP=0xb5be; return 1; } /* jmp 0xb5be */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_88(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xb4e9: L_b4e9:
    KG_T(0xb4e9) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0xb4ec) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0xb4ef) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[3]&0xffUL)); /* mov bss:[bp+0xffff], bl */
    KG_T(0xb4f2) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xb4f4) u=(RB(SB[3]+((R[3]+0x1476UL)&0xffffUL)))&(0x20UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x1476], 0x20 */
    KG_T(0xb4f9) if (ZF) goto L_b53e; /* jcc 0xb53e */
    KG_T(0xb4fb) t=RB(SB[3]+0x5803UL); v=0x2UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bds:[0x5803], 0x2 */
    KG_T(0xb500) if (!CF) goto L_b531; /* jcc 0xb531 */
    KG_T(0xb502) t=RB(SB[3]+0x57c4UL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x57c4], bh */
    KG_T(0xb506) if (!ZF) goto L_b531; /* jcc 0xb531 */
    KG_T(0xb508) t=RB(SB[3]+0x5803UL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5803], bh */
    KG_T(0xb50c) if (!ZF) goto L_b51e; /* jcc 0xb51e */
    KG_T(0xb50e) LSEG(0,RW(SB[3]+0x2944UL)); /* mov es, wds:[0x2944] */
    KG_T(0xb512) t=RW(SB[0]+0x239aUL); PUSH16(t); /* push wes:[0x239a] */
    KG_T(0xb517) t=RW(SB[0]+0x2398UL); PUSH16(t); /* push wes:[0x2398] */
    KG_T(0xb51c) goto L_b52c; /* jmp 0xb52c */
 L_b51e:
    KG_T(0xb51e) LSEG(0,RW(SB[3]+0x2944UL)); /* mov es, wds:[0x2944] */
    KG_T(0xb522) t=RW(SB[0]+0x2422UL); PUSH16(t); /* push wes:[0x2422] */
    KG_T(0xb527) t=RW(SB[0]+0x2420UL); PUSH16(t); /* push wes:[0x2420] */
 L_b52c:
    KG_T(0xb52c) ; /* nop  */
    KG_T(0xb52d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb52e) PUSH16(0xb531UL); { IP=0x87f4; return 1; } /* call 0x87f4 */
  case 0xb531: L_b531:
    KG_T(0xb531) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xb534) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xb536) ; /* nop  */
    KG_T(0xb537) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb538) PUSH16(0xb53bUL); { IP=0x8798; return 1; } /* call 0x8798 */
  case 0xb53b:
    KG_T(0xb53b) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
 L_b53e:
    KG_T(0xb53e) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff4UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff4] */
    KG_T(0xb541) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb542) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb543) ; /* nop  */
    KG_T(0xb544) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb545) PUSH16(0xb548UL); { IP=0xbf78; return 1; } /* call 0xbf78 */
  case 0xb548:
    KG_T(0xb548) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xb54b) ; /* nop  */
    KG_T(0xb54c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb54d) PUSH16(0xb550UL); { IP=0xb310; return 1; } /* call 0xb310 */
  case 0xb550:
    KG_T(0xb550) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x61UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x61 */
    KG_T(0xb554) if (CF) goto L_b5a9; /* jcc 0xb5a9 */
    KG_T(0xb556) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x7aUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x7a */
    KG_T(0xb55a) if ((!CF&&!ZF)) goto L_b5a9; /* jcc 0xb5a9 */
    KG_T(0xb55c) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0xb55f) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xb561) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xb563) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xb565) LSEG(0,RW(SB[3]+0x2948UL)); /* mov es, wds:[0x2948] */
    KG_T(0xb569) t=RW(SB[0]+((R[3]+0x2074UL)&0xffffUL)); v=RW(SB[0]+((((R[3]+0x2074UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[bx+0x2074] */
    KG_T(0xb56e) R[7]=(R[7]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov di, bx */
    KG_T(0xb570) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfffc], es */
    KG_T(0xb573) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x0 */
    KG_T(0xb577) if (ZF) goto L_b5a9; /* jcc 0xb5a9 */
    KG_T(0xb579) LSEG(0,RW(SB[3]+0x2948UL)); /* mov es, wds:[0x2948] */
    KG_T(0xb57d) t=RW(SB[0]+0x2262UL); PUSH16(t); /* push wes:[0x2262] */
    KG_T(0xb582) t=RW(SB[0]+0x2260UL); PUSH16(t); /* push wes:[0x2260] */
    KG_T(0xb587) ; /* nop  */
    KG_T(0xb588) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb589) PUSH16(0xb58cUL); { IP=0x87f4; return 1; } /* call 0x87f4 */
  case 0xb58c:
    KG_T(0xb58c) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffeeUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffee] */
    KG_T(0xb58f) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb590) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb591) ; /* nop  */
    KG_T(0xb592) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb593) PUSH16(0xb596UL); { IP=0xbf78; return 1; } /* call 0xbf78 */
  case 0xb596:
    KG_T(0xb596) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff4UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff4] */
    KG_T(0xb599) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb59a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb59b) ; /* nop  */
    KG_T(0xb59c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb59d) PUSH16(0xb5a0UL); { IP=0xbf78; return 1; } /* call 0xbf78 */
  case 0xb5a0:
    KG_T(0xb5a0) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffc] */
    KG_T(0xb5a3) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xb5a4) ; /* nop  */
    KG_T(0xb5a5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb5a6) PUSH16(0xb5a9UL); { IP=0x87f4; return 1; } /* call 0x87f4 */
  case 0xb5a9: L_b5a9:
    KG_T(0xb5a9) R[0]=(R[0]&0xffff0000UL)|((0x2440UL)&0xffffUL); /* mov ax, 0x2440 */
    KG_T(0xb5ac) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xb5ad) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb5ae) ; /* nop  */
    KG_T(0xb5af) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb5b0) PUSH16(0xb5b3UL); { IP=0x87ba; return 1; } /* call 0x87ba */
  case 0xb5b3:
    KG_T(0xb5b3) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xb5b4) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xb5b6) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, wss:[bp+0x6] */
    KG_T(0xb5b9) if (!CF) goto L_b5be; /* jcc 0xb5be */
    KG_T(0xb5bb) goto L_b4e9; /* jmp 0xb4e9 */
  case 0xb5be: L_b5be:
    KG_T(0xb5be) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0xb5c1) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffe], 0x0 */
    KG_T(0xb5c5) if (ZF) goto L_b5da; /* jcc 0xb5da */
    KG_T(0xb5c7) LSEG(0,RW(SB[3]+0x2948UL)); /* mov es, wds:[0x2948] */
    KG_T(0xb5cb) t=RW(SB[0]+0x2266UL); PUSH16(t); /* push wes:[0x2266] */
    KG_T(0xb5d0) t=RW(SB[0]+0x2264UL); PUSH16(t); /* push wes:[0x2264] */
    KG_T(0xb5d5) ; /* nop  */
    KG_T(0xb5d6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb5d7) PUSH16(0xb5daUL); { IP=0x87f4; return 1; } /* call 0x87f4 */
  case 0xb5da: L_b5da:
    KG_T(0xb5da) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0xb5dd) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0xb5e0) ; /* nop  */
    KG_T(0xb5e1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb5e2) PUSH16(0xb5e5UL); { IP=0xb310; return 1; } /* call 0xb310 */
  case 0xb5e5:
    KG_T(0xb5e5) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0xb5e8) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x61UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x61 */
    KG_T(0xb5ec) if (CF) goto L_b636; /* jcc 0xb636 */
    KG_T(0xb5ee) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x7aUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x7a */
    KG_T(0xb5f2) if ((!CF&&!ZF)) goto L_b636; /* jcc 0xb636 */
    KG_T(0xb5f4) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0xb5f7) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xb5f9) ; /* nop  */
    KG_T(0xb5fa) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb5fb) PUSH16(0xb5feUL); { IP=0x8798; return 1; } /* call 0x8798 */
  case 0xb5fe:
    KG_T(0xb5fe) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xb600) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xb602) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xb604) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xb606) LSEG(0,RW(SB[3]+0x2948UL)); /* mov es, wds:[0x2948] */
    KG_T(0xb60a) t=RW(SB[0]+((R[3]+0x2074UL)&0xffffUL)); v=RW(SB[0]+((((R[3]+0x2074UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[bx+0x2074] */
    KG_T(0xb60f) R[7]=(R[7]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov di, bx */
    KG_T(0xb611) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfffc], es */
    KG_T(0xb614) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x0 */
    KG_T(0xb618) if (ZF) goto L_b636; /* jcc 0xb636 */
    KG_T(0xb61a) LSEG(0,RW(SB[3]+0x2948UL)); /* mov es, wds:[0x2948] */
    KG_T(0xb61e) t=RW(SB[0]+0x2262UL); PUSH16(t); /* push wes:[0x2262] */
    KG_T(0xb623) t=RW(SB[0]+0x2260UL); PUSH16(t); /* push wes:[0x2260] */
    KG_T(0xb628) ; /* nop  */
    KG_T(0xb629) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb62a) PUSH16(0xb62dUL); { IP=0x87f4; return 1; } /* call 0x87f4 */
  case 0xb62d:
    KG_T(0xb62d) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffc] */
    KG_T(0xb630) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xb631) ; /* nop  */
    KG_T(0xb632) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb633) PUSH16(0xb636UL); { IP=0x87f4; return 1; } /* call 0x87f4 */
  case 0xb636: L_b636:
    KG_T(0xb636) R[0]=(R[0]&0xffff0000UL)|((0x2443UL)&0xffffUL); /* mov ax, 0x2443 */
    KG_T(0xb639) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xb63a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb63b) ; /* nop  */
    KG_T(0xb63c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb63d) PUSH16(0xb640UL); { IP=0x87ba; return 1; } /* call 0x87ba */
  case 0xb640:
    KG_T(0xb640) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xb641) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xb642) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xb644) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb645) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0xb648:
    KG_T(0xb648) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0xb64b) ; /* nop  */
    KG_T(0xb64c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb64d) PUSH16(0xb650UL); { IP=0x7ef0; return 1; } /* call 0x7ef0 */
  case 0xb650:
    KG_T(0xb650) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xb652) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xb654:
    KG_T(0xb654) R[0]=(R[0]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov ax, 0x3 */
    KG_T(0xb657) ; /* nop  */
    KG_T(0xb658) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb659) PUSH16(0xb65cUL); { IP=0x7ef0; return 1; } /* call 0x7ef0 */
  case 0xb65c:
    KG_T(0xb65c) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xb65e) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xb660:
    KG_T(0xb660) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb661) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb663) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb664) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4e2cUL))&0xffUL); /* mov al, bds:[0x4e2c] */
    KG_T(0xb667) WB(SB[3]+0x4e04UL,(R[0]&0xffUL)); /* mov bds:[0x4e04], al */
    KG_T(0xb66a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0xb66d) WB(SB[3]+0x4e2cUL,(R[0]&0xffUL)); /* mov bds:[0x4e2c], al */
    KG_T(0xb670) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xb672) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb673) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xb674:
    KG_T(0xb674) t=(R[0]&0xffffUL); v=0x73UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x73 */
    KG_T(0xb677) if (ZF) goto L_b686; /* jcc 0xb686 */
    KG_T(0xb679) t=(R[0]&0xffffUL); v=0x53UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x53 */
    KG_T(0xb67c) if (ZF) goto L_b686; /* jcc 0xb686 */
    KG_T(0xb67e) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xb681) ; /* nop  */
    KG_T(0xb682) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb683) PUSH16(0xb686UL); { IP=0x7ef0; return 1; } /* call 0x7ef0 */
  case 0xb686: L_b686:
    KG_T(0xb686) R[0]=(R[0]&0xffffff00UL)|((0x73UL)&0xffUL); /* mov al, 0x73 */
    KG_T(0xb688) ; /* nop  */
    KG_T(0xb689) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb68a) PUSH16(0xb68dUL); { IP=0xb146; return 1; } /* call 0xb146 */
  case 0xb68d:
    KG_T(0xb68d) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xb68f) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xb726:
    KG_T(0xb726) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb727) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb729) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0xb72c) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xb72d) t=RB(SB[3]+0x2a6dUL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x2a6d], 0x1 */
    KG_T(0xb732) if (!ZF) { IP=0xb777; return 1; } /* jcc 0xb777 */
    KG_T(0xb734) t=RB(SB[3]+0x4e2cUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4e2c], 0x0 */
    KG_T(0xb739) if (ZF) goto L_b745; /* jcc 0xb745 */
    KG_T(0xb73b) R[0]=(R[0]&0xffff0000UL)|((0x2448UL)&0xffffUL); /* mov ax, 0x2448 */
    KG_T(0xb73e) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xb73f) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb740) ; /* nop  */
    KG_T(0xb741) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb742) PUSH16(0xb745UL); { IP=0x87ba; return 1; } /* call 0x87ba */
  case 0xb745: L_b745:
    KG_T(0xb745) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e28UL))&0xffffUL); /* mov ax, wds:[0x4e28] */
    KG_T(0xb748) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4e2aUL))&0xffffUL); /* mov dx, wds:[0x4e2a] */
    KG_T(0xb74c) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xb74e) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0xb751) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4b24UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wds:[0x4b24] */
    KG_T(0xb755) if (!CF) { IP=0xb781; return 1; } /* jcc 0xb781 */
  case 0xb757:
    KG_T(0xb757) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0xb75a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0xb75d) ; /* nop  */
    KG_T(0xb75e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb75f) PUSH16(0xb762UL); { IP=0xb798; return 1; } /* call 0xb798 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_89(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xb762:
    KG_T(0xb762) R[0]=(R[0]&0xffff0000UL)|((0x244aUL)&0xffffUL); /* mov ax, 0x244a */
    KG_T(0xb765) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xb766) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb767) ; /* nop  */
    KG_T(0xb768) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb769) PUSH16(0xb76cUL); { IP=0x87ba; return 1; } /* call 0x87ba */
  case 0xb76c:
    KG_T(0xb76c) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xb76d) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xb76f) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4b24UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wds:[0x4b24] */
    KG_T(0xb773) if (CF) { IP=0xb757; return 1; } /* jcc 0xb757 */
    KG_T(0xb775) goto L_b781; /* jmp 0xb781 */
  case 0xb777:
    KG_T(0xb777) R[0]=(R[0]&0xffff0000UL)|((0x244cUL)&0xffffUL); /* mov ax, 0x244c */
    KG_T(0xb77a) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xb77b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb77c) ; /* nop  */
    KG_T(0xb77d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb77e) PUSH16(0xb781UL); { IP=0x87ba; return 1; } /* call 0x87ba */
  case 0xb781: L_b781:
    KG_T(0xb781) R[0]=(R[0]&0xffffff00UL)|((0x2UL)&0xffUL); /* mov al, 0x2 */
    KG_T(0xb783) ; /* nop  */
    KG_T(0xb784) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb785) PUSH16(0xb788UL); { IP=0xb660; return 1; } /* call 0xb660 */
  case 0xb788:
    KG_T(0xb788) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xb78b) ; /* nop  */
    KG_T(0xb78c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb78d) PUSH16(0xb790UL); { IP=0x7ef0; return 1; } /* call 0x7ef0 */
  case 0xb790:
    KG_T(0xb790) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xb792) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xb793) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xb795) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb796) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xb798:
    KG_T(0xb798) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xb79a) t=(R[0]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x20 */
    KG_T(0xb79d) if (ZF) goto L_b7df; /* jcc 0xb7df */
    KG_T(0xb79f) if ((!CF&&!ZF)) goto L_b7f2; /* jcc 0xb7f2 */
    KG_T(0xb7a1) t=(R[0]&0xffUL); v=0x9UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x9 */
    KG_T(0xb7a3) if (ZF) goto L_b7af; /* jcc 0xb7af */
    KG_T(0xb7a5) u=((R[0]&0xffUL)-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0xb7a7) if (ZF) goto L_b7bf; /* jcc 0xb7bf */
    KG_T(0xb7a9) t=(R[0]&0xffUL); v=0x3UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x3 */
    KG_T(0xb7ab) if (ZF) goto L_b7cf; /* jcc 0xb7cf */
    KG_T(0xb7ad) goto L_b7f2; /* jmp 0xb7f2 */
 L_b7af:
    KG_T(0xb7af) LSEG(0,RW(SB[3]+0x294aUL)); /* mov es, wds:[0x294a] */
    KG_T(0xb7b3) t=RW(SB[0]+0x23eaUL); PUSH16(t); /* push wes:[0x23ea] */
    KG_T(0xb7b8) t=RW(SB[0]+0x23e8UL); PUSH16(t); /* push wes:[0x23e8] */
    KG_T(0xb7bd) goto L_b7ed; /* jmp 0xb7ed */
 L_b7bf:
    KG_T(0xb7bf) LSEG(0,RW(SB[3]+0x294aUL)); /* mov es, wds:[0x294a] */
    KG_T(0xb7c3) t=RW(SB[0]+0x23e6UL); PUSH16(t); /* push wes:[0x23e6] */
    KG_T(0xb7c8) t=RW(SB[0]+0x23e4UL); PUSH16(t); /* push wes:[0x23e4] */
    KG_T(0xb7cd) goto L_b7ed; /* jmp 0xb7ed */
 L_b7cf:
    KG_T(0xb7cf) LSEG(0,RW(SB[3]+0x294aUL)); /* mov es, wds:[0x294a] */
    KG_T(0xb7d3) t=RW(SB[0]+0x23e2UL); PUSH16(t); /* push wes:[0x23e2] */
    KG_T(0xb7d8) t=RW(SB[0]+0x23e0UL); PUSH16(t); /* push wes:[0x23e0] */
    KG_T(0xb7dd) goto L_b7ed; /* jmp 0xb7ed */
 L_b7df:
    KG_T(0xb7df) LSEG(0,RW(SB[3]+0x294aUL)); /* mov es, wds:[0x294a] */
    KG_T(0xb7e3) t=RW(SB[0]+0x23eeUL); PUSH16(t); /* push wes:[0x23ee] */
    KG_T(0xb7e8) t=RW(SB[0]+0x23ecUL); PUSH16(t); /* push wes:[0x23ec] */
 L_b7ed:
    KG_T(0xb7ed) ; /* nop  */
    KG_T(0xb7ee) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb7ef) PUSH16(0xb7f2UL); { IP=0x87f4; return 1; } /* call 0x87f4 */
  case 0xb7f2: L_b7f2:
    KG_T(0xb7f2) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xb7f4:
    KG_T(0xb7f4) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb7f5) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb7f7) t=(R[4]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xa */
    KG_T(0xb7fa) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xb7fb) t=RW(SB[3]+0x6640UL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x6640], 0x0 */
    KG_T(0xb800) if (ZF) goto L_b80d; /* jcc 0xb80d */
 L_b802:
    KG_T(0xb802) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xb804) WW(SB[3]+0x6640UL,0x0UL); /* mov wds:[0x6640], 0x0 */
    KG_T(0xb80a) { IP=0xb954; return 1; } /* jmp 0xb954 */
 L_b80d:
    KG_T(0xb80d) WW(SB[3]+0x6640UL,0x1UL); /* mov wds:[0x6640], 0x1 */
    KG_T(0xb813) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xb815) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
    KG_T(0xb818) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0xb81b) WB(SB[2]+((R[5]+0xfff7UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff7], al */
    KG_T(0xb81e) ; /* nop  */
    KG_T(0xb81f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb820) PUSH16(0xb823UL); { IP=0xd654; return 1; } /* call 0xd654 */
  case 0xb823:
    KG_T(0xb823) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xb826) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4b23UL))&0xffUL); /* mov al, bds:[0x4b23] */
    KG_T(0xb829) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=(R[0]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], al */
    KG_T(0xb82c) if (ZF) goto L_b802; /* jcc 0xb802 */
    KG_T(0xb82e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xb831) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xb833) ; /* nop  */
    KG_T(0xb834) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb835) PUSH16(0xb838UL); { IP=0xd648; return 1; } /* call 0xd648 */
  case 0xb838:
    KG_T(0xb838) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x2fUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x2f */
    KG_T(0xb83c) if (!ZF) goto L_b885; /* jcc 0xb885 */
    KG_T(0xb83e) ; /* nop  */
    KG_T(0xb83f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb840) PUSH16(0xb843UL); { IP=0x7da0; return 1; } /* call 0x7da0 */
  case 0xb843:
    KG_T(0xb843) ; /* nop  */
    KG_T(0xb844) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb845) PUSH16(0xb848UL); { IP=0x7da0; return 1; } /* call 0x7da0 */
  case 0xb848:
    KG_T(0xb848) t=(R[0]&0xffffUL); v=0x2fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2f */
    KG_T(0xb84b) if (!ZF) goto L_b880; /* jcc 0xb880 */
    KG_T(0xb84d) ; /* nop  */
    KG_T(0xb84e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb84f) PUSH16(0xb852UL); { IP=0x7da0; return 1; } /* call 0x7da0 */
  case 0xb852:
    KG_T(0xb852) t=(R[0]&0xffffUL); v=0x5dUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x5d */
    KG_T(0xb855) if (ZF) goto L_b861; /* jcc 0xb861 */
    KG_T(0xb857) R[0]=(R[0]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov ax, 0x3 */
 L_b85a:
    KG_T(0xb85a) ; /* nop  */
    KG_T(0xb85b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb85c) PUSH16(0xb85fUL); { IP=0x7ef0; return 1; } /* call 0x7ef0 */
  case 0xb85f:
    KG_T(0xb85f) goto L_b802; /* jmp 0xb802 */
 L_b861:
    KG_T(0xb861) ; /* nop  */
    KG_T(0xb862) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb863) PUSH16(0xb866UL); { IP=0xd654; return 1; } /* call 0xd654 */
  case 0xb866:
    KG_T(0xb866) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xb869) t=(R[0]&0xffUL); v=0xaUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0xa */
    KG_T(0xb86b) if (ZF) goto L_b875; /* jcc 0xb875 */
    KG_T(0xb86d) t=(R[0]&0xffUL); v=0x5dUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x5d */
    KG_T(0xb86f) if (ZF) goto L_b875; /* jcc 0xb875 */
    KG_T(0xb871) t=(R[0]&0xffUL); v=0xffUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0xff */
    KG_T(0xb873) if (!ZF) goto L_b861; /* jcc 0xb861 */
 L_b875:
    KG_T(0xb875) WW(SB[3]+0x6640UL,0x0UL); /* mov wds:[0x6640], 0x0 */
    KG_T(0xb87b) R[0]=(R[0]&0xffffff00UL)|((0x2UL)&0xffUL); /* mov al, 0x2 */
    KG_T(0xb87d) { IP=0xb954; return 1; } /* jmp 0xb954 */
 L_b880:
    KG_T(0xb880) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0xb883) goto L_b85a; /* jmp 0xb85a */
 L_b885:
    KG_T(0xb885) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffffUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffff] */
    KG_T(0xb888) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb889) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb88a) ; /* nop  */
    KG_T(0xb88b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb88c) PUSH16(0xb88fUL); { IP=0xb95a; return 1; } /* call 0xb95a */
  case 0xb88f:
    KG_T(0xb88f) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0xb892) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xb895) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0xb898) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffffUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffff] */
    KG_T(0xb89b) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb89c) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb89d) ; /* nop  */
    KG_T(0xb89e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb89f) PUSH16(0xb8a2UL); { IP=0xb95a; return 1; } /* call 0xb95a */
  case 0xb8a2:
    KG_T(0xb8a2) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* add wss:[bp+0xfffc], ax */
    KG_T(0xb8a5) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x5dUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x5d */
    KG_T(0xb8a9) if (!ZF) goto L_b8b1; /* jcc 0xb8b1 */
    KG_T(0xb8ab) WB(SB[2]+((R[5]+0xfff7UL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfff7], 0x1 */
    KG_T(0xb8af) goto L_b8d6; /* jmp 0xb8d6 */
 L_b8b1:
    KG_T(0xb8b1) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xb8b4) ; /* nop  */
    KG_T(0xb8b5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb8b6) PUSH16(0xb8b9UL); { IP=0x7ef0; return 1; } /* call 0x7ef0 */
  case 0xb8b9:
    KG_T(0xb8b9) u=(RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* dec wss:[bp+0xfffc] */
    KG_T(0xb8bc) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffaUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffa] */
    KG_T(0xb8bf) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb8c0) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb8c1) ; /* nop  */
    KG_T(0xb8c2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb8c3) PUSH16(0xb8c6UL); { IP=0xb972; return 1; } /* call 0xb972 */
  case 0xb8c6:
    KG_T(0xb8c6) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xb8c8) u=((R[6]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, ax */
    KG_T(0xb8ca) if ((!ZF&&(SF==OF))) goto L_b8d3; /* jcc 0xb8d3 */
 L_b8cc:
    KG_T(0xb8cc) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0xb8cf) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, si */
    KG_T(0xb8d1) goto L_b85a; /* jmp 0xb85a */
 L_b8d3:
    KG_T(0xb8d3) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* add wss:[bp+0xfffc], si */
 L_b8d6:
    KG_T(0xb8d6) t=RB(SB[2]+((R[5]+0xfff7UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfff7], 0x0 */
    KG_T(0xb8da) if (!ZF) { IP=0xb938; return 1; } /* jcc 0xb938 */
    KG_T(0xb8dc) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffffUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffff] */
    KG_T(0xb8df) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb8e0) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb8e1) ; /* nop  */
    KG_T(0xb8e2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb8e3) PUSH16(0xb8e6UL); { IP=0xb95a; return 1; } /* call 0xb95a */
  case 0xb8e6:
    KG_T(0xb8e6) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* add wss:[bp+0xfffc], ax */
    KG_T(0xb8e9) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x5dUL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bss:[bp+0xffff], 0x5d */
    KG_T(0xb8ed) if (ZF) { IP=0xb938; return 1; } /* jcc 0xb938 */
    KG_T(0xb8ef) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x2cUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x2c */
    KG_T(0xb8f3) if (!ZF) goto L_b902; /* jcc 0xb902 */
    KG_T(0xb8f5) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffffUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffff] */
    KG_T(0xb8f8) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb8f9) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb8fa) ; /* nop  */
    KG_T(0xb8fb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb8fc) PUSH16(0xb8ffUL); { IP=0xb95a; return 1; } /* call 0xb95a */
  case 0xb8ff:
    KG_T(0xb8ff) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* add wss:[bp+0xfffc], ax */
 L_b902:
    KG_T(0xb902) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xb905) ; /* nop  */
    KG_T(0xb906) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb907) PUSH16(0xb90aUL); { IP=0x7ef0; return 1; } /* call 0x7ef0 */
  case 0xb90a:
    KG_T(0xb90a) u=(RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* dec wss:[bp+0xfffc] */
    KG_T(0xb90d) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff8UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff8] */
    KG_T(0xb910) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb911) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb912) ; /* nop  */
    KG_T(0xb913) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb914) PUSH16(0xb917UL); { IP=0xb972; return 1; } /* call 0xb972 */
  case 0xb917:
    KG_T(0xb917) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xb919) u=((R[6]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, ax */
    KG_T(0xb91b) if ((ZF||(SF!=OF))) goto L_b8cc; /* jcc 0xb8cc */
    KG_T(0xb91d) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffffUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffff] */
    KG_T(0xb920) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb921) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb922) ; /* nop  */
    KG_T(0xb923) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb924) PUSH16(0xb927UL); { IP=0xb95a; return 1; } /* call 0xb95a */
  case 0xb927:
    KG_T(0xb927) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, si */
    KG_T(0xb929) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* add wss:[bp+0xfffc], ax */
    KG_T(0xb92c) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x5dUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x5d */
    KG_T(0xb930) if (ZF) { IP=0xb938; return 1; } /* jcc 0xb938 */
    KG_T(0xb932) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0xb935) goto L_b85a; /* jmp 0xb85a */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_90(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xb938:
    KG_T(0xb938) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0xb93b) u=((R[0]&0xffUL)+1)&0xffUL; OF=u==0x80UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* inc al */
    KG_T(0xb93d) WB(SB[3]+0x629eUL,(R[0]&0xffUL)); /* mov bds:[0x629e], al */
    KG_T(0xb940) WW(SB[3]+0x6640UL,0x0UL); /* mov wds:[0x6640], 0x0 */
    KG_T(0xb946) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0xb949) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffa] */
    KG_T(0xb94c) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfff8] */
    KG_T(0xb94f) ; /* nop  */
    KG_T(0xb950) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb951) PUSH16(0xb954UL); { IP=0xbbe4; return 1; } /* call 0xbbe4 */
  case 0xb954:
    KG_T(0xb954) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xb955) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xb957) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb958) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xb95a:
    KG_T(0xb95a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb95b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb95d) ; /* nop  */
    KG_T(0xb95e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb95f) PUSH16(0xb962UL); { IP=0x7da0; return 1; } /* call 0x7da0 */
  case 0xb962:
    KG_T(0xb962) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0xb965) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0xb968) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xb96b) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xb96d) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb96e) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xb972:
    KG_T(0xb972) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xb973) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xb975) t=(R[4]&0xffffUL); v=0xcUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xc */
    KG_T(0xb978) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xb979) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xb97a) WB(SB[2]+((R[5]+0xfff4UL)&0xffffUL),0x2bUL); /* mov bss:[bp+0xfff4], 0x2b */
    KG_T(0xb97e) R[6]=(R[6]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov si, 0x1 */
    KG_T(0xb981) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffe], si */
    KG_T(0xb984) ; /* nop  */
    KG_T(0xb985) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb986) PUSH16(0xb989UL); { IP=0x7da0; return 1; } /* call 0x7da0 */
  case 0xb989:
    KG_T(0xb989) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xb98b) t=(R[7]&0xffffUL); v=0x2bUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x2b */
    KG_T(0xb98e) if (ZF) goto L_b995; /* jcc 0xb995 */
    KG_T(0xb990) t=(R[7]&0xffffUL); v=0x2dUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x2d */
    KG_T(0xb993) if (!ZF) goto L_b9a2; /* jcc 0xb9a2 */
 L_b995:
    KG_T(0xb995) WB(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff4], al */
    KG_T(0xb998) ; /* nop  */
    KG_T(0xb999) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb99a) PUSH16(0xb99dUL); { IP=0x7da0; return 1; } /* call 0x7da0 */
  case 0xb99d:
    KG_T(0xb99d) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xb99f) R[6]=(R[6]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov si, 0x2 */
 L_b9a2:
    KG_T(0xb9a2) t=(R[7]&0xffffUL); v=0x30UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x30 */
    KG_T(0xb9a5) if (SF!=OF) goto L_b9d0; /* jcc 0xb9d0 */
    KG_T(0xb9a7) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffc], si */
    KG_T(0xb9aa) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffe] */
 L_b9ad:
    KG_T(0xb9ad) t=(R[7]&0xffffUL); v=0x39UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x39 */
    KG_T(0xb9b0) if ((!ZF&&(SF==OF))) goto L_b9ca; /* jcc 0xb9ca */
    KG_T(0xb9b2) t=(R[6]&0xffffUL); v=0x7UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x7 */
    KG_T(0xb9b5) if (SF==OF) goto L_b9ca; /* jcc 0xb9ca */
    KG_T(0xb9b7) WB(SB[2]+((R[5]+R[6]+0xfff4UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+si+0xfff4], al */
    KG_T(0xb9ba) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xb9bb) u=(RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* inc wss:[bp+0xfffc] */
    KG_T(0xb9be) ; /* nop  */
    KG_T(0xb9bf) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb9c0) PUSH16(0xb9c3UL); { IP=0x7da0; return 1; } /* call 0x7da0 */
  case 0xb9c3:
    KG_T(0xb9c3) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xb9c5) t=(R[7]&0xffffUL); v=0x30UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x30 */
    KG_T(0xb9c8) if (SF==OF) goto L_b9ad; /* jcc 0xb9ad */
 L_b9ca:
    KG_T(0xb9ca) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffe], si */
    KG_T(0xb9cd) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffc] */
 L_b9d0:
    KG_T(0xb9d0) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xb9d3) ; /* nop  */
    KG_T(0xb9d4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb9d5) PUSH16(0xb9d8UL); { IP=0x7ef0; return 1; } /* call 0x7ef0 */
  case 0xb9d8:
    KG_T(0xb9d8) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0xb9d9) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x7UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+0xfffe], 0x7 */
    KG_T(0xb9dd) if (SF==OF) goto L_ba03; /* jcc 0xba03 */
    KG_T(0xb9df) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], 0x1 */
    KG_T(0xb9e3) if (ZF) goto L_ba03; /* jcc 0xba03 */
    KG_T(0xb9e5) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffe] */
    KG_T(0xb9e8) WB(SB[2]+((R[5]+R[7]+0xfff4UL)&0xffffUL),0x0UL); /* mov bss:[bp+di+0xfff4], 0x0 */
    KG_T(0xb9ec) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff4UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff4] */
    KG_T(0xb9ef) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb9f0) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb9f1) ; /* nop  */
    KG_T(0xb9f2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb9f3) PUSH16(0xb9f6UL); { IP=0xdb1a; return 1; } /* call 0xdb1a */
  case 0xb9f6:
    KG_T(0xb9f6) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0xb9f9) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0xb9fc) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
    KG_T(0xb9ff) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xba01) goto L_ba07; /* jmp 0xba07 */
 L_ba03:
    KG_T(0xba03) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xba05) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; CF=v!=0; OF=(v&u&0x8000UL)!=0; AF=((v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
 L_ba07:
    KG_T(0xba07) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xba08) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xba09) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xba0b) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xba0c) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xba10:
    KG_T(0xba10) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xba11) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xba13) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0xba16) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xba17) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xba18) ; /* nop  */
    KG_T(0xba19) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xba1a) PUSH16(0xba1dUL); { IP=0x7da0; return 1; } /* call 0x7da0 */
  case 0xba1d:
    KG_T(0xba1d) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xba20) WB(SB[3]+0x629eUL,0x2UL); /* mov bds:[0x629e], 0x2 */
    KG_T(0xba25) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
    KG_T(0xba27) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xba29) t=(R[0]&0xffffUL); v=0x7cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x7c */
    KG_T(0xba2c) if (!ZF) goto L_ba31; /* jcc 0xba31 */
    KG_T(0xba2e) { IP=0xbbba; return 1; } /* jmp 0xbbba */
 L_ba31:
    KG_T(0xba31) if ((CF||ZF)) goto L_ba36; /* jcc 0xba36 */
    KG_T(0xba33) { IP=0xbbd0; return 1; } /* jmp 0xbbd0 */
 L_ba36:
    KG_T(0xba36) t=(R[0]&0xffUL); v=0x21UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x21 */
    KG_T(0xba38) if (ZF) goto L_ba87; /* jcc 0xba87 */
    KG_T(0xba3a) t=(R[0]&0xffUL); v=0x4UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x4 */
    KG_T(0xba3c) if (ZF) goto L_ba8d; /* jcc 0xba8d */
    KG_T(0xba3e) t=(R[0]&0xffUL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x2 */
    KG_T(0xba40) if (!ZF) goto L_ba45; /* jcc 0xba45 */
    KG_T(0xba42) { IP=0xbb54; return 1; } /* jmp 0xbb54 */
 L_ba45:
    KG_T(0xba45) t=(R[0]&0xffUL); v=0x3UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x3 */
    KG_T(0xba47) if (!ZF) goto L_ba4c; /* jcc 0xba4c */
    KG_T(0xba49) { IP=0xbb59; return 1; } /* jmp 0xbb59 */
 L_ba4c:
    KG_T(0xba4c) u=((R[0]&0xffUL)-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0xba4e) if (!ZF) goto L_ba53; /* jcc 0xba53 */
    KG_T(0xba50) { IP=0xbb86; return 1; } /* jmp 0xbb86 */
 L_ba53:
    KG_T(0xba53) t=(R[0]&0xffUL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x2 */
    KG_T(0xba55) if (!ZF) goto L_ba5a; /* jcc 0xba5a */
    KG_T(0xba57) { IP=0xbb8b; return 1; } /* jmp 0xbb8b */
 L_ba5a:
    KG_T(0xba5a) t=(R[0]&0xffUL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x2 */
    KG_T(0xba5c) if (!ZF) goto L_ba61; /* jcc 0xba61 */
    KG_T(0xba5e) { IP=0xbb90; return 1; } /* jmp 0xbb90 */
 L_ba61:
    KG_T(0xba61) t=(R[0]&0xffUL); v=0xfUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0xf */
    KG_T(0xba63) if (!ZF) goto L_ba68; /* jcc 0xba68 */
    KG_T(0xba65) { IP=0xbb95; return 1; } /* jmp 0xbb95 */
 L_ba68:
    KG_T(0xba68) u=((R[0]&0xffUL)-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0xba6a) if (!ZF) goto L_ba6f; /* jcc 0xba6f */
    KG_T(0xba6c) { IP=0xbba6; return 1; } /* jmp 0xbba6 */
 L_ba6f:
    KG_T(0xba6f) t=(R[0]&0xffUL); v=0x1eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x1e */
    KG_T(0xba71) if (!ZF) goto L_ba76; /* jcc 0xba76 */
    KG_T(0xba73) { IP=0xbbab; return 1; } /* jmp 0xbbab */
 L_ba76:
    KG_T(0xba76) u=((R[0]&0xffUL)-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0xba78) if (!ZF) goto L_ba7d; /* jcc 0xba7d */
    KG_T(0xba7a) { IP=0xbbb0; return 1; } /* jmp 0xbbb0 */
 L_ba7d:
    KG_T(0xba7d) u=((R[0]&0xffUL)-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0xba7f) if (!ZF) goto L_ba84; /* jcc 0xba84 */
    KG_T(0xba81) { IP=0xbbb5; return 1; } /* jmp 0xbbb5 */
 L_ba84:
    KG_T(0xba84) { IP=0xbbd0; return 1; } /* jmp 0xbbd0 */
 L_ba87:
    KG_T(0xba87) R[7]=(R[7]&0xffff0000UL)|((0x1dUL)&0xffffUL); /* mov di, 0x1d */
    KG_T(0xba8a) { IP=0xbbbd; return 1; } /* jmp 0xbbbd */
 L_ba8d:
    KG_T(0xba8d) WB(SB[3]+0x629eUL,0x3UL); /* mov bds:[0x629e], 0x3 */
    KG_T(0xba92) ; /* nop  */
    KG_T(0xba93) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xba94) PUSH16(0xba97UL); { IP=0x7da0; return 1; } /* call 0x7da0 */
  case 0xba97:
    KG_T(0xba97) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xba9a) t=(R[0]&0xffUL); v=0x48UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x48 */
    KG_T(0xba9c) if (!ZF) goto L_bace; /* jcc 0xbace */
    KG_T(0xba9e) WB(SB[3]+0x629eUL,0x4UL); /* mov bds:[0x629e], 0x4 */
    KG_T(0xbaa3) ; /* nop  */
    KG_T(0xbaa4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbaa5) PUSH16(0xbaa8UL); { IP=0x7da0; return 1; } /* call 0x7da0 */
  case 0xbaa8:
    KG_T(0xbaa8) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xbaab) t=(R[0]&0xffUL); v=0x48UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x48 */
    KG_T(0xbaad) if (!ZF) goto L_bab5; /* jcc 0xbab5 */
    KG_T(0xbaaf) R[7]=(R[7]&0xffff0000UL)|((0xfUL)&0xffffUL); /* mov di, 0xf */
    KG_T(0xbab2) { IP=0xbb39; return 1; } /* jmp 0xbb39 */
 L_bab5:
    KG_T(0xbab5) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x4dUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x4d */
    KG_T(0xbab9) if (!ZF) goto L_bac0; /* jcc 0xbac0 */
    KG_T(0xbabb) R[7]=(R[7]&0xffff0000UL)|((0x15UL)&0xffffUL); /* mov di, 0x15 */
    KG_T(0xbabe) { IP=0xbb39; return 1; } /* jmp 0xbb39 */
 L_bac0:
    KG_T(0xbac0) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x4cUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x4c */
    KG_T(0xbac4) if (ZF) goto L_bac9; /* jcc 0xbac9 */
    KG_T(0xbac6) { IP=0xbbd0; return 1; } /* jmp 0xbbd0 */
 L_bac9:
    KG_T(0xbac9) R[7]=(R[7]&0xffff0000UL)|((0x10UL)&0xffffUL); /* mov di, 0x10 */
    KG_T(0xbacc) { IP=0xbb39; return 1; } /* jmp 0xbb39 */
 L_bace:
    KG_T(0xbace) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x4cUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x4c */
    KG_T(0xbad2) if (!ZF) goto L_bb03; /* jcc 0xbb03 */
    KG_T(0xbad4) WB(SB[3]+0x629eUL,0x4UL); /* mov bds:[0x629e], 0x4 */
    KG_T(0xbad9) ; /* nop  */
    KG_T(0xbada) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbadb) PUSH16(0xbadeUL); { IP=0x7da0; return 1; } /* call 0x7da0 */
  case 0xbade:
    KG_T(0xbade) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xbae1) t=(R[0]&0xffUL); v=0x48UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x48 */
    KG_T(0xbae3) if (!ZF) goto L_baea; /* jcc 0xbaea */
    KG_T(0xbae5) R[7]=(R[7]&0xffff0000UL)|((0x11UL)&0xffffUL); /* mov di, 0x11 */
    KG_T(0xbae8) { IP=0xbb39; return 1; } /* jmp 0xbb39 */
 L_baea:
    KG_T(0xbaea) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x4dUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x4d */
    KG_T(0xbaee) if (!ZF) goto L_baf5; /* jcc 0xbaf5 */
    KG_T(0xbaf0) R[7]=(R[7]&0xffff0000UL)|((0x13UL)&0xffffUL); /* mov di, 0x13 */
    KG_T(0xbaf3) { IP=0xbb39; return 1; } /* jmp 0xbb39 */
 L_baf5:
    KG_T(0xbaf5) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x4cUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x4c */
    KG_T(0xbaf9) if (ZF) goto L_bafe; /* jcc 0xbafe */
    KG_T(0xbafb) { IP=0xbbd0; return 1; } /* jmp 0xbbd0 */
 L_bafe:
    KG_T(0xbafe) R[7]=(R[7]&0xffff0000UL)|((0x12UL)&0xffffUL); /* mov di, 0x12 */
    KG_T(0xbb01) { IP=0xbb39; return 1; } /* jmp 0xbb39 */
 L_bb03:
    KG_T(0xbb03) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x4dUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x4d */
    KG_T(0xbb07) if (ZF) goto L_bb0c; /* jcc 0xbb0c */
    KG_T(0xbb09) { IP=0xbbd0; return 1; } /* jmp 0xbbd0 */
 L_bb0c:
    KG_T(0xbb0c) WB(SB[3]+0x629eUL,0x4UL); /* mov bds:[0x629e], 0x4 */
    KG_T(0xbb11) ; /* nop  */
    KG_T(0xbb12) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbb13) PUSH16(0xbb16UL); { IP=0x7da0; return 1; } /* call 0x7da0 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_91(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xbb16:
    KG_T(0xbb16) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xbb19) t=(R[0]&0xffUL); v=0x48UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x48 */
    KG_T(0xbb1b) if (!ZF) goto L_bb22; /* jcc 0xbb22 */
    KG_T(0xbb1d) R[7]=(R[7]&0xffff0000UL)|((0x16UL)&0xffffUL); /* mov di, 0x16 */
    KG_T(0xbb20) goto L_bb39; /* jmp 0xbb39 */
 L_bb22:
    KG_T(0xbb22) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x4dUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x4d */
    KG_T(0xbb26) if (!ZF) goto L_bb2d; /* jcc 0xbb2d */
    KG_T(0xbb28) R[7]=(R[7]&0xffff0000UL)|((0x14UL)&0xffffUL); /* mov di, 0x14 */
    KG_T(0xbb2b) goto L_bb39; /* jmp 0xbb39 */
 L_bb2d:
    KG_T(0xbb2d) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x4cUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x4c */
    KG_T(0xbb31) if (ZF) goto L_bb36; /* jcc 0xbb36 */
    KG_T(0xbb33) goto L_bbd0; /* jmp 0xbbd0 */
 L_bb36:
    KG_T(0xbb36) R[7]=(R[7]&0xffff0000UL)|((0x17UL)&0xffffUL); /* mov di, 0x17 */
  case 0xbb39: L_bb39:
    KG_T(0xbb39) ; /* nop  */
    KG_T(0xbb3a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbb3b) PUSH16(0xbb3eUL); { IP=0x7da0; return 1; } /* call 0x7da0 */
  case 0xbb3e:
    KG_T(0xbb3e) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xbb40) WB(SB[3]+0x629eUL,0x5UL); /* mov bds:[0x629e], 0x5 */
    KG_T(0xbb45) t=(R[6]&0xffffUL); v=0x30UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp si, 0x30 */
    KG_T(0xbb48) if (SF==OF) goto L_bb4d; /* jcc 0xbb4d */
    KG_T(0xbb4a) goto L_bbd0; /* jmp 0xbbd0 */
 L_bb4d:
    KG_T(0xbb4d) t=(R[6]&0xffffUL); v=0x35UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x35 */
    KG_T(0xbb50) if ((ZF||(SF!=OF))) goto L_bbbd; /* jcc 0xbbbd */
    KG_T(0xbb52) goto L_bbd0; /* jmp 0xbbd0 */
  case 0xbb54:
    KG_T(0xbb54) R[7]=(R[7]&0xffff0000UL)|((0x1fUL)&0xffffUL); /* mov di, 0x1f */
    KG_T(0xbb57) goto L_bbbd; /* jmp 0xbbbd */
  case 0xbb59:
    KG_T(0xbb59) ; /* nop  */
    KG_T(0xbb5a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbb5b) PUSH16(0xbb5eUL); { IP=0x7da0; return 1; } /* call 0x7da0 */
  case 0xbb5e:
    KG_T(0xbb5e) WB(SB[3]+0x629eUL,0x3UL); /* mov bds:[0x629e], 0x3 */
    KG_T(0xbb63) R[7]=(R[7]&0xffff0000UL)|((0x1dUL)&0xffffUL); /* mov di, 0x1d */
    KG_T(0xbb66) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xbb68) t=(R[0]&0xffffUL); v=0x48UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x48 */
    KG_T(0xbb6b) if (ZF) goto L_bb77; /* jcc 0xbb77 */
    KG_T(0xbb6d) t=(R[0]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x4 */
    KG_T(0xbb70) if (ZF) goto L_bb7c; /* jcc 0xbb7c */
    KG_T(0xbb72) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xbb73) if (ZF) goto L_bb81; /* jcc 0xbb81 */
    KG_T(0xbb75) goto L_bbd0; /* jmp 0xbbd0 */
 L_bb77:
    KG_T(0xbb77) R[6]=(R[6]&0xffff0000UL)|((0x10UL)&0xffffUL); /* mov si, 0x10 */
    KG_T(0xbb7a) goto L_bbbd; /* jmp 0xbbbd */
 L_bb7c:
    KG_T(0xbb7c) R[6]=(R[6]&0xffff0000UL)|((0x12UL)&0xffffUL); /* mov si, 0x12 */
    KG_T(0xbb7f) goto L_bbbd; /* jmp 0xbbbd */
 L_bb81:
    KG_T(0xbb81) R[6]=(R[6]&0xffff0000UL)|((0x17UL)&0xffffUL); /* mov si, 0x17 */
    KG_T(0xbb84) goto L_bbbd; /* jmp 0xbbbd */
  case 0xbb86:
    KG_T(0xbb86) R[7]=(R[7]&0xffff0000UL)|((0x1bUL)&0xffffUL); /* mov di, 0x1b */
    KG_T(0xbb89) goto L_bbbd; /* jmp 0xbbbd */
  case 0xbb8b:
    KG_T(0xbb8b) R[7]=(R[7]&0xffff0000UL)|((0x1cUL)&0xffffUL); /* mov di, 0x1c */
    KG_T(0xbb8e) goto L_bbbd; /* jmp 0xbbbd */
  case 0xbb90:
    KG_T(0xbb90) R[7]=(R[7]&0xffff0000UL)|((0xbUL)&0xffffUL); /* mov di, 0xb */
    KG_T(0xbb93) goto L_bbbd; /* jmp 0xbbbd */
  case 0xbb95:
    KG_T(0xbb95) R[7]=(R[7]&0xffff0000UL)|((0x20UL)&0xffffUL); /* mov di, 0x20 */
 L_bb98:
    KG_T(0xbb98) ; /* nop  */
    KG_T(0xbb99) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbb9a) PUSH16(0xbb9dUL); { IP=0x7da0; return 1; } /* call 0x7da0 */
  case 0xbb9d:
    KG_T(0xbb9d) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xbb9f) WB(SB[3]+0x629eUL,0x3UL); /* mov bds:[0x629e], 0x3 */
    KG_T(0xbba4) goto L_bbbd; /* jmp 0xbbbd */
  case 0xbba6:
    KG_T(0xbba6) R[7]=(R[7]&0xffff0000UL)|((0xcUL)&0xffffUL); /* mov di, 0xc */
    KG_T(0xbba9) goto L_bbbd; /* jmp 0xbbbd */
  case 0xbbab:
    KG_T(0xbbab) R[7]=(R[7]&0xffff0000UL)|((0xeUL)&0xffffUL); /* mov di, 0xe */
    KG_T(0xbbae) goto L_bbbd; /* jmp 0xbbbd */
  case 0xbbb0:
    KG_T(0xbbb0) R[7]=(R[7]&0xffff0000UL)|((0x21UL)&0xffffUL); /* mov di, 0x21 */
    KG_T(0xbbb3) goto L_bb98; /* jmp 0xbb98 */
  case 0xbbb5:
    KG_T(0xbbb5) R[7]=(R[7]&0xffff0000UL)|((0x1eUL)&0xffffUL); /* mov di, 0x1e */
    KG_T(0xbbb8) goto L_bbbd; /* jmp 0xbbbd */
  case 0xbbba:
    KG_T(0xbbba) R[7]=(R[7]&0xffff0000UL)|((0xdUL)&0xffffUL); /* mov di, 0xd */
  case 0xbbbd: L_bbbd:
    KG_T(0xbbbd) WW(SB[3]+0x6640UL,0x0UL); /* mov wds:[0x6640], 0x0 */
    KG_T(0xbbc3) R[2]=(R[2]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov dx, di */
    KG_T(0xbbc5) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0xbbc7) R[0]=(R[0]&0xffffff00UL)|((0x7eUL)&0xffUL); /* mov al, 0x7e */
    KG_T(0xbbc9) ; /* nop  */
    KG_T(0xbbca) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbbcb) PUSH16(0xbbceUL); goto L_bbe4; /* call 0xbbe4 */
  case 0xbbce:
    KG_T(0xbbce) goto L_bbdd; /* jmp 0xbbdd */
  case 0xbbd0: L_bbd0:
    KG_T(0xbbd0) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x629eUL))&0xffUL); /* mov al, bds:[0x629e] */
    KG_T(0xbbd3) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xbbd5) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xbbd6) ; /* nop  */
    KG_T(0xbbd7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbbd8) PUSH16(0xbbdbUL); { IP=0x7ef0; return 1; } /* call 0x7ef0 */
  case 0xbbdb:
    KG_T(0xbbdb) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_bbdd:
    KG_T(0xbbdd) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xbbde) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xbbdf) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xbbe1) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xbbe2) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xbbe4: L_bbe4:
    KG_T(0xbbe4) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xbbe5) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xbbe7) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xbbe8) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xbbe9) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xbbea) R[7]=(R[7]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov di, bx */
    KG_T(0xbbec) R[6]=(R[6]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov si, dx */
    KG_T(0xbbee) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x629eUL))&0xffUL); /* mov al, bds:[0x629e] */
    KG_T(0xbbf1) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xbbf3) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4b24UL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x4b24] */
    KG_T(0xbbf7) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0xbbf9) t=(R[0]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0xa */
    KG_T(0xbbfc) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4e4eUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wds:[0x4e4e] */
    KG_T(0xbc00) if (!CF) goto L_bc49; /* jcc 0xbc49 */
    KG_T(0xbc02) t=RW(SB[3]+0x4e08UL); v=0x5UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; WW(SB[3]+0x4e08UL,u); /* sub wds:[0x4e08], 0x5 */
    KG_T(0xbc07) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e08UL))&0xffffUL); /* mov ax, wds:[0x4e08] */
    KG_T(0xbc0a) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4e0aUL))&0xffffUL); /* mov dx, wds:[0x4e0a] */
    KG_T(0xbc0e) WW(SB[3]+0x4e4eUL,(R[0]&0xffffUL)); /* mov wds:[0x4e4e], ax */
    KG_T(0xbc11) WW(SB[3]+0x4e50UL,(R[2]&0xffffUL)); /* mov wds:[0x4e50], dx */
    KG_T(0xbc15) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
    KG_T(0xbc17) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xbc19) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0xbc1c) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0xbc1f) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xbc21) t=RW(SB[3]+0x4e08UL); v=RW(SB[3]+((0x4e08UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4e08] */
    KG_T(0xbc25) WB(SB[0]+((R[3]+0x2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+0x2], al */
    KG_T(0xbc29) R[0]=(R[0]&0xffffff00UL)|((((R[0]>>8)&0xffUL))&0xffUL); /* mov al, ah */
    KG_T(0xbc2b) t=RW(SB[3]+0x4e08UL); v=RW(SB[3]+((0x4e08UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4e08] */
    KG_T(0xbc2f) WB(SB[0]+((R[3]+0x1UL)&0xffffUL),((R[0]>>8)&0xffUL)); /* mov bes:[bx+0x1], ah */
    KG_T(0xbc33) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xbc35) t=RW(SB[3]+0x4e08UL); v=RW(SB[3]+((0x4e08UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4e08] */
    KG_T(0xbc39) WB(SB[0]+((R[3]+0x4UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+0x4], al */
    KG_T(0xbc3d) t=RW(SB[3]+0x4e08UL); v=RW(SB[3]+((0x4e08UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4e08] */
    KG_T(0xbc41) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xbc43) WB(SB[0]+((R[3]+0x3UL)&0xffffUL),((R[0]>>8)&0xffUL)); /* mov bes:[bx+0x3], ah */
    KG_T(0xbc47) goto L_bc4b; /* jmp 0xbc4b */
 L_bc49:
    KG_T(0xbc49) R[0]=(R[0]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov al, 0x3 */
 L_bc4b:
    KG_T(0xbc4b) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xbc4c) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xbc4d) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xbc4f) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xbc50) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xbc52:
    KG_T(0xbc52) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xbc53) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xbc55) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0xbc58) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xbc59) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xbc5a) t=RW(SB[3]+0x4e08UL); v=RW(SB[3]+((0x4e08UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4e08] */
    KG_T(0xbc5e) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, al */
    KG_T(0xbc60) R[0]=(R[0]&0xffff00ffUL)|(((RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&0xffUL)<<8); /* mov ah, bes:[bx+0x1] */
    KG_T(0xbc64) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xbc66) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x2] */
    KG_T(0xbc6a) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xbc6c) u=((R[7]&0xffffUL))|((R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, ax */
    KG_T(0xbc6e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x4UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x4] */
    KG_T(0xbc72) R[1]=(R[1]&0xffff00ffUL)|(((RB(SB[0]+((R[3]+0x3UL)&0xffffUL)))&0xffUL)<<8); /* mov ch, bes:[bx+0x3] */
    KG_T(0xbc76) t=(R[1]&0xffUL); v=(R[1]&0xffUL); u=(t-v)&0xffUL; R[1]=(R[1]&0xffffff00UL)|((u)&0xffUL); /* sub cl, cl */
    KG_T(0xbc78) R[6]=(R[6]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov si, cx */
    KG_T(0xbc7a) u=((R[6]&0xffffUL))|((R[0]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, ax */
    KG_T(0xbc7c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0xbc7f) t=(R[0]&0xffffUL); v=0x7aUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x7a */
    KG_T(0xbc82) if (!ZF) goto L_bc87; /* jcc 0xbc87 */
    KG_T(0xbc84) { IP=0xbed5; return 1; } /* jmp 0xbed5 */
 L_bc87:
    KG_T(0xbc87) if ((!CF&&!ZF)) goto L_bcbc; /* jcc 0xbcbc */
    KG_T(0xbc89) t=(R[0]&0xffUL); v=0x43UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x43 */
    KG_T(0xbc8b) if (ZF) goto L_bccc; /* jcc 0xbccc */
    KG_T(0xbc8d) t=(R[0]&0xffUL); v=0xeUL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0xe */
    KG_T(0xbc8f) if (ZF) goto L_bced; /* jcc 0xbced */
    KG_T(0xbc91) t=(R[0]&0xffUL); v=0x12UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x12 */
    KG_T(0xbc93) if (ZF) { IP=0xbd06; return 1; } /* jcc 0xbd06 */
    KG_T(0xbc95) t=(R[0]&0xffUL); v=0xbUL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0xb */
    KG_T(0xbc97) if (ZF) { IP=0xbd16; return 1; } /* jcc 0xbd16 */
    KG_T(0xbc99) u=((R[0]&0xffUL)-1)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0xbc9b) if (!ZF) goto L_bca0; /* jcc 0xbca0 */
    KG_T(0xbc9d) { IP=0xbe17; return 1; } /* jmp 0xbe17 */
 L_bca0:
    KG_T(0xbca0) u=((R[0]&0xffUL)-1)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0xbca2) if (!ZF) goto L_bca7; /* jcc 0xbca7 */
    KG_T(0xbca4) { IP=0xbe53; return 1; } /* jmp 0xbe53 */
 L_bca7:
    KG_T(0xbca7) t=(R[0]&0xffUL); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x3 */
    KG_T(0xbca9) if (!ZF) goto L_bcae; /* jcc 0xbcae */
    KG_T(0xbcab) { IP=0xbe72; return 1; } /* jmp 0xbe72 */
 L_bcae:
    KG_T(0xbcae) u=((R[0]&0xffUL)-1)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0xbcb0) if (!ZF) goto L_bcb5; /* jcc 0xbcb5 */
    KG_T(0xbcb2) { IP=0xbe97; return 1; } /* jmp 0xbe97 */
 L_bcb5:
    KG_T(0xbcb5) t=(R[0]&0xffUL); v=0x4UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x4 */
    KG_T(0xbcb7) if (!ZF) goto L_bcbc; /* jcc 0xbcbc */
    KG_T(0xbcb9) { IP=0xbeb6; return 1; } /* jmp 0xbeb6 */
  case 0xbcbc: L_bcbc:
    KG_T(0xbcbc) t=RW(SB[3]+0x4e0aUL); PUSH16(t); /* push wds:[0x4e0a] */
    KG_T(0xbcc0) t=RW(SB[3]+0x4e08UL); PUSH16(t); /* push wds:[0x4e08] */
    KG_T(0xbcc4) ; /* nop  */
    KG_T(0xbcc5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbcc6) PUSH16(0xbcc9UL); { IP=0xbf78; return 1; } /* call 0xbf78 */
  case 0xbcc9:
    KG_T(0xbcc9) { IP=0xbf6d; return 1; } /* jmp 0xbf6d */
 L_bccc:
    KG_T(0xbccc) u=((R[7]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0xbccd) if (ZF) goto L_bcd2; /* jcc 0xbcd2 */
    KG_T(0xbccf) { IP=0xbf6d; return 1; } /* jmp 0xbf6d */
 L_bcd2:
    KG_T(0xbcd2) t=(R[6]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x2 */
    KG_T(0xbcd5) if (!ZF) goto L_bcdf; /* jcc 0xbcdf */
    KG_T(0xbcd7) ; /* nop  */
    KG_T(0xbcd8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbcd9) PUSH16(0xbcdcUL); { IP=0x0e3e; return 1; } /* call 0xe3e */
  case 0xbcdc:
    KG_T(0xbcdc) { IP=0xbf6d; return 1; } /* jmp 0xbf6d */
 L_bcdf:
    KG_T(0xbcdf) u=((R[6]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0xbce0) if (ZF) goto L_bce5; /* jcc 0xbce5 */
    KG_T(0xbce2) { IP=0xbf6d; return 1; } /* jmp 0xbf6d */
 L_bce5:
    KG_T(0xbce5) ; /* nop  */
    KG_T(0xbce6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbce7) PUSH16(0xbceaUL); { IP=0x9e0e; return 1; } /* call 0x9e0e */
  case 0xbcea:
    KG_T(0xbcea) { IP=0xbf6d; return 1; } /* jmp 0xbf6d */
 L_bced:
    KG_T(0xbced) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0xbcef) u=((R[6]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; CF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, di */
    KG_T(0xbcf1) if (!ZF) goto L_bcf7; /* jcc 0xbcf7 */
    KG_T(0xbcf3) WW(SB[3]+0x4e10UL,(R[6]&0xffffUL)); /* mov wds:[0x4e10], si */
 L_bcf7:
    KG_T(0xbcf7) u=((R[6]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0xbcf8) if (ZF) { IP=0xbcfd; return 1; } /* jcc 0xbcfd */
    KG_T(0xbcfa) { IP=0xbf6d; return 1; } /* jmp 0xbf6d */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_92(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xbcfd:
    KG_T(0xbcfd) WW(SB[3]+0x4e10UL,0x1UL); /* mov wds:[0x4e10], 0x1 */
    KG_T(0xbd03) { IP=0xbf6d; return 1; } /* jmp 0xbf6d */
  case 0xbd06:
    KG_T(0xbd06) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0xbd08) t=(R[6]&0xffffUL); v=0x80UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x80 */
    KG_T(0xbd0c) if (SF==OF) goto L_bd22; /* jcc 0xbd22 */
    KG_T(0xbd0e) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xbd10) WB(SB[3]+0x4b23UL,(R[0]&0xffUL)); /* mov bds:[0x4b23], al */
    KG_T(0xbd13) { IP=0xbf6d; return 1; } /* jmp 0xbf6d */
  case 0xbd16:
    KG_T(0xbd16) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xbd18) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xbd1b) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xbd1d) t=(R[0]&0xffffUL); v=0xeUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0xe */
    KG_T(0xbd20) if ((CF||ZF)) goto L_bd25; /* jcc 0xbd25 */
 L_bd22:
    KG_T(0xbd22) { IP=0xbf6d; return 1; } /* jmp 0xbf6d */
 L_bd25:
    KG_T(0xbd25) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, di */
    KG_T(0xbd27) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0xbd28) IP=(unsigned)RW(SB[1]+((R[3]+0xbd2dUL)&0xffffUL)); return 1; /* jmp_ind wcs:[bx+0xbd2d] */
  case 0xbd4b:
    KG_T(0xbd4b) WB(SB[3]+0x3b14UL,0x5UL); /* mov bds:[0x3b14], 0x5 */
    KG_T(0xbd50) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xbd52) WB(SB[3]+0x5803UL,(R[0]&0xffUL)); /* mov bds:[0x5803], al */
    KG_T(0xbd55) WB(SB[3]+0x5a88UL,(R[0]&0xffUL)); /* mov bds:[0x5a88], al */
    KG_T(0xbd58) WB(SB[3]+0x4e59UL,(R[0]&0xffUL)); /* mov bds:[0x4e59], al */
    KG_T(0xbd5b) WB(SB[3]+0x5802UL,(R[0]&0xffUL)); /* mov bds:[0x5802], al */
    KG_T(0xbd5e) WB(SB[3]+0x2a6dUL,(R[0]&0xffUL)); /* mov bds:[0x2a6d], al */
    KG_T(0xbd61) WB(SB[3]+0x664cUL,(R[0]&0xffUL)); /* mov bds:[0x664c], al */
    KG_T(0xbd64) WB(SB[3]+0x2a54UL,(R[0]&0xffUL)); /* mov bds:[0x2a54], al */
    KG_T(0xbd67) WB(SB[3]+0x5a99UL,(R[0]&0xffUL)); /* mov bds:[0x5a99], al */
    KG_T(0xbd6a) WB(SB[3]+0x629aUL,(R[0]&0xffUL)); /* mov bds:[0x629a], al */
    KG_T(0xbd6d) WB(SB[3]+0x4e0dUL,(R[0]&0xffUL)); /* mov bds:[0x4e0d], al */
    KG_T(0xbd70) WB(SB[3]+0x57c4UL,(R[0]&0xffUL)); /* mov bds:[0x57c4], al */
    KG_T(0xbd73) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xbd75) WB(SB[3]+0x4b1dUL,(R[0]&0xffUL)); /* mov bds:[0x4b1d], al */
 L_bd78:
    KG_T(0xbd78) WB(SB[3]+0x4b3aUL,(R[0]&0xffUL)); /* mov bds:[0x4b3a], al */
    KG_T(0xbd7b) { IP=0xbf6d; return 1; } /* jmp 0xbf6d */
  case 0xbd7e:
    KG_T(0xbd7e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xbd81) WB(SB[3]+0x5a88UL,(R[0]&0xffUL)); /* mov bds:[0x5a88], al */
    KG_T(0xbd84) { IP=0xbf6d; return 1; } /* jmp 0xbf6d */
  case 0xbd87:
    KG_T(0xbd87) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xbd8a) WB(SB[3]+0x4e59UL,(R[0]&0xffUL)); /* mov bds:[0x4e59], al */
    KG_T(0xbd8d) { IP=0xbf6d; return 1; } /* jmp 0xbf6d */
  case 0xbd90:
    KG_T(0xbd90) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xbd93) WB(SB[3]+0x5802UL,(R[0]&0xffUL)); /* mov bds:[0x5802], al */
    KG_T(0xbd96) { IP=0xbf6d; return 1; } /* jmp 0xbf6d */
  case 0xbd99:
    KG_T(0xbd99) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xbd9c) WB(SB[3]+0x2a6dUL,(R[0]&0xffUL)); /* mov bds:[0x2a6d], al */
    KG_T(0xbd9f) { IP=0xbf6d; return 1; } /* jmp 0xbf6d */
  case 0xbda2:
    KG_T(0xbda2) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xbda5) WB(SB[3]+0x664cUL,(R[0]&0xffUL)); /* mov bds:[0x664c], al */
    KG_T(0xbda8) { IP=0xbf6d; return 1; } /* jmp 0xbf6d */
  case 0xbdab:
    KG_T(0xbdab) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xbdae) WB(SB[3]+0x2a54UL,(R[0]&0xffUL)); /* mov bds:[0x2a54], al */
    KG_T(0xbdb1) { IP=0xbf6d; return 1; } /* jmp 0xbf6d */
  case 0xbdb4:
    KG_T(0xbdb4) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0xbdb8) if (ZF) goto L_bdbf; /* jcc 0xbdbf */
    KG_T(0xbdba) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xbdbd) goto L_bdc1; /* jmp 0xbdc1 */
 L_bdbf:
    KG_T(0xbdbf) R[0]=(R[0]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov al, 0x5 */
 L_bdc1:
    KG_T(0xbdc1) WB(SB[3]+0x3b14UL,(R[0]&0xffUL)); /* mov bds:[0x3b14], al */
    KG_T(0xbdc4) { IP=0xbf6d; return 1; } /* jmp 0xbf6d */
  case 0xbdc7:
    KG_T(0xbdc7) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xbdca) WB(SB[3]+0x5a99UL,(R[0]&0xffUL)); /* mov bds:[0x5a99], al */
    KG_T(0xbdcd) { IP=0xbf6d; return 1; } /* jmp 0xbf6d */
  case 0xbdd0:
    KG_T(0xbdd0) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xbdd3) u=((R[0]&0xffUL)-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0xbdd5) WB(SB[3]+0x629aUL,(R[0]&0xffUL)); /* mov bds:[0x629a], al */
    KG_T(0xbdd8) { IP=0xbf6d; return 1; } /* jmp 0xbf6d */
  case 0xbddb:
    KG_T(0xbddb) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xbdde) WB(SB[3]+0x4e0dUL,(R[0]&0xffUL)); /* mov bds:[0x4e0d], al */
    KG_T(0xbde1) { IP=0xbf6d; return 1; } /* jmp 0xbf6d */
  case 0xbde4:
    KG_T(0xbde4) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xbde7) WB(SB[3]+0x57c4UL,(R[0]&0xffUL)); /* mov bds:[0x57c4], al */
    KG_T(0xbdea) { IP=0xbf6d; return 1; } /* jmp 0xbf6d */
  case 0xbded:
    KG_T(0xbded) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xbdf0) WB(SB[3]+0x5803UL,(R[0]&0xffUL)); /* mov bds:[0x5803], al */
    KG_T(0xbdf3) { IP=0xbf6d; return 1; } /* jmp 0xbf6d */
  case 0xbdf6:
    KG_T(0xbdf6) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0xbdfa) if (!ZF) goto L_be00; /* jcc 0xbe00 */
    KG_T(0xbdfc) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xbdfe) goto L_be03; /* jmp 0xbe03 */
 L_be00:
    KG_T(0xbe00) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
 L_be03:
    KG_T(0xbe03) WB(SB[3]+0x4b1dUL,(R[0]&0xffUL)); /* mov bds:[0x4b1d], al */
  case 0xbe06:
    KG_T(0xbe06) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0xbe0a) if (!ZF) goto L_be11; /* jcc 0xbe11 */
    KG_T(0xbe0c) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xbe0e) goto L_bd78; /* jmp 0xbd78 */
 L_be11:
    KG_T(0xbe11) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xbe14) goto L_bd78; /* jmp 0xbd78 */
  case 0xbe17:
    KG_T(0xbe17) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xbe19) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xbe1c) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xbe1e) u=((R[0]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; CF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, di */
    KG_T(0xbe20) if (ZF) goto L_be2c; /* jcc 0xbe2c */
    KG_T(0xbe22) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xbe23) if (ZF) goto L_be3a; /* jcc 0xbe3a */
    KG_T(0xbe25) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xbe26) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xbe27) if (ZF) goto L_be4c; /* jcc 0xbe4c */
    KG_T(0xbe29) { IP=0xbcbc; return 1; } /* jmp 0xbcbc */
 L_be2c:
    KG_T(0xbe2c) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xbe2e) WW(SB[3]+0x4b2aUL,(R[0]&0xffffUL)); /* mov wds:[0x4b2a], ax */
    KG_T(0xbe31) WW(SB[3]+0x6648UL,(R[0]&0xffffUL)); /* mov wds:[0x6648], ax */
 L_be34:
    KG_T(0xbe34) WW(SB[3]+0x4e02UL,(R[0]&0xffffUL)); /* mov wds:[0x4e02], ax */
    KG_T(0xbe37) { IP=0xbf6d; return 1; } /* jmp 0xbf6d */
 L_be3a:
    KG_T(0xbe3a) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0xbe3c) if (SF==OF) goto L_be43; /* jcc 0xbe43 */
    KG_T(0xbe3e) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
    KG_T(0xbe41) goto L_be46; /* jmp 0xbe46 */
 L_be43:
    KG_T(0xbe43) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
 L_be46:
    KG_T(0xbe46) WW(SB[3]+0x4b2aUL,(R[0]&0xffffUL)); /* mov wds:[0x4b2a], ax */
    KG_T(0xbe49) { IP=0xbcbc; return 1; } /* jmp 0xbcbc */
 L_be4c:
    KG_T(0xbe4c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xbe4f) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xbe51) goto L_be34; /* jmp 0xbe34 */
  case 0xbe53:
    KG_T(0xbe53) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0xbe55) if (!ZF) goto L_be62; /* jcc 0xbe62 */
    KG_T(0xbe57) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0xbe59) if (!ZF) goto L_be62; /* jcc 0xbe62 */
    KG_T(0xbe5b) t=RB(SB[3]+0x62a0UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x62a0], 0x0 */
    KG_T(0xbe60) if (ZF) goto L_be65; /* jcc 0xbe65 */
 L_be62:
    KG_T(0xbe62) { IP=0xbf6d; return 1; } /* jmp 0xbf6d */
 L_be65:
    KG_T(0xbe65) ; /* nop  */
    KG_T(0xbe66) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbe67) PUSH16(0xbe6aUL); { IP=0x88cc; return 1; } /* call 0x88cc */
  case 0xbe6a:
    KG_T(0xbe6a) WB(SB[3]+0x62a0UL,0x1UL); /* mov bds:[0x62a0], 0x1 */
    KG_T(0xbe6f) { IP=0xbf6d; return 1; } /* jmp 0xbf6d */
  case 0xbe72:
    KG_T(0xbe72) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xbe74) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xbe77) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xbe79) u=((R[0]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, di */
    KG_T(0xbe7b) if (ZF) goto L_be83; /* jcc 0xbe83 */
    KG_T(0xbe7d) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xbe7e) if (ZF) goto L_be8c; /* jcc 0xbe8c */
    KG_T(0xbe80) { IP=0xbf6d; return 1; } /* jmp 0xbf6d */
 L_be83:
    KG_T(0xbe83) WW(SB[3]+0x4e0eUL,0x0UL); /* mov wds:[0x4e0e], 0x0 */
    KG_T(0xbe89) { IP=0xbf6d; return 1; } /* jmp 0xbf6d */
 L_be8c:
    KG_T(0xbe8c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xbe8f) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xbe91) WW(SB[3]+0x4e0eUL,(R[0]&0xffffUL)); /* mov wds:[0x4e0e], ax */
    KG_T(0xbe94) { IP=0xbf6d; return 1; } /* jmp 0xbf6d */
  case 0xbe97:
    KG_T(0xbe97) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0xbe99) if (!ZF) goto L_be9f; /* jcc 0xbe9f */
    KG_T(0xbe9b) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0xbe9d) if (ZF) goto L_bea2; /* jcc 0xbea2 */
 L_be9f:
    KG_T(0xbe9f) { IP=0xbf6d; return 1; } /* jmp 0xbf6d */
 L_bea2:
    KG_T(0xbea2) t=RB(SB[3]+0x62a0UL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x62a0], 0x1 */
    KG_T(0xbea7) if (!ZF) goto L_beae; /* jcc 0xbeae */
    KG_T(0xbea9) ; /* nop  */
    KG_T(0xbeaa) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbeab) PUSH16(0xbeaeUL); { IP=0x88d4; return 1; } /* call 0x88d4 */
  case 0xbeae: L_beae:
    KG_T(0xbeae) WB(SB[3]+0x62a0UL,0x0UL); /* mov bds:[0x62a0], 0x0 */
    KG_T(0xbeb3) { IP=0xbf6d; return 1; } /* jmp 0xbf6d */
  case 0xbeb6:
    KG_T(0xbeb6) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0xbeb8) if (!ZF) goto L_bebe; /* jcc 0xbebe */
    KG_T(0xbeba) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0xbebc) if (ZF) goto L_bec1; /* jcc 0xbec1 */
 L_bebe:
    KG_T(0xbebe) { IP=0xbf6d; return 1; } /* jmp 0xbf6d */
 L_bec1:
    KG_T(0xbec1) t=RB(SB[3]+0x62a0UL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x62a0], 0x1 */
    KG_T(0xbec6) if (!ZF) goto L_becd; /* jcc 0xbecd */
    KG_T(0xbec8) ; /* nop  */
    KG_T(0xbec9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbeca) PUSH16(0xbecdUL); { IP=0x88d4; return 1; } /* call 0x88d4 */
  case 0xbecd: L_becd:
    KG_T(0xbecd) WB(SB[3]+0x62a0UL,0x2UL); /* mov bds:[0x62a0], 0x2 */
    KG_T(0xbed2) { IP=0xbf6d; return 1; } /* jmp 0xbf6d */
  case 0xbed5:
    KG_T(0xbed5) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xbed7) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xbeda) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xbedc) t=(R[0]&0xffffUL); v=0x14UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x14 */
    KG_T(0xbedf) if ((CF||ZF)) goto L_bee4; /* jcc 0xbee4 */
    KG_T(0xbee1) { IP=0xbf6d; return 1; } /* jmp 0xbf6d */
 L_bee4:
    KG_T(0xbee4) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, di */
    KG_T(0xbee6) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0xbee7) IP=(unsigned)RW(SB[1]+((R[3]+0xbeecUL)&0xffffUL)); return 1; /* jmp_ind wcs:[bx+0xbeec] */
  case 0xbf16:
    KG_T(0xbf16) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xbf18) WB(SB[3]+0x4b22UL,(R[0]&0xffUL)); /* mov bds:[0x4b22], al */
    KG_T(0xbf1b) WB(SB[3]+0x57d1UL,(R[0]&0xffUL)); /* mov bds:[0x57d1], al */
    KG_T(0xbf1e) WB(SB[3]+0x3a90UL,(R[0]&0xffUL)); /* mov bds:[0x3a90], al */
    KG_T(0xbf21) WB(SB[3]+0x5a86UL,(R[0]&0xffUL)); /* mov bds:[0x5a86], al */
    KG_T(0xbf24) WB(SB[3]+0x4b1eUL,(R[0]&0xffUL)); /* mov bds:[0x4b1e], al */
    KG_T(0xbf27) WB(SB[3]+0x57caUL,(R[0]&0xffUL)); /* mov bds:[0x57ca], al */
    KG_T(0xbf2a) WB(SB[3]+0x57ceUL,(R[0]&0xffUL)); /* mov bds:[0x57ce], al */
    KG_T(0xbf2d) { IP=0xbf6a; return 1; } /* jmp 0xbf6a */
  case 0xbf2f:
    KG_T(0xbf2f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xbf32) WB(SB[3]+0x4b22UL,(R[0]&0xffUL)); /* mov bds:[0x4b22], al */
    KG_T(0xbf35) { IP=0xbf6d; return 1; } /* jmp 0xbf6d */
  case 0xbf37:
    KG_T(0xbf37) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xbf3a) WB(SB[3]+0x57d1UL,(R[0]&0xffUL)); /* mov bds:[0x57d1], al */
    KG_T(0xbf3d) { IP=0xbf6d; return 1; } /* jmp 0xbf6d */
  case 0xbf3f:
    KG_T(0xbf3f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xbf42) WB(SB[3]+0x3a90UL,(R[0]&0xffUL)); /* mov bds:[0x3a90], al */
    KG_T(0xbf45) { IP=0xbf6d; return 1; } /* jmp 0xbf6d */
  case 0xbf47:
    KG_T(0xbf47) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xbf4a) WB(SB[3]+0x5a86UL,(R[0]&0xffUL)); /* mov bds:[0x5a86], al */
    KG_T(0xbf4d) { IP=0xbf6d; return 1; } /* jmp 0xbf6d */
  case 0xbf4f:
    KG_T(0xbf4f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xbf52) WB(SB[3]+0x4b1eUL,(R[0]&0xffUL)); /* mov bds:[0x4b1e], al */
    KG_T(0xbf55) { IP=0xbf6d; return 1; } /* jmp 0xbf6d */
  case 0xbf57:
    KG_T(0xbf57) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xbf5a) WB(SB[3]+0x57caUL,(R[0]&0xffUL)); /* mov bds:[0x57ca], al */
    KG_T(0xbf5d) { IP=0xbf6d; return 1; } /* jmp 0xbf6d */
  case 0xbf5f:
    KG_T(0xbf5f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xbf62) WB(SB[3]+0x57ceUL,(R[0]&0xffUL)); /* mov bds:[0x57ce], al */
    KG_T(0xbf65) { IP=0xbf6d; return 1; } /* jmp 0xbf6d */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_93(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xbf67:
    KG_T(0xbf67) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
  case 0xbf6a:
    KG_T(0xbf6a) WB(SB[3]+0x3b1aUL,(R[0]&0xffUL)); /* mov bds:[0x3b1a], al */
  case 0xbf6d:
    KG_T(0xbf6d) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xbf6f) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xbf70) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xbf71) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xbf73) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xbf74) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xbf78:
    KG_T(0xbf78) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xbf79) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xbf7b) t=(R[4]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x8 */
    KG_T(0xbf7e) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xbf7f) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xbf80) WB(SB[2]+((R[5]+0xfff8UL)&0xffffUL),0x7cUL); /* mov bss:[bp+0xfff8], 0x7c */
    KG_T(0xbf84) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xbf87) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0xbf8a) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xbf8b) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xfff9UL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xfff9] */
    KG_T(0xbf8e) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xbf90) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xbf91) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0xbf92) LSEG(3,(R[2]&0xffffUL)); /* mov ds, dx */
    KG_T(0xbf94) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0xbf95) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0xbf96) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0xbf97) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xbf98) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffe], 0x0 */
    KG_T(0xbf9c) t=RB(SB[3]+0x62a0UL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x62a0], 0x1 */
    KG_T(0xbfa1) if (!ZF) goto L_bfa8; /* jcc 0xbfa8 */
    KG_T(0xbfa3) ; /* nop  */
    KG_T(0xbfa4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbfa5) PUSH16(0xbfa8UL); { IP=0x88d4; return 1; } /* call 0x88d4 */
  case 0xbfa8: L_bfa8:
    KG_T(0xbfa8) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff8UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff8] */
    KG_T(0xbfab) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xbfac) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xbfad) ; /* nop  */
    KG_T(0xbfae) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbfaf) PUSH16(0xbfb2UL); { IP=0x87f4; return 1; } /* call 0x87f4 */
  case 0xbfb2:
    KG_T(0xbfb2) t=RB(SB[3]+0x62a0UL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x62a0], 0x1 */
    KG_T(0xbfb7) if (!ZF) goto L_bfbe; /* jcc 0xbfbe */
    KG_T(0xbfb9) ; /* nop  */
    KG_T(0xbfba) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xbfbb) PUSH16(0xbfbeUL); { IP=0x88cc; return 1; } /* call 0x88cc */
  case 0xbfbe: L_bfbe:
    KG_T(0xbfbe) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xbfbf) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xbfc0) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xbfc2) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xbfc3) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xbfc6:
    KG_T(0xbfc6) t=RB(SB[3]+0x4e59UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4e59], 0x0 */
    KG_T(0xbfcb) if (!ZF) goto L_bfd4; /* jcc 0xbfd4 */
    KG_T(0xbfcd) t=RB(SB[3]+0x4e2cUL); v=0xaUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4e2c], 0xa */
    KG_T(0xbfd2) if (!ZF) goto L_bfd6; /* jcc 0xbfd6 */
 L_bfd4:
    KG_T(0xbfd4) goto L_c050; /* jmp 0xc050 */
 L_bfd6:
    KG_T(0xbfd6) t=RW(SB[3]+0x4b24UL); v=RW(SB[3]+((0x4b24UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4b24] */
    KG_T(0xbfda) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0xfffe] */
    KG_T(0xbfde) WB(SB[3]+0x4ba5UL,(R[0]&0xffUL)); /* mov bds:[0x4ba5], al */
    KG_T(0xbfe1) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0xfffd] */
    KG_T(0xbfe5) WB(SB[3]+0x4ba6UL,(R[0]&0xffUL)); /* mov bds:[0x4ba6], al */
    KG_T(0xbfe8) t=(R[0]&0xffUL); v=0x30UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x30 */
    KG_T(0xbfea) if (CF) goto L_bff0; /* jcc 0xbff0 */
    KG_T(0xbfec) t=(R[0]&0xffUL); v=0x39UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp al, 0x39 */
    KG_T(0xbfee) if ((CF||ZF)) goto L_bff5; /* jcc 0xbff5 */
 L_bff0:
    KG_T(0xbff0) WB(SB[3]+0x4ba6UL,0x30UL); /* mov bds:[0x4ba6], 0x30 */
 L_bff5:
    KG_T(0xbff5) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4ba4UL))&0xffUL); /* mov al, bds:[0x4ba4] */
    KG_T(0xbff8) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xbffa) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xbffc) if (ZF) goto L_c009; /* jcc 0xc009 */
    KG_T(0xbffe) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xbfff) if (ZF) goto L_c020; /* jcc 0xc020 */
    KG_T(0xc001) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xc002) if (ZF) goto L_c030; /* jcc 0xc030 */
    KG_T(0xc004) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xc005) if (ZF) goto L_c037; /* jcc 0xc037 */
    KG_T(0xc007) goto L_c050; /* jmp 0xc050 */
 L_c009:
    KG_T(0xc009) t=RB(SB[3]+0x4ba6UL); v=0x31UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4ba6], 0x31 */
    KG_T(0xc00e) if (ZF) goto L_c045; /* jcc 0xc045 */
    KG_T(0xc010) t=RB(SB[3]+0x4ba5UL); v=0x30UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4ba5], 0x30 */
    KG_T(0xc015) if ((CF||ZF)) goto L_c045; /* jcc 0xc045 */
    KG_T(0xc017) t=RB(SB[3]+0x4ba5UL); v=0x34UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4ba5], 0x34 */
    KG_T(0xc01c) if (!CF) goto L_c045; /* jcc 0xc045 */
    KG_T(0xc01e) goto L_c050; /* jmp 0xc050 */
 L_c020:
    KG_T(0xc020) t=RB(SB[3]+0x4ba5UL); v=0x32UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4ba5], 0x32 */
 L_c025:
    KG_T(0xc025) if (!ZF) goto L_c050; /* jcc 0xc050 */
    KG_T(0xc027) t=RB(SB[3]+0x4ba6UL); v=0x31UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4ba6], 0x31 */
    KG_T(0xc02c) if (!ZF) goto L_c045; /* jcc 0xc045 */
    KG_T(0xc02e) goto L_c050; /* jmp 0xc050 */
 L_c030:
    KG_T(0xc030) t=RB(SB[3]+0x4ba5UL); v=0x33UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4ba5], 0x33 */
    KG_T(0xc035) goto L_c025; /* jmp 0xc025 */
 L_c037:
    KG_T(0xc037) t=RB(SB[3]+0x4ba5UL); v=0x31UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4ba5], 0x31 */
    KG_T(0xc03c) if (!ZF) goto L_c050; /* jcc 0xc050 */
    KG_T(0xc03e) t=RB(SB[3]+0x4ba6UL); v=0x31UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4ba6], 0x31 */
    KG_T(0xc043) if (ZF) goto L_c050; /* jcc 0xc050 */
 L_c045:
    KG_T(0xc045) R[0]=(R[0]&0xffffff00UL)|((0xbUL)&0xffUL); /* mov al, 0xb */
    KG_T(0xc047) ; /* nop  */
    KG_T(0xc048) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc049) PUSH16(0xc04cUL); { IP=0xb660; return 1; } /* call 0xb660 */
  case 0xc04c:
    KG_T(0xc04c) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xc04e) goto L_c052; /* jmp 0xc052 */
 L_c050:
    KG_T(0xc050) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_c052:
    KG_T(0xc052) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xc054:
    KG_T(0xc054) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc055) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc057) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0xc05a) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffb], 0x0 */
    KG_T(0xc05e) t=RB(SB[3]+0x4ba4UL); v=0x3UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4ba4], 0x3 */
    KG_T(0xc063) if (!ZF) goto L_c078; /* jcc 0xc078 */
    KG_T(0xc065) LSEG(0,RW(SB[3]+0x294cUL)); /* mov es, wds:[0x294c] */
    KG_T(0xc069) t=RW(SB[0]+0x23f2UL); PUSH16(t); /* push wes:[0x23f2] */
    KG_T(0xc06e) t=RW(SB[0]+0x23f0UL); PUSH16(t); /* push wes:[0x23f0] */
    KG_T(0xc073) R[0]=(R[0]&0xffffff00UL)|((0x8UL)&0xffUL); /* mov al, 0x8 */
    KG_T(0xc075) goto L_c196; /* jmp 0xc196 */
 L_c078:
    KG_T(0xc078) t=RB(SB[3]+0x4ba4UL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4ba4], 0x1 */
    KG_T(0xc07d) if (!ZF) goto L_c092; /* jcc 0xc092 */
    KG_T(0xc07f) LSEG(0,RW(SB[3]+0x294cUL)); /* mov es, wds:[0x294c] */
    KG_T(0xc083) t=RW(SB[0]+0x23f6UL); PUSH16(t); /* push wes:[0x23f6] */
    KG_T(0xc088) t=RW(SB[0]+0x23f4UL); PUSH16(t); /* push wes:[0x23f4] */
    KG_T(0xc08d) R[0]=(R[0]&0xffffff00UL)|((0x18UL)&0xffUL); /* mov al, 0x18 */
    KG_T(0xc08f) goto L_c196; /* jmp 0xc196 */
 L_c092:
    KG_T(0xc092) t=RB(SB[3]+0x4ba4UL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4ba4], 0x2 */
    KG_T(0xc097) if (!ZF) goto L_c0ac; /* jcc 0xc0ac */
    KG_T(0xc099) LSEG(0,RW(SB[3]+0x294cUL)); /* mov es, wds:[0x294c] */
    KG_T(0xc09d) t=RW(SB[0]+0x23faUL); PUSH16(t); /* push wes:[0x23fa] */
    KG_T(0xc0a2) t=RW(SB[0]+0x23f8UL); PUSH16(t); /* push wes:[0x23f8] */
    KG_T(0xc0a7) R[0]=(R[0]&0xffffff00UL)|((0x12UL)&0xffUL); /* mov al, 0x12 */
    KG_T(0xc0a9) goto L_c196; /* jmp 0xc196 */
 L_c0ac:
    KG_T(0xc0ac) t=RB(SB[3]+0x4ba4UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4ba4], 0x0 */
    KG_T(0xc0b1) if (ZF) goto L_c0b6; /* jcc 0xc0b6 */
    KG_T(0xc0b3) goto L_c19b; /* jmp 0xc19b */
 L_c0b6:
    KG_T(0xc0b6) t=RB(SB[3]+0x4ba5UL); v=0x30UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4ba5], 0x30 */
    KG_T(0xc0bb) if (!ZF) goto L_c10d; /* jcc 0xc10d */
    KG_T(0xc0bd) t=RB(SB[3]+0x4ba6UL); v=0x30UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4ba6], 0x30 */
    KG_T(0xc0c2) if (!ZF) goto L_c10d; /* jcc 0xc10d */
    KG_T(0xc0c4) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfffb], 0x1 */
    KG_T(0xc0c8) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e28UL))&0xffffUL); /* mov ax, wds:[0x4e28] */
    KG_T(0xc0cb) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4e2aUL))&0xffffUL); /* mov dx, wds:[0x4e2a] */
    KG_T(0xc0cf) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xc0d1) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0xc0d4) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4b24UL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x4b24] */
    KG_T(0xc0d8) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0xc0da) t=(R[0]&0xffffUL); v=0x3UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp ax, 0x3 */
    KG_T(0xc0dd) if ((ZF||(SF!=OF))) goto L_c10d; /* jcc 0xc10d */
    KG_T(0xc0df) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b24UL))&0xffffUL); /* mov ax, wds:[0x4b24] */
    KG_T(0xc0e2) t=(R[0]&0xffffUL); v=0x3UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x3 */
    KG_T(0xc0e5) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, bx */
    KG_T(0xc0e7) if ((CF||ZF)) goto L_c100; /* jcc 0xc100 */
 L_c0e9:
    KG_T(0xc0e9) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0xc0ec) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x30 */
    KG_T(0xc0f0) if (!ZF) goto L_c100; /* jcc 0xc100 */
    KG_T(0xc0f2) u=((R[3]&0xffffUL)+1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0xc0f3) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0xc0f5) R[1]=(R[1]&0xffff0000UL)|((RW(SB[3]+0x4b24UL))&0xffffUL); /* mov cx, wds:[0x4b24] */
    KG_T(0xc0f9) t=(R[1]&0xffffUL); v=0x3UL; u=(t-v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* sub cx, 0x3 */
    KG_T(0xc0fc) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, cx */
    KG_T(0xc0fe) if (CF) goto L_c0e9; /* jcc 0xc0e9 */
 L_c100:
    KG_T(0xc100) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0xc103) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x30 */
    KG_T(0xc107) if (ZF) goto L_c10d; /* jcc 0xc10d */
    KG_T(0xc109) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffb], 0x0 */
 L_c10d:
    KG_T(0xc10d) t=RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffb], 0x0 */
    KG_T(0xc111) if (!ZF) goto L_c186; /* jcc 0xc186 */
    KG_T(0xc113) t=RB(SB[3]+0x4ba5UL); v=0x30UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4ba5], 0x30 */
    KG_T(0xc118) if (!ZF) goto L_c121; /* jcc 0xc121 */
    KG_T(0xc11a) t=RB(SB[3]+0x4ba6UL); v=0x31UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bds:[0x4ba6], 0x31 */
    KG_T(0xc11f) if ((!CF&&!ZF)) goto L_c186; /* jcc 0xc186 */
 L_c121:
    KG_T(0xc121) t=RB(SB[3]+0x4ba5UL); v=0x30UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4ba5], 0x30 */
    KG_T(0xc126) if (!ZF) goto L_c136; /* jcc 0xc136 */
    KG_T(0xc128) t=RB(SB[3]+0x4ba6UL); v=0x31UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4ba6], 0x31 */
    KG_T(0xc12d) if (ZF) goto L_c136; /* jcc 0xc136 */
    KG_T(0xc12f) t=RB(SB[3]+0x4ba6UL); v=0x30UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4ba6], 0x30 */
    KG_T(0xc134) if (!ZF) goto L_c186; /* jcc 0xc186 */
 L_c136:
    KG_T(0xc136) t=RB(SB[3]+0x4ba5UL); v=0x35UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4ba5], 0x35 */
    KG_T(0xc13b) if (!ZF) goto L_c156; /* jcc 0xc156 */
    KG_T(0xc13d) t=RB(SB[3]+0x4ba6UL); v=0x31UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4ba6], 0x31 */
    KG_T(0xc142) if (ZF) goto L_c156; /* jcc 0xc156 */
    KG_T(0xc144) LSEG(0,RW(SB[3]+0x294cUL)); /* mov es, wds:[0x294c] */
    KG_T(0xc148) t=RW(SB[0]+0x23feUL); PUSH16(t); /* push wes:[0x23fe] */
    KG_T(0xc14d) t=RW(SB[0]+0x23fcUL); PUSH16(t); /* push wes:[0x23fc] */
    KG_T(0xc152) R[0]=(R[0]&0xffffff00UL)|((0x1fUL)&0xffUL); /* mov al, 0x1f */
    KG_T(0xc154) goto L_c196; /* jmp 0xc196 */
 L_c156:
    KG_T(0xc156) t=RB(SB[3]+0x4ba5UL); v=0x32UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4ba5], 0x32 */
    KG_T(0xc15b) if (!ZF) goto L_c176; /* jcc 0xc176 */
    KG_T(0xc15d) t=RB(SB[3]+0x4ba6UL); v=0x31UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4ba6], 0x31 */
    KG_T(0xc162) if (!ZF) goto L_c176; /* jcc 0xc176 */
    KG_T(0xc164) LSEG(0,RW(SB[3]+0x294cUL)); /* mov es, wds:[0x294c] */
    KG_T(0xc168) t=RW(SB[0]+0x2402UL); PUSH16(t); /* push wes:[0x2402] */
    KG_T(0xc16d) t=RW(SB[0]+0x2400UL); PUSH16(t); /* push wes:[0x2400] */
    KG_T(0xc172) R[0]=(R[0]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov al, 0x4 */
    KG_T(0xc174) goto L_c196; /* jmp 0xc196 */
 L_c176:
    KG_T(0xc176) LSEG(0,RW(SB[3]+0x294cUL)); /* mov es, wds:[0x294c] */
    KG_T(0xc17a) t=RW(SB[0]+0x240aUL); PUSH16(t); /* push wes:[0x240a] */
    KG_T(0xc17f) t=RW(SB[0]+0x2408UL); PUSH16(t); /* push wes:[0x2408] */
    KG_T(0xc184) goto L_c194; /* jmp 0xc194 */
 L_c186:
    KG_T(0xc186) LSEG(0,RW(SB[3]+0x294cUL)); /* mov es, wds:[0x294c] */
    KG_T(0xc18a) t=RW(SB[0]+0x2406UL); PUSH16(t); /* push wes:[0x2406] */
    KG_T(0xc18f) t=RW(SB[0]+0x2404UL); PUSH16(t); /* push wes:[0x2404] */
 L_c194:
    KG_T(0xc194) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_c196:
    KG_T(0xc196) ; /* nop  */
    KG_T(0xc197) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc198) PUSH16(0xc19bUL); { IP=0x88dc; return 1; } /* call 0x88dc */
  case 0xc19b: L_c19b:
    KG_T(0xc19b) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xc19e) ; /* nop  */
    KG_T(0xc19f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc1a0) PUSH16(0xc1a3UL); { IP=0x7ef0; return 1; } /* call 0x7ef0 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_94(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xc1a3:
    KG_T(0xc1a3) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xc1a5) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xc1a7) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc1a8) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xc1aa:
    KG_T(0xc1aa) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc1ab) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc1ad) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0xc1b0) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc1b1) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b24UL))&0xffffUL); /* mov ax, wds:[0x4b24] */
    KG_T(0xc1b4) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4e28UL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x4e28] */
    KG_T(0xc1b8) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0xc1b9) ; /* nop  */
    KG_T(0xc1ba) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc1bb) PUSH16(0xc1beUL); { IP=0x7ef0; return 1; } /* call 0x7ef0 */
  case 0xc1be: L_c1be:
    KG_T(0xc1be) ; /* nop  */
    KG_T(0xc1bf) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc1c0) PUSH16(0xc1c3UL); { IP=0x7da0; return 1; } /* call 0x7da0 */
  case 0xc1c3:
    KG_T(0xc1c3) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xc1c5) ; /* nop  */
    KG_T(0xc1c6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc1c7) PUSH16(0xc1caUL); { IP=0x87a4; return 1; } /* call 0x87a4 */
  case 0xc1ca:
    KG_T(0xc1ca) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xc1cc) if (ZF) goto L_c1d8; /* jcc 0xc1d8 */
    KG_T(0xc1ce) t=(R[6]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0xffff */
    KG_T(0xc1d1) if (ZF) goto L_c1d8; /* jcc 0xc1d8 */
    KG_T(0xc1d3) t=(R[6]&0xffffUL); v=0x7fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x7f */
    KG_T(0xc1d6) if (!ZF) goto L_c1be; /* jcc 0xc1be */
 L_c1d8:
    KG_T(0xc1d8) t=(R[6]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xffff */
    KG_T(0xc1db) if (ZF) goto L_c1f4; /* jcc 0xc1f4 */
    KG_T(0xc1dd) t=(R[6]&0xffffUL); v=0x7fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x7f */
    KG_T(0xc1e0) if (ZF) goto L_c1f4; /* jcc 0xc1f4 */
    KG_T(0xc1e2) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xc1e4) ; /* nop  */
    KG_T(0xc1e5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc1e6) PUSH16(0xc1e9UL); goto L_c204; /* call 0xc204 */
  case 0xc1e9:
    KG_T(0xc1e9) t=(R[0]&0xffUL); v=0x7dUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x7d */
    KG_T(0xc1eb) if (ZF) goto L_c1fc; /* jcc 0xc1fc */
    KG_T(0xc1ed) ; /* nop  */
    KG_T(0xc1ee) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc1ef) PUSH16(0xc1f2UL); { IP=0x8876; return 1; } /* call 0x8876 */
  case 0xc1f2:
    KG_T(0xc1f2) goto L_c1fc; /* jmp 0xc1fc */
 L_c1f4:
    KG_T(0xc1f4) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xc1f7) ; /* nop  */
    KG_T(0xc1f8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc1f9) PUSH16(0xc1fcUL); { IP=0x7ef0; return 1; } /* call 0x7ef0 */
  case 0xc1fc: L_c1fc:
    KG_T(0xc1fc) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xc1fe) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xc1ff) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xc201) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc202) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xc204: L_c204:
    KG_T(0xc204) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc205) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc207) t=(R[4]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xa */
    KG_T(0xc20a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xc20b) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xc20c) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc20d) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0xc20f) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
    KG_T(0xc213) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[2]&0xffUL)); /* mov bss:[bp+0xfff6], dl */
    KG_T(0xc216) R[6]=(R[6]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov si, 0x1 */
 L_c219:
    KG_T(0xc219) ; /* nop  */
    KG_T(0xc21a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc21b) PUSH16(0xc21eUL); { IP=0x7da0; return 1; } /* call 0x7da0 */
  case 0xc21e:
    KG_T(0xc21e) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xc220) u=((R[0]&0xffffUL)+1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0xc221) if (ZF) goto L_c249; /* jcc 0xc249 */
    KG_T(0xc223) t=(R[0]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0xa */
    KG_T(0xc226) if (SF!=OF) goto L_c23c; /* jcc 0xc23c */
    KG_T(0xc228) if (OF) goto L_c23c; /* jcc 0xc23c */
    KG_T(0xc22a) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); ZF=(u)==0; SF=((u)&0x8000UL)!=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xc22b) if ((ZF||(SF!=OF))) goto L_c249; /* jcc 0xc249 */
    KG_T(0xc22d) t=(R[0]&0xffffUL); v=0x3UL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x3 */
    KG_T(0xc230) if (ZF) goto L_c249; /* jcc 0xc249 */
    KG_T(0xc232) t=(R[0]&0xffffUL); v=0x13UL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x13 */
    KG_T(0xc235) if (ZF) goto L_c249; /* jcc 0xc249 */
    KG_T(0xc237) t=(R[0]&0xffffUL); v=0x5fUL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x5f */
    KG_T(0xc23a) if (ZF) goto L_c249; /* jcc 0xc249 */
 L_c23c:
    KG_T(0xc23c) t=(R[6]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x8 */
    KG_T(0xc23f) if (ZF) goto L_c272; /* jcc 0xc272 */
    KG_T(0xc241) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xc243) WB(SB[2]+((R[5]+R[6]+0xfff6UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+si+0xfff6], al */
    KG_T(0xc246) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xc247) goto L_c24d; /* jmp 0xc24d */
 L_c249:
    KG_T(0xc249) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
 L_c24d:
    KG_T(0xc24d) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0xc251) if (ZF) goto L_c219; /* jcc 0xc219 */
    KG_T(0xc253) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xc256) ; /* nop  */
    KG_T(0xc257) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc258) PUSH16(0xc25bUL); { IP=0x7ef0; return 1; } /* call 0x7ef0 */
  case 0xc25b:
    KG_T(0xc25b) WB(SB[2]+((R[5]+R[6]+0xfff6UL)&0xffffUL),0x0UL); /* mov bss:[bp+si+0xfff6], 0x0 */
    KG_T(0xc25f) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff6] */
    KG_T(0xc262) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xc263) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xc264) ; /* nop  */
    KG_T(0xc265) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc266) PUSH16(0xc269UL); { IP=0x688e; return 1; } /* call 0x688e */
  case 0xc269:
    KG_T(0xc269) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xc26c) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xc26e) if (ZF) goto L_c285; /* jcc 0xc285 */
    KG_T(0xc270) goto L_c291; /* jmp 0xc291 */
 L_c272:
    KG_T(0xc272) ; /* nop  */
    KG_T(0xc273) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc274) PUSH16(0xc277UL); { IP=0x7da0; return 1; } /* call 0x7da0 */
  case 0xc277:
    KG_T(0xc277) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xc279) ; /* nop  */
    KG_T(0xc27a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc27b) PUSH16(0xc27eUL); { IP=0x87a4; return 1; } /* call 0x87a4 */
  case 0xc27e:
    KG_T(0xc27e) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xc280) if (!ZF) goto L_c285; /* jcc 0xc285 */
    KG_T(0xc282) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xc283) if (!ZF) goto L_c272; /* jcc 0xc272 */
 L_c285:
    KG_T(0xc285) R[0]=(R[0]&0xffff0000UL)|((0xf1UL)&0xffffUL); /* mov ax, 0xf1 */
    KG_T(0xc288) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xc289) ; /* nop  */
    KG_T(0xc28a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc28b) PUSH16(0xc28eUL); { IP=0xd74c; return 1; } /* call 0xd74c */
  case 0xc28e:
    KG_T(0xc28e) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xc28f) R[0]=(R[0]&0xffffff00UL)|((0x7dUL)&0xffUL); /* mov al, 0x7d */
 L_c291:
    KG_T(0xc291) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xc292) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xc293) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xc295) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc296) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xc298:
    KG_T(0xc298) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc299) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc29b) t=(R[4]&0xffffUL); v=0x12UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x12 */
    KG_T(0xc29e) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xc29f) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc2a0) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xeUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xe] */
    KG_T(0xc2a3) LSEG(0,RW(SB[2]+((R[5]+0x10UL)&0xffffUL))); /* mov es, wss:[bp+0x10] */
    KG_T(0xc2a6) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[6])&0xffffUL)))&0xffffUL); /* mov ax, wes:[si] */
    KG_T(0xc2a9) R[2]=(R[2]&0xffff0000UL)|((RW(SB[0]+((R[6]+0x2UL)&0xffffUL)))&0xffffUL); /* mov dx, wes:[si+0x2] */
    KG_T(0xc2ad) WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffee], ax */
    KG_T(0xc2b0) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff0], dx */
    KG_T(0xc2b3) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0xc2b6) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+0x2] */
    KG_T(0xc2ba) u=((R[0]&0xffffUL))|(RW(SB[0]+((R[3])&0xffffUL))); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, wes:[bx] */
    KG_T(0xc2bd) if (!ZF) goto L_c2c2; /* jcc 0xc2c2 */
    KG_T(0xc2bf) { IP=0xc447; return 1; } /* jmp 0xc447 */
 L_c2c2:
    KG_T(0xc2c2) t=RW(SB[0]+((R[3])&0xffffUL)); v=RW(SB[0]+((((R[3])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[bx] */
    KG_T(0xc2c5) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x1 */
    KG_T(0xc2c9) if (!ZF) goto L_c2d5; /* jcc 0xc2d5 */
    KG_T(0xc2cb) t=RW(SB[3]+0x2a7bUL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x2a7b], 0x0 */
    KG_T(0xc2d0) if (!ZF) goto L_c2d5; /* jcc 0xc2d5 */
    KG_T(0xc2d2) { IP=0xc447; return 1; } /* jmp 0xc447 */
 L_c2d5:
    KG_T(0xc2d5) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xc2d7) WW(SB[3]+0x6646UL,0x0UL); /* mov wds:[0x6646], 0x0 */
    KG_T(0xc2dd) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xc2e0) WB(SB[3]+0x5a49UL,(R[0]&0xffUL)); /* mov bds:[0x5a49], al */
    KG_T(0xc2e3) t=RW(SB[2]+((R[5]+0x12UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x12UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x12] */
    KG_T(0xc2e6) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
    KG_T(0xc2e9) R[2]=(R[2]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffffUL); /* mov dx, wes:[bx+0x2] */
    KG_T(0xc2ed) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xc2ef) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff4], dx */
    KG_T(0xc2f2) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
    KG_T(0xc2f4) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xc2f6) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x7eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x7e */
    KG_T(0xc2fa) if (!ZF) goto L_c2fd; /* jcc 0xc2fd */
    KG_T(0xc2fc) u=((R[7]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
 L_c2fd:
    KG_T(0xc2fd) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff2], di */
    KG_T(0xc300) t=RW(SB[2]+((R[5]+0x14UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x14] */
    KG_T(0xc303) t=RW(SB[2]+((R[5]+0x12UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x12] */
    KG_T(0xc306) t=RW(SB[2]+((R[5]+0x10UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x10] */
    KG_T(0xc309) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xc30a) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xc] */
    KG_T(0xc30d) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xa] */
    KG_T(0xc310) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xc313) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xc316) ; /* nop  */
    KG_T(0xc317) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc318) PUSH16(0xc31bUL); { IP=0xc9a8; return 1; } /* call 0xc9a8 */
  case 0xc31b:
    KG_T(0xc31b) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xc31d) if (!ZF) goto L_c322; /* jcc 0xc322 */
    KG_T(0xc31f) { IP=0xc449; return 1; } /* jmp 0xc449 */
 L_c322:
    KG_T(0xc322) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x38e8UL))&0xffffUL); /* mov ax, wds:[0x38e8] */
    KG_T(0xc325) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x38eaUL))&0xffffUL); /* mov dx, wds:[0x38ea] */
    KG_T(0xc329) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xc32b) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff8], dx */
    KG_T(0xc32e) R[1]=(R[1]&0xffff0000UL)|((RW(SB[3]+0x38ecUL))&0xffffUL); /* mov cx, wds:[0x38ec] */
    KG_T(0xc332) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x38eeUL))&0xffffUL); /* mov bx, wds:[0x38ee] */
    KG_T(0xc336) R[7]=(R[7]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov di, cx */
    KG_T(0xc338) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[3]&0xffffUL)); /* mov wss:[bp+0xfffc], bx */
    KG_T(0xc33b) t=(R[1]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp cx, ax */
    KG_T(0xc33d) if (!CF) goto L_c342; /* jcc 0xc342 */
    KG_T(0xc33f) { IP=0xc400; return 1; } /* jmp 0xc400 */
  case 0xc342: L_c342:
    KG_T(0xc342) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
    KG_T(0xc346) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0xc349) t=RB(SB[0]+((R[6])&0xffffUL)); v=0xfdUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0xfd */
    KG_T(0xc34d) if (!ZF) goto L_c355; /* jcc 0xc355 */
    KG_T(0xc34f) t=(R[6]&0xffffUL); v=0x7UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x7 */
    KG_T(0xc352) { IP=0xc3f6; return 1; } /* jmp 0xc3f6 */
 L_c355:
    KG_T(0xc355) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0xc358) ; /* nop  */
    KG_T(0xc359) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc35a) PUSH16(0xc35dUL); { IP=0xa2d4; return 1; } /* call 0xa2d4 */
  case 0xc35d:
    KG_T(0xc35d) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xc35f) if (!ZF) goto L_c364; /* jcc 0xc364 */
    KG_T(0xc361) { IP=0xc3f6; return 1; } /* jmp 0xc3f6 */
 L_c364:
    KG_T(0xc364) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
    KG_T(0xc367) R[0]=(R[0]&0xffff0000UL)|((((R[6]+0xffffUL)&0xffffUL))&0xffffUL); /* lea ax, wds:[si+0xffff] */
    KG_T(0xc36a) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfff8] */
    KG_T(0xc36d) WW(SB[3]+0x38ecUL,(R[0]&0xffffUL)); /* mov wds:[0x38ec], ax */
    KG_T(0xc370) WW(SB[3]+0x38eeUL,(R[1]&0xffffUL)); /* mov wds:[0x38ee], cx */
    KG_T(0xc374) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfff2] */
  case 0xc377:
    KG_T(0xc377) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff4] */
    KG_T(0xc37a) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xc37b) t=RW(SB[2]+((R[5]+0xeUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xeUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xe] */
    KG_T(0xc37e) t=RW(SB[0]+((R[3]+0x2UL)&0xffffUL)); PUSH16(t); /* push wes:[bx+0x2] */
    KG_T(0xc382) t=RW(SB[0]+((R[3])&0xffffUL)); PUSH16(t); /* push wes:[bx] */
    KG_T(0xc385) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0xc388) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0xc38b) ; /* nop  */
    KG_T(0xc38c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc38d) PUSH16(0xc390UL); { IP=0xc452; return 1; } /* call 0xc452 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_95(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xc390:
    KG_T(0xc390) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xc393) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x6646UL))&0xffffUL); /* mov ax, wds:[0x6646] */
    KG_T(0xc396) ; /* nop  */
    KG_T(0xc397) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc398) PUSH16(0xc39bUL); { IP=0x7ef0; return 1; } /* call 0x7ef0 */
  case 0xc39b:
    KG_T(0xc39b) WW(SB[3]+0x6646UL,0x0UL); /* mov wds:[0x6646], 0x0 */
    KG_T(0xc3a1) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xc3a2) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xc3a4) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wss:[bp+0xfffa] */
    KG_T(0xc3a7) if ((!CF&&!ZF)) goto L_c3be; /* jcc 0xc3be */
    KG_T(0xc3a9) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0xc3ac) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0xc3af) ; /* nop  */
    KG_T(0xc3b0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc3b1) PUSH16(0xc3b4UL); { IP=0xa2d4; return 1; } /* call 0xa2d4 */
  case 0xc3b4:
    KG_T(0xc3b4) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xc3b6) if (ZF) goto L_c3be; /* jcc 0xc3be */
    KG_T(0xc3b8) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0xc3bc) if (!ZF) { IP=0xc377; return 1; } /* jcc 0xc377 */
 L_c3be:
    KG_T(0xc3be) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0xc3c2) if (!ZF) goto L_c400; /* jcc 0xc400 */
    KG_T(0xc3c4) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffa], si */
    KG_T(0xc3c7) if (CF) goto L_c419; /* jcc 0xc419 */
    KG_T(0xc3c9) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffa] */
 L_c3cc:
    KG_T(0xc3cc) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0xc3cf) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0xc3d2) ; /* nop  */
    KG_T(0xc3d3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc3d4) PUSH16(0xc3d7UL); { IP=0xa2d4; return 1; } /* call 0xa2d4 */
  case 0xc3d7:
    KG_T(0xc3d7) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xc3d9) if (ZF) goto L_c3e2; /* jcc 0xc3e2 */
    KG_T(0xc3db) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xc3dc) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xc3de) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, di */
    KG_T(0xc3e0) if ((CF||ZF)) goto L_c3cc; /* jcc 0xc3cc */
 L_c3e2:
    KG_T(0xc3e2) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff8] */
    KG_T(0xc3e5) WW(SB[3]+0x38e8UL,(R[6]&0xffffUL)); /* mov wds:[0x38e8], si */
    KG_T(0xc3e9) WW(SB[3]+0x38eaUL,(R[0]&0xffffUL)); /* mov wds:[0x38ea], ax */
    KG_T(0xc3ec) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0xc3ef) WW(SB[3]+0x38ecUL,(R[7]&0xffffUL)); /* mov wds:[0x38ec], di */
    KG_T(0xc3f3) WW(SB[3]+0x38eeUL,(R[0]&0xffffUL)); /* mov wds:[0x38ee], ax */
  case 0xc3f6:
    KG_T(0xc3f6) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xc3f7) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xc3f9) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, di */
    KG_T(0xc3fb) if ((!CF&&!ZF)) goto L_c400; /* jcc 0xc400 */
    KG_T(0xc3fd) { IP=0xc342; return 1; } /* jmp 0xc342 */
  case 0xc400: L_c400:
    KG_T(0xc400) t=RB(SB[3]+0x5a49UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a49], 0x0 */
    KG_T(0xc405) if (ZF) goto L_c421; /* jcc 0xc421 */
    KG_T(0xc407) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b24UL))&0xffffUL); /* mov ax, wds:[0x4b24] */
    KG_T(0xc40a) t=RW(SB[2]+((R[5]+0xeUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xeUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xe] */
    KG_T(0xc40d) t=RW(SB[0]+((R[3])&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wes:[bx], ax */
    KG_T(0xc410) if (CF) goto L_c41e; /* jcc 0xc41e */
    KG_T(0xc412) ; /* nop  */
    KG_T(0xc413) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc414) PUSH16(0xc417UL); { IP=0x7da0; return 1; } /* call 0x7da0 */
  case 0xc417:
    KG_T(0xc417) goto L_c421; /* jmp 0xc421 */
 L_c419:
    KG_T(0xc419) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffa] */
    KG_T(0xc41c) goto L_c3e2; /* jmp 0xc3e2 */
 L_c41e:
    KG_T(0xc41e) u=(RW(SB[0]+((R[3])&0xffffUL))+1)&0xffffUL; WW(SB[0]+((R[3])&0xffffUL),u); /* inc wes:[bx] */
 L_c421:
    KG_T(0xc421) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0xc425) if (!ZF) goto L_c442; /* jcc 0xc442 */
    goto L_c427;
  case 0xc426:
    KG_T(0xc426) t=(R[4]&0xffffUL); v=RW(SB[3]+((R[3]+R[7]+0x4b24UL)&0xffffUL)); u=(t-v-CF)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sbb sp, wds:[bx+di+0x4b24] */
    goto L_c42a;
 L_c427:
    KG_T(0xc427) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b24UL))&0xffffUL); /* mov ax, wds:[0x4b24] */
 L_c42a:
    KG_T(0xc42a) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xffee] */
    KG_T(0xc42d) ; /* nop  */
    KG_T(0xc42e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc42f) PUSH16(0xc432UL); { IP=0x7ef0; return 1; } /* call 0x7ef0 */
  case 0xc432:
    KG_T(0xc432) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xffee] */
    KG_T(0xc435) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfff0] */
    KG_T(0xc438) t=RW(SB[2]+((R[5]+0xeUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xeUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xe] */
    KG_T(0xc43b) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
    KG_T(0xc43e) WW(SB[0]+((R[3]+0x2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wes:[bx+0x2], dx */
 L_c442:
    KG_T(0xc442) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xc445) goto L_c449; /* jmp 0xc449 */
  case 0xc447:
    KG_T(0xc447) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
  case 0xc449: L_c449:
    KG_T(0xc449) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xc44a) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xc44b) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xc44d) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xc44e) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+16)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x10 */
  case 0xc452:
    KG_T(0xc452) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xc453) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xc455) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0xc458) t=RB(SB[3]+0x4e0dUL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4e0d], 0x0 */
    KG_T(0xc45d) if (ZF) goto L_c462; /* jcc 0xc462 */
    KG_T(0xc45f) goto L_c529; /* jmp 0xc529 */
 L_c462:
    KG_T(0xc462) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xc464) t=(R[0]&0xffffUL); v=0x5dUL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x5d */
    KG_T(0xc467) t=(R[0]&0xffffUL); v=0x15UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x15 */
    KG_T(0xc46a) if ((!CF&&!ZF)) goto L_c4a0; /* jcc 0xc4a0 */
    KG_T(0xc46c) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xc46e) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0xc46f) IP=(unsigned)RW(SB[1]+((R[3]+0xc474UL)&0xffffUL)); return 1; /* jmp_ind wcs:[bx+0xc474] */
 L_c4a0:
    KG_T(0xc4a0) R[0]=(R[0]&0xffff0000UL)|((0x64UL)&0xffffUL); /* mov ax, 0x64 */
    KG_T(0xc4a3) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xc4a4) ; /* nop  */
    KG_T(0xc4a5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc4a6) PUSH16(0xc4a9UL); { IP=0xd74c; return 1; } /* call 0xd74c */
  case 0xc4a9:
    KG_T(0xc4a9) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xc4aa) goto L_c529; /* jmp 0xc529 */
  case 0xc4ac:
    KG_T(0xc4ac) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xc] */
    KG_T(0xc4af) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xa] */
    KG_T(0xc4b2) ; /* nop  */
    KG_T(0xc4b3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc4b4) PUSH16(0xc4b7UL); { IP=0xc61a; return 1; } /* call 0xc61a */
  case 0xc4b7:
    KG_T(0xc4b7) { IP=0xc611; return 1; } /* jmp 0xc611 */
  case 0xc4ba:
    KG_T(0xc4ba) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xc4bd) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xc4c0) ; /* nop  */
    KG_T(0xc4c1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc4c2) PUSH16(0xc4c5UL); { IP=0xc636; return 1; } /* call 0xc636 */
  case 0xc4c5:
    KG_T(0xc4c5) { IP=0xc611; return 1; } /* jmp 0xc611 */
  case 0xc4c8:
    KG_T(0xc4c8) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xc4cb) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xc4ce) ; /* nop  */
    KG_T(0xc4cf) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc4d0) PUSH16(0xc4d3UL); { IP=0xc6ec; return 1; } /* call 0xc6ec */
  case 0xc4d3:
    KG_T(0xc4d3) { IP=0xc611; return 1; } /* jmp 0xc611 */
  case 0xc4d6:
    KG_T(0xc4d6) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xc4d9) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xc4dc) ; /* nop  */
    KG_T(0xc4dd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc4de) PUSH16(0xc4e1UL); { IP=0xc70a; return 1; } /* call 0xc70a */
  case 0xc4e1:
    KG_T(0xc4e1) { IP=0xc611; return 1; } /* jmp 0xc611 */
  case 0xc4e4:
    KG_T(0xc4e4) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xc] */
    KG_T(0xc4e7) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xa] */
    KG_T(0xc4ea) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xc4ed) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xc4f0) ; /* nop  */
    KG_T(0xc4f1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc4f2) PUSH16(0xc4f5UL); { IP=0xc73c; return 1; } /* call 0xc73c */
  case 0xc4f5:
    KG_T(0xc4f5) { IP=0xc611; return 1; } /* jmp 0xc611 */
  case 0xc4f8:
    KG_T(0xc4f8) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xc4fb) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xc4fe) ; /* nop  */
    KG_T(0xc4ff) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc500) PUSH16(0xc503UL); { IP=0xc83c; return 1; } /* call 0xc83c */
  case 0xc503:
    KG_T(0xc503) { IP=0xc611; return 1; } /* jmp 0xc611 */
  case 0xc506:
    KG_T(0xc506) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xc] */
    KG_T(0xc509) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xa] */
    KG_T(0xc50c) ; /* nop  */
    KG_T(0xc50d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc50e) PUSH16(0xc511UL); { IP=0xc896; return 1; } /* call 0xc896 */
  case 0xc511:
    KG_T(0xc511) { IP=0xc611; return 1; } /* jmp 0xc611 */
  case 0xc514:
    KG_T(0xc514) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xc517) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xc51a) ; /* nop  */
    KG_T(0xc51b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc51c) PUSH16(0xc51fUL); { IP=0xc8b2; return 1; } /* call 0xc8b2 */
  case 0xc51f:
    KG_T(0xc51f) { IP=0xc611; return 1; } /* jmp 0xc611 */
  case 0xc522:
    KG_T(0xc522) t=RB(SB[3]+0x3b14UL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x3b14], 0x1 */
    KG_T(0xc527) if (!ZF) goto L_c52e; /* jcc 0xc52e */
  case 0xc529: L_c529:
    KG_T(0xc529) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xc52b) { IP=0xc611; return 1; } /* jmp 0xc611 */
 L_c52e:
    KG_T(0xc52e) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xc] */
    KG_T(0xc531) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xa] */
    KG_T(0xc534) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xc537) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xc53a) ; /* nop  */
    KG_T(0xc53b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xc53c) PUSH16(0xc53fUL); { IP=0xc8ce; return 1; } /* call 0xc8ce */
  case 0xc53f:
    KG_T(0xc53f) { IP=0xc611; return 1; } /* jmp 0xc611 */
  case 0xc542:
    KG_T(0xc542) t=RB(SB[3]+0x4e2cUL); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4e2c], 0x2 */
    KG_T(0xc547) if (!ZF) goto L_c529; /* jcc 0xc529 */
    KG_T(0xc549) t=RB(SB[3]+0x4e04UL); v=0x5UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4e04], 0x5 */
    KG_T(0xc54e) if (!ZF) goto L_c529; /* jcc 0xc529 */
  case 0xc550: L_c550:
    KG_T(0xc550) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xc552) { IP=0xc611; return 1; } /* jmp 0xc611 */
  case 0xc555:
    KG_T(0xc555) t=RB(SB[3]+0x4e2cUL); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4e2c], 0x2 */
    KG_T(0xc55a) if (!ZF) goto L_c561; /* jcc 0xc561 */
    KG_T(0xc55c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4e04UL))&0xffUL); /* mov al, bds:[0x4e04] */
    KG_T(0xc55f) goto L_c564; /* jmp 0xc564 */
 L_c561:
    KG_T(0xc561) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4e2cUL))&0xffUL); /* mov al, bds:[0x4e2c] */
 L_c564:
    KG_T(0xc564) t=(R[0]&0xffUL); v=0xaUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0xa */
    KG_T(0xc566) if (ZF) goto L_c550; /* jcc 0xc550 */
    KG_T(0xc568) t=(R[0]&0xffUL); v=0x6UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x6 */
    KG_T(0xc56a) if (ZF) goto L_c550; /* jcc 0xc550 */
    KG_T(0xc56c) t=(R[0]&0xffUL); v=0x9UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x9 */
    KG_T(0xc56e) if (ZF) goto L_c550; /* jcc 0xc550 */
    KG_T(0xc570) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x1 */
    KG_T(0xc572) if (ZF) goto L_c550; /* jcc 0xc550 */
    KG_T(0xc574) goto L_c529; /* jmp 0xc529 */
  case 0xc576:
    KG_T(0xc576) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4b22UL))&0xffUL); /* mov al, bds:[0x4b22] */
    KG_T(0xc579) { IP=0xc611; return 1; } /* jmp 0xc611 */
  case 0xc57c:
    KG_T(0xc57c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x3a90UL))&0xffUL); /* mov al, bds:[0x3a90] */
    KG_T(0xc57f) { IP=0xc611; return 1; } /* jmp 0xc611 */
  case 0xc582:
    KG_T(0xc582) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x5a86UL))&0xffUL); /* mov al, bds:[0x5a86] */
    KG_T(0xc585) { IP=0xc611; return 1; } /* jmp 0xc611 */
  case 0xc588:
    KG_T(0xc588) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4b1eUL))&0xffUL); /* mov al, bds:[0x4b1e] */
    KG_T(0xc58b) { IP=0xc611; return 1; } /* jmp 0xc611 */
  case 0xc58e:
    KG_T(0xc58e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x57caUL))&0xffUL); /* mov al, bds:[0x57ca] */
    KG_T(0xc591) { IP=0xc611; return 1; } /* jmp 0xc611 */
  case 0xc593:
    KG_T(0xc593) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x57ceUL))&0xffUL); /* mov al, bds:[0x57ce] */
    KG_T(0xc596) { IP=0xc611; return 1; } /* jmp 0xc611 */
  case 0xc598:
    KG_T(0xc598) t=RB(SB[3]+0x5a86UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5a86], 0x0 */
    KG_T(0xc59d) if (!ZF) goto L_c550; /* jcc 0xc550 */
    KG_T(0xc59f) t=RB(SB[3]+0x4b1eUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4b1e], 0x0 */
    KG_T(0xc5a4) if (!ZF) goto L_c550; /* jcc 0xc550 */
    KG_T(0xc5a6) t=RB(SB[3]+0x57caUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x57ca], 0x0 */
    KG_T(0xc5ab) if (!ZF) goto L_c550; /* jcc 0xc550 */
    KG_T(0xc5ad) t=RB(SB[3]+0x57ceUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x57ce], 0x0 */
    KG_T(0xc5b2) if (!ZF) goto L_c550; /* jcc 0xc550 */
    KG_T(0xc5b4) goto L_c529; /* jmp 0xc529 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

