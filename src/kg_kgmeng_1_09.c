/* Generated from the original Keynote Gold Multimedia machine code of KGMENG.DLL
 * by gen.py.  Do not edit: regenerate instead. */
#include "kg_cpu.h"

/* KGMENG code segment 1, chunks 108-111 */

int kg_c00e0_108(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xdd99:
    KG_T(0xdd99) if (!CF) goto L_dd9e; /* jcc 0xdd9e */
    KG_T(0xdd9b) { IP=0xdfde; return 1; } /* jmp 0xdfde */
  case 0xdd9e: L_dd9e:
    KG_T(0xdd9e) R[6]=(R[6]&0xffff0000UL)|((0x2922UL)&0xffffUL); /* mov si, 0x2922 */
    KG_T(0xdda1) R[7]=(R[7]&0xffff0000UL)|((0x2922UL)&0xffffUL); /* mov di, 0x2922 */
    KG_T(0xdda4) PUSH16(0xdda7UL); goto L_de4a; /* call 0xde4a */
  case 0xdda7:
    KG_T(0xdda7) R[6]=(R[6]&0xffff0000UL)|((0x2922UL)&0xffffUL); /* mov si, 0x2922 */
    KG_T(0xddaa) R[7]=(R[7]&0xffff0000UL)|((0x2922UL)&0xffffUL); /* mov di, 0x2922 */
    KG_T(0xddad) PUSH16(0xddb0UL); goto L_de4a; /* call 0xde4a */
  case 0xddb0:
    KG_T(0xddb0) R[6]=(R[6]&0xffff0000UL)|((0x2922UL)&0xffffUL); /* mov si, 0x2922 */
    KG_T(0xddb3) R[7]=(R[7]&0xffff0000UL)|((0x2922UL)&0xffffUL); /* mov di, 0x2922 */
    KG_T(0xddb6) PUSH16(0xddb9UL); goto L_de4a; /* call 0xde4a */
  case 0xddb9:
    KG_T(0xddb9) t=(R[5]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; CF=t<v; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* sub bp, 0x2 */
    KG_T(0xddbc) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xddbe) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xddbf) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xddc0) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xddc1) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xde4a: L_de4a:
    KG_T(0xde4a) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, di */
    KG_T(0xde4c) if (!CF) goto L_de5c; /* jcc 0xde5c */
    KG_T(0xde4e) t=(R[7]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* sub di, 0x4 */
    KG_T(0xde51) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[7])&0xffffUL)))&0xffffUL); /* mov ax, wds:[di] */
    KG_T(0xde53) u=((R[0]&0xffffUL))|(RW(SB[3]+((R[7]+0x2UL)&0xffffUL))); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, wds:[di+0x2] */
    KG_T(0xde56) if (ZF) goto L_de4a; /* jcc 0xde4a */
    KG_T(0xde58) t=RW(SB[3]+((R[7])&0xffffUL)); v=RW(SB[3]+((((R[7])&0xffffUL)+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0xde5aUL); FARJMP(v,t); return 0; /* lcall_ind dds:[di] */
  case 0xde5a:
    KG_T(0xde5a) goto L_de4a; /* jmp 0xde4a */
 L_de5c:
    KG_T(0xde5c) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0xde5e:
    KG_T(0xde5e) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xde60) ; /* nop  */
    KG_T(0xde61) u=((R[5]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xde62) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xde63) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xde65) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xde66) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xde68) R[0]=(R[0]&0xffff0000UL)|((0xfcUL)&0xffffUL); /* mov ax, 0xfc */
    KG_T(0xde6b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xde6c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xde6d) PUSH16(0xde70UL); { IP=0xdfc7; return 1; } /* call 0xdfc7 */
  case 0xde70:
    KG_T(0xde70) R[0]=(R[0]&0xffff0000UL)|((0xffUL)&0xffffUL); /* mov ax, 0xff */
    KG_T(0xde73) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xde74) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xde75) PUSH16(0xde78UL); { IP=0xdfc7; return 1; } /* call 0xdfc7 */
  case 0xde78:
    KG_T(0xde78) t=(R[5]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; CF=t<v; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* sub bp, 0x2 */
    KG_T(0xde7b) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xde7d) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xde7e) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xde7f) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xde80) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xde82:
    KG_T(0xde82) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xde84) ; /* nop  */
    KG_T(0xde85) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xde86) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xde87) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xde89) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xde8a) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xde8c) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0xde8f) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xde90) PUSH16(SR[1]); PUSH16(0xde95UL); FARJMP(0x0080,0x0024); return 0; /* lcall 80:24 */
  case 0xde95:
    KG_T(0xde95) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xde97) if (ZF) goto L_de9c; /* jcc 0xde9c */
    KG_T(0xde99) R[2]=(R[2]&0xffff0000UL)|((0x0UL)&0xffffUL); /* mov dx, 0x0 */
 L_de9c:
    KG_T(0xde9c) R[3]=(R[3]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov bx, dx */
    KG_T(0xde9e) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
    KG_T(0xdea0) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfffc], es */
    KG_T(0xdea3) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfff8], ds */
    KG_T(0xdea6) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xdea8) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
    KG_T(0xdeaa) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0xdeac) R[1]=(R[1]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov cx, 0xffff */
    KG_T(0xdeaf) u=((R[3]&0xffffUL))|((R[3]&0xffffUL)); ZF=(u)==0; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* or bx, bx */
    KG_T(0xdeb1) if (ZF) goto L_dec1; /* jcc 0xdec1 */
    KG_T(0xdeb3) t=RB(SB[0]+0UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[0x0], 0x0 */
    KG_T(0xdeb9) if (ZF) goto L_dec1; /* jcc 0xdec1 */
 L_debb:
    KG_T(0xdebb) while (R[1]&0xffffUL) { t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (ZF) break; } /* repne scas  */
    KG_T(0xdebd) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xdebe) t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* scas  */
    KG_T(0xdebf) if (!ZF) goto L_debb; /* jcc 0xdebb */
 L_dec1:
    KG_T(0xdec1) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xdec3) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0xdec4) u=((R[0]&0xffUL))&(0xfeUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xfe */
    KG_T(0xdec6) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xdec7) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0xdec9) t=(R[6]&0xffffUL); w=(0x1UL&0x1fUL); u=SHL16(t,w); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL);  /* shl si, 0x1 */
    KG_T(0xdecb) t=(R[6]&0xffffUL); w=(0x1UL&0x1fUL); u=SHL16(t,w); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; /* shl si, 0x1 */
    KG_T(0xdecd) R[1]=(R[1]&0xffff0000UL)|((0x9UL)&0xffffUL); /* mov cx, 0x9 */
    KG_T(0xded0) PUSH16(0xded3UL); { IP=0xdfe4; return 1; } /* call 0xdfe4 */
  case 0xded3:
    KG_T(0xded3) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xded4) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xded5) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xded7) PUSH16(0xdedaUL); { IP=0xdfe4; return 1; } /* call 0xdfe4 */
  case 0xdeda:
    KG_T(0xdeda) WW(SB[3]+0x28f0UL,(R[0]&0xffffUL)); /* mov wds:[0x28f0], ax */
    KG_T(0xdedd) WW(SB[3]+0x28f2UL,(R[2]&0xffffUL)); /* mov wds:[0x28f2], dx */
    KG_T(0xdee1) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffa], dx */
    KG_T(0xdee4) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0xdee5) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xdee6) R[1]=(R[1]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov cx, di */
    KG_T(0xdee8) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xdeea) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
    KG_T(0xdeec) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xdeed) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0xdeee) u=((R[1]&0xffffUL)-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
    KG_T(0xdeef) if ((R[1]&0xffffUL)==0) goto L_df07; /* jcxz 0xdf07 */
 L_def1:
    KG_T(0xdef1) LSEG(3,RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL))); /* mov ds, wss:[bp+0xfffa] */
    KG_T(0xdef4) WW(SB[3]+((R[3])&0xffffUL),(R[7]&0xffffUL)); /* mov wds:[bx], di */
    KG_T(0xdef6) WW(SB[3]+((R[3]+0x2UL)&0xffffUL),(unsigned long)SR[0]); /* mov wds:[bx+0x2], es */
    KG_T(0xdef9) t=(R[3]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, 0x4 */
    KG_T(0xdefc) LSEG(3,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov ds, wss:[bp+0xfffc] */
 L_deff:
    KG_T(0xdeff) v=RB(SB[3]+(R[6]&0xffffUL)); R[0]=(R[0]&0xffffff00UL)|(v&0xffUL); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); /* lods  */
    KG_T(0xdf00) WB(SB[0]+(R[7]&0xffffUL),(R[0]&0xffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* stos  */
    KG_T(0xdf01) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xdf03) if (!ZF) goto L_deff; /* jcc 0xdeff */
    KG_T(0xdf05) t=(R[1]-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|t; if (t) goto L_def1; /* loop 0xdef1 */
 L_df07:
    KG_T(0xdf07) LSEG(3,RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL))); /* mov ds, wss:[bp+0xfffa] */
    KG_T(0xdf0a) WW(SB[3]+((R[3])&0xffffUL),(R[1]&0xffffUL)); /* mov wds:[bx], cx */
    KG_T(0xdf0c) WW(SB[3]+((R[3]+0x2UL)&0xffffUL),(R[1]&0xffffUL)); /* mov wds:[bx+0x2], cx */
    KG_T(0xdf0f) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xdf10) t=(R[5]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; CF=t<v; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* sub bp, 0x2 */
    KG_T(0xdf13) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xdf15) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xdf16) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xdf17) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xdf18) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xdf1a:
    KG_T(0xdf1a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xdf1b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xdf1d) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xdf1e) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xdf1f) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xdf20) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(3,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* lds si, dss:[bp+0x6] */
    KG_T(0xdf23) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xdf25) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0xdf26) u=((R[3]&0xffffUL))^((R[3]&0xffffUL)); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* xor bx, bx */
 L_df28:
    KG_T(0xdf28) v=RB(SB[3]+(R[6]&0xffffUL)); R[0]=(R[0]&0xffffff00UL)|(v&0xffUL); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); /* lods  */
    KG_T(0xdf29) t=(R[0]&0xffUL); v=0x20UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x20 */
    KG_T(0xdf2b) if (ZF) goto L_df28; /* jcc 0xdf28 */
    KG_T(0xdf2d) t=(R[0]&0xffUL); v=0x9UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x9 */
    KG_T(0xdf2f) if (ZF) goto L_df28; /* jcc 0xdf28 */
    KG_T(0xdf31) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xdf32) t=(R[0]&0xffUL); v=0x2dUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x2d */
    KG_T(0xdf34) if (ZF) goto L_df3a; /* jcc 0xdf3a */
    KG_T(0xdf36) t=(R[0]&0xffUL); v=0x2bUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x2b */
    KG_T(0xdf38) if (!ZF) goto L_df3b; /* jcc 0xdf3b */
 L_df3a:
    KG_T(0xdf3a) v=RB(SB[3]+(R[6]&0xffffUL)); R[0]=(R[0]&0xffffff00UL)|(v&0xffUL); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); /* lods  */
 L_df3b:
    KG_T(0xdf3b) t=(R[0]&0xffUL); v=0x39UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp al, 0x39 */
    KG_T(0xdf3d) if ((!CF&&!ZF)) goto L_df5e; /* jcc 0xdf5e */
    KG_T(0xdf3f) t=(R[0]&0xffUL); v=0x30UL; u=(t-v)&0xffUL; CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x30 */
    KG_T(0xdf41) if (CF) goto L_df5e; /* jcc 0xdf5e */
    KG_T(0xdf43) t=(R[3]&0xffffUL); w=(0x1UL&0x1fUL); u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  CF=kg_lastcf; /* shl bx, 0x1 */
    KG_T(0xdf45) t=(R[2]&0xffffUL); w=(0x1UL&0x1fUL); u=RCL16(t,w); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL);  /* rcl dx, 0x1 */
    KG_T(0xdf47) R[1]=(R[1]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov cx, bx */
    KG_T(0xdf49) R[7]=(R[7]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov di, dx */
    KG_T(0xdf4b) t=(R[3]&0xffffUL); w=(0x1UL&0x1fUL); u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  CF=kg_lastcf; /* shl bx, 0x1 */
    KG_T(0xdf4d) t=(R[2]&0xffffUL); w=(0x1UL&0x1fUL); u=RCL16(t,w); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL);  /* rcl dx, 0x1 */
    KG_T(0xdf4f) t=(R[3]&0xffffUL); w=(0x1UL&0x1fUL); u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  CF=kg_lastcf; /* shl bx, 0x1 */
    KG_T(0xdf51) t=(R[2]&0xffffUL); w=(0x1UL&0x1fUL); u=RCL16(t,w); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL);  /* rcl dx, 0x1 */
    KG_T(0xdf53) t=(R[3]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, cx */
    KG_T(0xdf55) t=(R[2]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v+CF)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* adc dx, di */
    KG_T(0xdf57) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0xdf59) t=(R[2]&0xffffUL); v=0x0UL; u=(t+v+CF)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* adc dx, 0x0 */
    KG_T(0xdf5c) goto L_df3a; /* jmp 0xdf3a */
 L_df5e:
    KG_T(0xdf5e) POP16(t); R[0]=(R[0]&0xffff0000UL)|((t)&0xffffUL); /* pop ax */
    KG_T(0xdf5f) t=(R[0]&0xffUL); v=0x2dUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x2d */
    KG_T(0xdf61) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0xdf62) if (!ZF) goto L_df6b; /* jcc 0xdf6b */
    KG_T(0xdf64) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; CF=v!=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0xdf66) t=(R[2]&0xffffUL); v=0x0UL; u=(t+v+CF)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* adc dx, 0x0 */
    KG_T(0xdf69) v=(R[2]&0xffffUL); u=(0-v)&0xffffUL; CF=v!=0; OF=(v&u&0x8000UL)!=0; AF=((v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* neg dx */
 L_df6b:
    KG_T(0xdf6b) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xdf6c) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xdf6d) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xdf6e) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xdf6f) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xdf70:
    KG_T(0xdf70) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xdf71) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xdf73) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0xdf74) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0xdf75) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xdf78) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0xdf7b) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xc] */
    KG_T(0xdf7e) R[1]=(R[1]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov cx, 0x3 */
    KG_T(0xdf81) t=(R[2]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; } /* shr dx, cl */
    KG_T(0xdf83) t=(R[3]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  } /* shr bx, cl */
    KG_T(0xdf85) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xa] */
    KG_T(0xdf88) t=(R[2]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v-CF)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=CF?(t<=v):(t<v); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* sbb dx, bx */
    KG_T(0xdf8a) POP16(t); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* pop cx */
    KG_T(0xdf8b) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xdf8c) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xdf8d) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0xdf90:
    KG_T(0xdf90) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xdf92) ; /* nop  */
    KG_T(0xdf93) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xdf94) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xdf95) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xdf97) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xdf98) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xdf9a) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xdf9b) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xdf9c) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xdf9d) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0xdf9e) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x6] */
    KG_T(0xdfa1) R[6]=(R[6]&0xffff0000UL)|((0x2956UL)&0xffffUL); /* mov si, 0x2956 */
 L_dfa4:
    KG_T(0xdfa4) v=RW(SB[3]+(R[6]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|(v&0xffffUL); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); /* lods  */
    KG_T(0xdfa5) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, dx */
    KG_T(0xdfa7) if (ZF) { IP=0xdfb9; return 1; } /* jcc 0xdfb9 */
    KG_T(0xdfa9) u=((R[0]&0xffffUL)+1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0xdfaa) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, si */
    KG_T(0xdfab) if (ZF) { IP=0xdfb9; return 1; } /* jcc 0xdfb9 */
    KG_T(0xdfad) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, di */
    KG_T(0xdfae) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xdfb0) R[1]=(R[1]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov cx, 0xffff */
    KG_T(0xdfb3) while (R[1]&0xffffUL) { t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (ZF) break; } /* repne scas  */
    KG_T(0xdfb5) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0xdfb7) goto L_dfa4; /* jmp 0xdfa4 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_109(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xdfb9:
    KG_T(0xdfb9) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, si */
    KG_T(0xdfba) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xdfbb) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xdfbc) t=(R[5]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; CF=t<v; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* sub bp, 0x2 */
    KG_T(0xdfbf) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xdfc1) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xdfc2) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xdfc3) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xdfc4) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+2)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x2 */
  case 0xdfc7: L_dfc7:
    KG_T(0xdfc7) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xdfc9) ; /* nop  */
    KG_T(0xdfca) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xdfcb) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xdfcc) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xdfce) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xdfcf) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xdfd1) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xdfd2) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xdfd3) t=(R[5]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; CF=t<v; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* sub bp, 0x2 */
    KG_T(0xdfd6) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xdfd8) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xdfd9) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xdfda) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xdfdb) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+2)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x2 */
  case 0xdfde:
    KG_T(0xdfde) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0xdfe1) goto L_e02e; /* jmp 0xe02e */
  case 0xdfe4:
    KG_T(0xdfe4) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xdfe5) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xdfe7) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0xdfe8) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0xdfe9) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0xdfea) R[1]=(R[1]&0xffff0000UL)|((0x1000UL)&0xffffUL); /* mov cx, 0x1000 */
    KG_T(0xdfed) t=RW(SB[3]+0x2900UL); v=(R[1]&0xffffUL); WW(SB[3]+0x2900UL,v); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* xchg wds:[0x2900], cx */
    KG_T(0xdff1) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0xdff2) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xdff3) ; /* nop  */
    KG_T(0xdff4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xdff5) PUSH16(0xdff8UL); { IP=0xe1bd; return 1; } /* call 0xe1bd */
  case 0xdff8:
    KG_T(0xdff8) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xdff9) POP16(t); WW(SB[3]+0x2900UL,t); /* pop wds:[0x2900] */
    KG_T(0xdffd) POP16(t); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* pop cx */
    KG_T(0xdffe) R[3]=(R[3]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov bx, dx */
    KG_T(0xe000) u=((R[3]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* or bx, ax */
    KG_T(0xe002) if (ZF) goto L_e008; /* jcc 0xe008 */
    KG_T(0xe004) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0xe005) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xe006) goto L_e00d; /* jmp 0xe00d */
 L_e008:
    KG_T(0xe008) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0xe00a) goto L_e02e; /* jmp 0xe02e */
 L_e00d:
    KG_T(0xe00d) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xe00f) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xe010) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0xe012: L_e012:
    KG_T(0xe012) t=RB(SB[1]+0xe188UL); v=0xb8UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bcs:[0xe188], 0xb8 */
    KG_T(0xe018) if (ZF) goto L_e01d; /* jcc 0xe01d */
    KG_T(0xe01a) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[2])&0xffffUL); /* mov ax, ss */
    KG_T(0xe01c) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
 L_e01d:
    KG_T(0xe01d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[1]+0xe189UL))&0xffffUL); /* mov ax, wcs:[0xe189] */
    KG_T(0xe021) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xe02e: L_e02e:
    KG_T(0xe02e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xe02f) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xe030) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xe031) PUSH16(0xe034UL); { IP=0xde5e; return 1; } /* call 0xde5e */
  case 0xe034:
    KG_T(0xe034) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xe035) PUSH16(0xe038UL); goto L_dfc7; /* call 0xdfc7 */
  case 0xe038:
    KG_T(0xe038) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xe039) PUSH16(0xe03cUL); { IP=0xdf90; return 1; } /* call 0xdf90 */
  case 0xe03c:
    KG_T(0xe03c) u=((R[3]&0xffffUL))^((R[3]&0xffffUL)); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* xor bx, bx */
    KG_T(0xe03e) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xe040) if (ZF) goto L_e05f; /* jcc 0xe05f */
    KG_T(0xe042) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xe044) R[0]=(R[0]&0xffff0000UL)|((0x9UL)&0xffffUL); /* mov ax, 0x9 */
    KG_T(0xe047) t=RB(SB[3]+((R[7])&0xffffUL)); v=0x4dUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[di], 0x4d */
    KG_T(0xe04a) if (!ZF) goto L_e04f; /* jcc 0xe04f */
    KG_T(0xe04c) R[0]=(R[0]&0xffff0000UL)|((0xfUL)&0xffffUL); /* mov ax, 0xf */
 L_e04f:
    KG_T(0xe04f) t=(R[7]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, ax */
    KG_T(0xe051) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xe052) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xe053) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0xe054) R[0]=(R[0]&0xffffff00UL)|((0xdUL)&0xffUL); /* mov al, 0xd */
    KG_T(0xe056) R[1]=(R[1]&0xffff0000UL)|((0x22UL)&0xffffUL); /* mov cx, 0x22 */
    KG_T(0xe059) while (R[1]&0xffffUL) { t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (ZF) break; } /* repne scas  */
    KG_T(0xe05b) WB(SB[3]+((R[7]+0xffffUL)&0xffffUL),(R[3]&0xffUL)); /* mov bds:[di+0xffff], bl */
    KG_T(0xe05e) POP16(t); R[0]=(R[0]&0xffff0000UL)|((t)&0xffffUL); /* pop ax */
 L_e05f:
    KG_T(0xe05f) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0xe060) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xe061) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xe062) PUSH16(SR[1]); PUSH16(0xe067UL); FARJMP(0x0080,0x003c); return 0; /* lcall 80:3c */
  case 0xe067:
    KG_T(0xe067) R[0]=(R[0]&0xffff0000UL)|((0xffUL)&0xffffUL); /* mov ax, 0xff */
    KG_T(0xe06a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xe06b) PUSH16(SR[1]); PUSH16(0xe070UL); FARJMP(0x0080,0x0018); return 0; /* lcall 80:18 */
  case 0xe070:
    KG_T(0xe070) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0xe071) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xe072) u=(RB(SB[3]+((R[3]+0x2UL)&0xffffUL)))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x2], 0x1 */
    KG_T(0xe076) if (ZF) goto L_e0e0; /* jcc 0xe0e0 */
    KG_T(0xe078) PUSH16(0xe07bUL); { IP=0xe167; return 1; } /* call 0xe167 */
  case 0xe07b:
    KG_T(0xe07b) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0xe07d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[6])&0xffffUL)))&0xffffUL); /* mov ax, wds:[si] */
    KG_T(0xe07f) u=((R[0]&0xffUL))&(0x1UL); ZF=(u)==0; /* test al, 0x1 */
    KG_T(0xe081) if (ZF) goto L_e086; /* jcc 0xe086 */
    KG_T(0xe083) t=(R[1]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* sub cx, ax */
    KG_T(0xe085) u=((R[1]&0xffffUL)-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
 L_e086:
    KG_T(0xe086) u=((R[1]&0xffffUL)+1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* inc cx */
    KG_T(0xe087) u=((R[1]&0xffffUL)+1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* inc cx */
    KG_T(0xe088) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x4UL)&0xffffUL)))&0xffffUL); /* mov si, wds:[bx+0x4] */
    KG_T(0xe08b) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0xe08d) if (ZF) goto L_e0e0; /* jcc 0xe0e0 */
    KG_T(0xe08f) t=(R[1]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, si */
    KG_T(0xe091) if (!CF) goto L_e09c; /* jcc 0xe09c */
    KG_T(0xe093) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xe095) R[2]=(R[2]&0xffff0000UL)|((0xfff0UL)&0xffffUL); /* mov dx, 0xfff0 */
    KG_T(0xe098) if ((R[1]&0xffffUL)==0) goto L_e0cf; /* jcxz 0xe0cf */
    KG_T(0xe09a) goto L_e0e0; /* jmp 0xe0e0 */
 L_e09c:
    KG_T(0xe09c) ; /* nop  */
    KG_T(0xe09d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xe09e) PUSH16(0xe0a1UL); goto L_e012; /* call 0xe012 */
  case 0xe0a1:
    KG_T(0xe0a1) LSEG(0,(R[0]&0xffffUL)); /* mov es, ax */
    KG_T(0xe0a3) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+0x2900UL))&0xffffUL); /* mov ax, wes:[0x2900] */
    KG_T(0xe0a7) t=(R[0]&0xffffUL); v=0x1000UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, 0x1000 */
    KG_T(0xe0aa) if (ZF) goto L_e0c2; /* jcc 0xe0c2 */
    KG_T(0xe0ac) R[2]=(R[2]&0xffff0000UL)|((0x8000UL)&0xffffUL); /* mov dx, 0x8000 */
 L_e0af:
    KG_T(0xe0af) t=(R[2]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp dx, ax */
    KG_T(0xe0b1) if (CF) goto L_e0b9; /* jcc 0xe0b9 */
    KG_T(0xe0b3) t=(R[2]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; /* shr dx, 0x1 */
    KG_T(0xe0b5) if (!ZF) goto L_e0af; /* jcc 0xe0af */
    KG_T(0xe0b7) goto L_e0db; /* jmp 0xe0db */
 L_e0b9:
    KG_T(0xe0b9) t=(R[2]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; CF=t<v; /* cmp dx, 0x8 */
    KG_T(0xe0bc) if (CF) goto L_e0db; /* jcc 0xe0db */
    KG_T(0xe0be) t=(R[2]&0xffffUL); w=(0x1UL&0x1fUL); u=SHL16(t,w); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL);  /* shl dx, 0x1 */
    KG_T(0xe0c0) R[0]=(R[0]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov ax, dx */
 L_e0c2:
    KG_T(0xe0c2) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xe0c3) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0xe0c5) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xe0c7) if (!CF) goto L_e0cb; /* jcc 0xe0cb */
    KG_T(0xe0c9) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
 L_e0cb:
    KG_T(0xe0cb) R[2]=(R[2]&0xffff0000UL)|(((~(R[2]&0xffffUL))&0xffffUL)&0xffffUL); /* not dx */
    KG_T(0xe0cd) u=((R[0]&0xffffUL))&((R[2]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, dx */
 L_e0cf:
    KG_T(0xe0cf) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xe0d0) PUSH16(0xe0d3UL); goto L_e101; /* call 0xe101 */
  case 0xe0d3:
    KG_T(0xe0d3) POP16(t); R[2]=(R[2]&0xffff0000UL)|((t)&0xffffUL); /* pop dx */
    KG_T(0xe0d4) if (!CF) goto L_e0e3; /* jcc 0xe0e3 */
    KG_T(0xe0d6) t=(R[2]&0xffffUL); v=0xfff0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); /* cmp dx, 0xfff0 */
    KG_T(0xe0d9) if (ZF) goto L_e0e0; /* jcc 0xe0e0 */
 L_e0db:
    KG_T(0xe0db) R[0]=(R[0]&0xffff0000UL)|((0x10UL)&0xffffUL); /* mov ax, 0x10 */
    KG_T(0xe0de) goto L_e0c2; /* jmp 0xe0c2 */
 L_e0e0:
    KG_T(0xe0e0) CF=1; /* stc  */
    KG_T(0xe0e1) goto L_e0fe; /* jmp 0xe0fe */
 L_e0e3:
    KG_T(0xe0e3) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0xe0e5) t=(R[2]&0xffffUL); v=RW(SB[3]+((R[3]+0x4UL)&0xffffUL)); u=(t-v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* sub dx, wds:[bx+0x4] */
    KG_T(0xe0e8) WW(SB[3]+((R[3]+0x4UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx+0x4], ax */
    KG_T(0xe0eb) WW(SB[3]+((R[3]+0xaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wds:[bx+0xa], di */
    KG_T(0xe0ee) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[3]+0xcUL)&0xffffUL)))&0xffffUL); /* mov si, wds:[bx+0xc] */
    KG_T(0xe0f1) u=((R[2]&0xffffUL)-1)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* dec dx */
    KG_T(0xe0f2) WW(SB[3]+((R[6])&0xffffUL),(R[2]&0xffffUL)); /* mov wds:[si], dx */
    KG_T(0xe0f4) u=((R[2]&0xffffUL)+1)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* inc dx */
    KG_T(0xe0f5) t=(R[6]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, dx */
    KG_T(0xe0f7) WW(SB[3]+((R[6])&0xffffUL),0xfffeUL); /* mov wds:[si], 0xfffe */
    KG_T(0xe0fb) WW(SB[3]+((R[3]+0xcUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wds:[bx+0xc], si */
 L_e0fe:
    KG_T(0xe0fe) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xe0ff) POP16(t); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* pop cx */
    KG_T(0xe100) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0xe101: L_e101:
    KG_T(0xe101) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0xe103) u=(RB(SB[3]+((R[3]+0x2UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x2], 0x4 */
    KG_T(0xe107) if (ZF) goto L_e10b; /* jcc 0xe10b */
    KG_T(0xe109) { IP=0xe15c; return 1; } /* jmp 0xe15c */
 L_e10b:
    KG_T(0xe10b) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xe10c) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0xe10d) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0xe10e) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wds:[bx+0x6] */
    KG_T(0xe111) R[3]=(R[3]&0xffff0000UL)|((RW(SB[1]+0xd9b6UL))&0xffffUL); /* mov bx, wcs:[0xd9b6] */
    KG_T(0xe116) u=((R[1]&0xffffUL))^((R[1]&0xffffUL)); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* xor cx, cx */
    KG_T(0xe118) u=((R[2]&0xffffUL))|((R[2]&0xffffUL)); ZF=(u)==0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, dx */
    KG_T(0xe11a) if (!ZF) goto L_e123; /* jcc 0xe123 */
    KG_T(0xe11c) u=((R[3]&0xffffUL))&(0x10UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); OF=0; AF=0; /* test bx, 0x10 */
    KG_T(0xe120) if (!ZF) { IP=0xe162; return 1; } /* jcc 0xe162 */
    KG_T(0xe122) u=((R[1]&0xffffUL)+1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* inc cx */
 L_e123:
    KG_T(0xe123) R[0]=(R[0]&0xffff0000UL)|((0x2002UL)&0xffffUL); /* mov ax, 0x2002 */
    KG_T(0xe126) u=((R[3]&0xffffUL))&(0x1UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bx, 0x1 */
    KG_T(0xe12a) if (!ZF) goto L_e12f; /* jcc 0xe12f */
    KG_T(0xe12c) R[0]=(R[0]&0xffff0000UL)|((0x2020UL)&0xffffUL); /* mov ax, 0x2020 */
 L_e12f:
    KG_T(0xe12f) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xe130) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0xe131) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xe132) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xe133) PUSH16(SR[1]); PUSH16(0xe138UL); FARJMP(0x0080,0x0044); return 0; /* lcall 80:44 */
  case 0xe138:
    KG_T(0xe138) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xe13a) if (ZF) { IP=0xe162; return 1; } /* jcc 0xe162 */
    KG_T(0xe13c) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, si */
    KG_T(0xe13e) if (!ZF) { IP=0xe15c; return 1; } /* jcc 0xe15c */
    KG_T(0xe140) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xe141) PUSH16(SR[1]); PUSH16(0xe146UL); FARJMP(0x0080,0x005c); return 0; /* lcall 80:5c */
  case 0xe146:
    KG_T(0xe146) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0xe148) if (ZF) { IP=0xe15c; return 1; } /* jcc 0xe15c */
    KG_T(0xe14a) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xe14b) POP16(t); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* pop cx */
    KG_T(0xe14c) POP16(t); R[2]=(R[2]&0xffff0000UL)|((t)&0xffffUL); /* pop dx */
    KG_T(0xe14d) R[0]=(R[0]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov ax, dx */
    KG_T(0xe14f) u=(RB(SB[3]+((R[3]+0x2UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); OF=0; AF=0; /* test bds:[bx+0x2], 0x4 */
    KG_T(0xe153) if (ZF) goto L_e159; /* jcc 0xe159 */
    KG_T(0xe155) u=((R[2]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* dec dx */
    KG_T(0xe156) WW(SB[3]+((R[3]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wds:[bx+0xfffe], dx */
 L_e159:
    KG_T(0xe159) CF=0; /* clc  */
    KG_T(0xe15a) { IP=0xe166; return 1; } /* jmp 0xe166 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_110(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xe15c:
    KG_T(0xe15c) R[0]=(R[0]&0xffff0000UL)|((0x12UL)&0xffffUL); /* mov ax, 0x12 */
    KG_T(0xe15f) { IP=0xe02e; return 1; } /* jmp 0xe02e */
  case 0xe162:
    KG_T(0xe162) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xe163) POP16(t); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* pop cx */
    KG_T(0xe164) POP16(t); R[2]=(R[2]&0xffff0000UL)|((t)&0xffffUL); /* pop dx */
    KG_T(0xe165) CF=1; /* stc  */
  case 0xe166:
    KG_T(0xe166) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0xe167:
    KG_T(0xe167) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xe168) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[3]+0xaUL)&0xffffUL)))&0xffffUL); /* mov si, wds:[bx+0xa] */
    KG_T(0xe16b) t=(R[6]&0xffffUL); v=RW(SB[3]+((R[3]+0xcUL)&0xffffUL)); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, wds:[bx+0xc] */
    KG_T(0xe16e) if (!ZF) goto L_e173; /* jcc 0xe173 */
    KG_T(0xe170) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x8UL)&0xffffUL)))&0xffffUL); /* mov si, wds:[bx+0x8] */
 L_e173:
    KG_T(0xe173) v=RW(SB[3]+(R[6]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|(v&0xffffUL); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); /* lods  */
    KG_T(0xe174) t=(R[0]&0xffffUL); v=0xfffeUL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0xfffe */
    KG_T(0xe177) if (ZF) goto L_e181; /* jcc 0xe181 */
    KG_T(0xe179) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0xe17b) u=((R[0]&0xffUL))&(0xfeUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xfe */
    KG_T(0xe17d) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0xe17f) goto L_e173; /* jmp 0xe173 */
 L_e181:
    KG_T(0xe181) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0xe182) u=((R[7]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0xe183) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0xe185) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xe186) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0xe188:
    KG_T(0xe188) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xe18a) ; /* nop  */
    KG_T(0xe18b) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xe18c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xe18d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xe18f) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xe190) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xe192) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); CF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xe194) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0xe197) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xe198) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xe199) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xe19a) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xe1bd:
    KG_T(0xe1bd) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xe1bf) ; /* nop  */
    KG_T(0xe1c0) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xe1c1) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xe1c2) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xe1c4) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xe1c5) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xe1c7) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xe1c8) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
 L_e1c9:
    KG_T(0xe1c9) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0x6] */
    KG_T(0xe1cc) t=(R[1]&0xffffUL); v=0xffe6UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp cx, 0xffe6 */
    KG_T(0xe1cf) if ((!CF&&!ZF)) goto L_e23a; /* jcc 0xe23a */
    KG_T(0xe1d1) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xe1d2) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x2908UL))&0xffffUL); /* mov ax, wds:[0x2908] */
    KG_T(0xe1d5) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xe1d7) if (ZF) goto L_e221; /* jcc 0xe221 */
    KG_T(0xe1d9) R[7]=(R[7]&0xffff0000UL)|((0xe2f4UL)&0xffffUL); /* mov di, 0xe2f4 */
 L_e1dc:
    KG_T(0xe1dc) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x2910UL))&0xffffUL); /* mov si, wds:[0x2910] */
    KG_T(0xe1e0) t=RW(SB[3]+0x290aUL); v=RW(SB[3]+((0x290aUL+2)&0xffffUL)); LSEG(3,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* lds bx, dds:[0x290a] */
 L_e1e4:
    KG_T(0xe1e4) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
 L_e1e5:
    KG_T(0xe1e5) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xe1e6) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xe1e7) t=(R[7]&0xffffUL); PUSH16(0xe1e9UL); IP=(unsigned)t; return 1; /* call_ind di */
  case 0xe1e9:
    KG_T(0xe1e9) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xe1ea) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xe1eb) if (!CF) goto L_e218; /* jcc 0xe218 */
    KG_T(0xe1ed) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0xe1ef) t=RW(SB[3]+((R[3]+0xeUL)&0xffffUL)); v=RW(SB[3]+((((R[3]+0xeUL)&0xffffUL)+2)&0xffffUL)); LSEG(3,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* lds bx, dds:[bx+0xe] */
    KG_T(0xe1f2) t=(R[2]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, si */
    KG_T(0xe1f4) if (!ZF) goto L_e1e5; /* jcc 0xe1e5 */
    KG_T(0xe1f6) POP16(t); R[0]=(R[0]&0xffff0000UL)|((t)&0xffffUL); /* pop ax */
    KG_T(0xe1f7) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xe1f8) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xe1f9) t=RW(SB[3]+0x290aUL); v=RW(SB[3]+((0x290aUL+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dds:[0x290a] */
    KG_T(0xe1fd) R[6]=(R[6]&0xffff0000UL)|((RW(SB[0]+((R[6]+0x14UL)&0xffffUL)))&0xffffUL); /* mov si, wes:[si+0x14] */
    KG_T(0xe201) t=RW(SB[3]+0x2906UL); v=RW(SB[3]+((0x2906UL+2)&0xffffUL)); LSEG(3,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* lds bx, dds:[0x2906] */
    KG_T(0xe205) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0xe207) t=(R[2]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, ax */
    KG_T(0xe209) if (!ZF) goto L_e1e4; /* jcc 0xe1e4 */
    KG_T(0xe20b) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xe20c) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xe20d) t=(R[7]&0xffffUL); v=0xe070UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0xe070 */
    KG_T(0xe211) if (ZF) goto L_e221; /* jcc 0xe221 */
    KG_T(0xe213) R[7]=(R[7]&0xffff0000UL)|((0xe070UL)&0xffffUL); /* mov di, 0xe070 */
    KG_T(0xe216) goto L_e1dc; /* jmp 0xe1dc */
 L_e218:
    KG_T(0xe218) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xe219) t=(R[7]&0xffffUL); v=0xe2f4UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0xe2f4 */
    KG_T(0xe21d) if (ZF) goto L_e22e; /* jcc 0xe22e */
    KG_T(0xe21f) goto L_e22b; /* jmp 0xe22b */
 L_e221:
    KG_T(0xe221) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0xe222) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0xe223) R[7]=(R[7]&0xffff0000UL)|((0x2906UL)&0xffffUL); /* mov di, 0x2906 */
    KG_T(0xe226) PUSH16(0xe229UL); goto L_e264; /* call 0xe264 */
  case 0xe229:
    KG_T(0xe229) if (CF) goto L_e239; /* jcc 0xe239 */
 L_e22b:
    KG_T(0xe22b) PUSH16(0xe22eUL); goto L_e2f4; /* call 0xe2f4 */
  case 0xe22e: L_e22e:
    KG_T(0xe22e) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xe22f) WW(SB[3]+0x290cUL,(R[2]&0xffffUL)); /* mov wds:[0x290c], dx */
    KG_T(0xe233) WW(SB[3]+0x290aUL,(R[3]&0xffffUL)); /* mov wds:[0x290a], bx */
    KG_T(0xe237) goto L_e259; /* jmp 0xe259 */
 L_e239:
    KG_T(0xe239) POP16(t); LSEG(3,t); /* pop ds */
 L_e23a:
    KG_T(0xe23a) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xe23c) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0xe23d) R[1]=(R[1]&0xffff0000UL)|((RW(SB[3]+0x2904UL))&0xffffUL); /* mov cx, wds:[0x2904] */
    KG_T(0xe241) u=((R[1]&0xffffUL))|(RW(SB[3]+0x2902UL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* or cx, wds:[0x2902] */
    KG_T(0xe245) if (ZF) goto L_e259; /* jcc 0xe259 */
    KG_T(0xe247) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xe24a) t=RW(SB[3]+0x2902UL); v=RW(SB[3]+((0x2902UL+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0xe24eUL); FARJMP(v,t); return 0; /* lcall_ind dds:[0x2902] */
  case 0xe24e:
    KG_T(0xe24e) t=(R[4]&0xffffUL); v=0x2UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x2 */
    KG_T(0xe251) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0xe252) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xe254) if (ZF) goto L_e259; /* jcc 0xe259 */
    KG_T(0xe256) goto L_e1c9; /* jmp 0xe1c9 */
 L_e259:
    KG_T(0xe259) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xe25a) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xe25b) t=(R[5]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; CF=t<v; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* sub bp, 0x2 */
    KG_T(0xe25e) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xe260) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xe261) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xe262) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xe263) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xe264: L_e264:
    KG_T(0xe264) R[2]=(R[2]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov dx, cx */
    KG_T(0xe266) t=(R[2]&0xffffUL); v=0x1019UL; u=(t+v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* add dx, 0x1019 */
    KG_T(0xe26a) u=((R[2]&0xffffUL))&(0xf000UL); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* and dx, 0xf000 */
    KG_T(0xe26e) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0xe26f) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0xe270) R[3]=(R[3]&0xffff0000UL)|((RW(SB[1]+0xd9b6UL))&0xffffUL); /* mov bx, wcs:[0xd9b6] */
    KG_T(0xe275) u=((R[1]&0xffffUL))^((R[1]&0xffffUL)); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* xor cx, cx */
    KG_T(0xe277) u=((R[2]&0xffffUL))|((R[2]&0xffffUL)); ZF=(u)==0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, dx */
    KG_T(0xe279) if (!ZF) goto L_e282; /* jcc 0xe282 */
    KG_T(0xe27b) u=((R[3]&0xffffUL))&(0x10UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); OF=0; AF=0; /* test bx, 0x10 */
    KG_T(0xe27f) if (!ZF) goto L_e2e1; /* jcc 0xe2e1 */
    KG_T(0xe281) u=((R[1]&0xffffUL)+1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* inc cx */
 L_e282:
    KG_T(0xe282) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0xe283) R[0]=(R[0]&0xffff0000UL)|((0x2002UL)&0xffffUL); /* mov ax, 0x2002 */
    KG_T(0xe286) u=((R[3]&0xffffUL))&(0x1UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bx, 0x1 */
    KG_T(0xe28a) if (!ZF) goto L_e28f; /* jcc 0xe28f */
    KG_T(0xe28c) R[0]=(R[0]&0xffff0000UL)|((0x2020UL)&0xffffUL); /* mov ax, 0x2020 */
 L_e28f:
    KG_T(0xe28f) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xe290) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0xe291) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xe292) PUSH16(SR[1]); PUSH16(0xe297UL); FARJMP(0x0080,0x0040); return 0; /* lcall 80:40 */
  case 0xe297:
    KG_T(0xe297) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xe298) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xe29a) if (ZF) goto L_e2e1; /* jcc 0xe2e1 */
    KG_T(0xe29c) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xe29d) u=((R[3]&0xffffUL))&(0x1UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bx, 0x1 */
    KG_T(0xe2a1) if (ZF) goto L_e2b3; /* jcc 0xe2b3 */
    KG_T(0xe2a3) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xe2a4) PUSH16(SR[1]); PUSH16(0xe2a9UL); FARJMP(0x0080,0x0050); return 0; /* lcall 80:50 */
  case 0xe2a9:
    KG_T(0xe2a9) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xe2ab) if (!ZF) goto L_e2db; /* jcc 0xe2db */
    KG_T(0xe2ad) u=((R[0]&0xffffUL))|((R[2]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, dx */
    KG_T(0xe2af) if (ZF) goto L_e2db; /* jcc 0xe2db */
    KG_T(0xe2b1) R[0]=(R[0]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov ax, dx */
 L_e2b3:
    KG_T(0xe2b3) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xe2b5) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xe2b6) PUSH16(SR[1]); PUSH16(0xe2bbUL); FARJMP(0x0080,0x005c); return 0; /* lcall 80:5c */
  case 0xe2bb:
    KG_T(0xe2bb) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0xe2bd) if (ZF) goto L_e2db; /* jcc 0xe2db */
    KG_T(0xe2bf) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0xe2c1) POP16(t); R[0]=(R[0]&0xffff0000UL)|((t)&0xffffUL); /* pop ax */
    KG_T(0xe2c2) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0xe2c3) POP16(t); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* pop cx */
    KG_T(0xe2c4) u=((R[3]&0xffffUL))^((R[3]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* xor bx, bx */
    KG_T(0xe2c6) WW(SB[3]+((R[3]+0x6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx+0x6], ax */
    KG_T(0xe2c9) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[7]+0xcUL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[di+0xc] */
    KG_T(0xe2cd) WW(SB[3]+((R[3]+0x2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx+0x2], ax */
    KG_T(0xe2d0) R[0]=(R[0]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov ax, dx */
    KG_T(0xe2d2) PUSH16(0xe2d5UL); { IP=0xe39a; return 1; } /* call 0xe39a */
  case 0xe2d5:
    KG_T(0xe2d5) PUSH16(0xe2d8UL); { IP=0xe3ce; return 1; } /* call 0xe3ce */
  case 0xe2d8:
    KG_T(0xe2d8) CF=0; /* clc  */
    KG_T(0xe2d9) goto L_e2e4; /* jmp 0xe2e4 */
 L_e2db:
    KG_T(0xe2db) R[0]=(R[0]&0xffff0000UL)|((0x12UL)&0xffffUL); /* mov ax, 0x12 */
    KG_T(0xe2de) { IP=0xe02e; return 1; } /* jmp 0xe02e */
 L_e2e1:
    KG_T(0xe2e1) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0xe2e2) POP16(t); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* pop cx */
    KG_T(0xe2e3) CF=1; /* stc  */
 L_e2e4:
    KG_T(0xe2e4) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0xe2f4: L_e2f4:
    KG_T(0xe2f4) u=((R[1]&0xffffUL)+1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* inc cx */
    KG_T(0xe2f5) u=((R[1]&0xffUL))&(0xfeUL); R[1]=(R[1]&0xffffff00UL)|((u)&0xffUL); /* and cl, 0xfe */
    KG_T(0xe2f8) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0xe2f9) DF=0; /* cld  */
    KG_T(0xe2fa) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[3]+0xaUL)&0xffffUL)))&0xffffUL); /* mov si, wds:[bx+0xa] */
    KG_T(0xe2fd) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+((R[3]+0xcUL)&0xffffUL)))&0xffffUL); /* mov bx, wds:[bx+0xc] */
    KG_T(0xe300) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0xe302) goto L_e327; /* jmp 0xe327 */
 L_e304:
    KG_T(0xe304) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0xe306) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xe307) u=((R[0]&0xffUL))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); OF=0; AF=0; /* test al, 0x1 */
    KG_T(0xe309) if (!ZF) { IP=0xe34d; return 1; } /* jcc 0xe34d */
    KG_T(0xe30b) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0xe30c) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x8UL)&0xffffUL)))&0xffffUL); /* mov si, wds:[bx+0x8] */
    KG_T(0xe30f) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+((R[3]+0xaUL)&0xffffUL)))&0xffffUL); /* mov bx, wds:[bx+0xa] */
    KG_T(0xe312) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); /* cmp bx, si */
    KG_T(0xe314) if (ZF) { IP=0xe34c; return 1; } /* jcc 0xe34c */
    KG_T(0xe316) u=((R[3]&0xffffUL)-1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* dec bx */
    KG_T(0xe317) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0xe319) goto L_e327; /* jmp 0xe327 */
 L_e31c:
    KG_T(0xe31c) R[2]=(R[2]&0xffff0000UL)|((((R[6]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea dx, wds:[si+0xfffe] */
    KG_T(0xe31f) t=(R[2]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp dx, bx */
    KG_T(0xe321) if (!CF) goto L_e304; /* jcc 0xe304 */
    KG_T(0xe323) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0xe325) if (CF) { IP=0xe34a; return 1; } /* jcc 0xe34a */
 L_e327:
    KG_T(0xe327) v=RW(SB[3]+(R[6]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|(v&0xffffUL); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); /* lods  */
    KG_T(0xe328) u=((R[0]&0xffUL))&(0x1UL); ZF=(u)==0; /* test al, 0x1 */
    KG_T(0xe32a) if (ZF) goto L_e31c; /* jcc 0xe31c */
    KG_T(0xe32c) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
 L_e32e:
    KG_T(0xe32e) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xe32f) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, cx */
    KG_T(0xe331) if (!CF) { IP=0xe356; return 1; } /* jcc 0xe356 */
    KG_T(0xe333) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0xe335) if (CF) { IP=0xe34a; return 1; } /* jcc 0xe34a */
    KG_T(0xe337) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0xe339) v=RW(SB[3]+(R[6]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|(v&0xffffUL); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); /* lods  */
    KG_T(0xe33a) u=((R[0]&0xffUL))&(0x1UL); ZF=(u)==0; /* test al, 0x1 */
    KG_T(0xe33c) if (ZF) goto L_e31c; /* jcc 0xe31c */
    KG_T(0xe33e) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, dx */
    KG_T(0xe340) t=(R[0]&0xffffUL); v=0x2UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x2 */
    KG_T(0xe343) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0xe345) WW(SB[3]+((R[6]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[si+0xfffe], ax */
    KG_T(0xe348) goto L_e32e; /* jmp 0xe32e */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_111(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xe34a:
    KG_T(0xe34a) R[0]=(R[0]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov ax, ax */
  case 0xe34c:
    KG_T(0xe34c) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
  case 0xe34d:
    KG_T(0xe34d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x8UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x8] */
    KG_T(0xe350) WW(SB[3]+((R[3]+0xaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx+0xa], ax */
    KG_T(0xe353) CF=1; /* stc  */
    KG_T(0xe354) goto L_e36f; /* jmp 0xe36f */
  case 0xe356:
    KG_T(0xe356) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xe357) WW(SB[3]+((R[6]+0xfffeUL)&0xffffUL),(R[1]&0xffffUL)); /* mov wds:[si+0xfffe], cx */
    KG_T(0xe35a) if (ZF) goto L_e365; /* jcc 0xe365 */
    KG_T(0xe35c) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, cx */
    KG_T(0xe35e) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, cx */
    KG_T(0xe360) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xe361) WW(SB[3]+((R[7])&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[di], ax */
    KG_T(0xe363) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* sub di, cx */
 L_e365:
    KG_T(0xe365) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, cx */
    KG_T(0xe367) WW(SB[3]+((R[3]+0xaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wds:[bx+0xa], di */
    KG_T(0xe36a) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xe36c) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0xe36e) CF=0; /* clc  */
 L_e36f:
    KG_T(0xe36f) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0xe39a:
    KG_T(0xe39a) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0xe39b) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xe39c) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xe39e) t=(R[7]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, bx */
    KG_T(0xe3a0) WW(SB[3]+((R[3]+0x4UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wds:[bx+0x4], di */
    KG_T(0xe3a3) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0xe3a4) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0xe3a5) t=(R[0]&0xffffUL); v=0x18UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x18 */
    KG_T(0xe3a8) R[6]=(R[6]&0xffff0000UL)|((((R[3]+0x16UL)&0xffffUL))&0xffffUL); /* lea si, wds:[bx+0x16] */
    KG_T(0xe3ab) WW(SB[3]+((R[7])&0xffffUL),0xfffeUL); /* mov wds:[di], 0xfffe */
    KG_T(0xe3af) WW(SB[3]+((R[3]+0xcUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wds:[bx+0xc], di */
    KG_T(0xe3b2) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xe3b3) WW(SB[3]+((R[6])&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[si], ax */
    KG_T(0xe3b5) WW(SB[3]+((R[3])&0xffffUL),(unsigned long)SR[3]); /* mov wds:[bx], ds */
    KG_T(0xe3b7) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xe3b9) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0xe3bb) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
    KG_T(0xe3bd) R[7]=(R[7]&0xffff0000UL)|((((R[3]+0x8UL)&0xffffUL))&0xffffUL); /* lea di, wds:[bx+0x8] */
    KG_T(0xe3c0) DF=0; /* cld  */
    KG_T(0xe3c1) WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* stos  */
    KG_T(0xe3c2) WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* stos  */
    KG_T(0xe3c3) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0xe3c4) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0xe3c5) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xe3c7) WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* stos  */
    KG_T(0xe3c8) WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* stos  */
    KG_T(0xe3c9) WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* stos  */
    KG_T(0xe3ca) WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* stos  */
    KG_T(0xe3cb) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xe3cc) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0xe3cd) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0xe3ce:
    KG_T(0xe3ce) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[7]+0x2UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[di+0x2] */
    KG_T(0xe3d2) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xe3d4) if (!ZF) goto L_e3df; /* jcc 0xe3df */
    KG_T(0xe3d6) WW(SB[0]+((R[7]+0x2UL)&0xffffUL),(unsigned long)SR[3]); /* mov wes:[di+0x2], ds */
    KG_T(0xe3da) WW(SB[0]+((R[7])&0xffffUL),(R[3]&0xffffUL)); /* mov wes:[di], bx */
    KG_T(0xe3dd) goto L_e3f3; /* jmp 0xe3f3 */
 L_e3df:
    KG_T(0xe3df) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0xe3e0) t=RW(SB[0]+((R[7]+0x8UL)&0xffffUL)); v=RW(SB[0]+((((R[7]+0x8UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, des:[di+0x8] */
    KG_T(0xe3e4) WW(SB[0]+((R[6]+0x10UL)&0xffffUL),(unsigned long)SR[3]); /* mov wes:[si+0x10], ds */
    KG_T(0xe3e8) WW(SB[0]+((R[6]+0xeUL)&0xffffUL),(R[3]&0xffffUL)); /* mov wes:[si+0xe], bx */
    KG_T(0xe3ec) WW(SB[3]+((R[3]+0x14UL)&0xffffUL),(unsigned long)SR[0]); /* mov wds:[bx+0x14], es */
    KG_T(0xe3ef) WW(SB[3]+((R[3]+0x12UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wds:[bx+0x12], si */
    KG_T(0xe3f2) POP16(t); LSEG(0,t); /* pop es */
 L_e3f3:
    KG_T(0xe3f3) WW(SB[0]+((R[7]+0xaUL)&0xffffUL),(unsigned long)SR[3]); /* mov wes:[di+0xa], ds */
    KG_T(0xe3f7) WW(SB[0]+((R[7]+0x8UL)&0xffffUL),(R[3]&0xffffUL)); /* mov wes:[di+0x8], bx */
    KG_T(0xe3fb) WW(SB[0]+((R[7]+0x6UL)&0xffffUL),(unsigned long)SR[3]); /* mov wes:[di+0x6], ds */
    KG_T(0xe3ff) WW(SB[0]+((R[7]+0x4UL)&0xffffUL),(R[3]&0xffffUL)); /* mov wes:[di+0x4], bx */
    KG_T(0xe403) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

