/* Generated from the original Keynote Gold Multimedia machine code of KGMSPN.DLL
 * by gen.py.  Do not edit: regenerate instead. */
#include "kg_cpu.h"

/* KGMSPN code segment 1, chunks 96-99 */

int kg_c0168_96(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xccd7:
    KG_T(0xccd7) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xccd9) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xa] */
    KG_T(0xccdc) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0xccdf) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
 L_cce2:
    KG_T(0xcce2) t=(R[3]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  CF=kg_lastcf; /* shr bx, 0x1 */
    KG_T(0xcce4) t=(R[1]&0xffffUL); w=(0x1UL&0x1fUL); u=RCR16(t,w); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL);  /* rcr cx, 0x1 */
    KG_T(0xcce6) t=(R[2]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL);  CF=kg_lastcf; /* shr dx, 0x1 */
    KG_T(0xcce8) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=RCR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* rcr ax, 0x1 */
    KG_T(0xccea) u=((R[3]&0xffffUL))|((R[3]&0xffffUL)); ZF=(u)==0; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* or bx, bx */
    KG_T(0xccec) if (!ZF) goto L_cce2; /* jcc 0xcce2 */
    KG_T(0xccee) if (!DIVU(16,(R[1]&0xffffUL))) { IP=0xccee; FAULT(IP,"divide error"); return 0; } /* div cx */
    KG_T(0xccf0) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xccf2) MUL1(16,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mul wss:[bp+0xc] */
    KG_T(0xccf5) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, cx */
    KG_T(0xccf6) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xa] */
    KG_T(0xccf9) MUL1(16,(R[6]&0xffffUL)); /* mul si */
    KG_T(0xccfb) t=(R[2]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; CF=u<t; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* add dx, cx */
    KG_T(0xccfd) if (CF) goto L_cd0b; /* jcc 0xcd0b */
    KG_T(0xccff) t=(R[2]&0xffffUL); v=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp dx, wss:[bp+0x8] */
    KG_T(0xcd02) if ((!CF&&!ZF)) goto L_cd0b; /* jcc 0xcd0b */
    KG_T(0xcd04) if (CF) goto L_cd0c; /* jcc 0xcd0c */
    KG_T(0xcd06) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, wss:[bp+0x6] */
    KG_T(0xcd09) if ((CF||ZF)) goto L_cd0c; /* jcc 0xcd0c */
 L_cd0b:
    KG_T(0xcd0b) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
 L_cd0c:
    KG_T(0xcd0c) u=((R[2]&0xffffUL))^((R[2]&0xffffUL)); CF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* xor dx, dx */
    KG_T(0xcd0e) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, si */
  case 0xcd0f:
    KG_T(0xcd0f) u=((R[7]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0xcd10) if (!ZF) goto L_cd19; /* jcc 0xcd19 */
    KG_T(0xcd12) v=(R[2]&0xffffUL); u=(0-v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* neg dx */
    KG_T(0xcd14) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; CF=v!=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0xcd16) t=(R[2]&0xffffUL); v=0x0UL; u=(t-v-CF)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=CF?(t<=v):(t<v); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* sbb dx, 0x0 */
 L_cd19:
    KG_T(0xcd19) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xcd1a) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xcd1b) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xcd1c) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xcd1d) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0xcd20:
    KG_T(0xcd20) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xcd21) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xcd23) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x8] */
    KG_T(0xcd26) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xc] */
    KG_T(0xcd29) u=((R[1]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* or cx, ax */
    KG_T(0xcd2b) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xa] */
    KG_T(0xcd2e) if (!ZF) goto L_cd39; /* jcc 0xcd39 */
    KG_T(0xcd30) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xcd33) MUL1(16,(R[1]&0xffffUL)); CF=OF=kg_lastcf; ZF=((R[0]&0xffffUL))==0; SF=(((R[0]&0xffffUL))&0x8000UL)!=0; PF=PAR((R[0]&0xffffUL)); AF=0; /* mul cx */
    KG_T(0xcd35) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xcd36) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
 L_cd39:
    KG_T(0xcd39) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0xcd3a) MUL1(16,(R[1]&0xffffUL)); /* mul cx */
    KG_T(0xcd3c) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xcd3e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xcd41) MUL1(16,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mul wss:[bp+0xc] */
    KG_T(0xcd44) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0xcd46) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xcd49) MUL1(16,(R[1]&0xffffUL)); /* mul cx */
    KG_T(0xcd4b) t=(R[2]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* add dx, bx */
    KG_T(0xcd4d) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xcd4e) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xcd4f) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0xcd52:
    KG_T(0xcd52) u=(((R[1]>>8)&0xffUL))^(((R[1]>>8)&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* xor ch, ch */
    KG_T(0xcd54) if ((R[1]&0xffffUL)==0) goto L_cd5c; /* jcxz 0xcd5c */
 L_cd56:
    KG_T(0xcd56) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SHL16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; AF=0; /* shl ax, 0x1 */
    KG_T(0xcd58) t=(R[2]&0xffffUL); w=(0x1UL&0x1fUL); u=RCL16(t,w); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); CF=kg_lastcf; OF=kg_lastof; /* rcl dx, 0x1 */
    KG_T(0xcd5a) t=(R[1]-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|t; if (t) goto L_cd56; /* loop 0xcd56 */
 L_cd5c:
    KG_T(0xcd5c) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xcd5e:
    KG_T(0xcd5e) u=(((R[1]>>8)&0xffUL))^(((R[1]>>8)&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* xor ch, ch */
    KG_T(0xcd60) if ((R[1]&0xffffUL)==0) goto L_cd68; /* jcxz 0xcd68 */
 L_cd62:
    KG_T(0xcd62) t=(R[2]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; AF=0; /* sar dx, 0x1 */
    KG_T(0xcd64) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=RCR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); CF=kg_lastcf; OF=kg_lastof; /* rcr ax, 0x1 */
    KG_T(0xcd66) t=(R[1]-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|t; if (t) goto L_cd62; /* loop 0xcd62 */
 L_cd68:
    KG_T(0xcd68) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xcd6a:
    KG_T(0xcd6a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xcd6b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xcd6d) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0xcd6e) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0xcd71) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx] */
    KG_T(0xcd73) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x2UL)&0xffffUL)))&0xffffUL); /* mov dx, wds:[bx+0x2] */
    KG_T(0xcd76) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0x8] */
    KG_T(0xcd79) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xcd7a) PUSH16(0xcd7dUL); goto L_cd88; /* call 0xcd88 */
  case 0xcd7d:
    KG_T(0xcd7d) WW(SB[3]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx], ax */
    KG_T(0xcd7f) WW(SB[3]+((R[3]+0x2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wds:[bx+0x2], dx */
    KG_T(0xcd82) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xcd83) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xcd84) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xcd88: L_cd88:
    KG_T(0xcd88) u=(((R[1]>>8)&0xffUL))^(((R[1]>>8)&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* xor ch, ch */
    KG_T(0xcd8a) if ((R[1]&0xffffUL)==0) goto L_cd92; /* jcxz 0xcd92 */
 L_cd8c:
    KG_T(0xcd8c) t=(R[2]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; AF=0; /* shr dx, 0x1 */
    KG_T(0xcd8e) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=RCR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); CF=kg_lastcf; OF=kg_lastof; /* rcr ax, 0x1 */
    KG_T(0xcd90) t=(R[1]-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|t; if (t) goto L_cd8c; /* loop 0xcd8c */
 L_cd92:
    KG_T(0xcd92) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xcd94:
    KG_T(0xcd94) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xcd96) ; /* nop  */
    KG_T(0xcd97) u=((R[5]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xcd98) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xcd99) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xcd9b) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xcd9c) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xcd9e) t=RW(SB[3]+0x241eUL); PUSH16(t); /* push wds:[0x241e] */
    KG_T(0xcda2) t=RW(SB[3]+0x2420UL); PUSH16(t); /* push wds:[0x2420] */
    KG_T(0xcda6) t=RW(SB[3]+0x2422UL); PUSH16(t); /* push wds:[0x2422] */
    KG_T(0xcdaa) t=RW(SB[3]+0x2426UL); PUSH16(t); /* push wds:[0x2426] */
    KG_T(0xcdae) t=RW(SB[3]+0x2424UL); PUSH16(t); /* push wds:[0x2424] */
    KG_T(0xcdb2) ; /* nop  */
    KG_T(0xcdb3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xcdb4) PUSH16(0xcdb7UL); { IP=0xc98e; return 1; } /* call 0xc98e */
  case 0xcdb7:
    KG_T(0xcdb7) t=(R[5]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; CF=t<v; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* sub bp, 0x2 */
    KG_T(0xcdba) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xcdbc) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xcdbd) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xcdbe) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xcdbf) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xcdc0:
    KG_T(0xcdc0) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xcdc2) ; /* nop  */
    KG_T(0xcdc3) u=((R[5]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xcdc4) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xcdc5) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xcdc7) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xcdc8) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xcdca) R[1]=(R[1]&0xffff0000UL)|((RW(SB[3]+0x2594UL))&0xffffUL); /* mov cx, wds:[0x2594] */
    KG_T(0xcdce) if ((R[1]&0xffffUL)==0) goto L_cde4; /* jcxz 0xcde4 */
    KG_T(0xcdd0) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
    KG_T(0xcdd2) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x2596UL))&0xffffUL); /* mov ax, wds:[0x2596] */
    KG_T(0xcdd5) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x2598UL))&0xffffUL); /* mov dx, wds:[0x2598] */
    KG_T(0xcdd9) u=((R[3]&0xffffUL))^((R[3]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* xor bx, bx */
    KG_T(0xcddb) t=RW(SB[3]+0x2592UL); v=RW(SB[3]+((0x2592UL+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0xcddfUL); FARJMP(v,t); return 0; /* lcall_ind dds:[0x2592] */
  case 0xcddf:
    KG_T(0xcddf) if (!CF) goto L_cde4; /* jcc 0xcde4 */
    KG_T(0xcde1) { IP=0xd024; return 1; } /* jmp 0xd024 */
 L_cde4:
    KG_T(0xcde4) R[6]=(R[6]&0xffff0000UL)|((0x259eUL)&0xffffUL); /* mov si, 0x259e */
    KG_T(0xcde7) R[7]=(R[7]&0xffff0000UL)|((0x259eUL)&0xffffUL); /* mov di, 0x259e */
    KG_T(0xcdea) PUSH16(0xcdedUL); goto L_ce90; /* call 0xce90 */
  case 0xcded:
    KG_T(0xcded) R[6]=(R[6]&0xffff0000UL)|((0x259eUL)&0xffffUL); /* mov si, 0x259e */
    KG_T(0xcdf0) R[7]=(R[7]&0xffff0000UL)|((0x259eUL)&0xffffUL); /* mov di, 0x259e */
    KG_T(0xcdf3) PUSH16(0xcdf6UL); goto L_ce90; /* call 0xce90 */
  case 0xcdf6:
    KG_T(0xcdf6) R[6]=(R[6]&0xffff0000UL)|((0x259eUL)&0xffffUL); /* mov si, 0x259e */
    KG_T(0xcdf9) R[7]=(R[7]&0xffff0000UL)|((0x259eUL)&0xffffUL); /* mov di, 0x259e */
    KG_T(0xcdfc) PUSH16(0xcdffUL); goto L_ce90; /* call 0xce90 */
  case 0xcdff:
    KG_T(0xcdff) t=(R[5]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; CF=t<v; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* sub bp, 0x2 */
    KG_T(0xce02) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xce04) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xce05) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xce06) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xce07) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xce90: L_ce90:
    KG_T(0xce90) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, di */
    KG_T(0xce92) if (!CF) goto L_cea2; /* jcc 0xcea2 */
    KG_T(0xce94) t=(R[7]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* sub di, 0x4 */
    KG_T(0xce97) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[7])&0xffffUL)))&0xffffUL); /* mov ax, wds:[di] */
    KG_T(0xce99) u=((R[0]&0xffffUL))|(RW(SB[3]+((R[7]+0x2UL)&0xffffUL))); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, wds:[di+0x2] */
    KG_T(0xce9c) if (ZF) goto L_ce90; /* jcc 0xce90 */
    KG_T(0xce9e) t=RW(SB[3]+((R[7])&0xffffUL)); v=RW(SB[3]+((((R[7])&0xffffUL)+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0xcea0UL); FARJMP(v,t); return 0; /* lcall_ind dds:[di] */
  case 0xcea0:
    KG_T(0xcea0) goto L_ce90; /* jmp 0xce90 */
 L_cea2:
    KG_T(0xcea2) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0xcea4:
    KG_T(0xcea4) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xcea6) ; /* nop  */
    KG_T(0xcea7) u=((R[5]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xcea8) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xcea9) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xceab) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xceac) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xceae) R[0]=(R[0]&0xffff0000UL)|((0xfcUL)&0xffffUL); /* mov ax, 0xfc */
    KG_T(0xceb1) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xceb2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xceb3) PUSH16(0xceb6UL); { IP=0xd00d; return 1; } /* call 0xd00d */
  case 0xceb6:
    KG_T(0xceb6) R[0]=(R[0]&0xffff0000UL)|((0xffUL)&0xffffUL); /* mov ax, 0xff */
    KG_T(0xceb9) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xceba) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xcebb) PUSH16(0xcebeUL); { IP=0xd00d; return 1; } /* call 0xd00d */
  case 0xcebe:
    KG_T(0xcebe) t=(R[5]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; CF=t<v; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* sub bp, 0x2 */
    KG_T(0xcec1) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xcec3) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xcec4) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xcec5) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xcec6) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xcec8:
    KG_T(0xcec8) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xceca) ; /* nop  */
    KG_T(0xcecb) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xcecc) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xcecd) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xcecf) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xced0) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xced2) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0xced5) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xced6) PUSH16(SR[1]); PUSH16(0xcedbUL); FARJMP(0x0080,0x0024); return 0; /* lcall 80:24 */
  case 0xcedb:
    KG_T(0xcedb) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xcedd) if (ZF) goto L_cee2; /* jcc 0xcee2 */
    KG_T(0xcedf) R[2]=(R[2]&0xffff0000UL)|((0x0UL)&0xffffUL); /* mov dx, 0x0 */
 L_cee2:
    KG_T(0xcee2) R[3]=(R[3]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov bx, dx */
    KG_T(0xcee4) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
    KG_T(0xcee6) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfffc], es */
    KG_T(0xcee9) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfff8], ds */
    KG_T(0xceec) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xceee) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
    KG_T(0xcef0) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0xcef2) R[1]=(R[1]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov cx, 0xffff */
    KG_T(0xcef5) u=((R[3]&0xffffUL))|((R[3]&0xffffUL)); ZF=(u)==0; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* or bx, bx */
    KG_T(0xcef7) if (ZF) goto L_cf07; /* jcc 0xcf07 */
    KG_T(0xcef9) t=RB(SB[0]+0UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[0x0], 0x0 */
    KG_T(0xceff) if (ZF) goto L_cf07; /* jcc 0xcf07 */
 L_cf01:
    KG_T(0xcf01) while (R[1]&0xffffUL) { t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (ZF) break; } /* repne scas  */
    KG_T(0xcf03) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xcf04) t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* scas  */
    KG_T(0xcf05) if (!ZF) goto L_cf01; /* jcc 0xcf01 */
 L_cf07:
    KG_T(0xcf07) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xcf09) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0xcf0a) u=((R[0]&0xffUL))&(0xfeUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xfe */
    KG_T(0xcf0c) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xcf0d) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0xcf0f) t=(R[6]&0xffffUL); w=(0x1UL&0x1fUL); u=SHL16(t,w); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL);  /* shl si, 0x1 */
    KG_T(0xcf11) t=(R[6]&0xffffUL); w=(0x1UL&0x1fUL); u=SHL16(t,w); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; /* shl si, 0x1 */
    KG_T(0xcf13) R[1]=(R[1]&0xffff0000UL)|((0x9UL)&0xffffUL); /* mov cx, 0x9 */
    KG_T(0xcf16) PUSH16(0xcf19UL); { IP=0xd02a; return 1; } /* call 0xd02a */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0168_97(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xcf19:
    KG_T(0xcf19) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xcf1a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xcf1b) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xcf1d) PUSH16(0xcf20UL); goto L_d02a; /* call 0xd02a */
  case 0xcf20:
    KG_T(0xcf20) WW(SB[3]+0x256cUL,(R[0]&0xffffUL)); /* mov wds:[0x256c], ax */
    KG_T(0xcf23) WW(SB[3]+0x256eUL,(R[2]&0xffffUL)); /* mov wds:[0x256e], dx */
    KG_T(0xcf27) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffa], dx */
    KG_T(0xcf2a) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0xcf2b) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xcf2c) R[1]=(R[1]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov cx, di */
    KG_T(0xcf2e) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xcf30) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
    KG_T(0xcf32) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xcf33) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0xcf34) u=((R[1]&0xffffUL)-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
    KG_T(0xcf35) if ((R[1]&0xffffUL)==0) goto L_cf4d; /* jcxz 0xcf4d */
 L_cf37:
    KG_T(0xcf37) LSEG(3,RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL))); /* mov ds, wss:[bp+0xfffa] */
    KG_T(0xcf3a) WW(SB[3]+((R[3])&0xffffUL),(R[7]&0xffffUL)); /* mov wds:[bx], di */
    KG_T(0xcf3c) WW(SB[3]+((R[3]+0x2UL)&0xffffUL),(unsigned long)SR[0]); /* mov wds:[bx+0x2], es */
    KG_T(0xcf3f) t=(R[3]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, 0x4 */
    KG_T(0xcf42) LSEG(3,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov ds, wss:[bp+0xfffc] */
 L_cf45:
    KG_T(0xcf45) v=RB(SB[3]+(R[6]&0xffffUL)); R[0]=(R[0]&0xffffff00UL)|(v&0xffUL); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); /* lods  */
    KG_T(0xcf46) WB(SB[0]+(R[7]&0xffffUL),(R[0]&0xffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* stos  */
    KG_T(0xcf47) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xcf49) if (!ZF) goto L_cf45; /* jcc 0xcf45 */
    KG_T(0xcf4b) t=(R[1]-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|t; if (t) goto L_cf37; /* loop 0xcf37 */
 L_cf4d:
    KG_T(0xcf4d) LSEG(3,RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL))); /* mov ds, wss:[bp+0xfffa] */
    KG_T(0xcf50) WW(SB[3]+((R[3])&0xffffUL),(R[1]&0xffffUL)); /* mov wds:[bx], cx */
    KG_T(0xcf52) WW(SB[3]+((R[3]+0x2UL)&0xffffUL),(R[1]&0xffffUL)); /* mov wds:[bx+0x2], cx */
    KG_T(0xcf55) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xcf56) t=(R[5]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; CF=t<v; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* sub bp, 0x2 */
    KG_T(0xcf59) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xcf5b) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xcf5c) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xcf5d) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xcf5e) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xcf60:
    KG_T(0xcf60) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xcf61) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xcf63) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xcf64) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xcf65) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xcf66) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(3,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* lds si, dss:[bp+0x6] */
    KG_T(0xcf69) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xcf6b) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0xcf6c) u=((R[3]&0xffffUL))^((R[3]&0xffffUL)); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* xor bx, bx */
 L_cf6e:
    KG_T(0xcf6e) v=RB(SB[3]+(R[6]&0xffffUL)); R[0]=(R[0]&0xffffff00UL)|(v&0xffUL); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); /* lods  */
    KG_T(0xcf6f) t=(R[0]&0xffUL); v=0x20UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x20 */
    KG_T(0xcf71) if (ZF) goto L_cf6e; /* jcc 0xcf6e */
    KG_T(0xcf73) t=(R[0]&0xffUL); v=0x9UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x9 */
    KG_T(0xcf75) if (ZF) goto L_cf6e; /* jcc 0xcf6e */
    KG_T(0xcf77) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xcf78) t=(R[0]&0xffUL); v=0x2dUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x2d */
    KG_T(0xcf7a) if (ZF) goto L_cf80; /* jcc 0xcf80 */
    KG_T(0xcf7c) t=(R[0]&0xffUL); v=0x2bUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x2b */
    KG_T(0xcf7e) if (!ZF) goto L_cf81; /* jcc 0xcf81 */
 L_cf80:
    KG_T(0xcf80) v=RB(SB[3]+(R[6]&0xffffUL)); R[0]=(R[0]&0xffffff00UL)|(v&0xffUL); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); /* lods  */
 L_cf81:
    KG_T(0xcf81) t=(R[0]&0xffUL); v=0x39UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp al, 0x39 */
    KG_T(0xcf83) if ((!CF&&!ZF)) goto L_cfa4; /* jcc 0xcfa4 */
    KG_T(0xcf85) t=(R[0]&0xffUL); v=0x30UL; u=(t-v)&0xffUL; CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x30 */
    KG_T(0xcf87) if (CF) goto L_cfa4; /* jcc 0xcfa4 */
    KG_T(0xcf89) t=(R[3]&0xffffUL); w=(0x1UL&0x1fUL); u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  CF=kg_lastcf; /* shl bx, 0x1 */
    KG_T(0xcf8b) t=(R[2]&0xffffUL); w=(0x1UL&0x1fUL); u=RCL16(t,w); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL);  /* rcl dx, 0x1 */
    KG_T(0xcf8d) R[1]=(R[1]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov cx, bx */
    KG_T(0xcf8f) R[7]=(R[7]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov di, dx */
    KG_T(0xcf91) t=(R[3]&0xffffUL); w=(0x1UL&0x1fUL); u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  CF=kg_lastcf; /* shl bx, 0x1 */
    KG_T(0xcf93) t=(R[2]&0xffffUL); w=(0x1UL&0x1fUL); u=RCL16(t,w); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL);  /* rcl dx, 0x1 */
    KG_T(0xcf95) t=(R[3]&0xffffUL); w=(0x1UL&0x1fUL); u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  CF=kg_lastcf; /* shl bx, 0x1 */
    KG_T(0xcf97) t=(R[2]&0xffffUL); w=(0x1UL&0x1fUL); u=RCL16(t,w); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL);  /* rcl dx, 0x1 */
    KG_T(0xcf99) t=(R[3]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, cx */
    KG_T(0xcf9b) t=(R[2]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v+CF)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* adc dx, di */
    KG_T(0xcf9d) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0xcf9f) t=(R[2]&0xffffUL); v=0x0UL; u=(t+v+CF)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* adc dx, 0x0 */
    KG_T(0xcfa2) goto L_cf80; /* jmp 0xcf80 */
 L_cfa4:
    KG_T(0xcfa4) POP16(t); R[0]=(R[0]&0xffff0000UL)|((t)&0xffffUL); /* pop ax */
    KG_T(0xcfa5) t=(R[0]&0xffUL); v=0x2dUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x2d */
    KG_T(0xcfa7) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0xcfa8) if (!ZF) goto L_cfb1; /* jcc 0xcfb1 */
    KG_T(0xcfaa) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; CF=v!=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0xcfac) t=(R[2]&0xffffUL); v=0x0UL; u=(t+v+CF)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* adc dx, 0x0 */
    KG_T(0xcfaf) v=(R[2]&0xffffUL); u=(0-v)&0xffffUL; CF=v!=0; OF=(v&u&0x8000UL)!=0; AF=((v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* neg dx */
 L_cfb1:
    KG_T(0xcfb1) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xcfb2) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xcfb3) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xcfb4) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xcfb5) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xcfb6:
    KG_T(0xcfb6) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xcfb7) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xcfb9) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0xcfba) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0xcfbb) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xcfbe) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0xcfc1) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xc] */
    KG_T(0xcfc4) R[1]=(R[1]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov cx, 0x3 */
    KG_T(0xcfc7) t=(R[2]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; } /* shr dx, cl */
    KG_T(0xcfc9) t=(R[3]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  } /* shr bx, cl */
    KG_T(0xcfcb) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xa] */
    KG_T(0xcfce) t=(R[2]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v-CF)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=CF?(t<=v):(t<v); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* sbb dx, bx */
    KG_T(0xcfd0) POP16(t); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* pop cx */
    KG_T(0xcfd1) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xcfd2) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xcfd3) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0xcfd6: L_cfd6:
    KG_T(0xcfd6) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xcfd8) ; /* nop  */
    KG_T(0xcfd9) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xcfda) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xcfdb) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xcfdd) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xcfde) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xcfe0) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xcfe1) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xcfe2) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xcfe3) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0xcfe4) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x6] */
    KG_T(0xcfe7) R[6]=(R[6]&0xffff0000UL)|((0x25d2UL)&0xffffUL); /* mov si, 0x25d2 */
 L_cfea:
    KG_T(0xcfea) v=RW(SB[3]+(R[6]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|(v&0xffffUL); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); /* lods  */
    KG_T(0xcfeb) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, dx */
    KG_T(0xcfed) if (ZF) goto L_cfff; /* jcc 0xcfff */
    KG_T(0xcfef) u=((R[0]&0xffffUL)+1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0xcff0) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, si */
    KG_T(0xcff1) if (ZF) goto L_cfff; /* jcc 0xcfff */
    KG_T(0xcff3) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, di */
    KG_T(0xcff4) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xcff6) R[1]=(R[1]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov cx, 0xffff */
    KG_T(0xcff9) while (R[1]&0xffffUL) { t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (ZF) break; } /* repne scas  */
    KG_T(0xcffb) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0xcffd) goto L_cfea; /* jmp 0xcfea */
 L_cfff:
    KG_T(0xcfff) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, si */
    KG_T(0xd000) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xd001) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xd002) t=(R[5]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; CF=t<v; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* sub bp, 0x2 */
    KG_T(0xd005) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xd007) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xd008) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xd009) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xd00a) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+2)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x2 */
  case 0xd00d: L_d00d:
    KG_T(0xd00d) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xd00f) ; /* nop  */
    KG_T(0xd010) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xd011) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xd012) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xd014) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xd015) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xd017) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xd018) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xd019) t=(R[5]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; CF=t<v; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* sub bp, 0x2 */
    KG_T(0xd01c) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xd01e) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xd01f) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xd020) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xd021) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+2)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x2 */
  case 0xd024:
    KG_T(0xd024) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0xd027) goto L_d074; /* jmp 0xd074 */
  case 0xd02a: L_d02a:
    KG_T(0xd02a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xd02b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xd02d) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0xd02e) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0xd02f) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0xd030) R[1]=(R[1]&0xffff0000UL)|((0x1000UL)&0xffffUL); /* mov cx, 0x1000 */
    KG_T(0xd033) t=RW(SB[3]+0x257cUL); v=(R[1]&0xffffUL); WW(SB[3]+0x257cUL,v); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* xchg wds:[0x257c], cx */
    KG_T(0xd037) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0xd038) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xd039) ; /* nop  */
    KG_T(0xd03a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xd03b) PUSH16(0xd03eUL); { IP=0xd203; return 1; } /* call 0xd203 */
  case 0xd03e:
    KG_T(0xd03e) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xd03f) POP16(t); WW(SB[3]+0x257cUL,t); /* pop wds:[0x257c] */
    KG_T(0xd043) POP16(t); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* pop cx */
    KG_T(0xd044) R[3]=(R[3]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov bx, dx */
    KG_T(0xd046) u=((R[3]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* or bx, ax */
    KG_T(0xd048) if (ZF) goto L_d04e; /* jcc 0xd04e */
    KG_T(0xd04a) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0xd04b) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xd04c) goto L_d053; /* jmp 0xd053 */
 L_d04e:
    KG_T(0xd04e) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0xd050) goto L_d074; /* jmp 0xd074 */
 L_d053:
    KG_T(0xd053) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xd055) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xd056) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0xd058:
    KG_T(0xd058) t=RB(SB[1]+0xd1ceUL); v=0xb8UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bcs:[0xd1ce], 0xb8 */
    KG_T(0xd05e) if (ZF) goto L_d063; /* jcc 0xd063 */
    KG_T(0xd060) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[2])&0xffffUL); /* mov ax, ss */
    KG_T(0xd062) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
 L_d063:
    KG_T(0xd063) R[0]=(R[0]&0xffff0000UL)|((RW(SB[1]+0xd1cfUL))&0xffffUL); /* mov ax, wcs:[0xd1cf] */
    KG_T(0xd067) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xd074: L_d074:
    KG_T(0xd074) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xd075) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xd076) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xd077) PUSH16(0xd07aUL); { IP=0xcea4; return 1; } /* call 0xcea4 */
  case 0xd07a:
    KG_T(0xd07a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xd07b) PUSH16(0xd07eUL); goto L_d00d; /* call 0xd00d */
  case 0xd07e:
    KG_T(0xd07e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xd07f) PUSH16(0xd082UL); goto L_cfd6; /* call 0xcfd6 */
  case 0xd082:
    KG_T(0xd082) u=((R[3]&0xffffUL))^((R[3]&0xffffUL)); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* xor bx, bx */
    KG_T(0xd084) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xd086) if (ZF) goto L_d0a5; /* jcc 0xd0a5 */
    KG_T(0xd088) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xd08a) R[0]=(R[0]&0xffff0000UL)|((0x9UL)&0xffffUL); /* mov ax, 0x9 */
    KG_T(0xd08d) t=RB(SB[3]+((R[7])&0xffffUL)); v=0x4dUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[di], 0x4d */
    KG_T(0xd090) if (!ZF) goto L_d095; /* jcc 0xd095 */
    KG_T(0xd092) R[0]=(R[0]&0xffff0000UL)|((0xfUL)&0xffffUL); /* mov ax, 0xf */
 L_d095:
    KG_T(0xd095) t=(R[7]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, ax */
    KG_T(0xd097) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xd098) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xd099) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0xd09a) R[0]=(R[0]&0xffffff00UL)|((0xdUL)&0xffUL); /* mov al, 0xd */
    KG_T(0xd09c) R[1]=(R[1]&0xffff0000UL)|((0x22UL)&0xffffUL); /* mov cx, 0x22 */
    KG_T(0xd09f) while (R[1]&0xffffUL) { t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (ZF) break; } /* repne scas  */
    KG_T(0xd0a1) WB(SB[3]+((R[7]+0xffffUL)&0xffffUL),(R[3]&0xffUL)); /* mov bds:[di+0xffff], bl */
    KG_T(0xd0a4) POP16(t); R[0]=(R[0]&0xffff0000UL)|((t)&0xffffUL); /* pop ax */
 L_d0a5:
    KG_T(0xd0a5) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0xd0a6) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xd0a7) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xd0a8) PUSH16(SR[1]); PUSH16(0xd0adUL); FARJMP(0x0080,0x003c); return 0; /* lcall 80:3c */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0168_98(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xd0ad:
    KG_T(0xd0ad) R[0]=(R[0]&0xffff0000UL)|((0xffUL)&0xffffUL); /* mov ax, 0xff */
    KG_T(0xd0b0) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xd0b1) PUSH16(SR[1]); PUSH16(0xd0b6UL); FARJMP(0x0080,0x0018); return 0; /* lcall 80:18 */
  case 0xd0b6:
    KG_T(0xd0b6) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0xd0b7) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xd0b8) u=(RB(SB[3]+((R[3]+0x2UL)&0xffffUL)))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x2], 0x1 */
    KG_T(0xd0bc) if (ZF) goto L_d126; /* jcc 0xd126 */
    KG_T(0xd0be) PUSH16(0xd0c1UL); goto L_d1ad; /* call 0xd1ad */
  case 0xd0c1:
    KG_T(0xd0c1) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0xd0c3) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[6])&0xffffUL)))&0xffffUL); /* mov ax, wds:[si] */
    KG_T(0xd0c5) u=((R[0]&0xffUL))&(0x1UL); ZF=(u)==0; /* test al, 0x1 */
    KG_T(0xd0c7) if (ZF) goto L_d0cc; /* jcc 0xd0cc */
    KG_T(0xd0c9) t=(R[1]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* sub cx, ax */
    KG_T(0xd0cb) u=((R[1]&0xffffUL)-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
 L_d0cc:
    KG_T(0xd0cc) u=((R[1]&0xffffUL)+1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* inc cx */
    KG_T(0xd0cd) u=((R[1]&0xffffUL)+1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* inc cx */
    KG_T(0xd0ce) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x4UL)&0xffffUL)))&0xffffUL); /* mov si, wds:[bx+0x4] */
    KG_T(0xd0d1) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0xd0d3) if (ZF) goto L_d126; /* jcc 0xd126 */
    KG_T(0xd0d5) t=(R[1]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, si */
    KG_T(0xd0d7) if (!CF) goto L_d0e2; /* jcc 0xd0e2 */
    KG_T(0xd0d9) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xd0db) R[2]=(R[2]&0xffff0000UL)|((0xfff0UL)&0xffffUL); /* mov dx, 0xfff0 */
    KG_T(0xd0de) if ((R[1]&0xffffUL)==0) goto L_d115; /* jcxz 0xd115 */
    KG_T(0xd0e0) goto L_d126; /* jmp 0xd126 */
 L_d0e2:
    KG_T(0xd0e2) ; /* nop  */
    KG_T(0xd0e3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xd0e4) PUSH16(0xd0e7UL); { IP=0xd058; return 1; } /* call 0xd058 */
  case 0xd0e7:
    KG_T(0xd0e7) LSEG(0,(R[0]&0xffffUL)); /* mov es, ax */
    KG_T(0xd0e9) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+0x257cUL))&0xffffUL); /* mov ax, wes:[0x257c] */
    KG_T(0xd0ed) t=(R[0]&0xffffUL); v=0x1000UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, 0x1000 */
    KG_T(0xd0f0) if (ZF) goto L_d108; /* jcc 0xd108 */
    KG_T(0xd0f2) R[2]=(R[2]&0xffff0000UL)|((0x8000UL)&0xffffUL); /* mov dx, 0x8000 */
 L_d0f5:
    KG_T(0xd0f5) t=(R[2]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp dx, ax */
    KG_T(0xd0f7) if (CF) goto L_d0ff; /* jcc 0xd0ff */
    KG_T(0xd0f9) t=(R[2]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; /* shr dx, 0x1 */
    KG_T(0xd0fb) if (!ZF) goto L_d0f5; /* jcc 0xd0f5 */
    KG_T(0xd0fd) goto L_d121; /* jmp 0xd121 */
 L_d0ff:
    KG_T(0xd0ff) t=(R[2]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; CF=t<v; /* cmp dx, 0x8 */
    KG_T(0xd102) if (CF) goto L_d121; /* jcc 0xd121 */
    KG_T(0xd104) t=(R[2]&0xffffUL); w=(0x1UL&0x1fUL); u=SHL16(t,w); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL);  /* shl dx, 0x1 */
    KG_T(0xd106) R[0]=(R[0]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov ax, dx */
 L_d108:
    KG_T(0xd108) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xd109) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0xd10b) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xd10d) if (!CF) goto L_d111; /* jcc 0xd111 */
    KG_T(0xd10f) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
 L_d111:
    KG_T(0xd111) R[2]=(R[2]&0xffff0000UL)|(((~(R[2]&0xffffUL))&0xffffUL)&0xffffUL); /* not dx */
    KG_T(0xd113) u=((R[0]&0xffffUL))&((R[2]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, dx */
 L_d115:
    KG_T(0xd115) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xd116) PUSH16(0xd119UL); goto L_d147; /* call 0xd147 */
  case 0xd119:
    KG_T(0xd119) POP16(t); R[2]=(R[2]&0xffff0000UL)|((t)&0xffffUL); /* pop dx */
    KG_T(0xd11a) if (!CF) goto L_d129; /* jcc 0xd129 */
    KG_T(0xd11c) t=(R[2]&0xffffUL); v=0xfff0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); /* cmp dx, 0xfff0 */
    KG_T(0xd11f) if (ZF) goto L_d126; /* jcc 0xd126 */
 L_d121:
    KG_T(0xd121) R[0]=(R[0]&0xffff0000UL)|((0x10UL)&0xffffUL); /* mov ax, 0x10 */
    KG_T(0xd124) goto L_d108; /* jmp 0xd108 */
 L_d126:
    KG_T(0xd126) CF=1; /* stc  */
    KG_T(0xd127) goto L_d144; /* jmp 0xd144 */
 L_d129:
    KG_T(0xd129) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0xd12b) t=(R[2]&0xffffUL); v=RW(SB[3]+((R[3]+0x4UL)&0xffffUL)); u=(t-v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* sub dx, wds:[bx+0x4] */
    KG_T(0xd12e) WW(SB[3]+((R[3]+0x4UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx+0x4], ax */
    KG_T(0xd131) WW(SB[3]+((R[3]+0xaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wds:[bx+0xa], di */
    KG_T(0xd134) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[3]+0xcUL)&0xffffUL)))&0xffffUL); /* mov si, wds:[bx+0xc] */
    KG_T(0xd137) u=((R[2]&0xffffUL)-1)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* dec dx */
    KG_T(0xd138) WW(SB[3]+((R[6])&0xffffUL),(R[2]&0xffffUL)); /* mov wds:[si], dx */
    KG_T(0xd13a) u=((R[2]&0xffffUL)+1)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* inc dx */
    KG_T(0xd13b) t=(R[6]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, dx */
    KG_T(0xd13d) WW(SB[3]+((R[6])&0xffffUL),0xfffeUL); /* mov wds:[si], 0xfffe */
    KG_T(0xd141) WW(SB[3]+((R[3]+0xcUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wds:[bx+0xc], si */
 L_d144:
    KG_T(0xd144) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xd145) POP16(t); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* pop cx */
    KG_T(0xd146) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0xd147: L_d147:
    KG_T(0xd147) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0xd149) u=(RB(SB[3]+((R[3]+0x2UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x2], 0x4 */
    KG_T(0xd14d) if (ZF) goto L_d151; /* jcc 0xd151 */
    KG_T(0xd14f) goto L_d1a2; /* jmp 0xd1a2 */
 L_d151:
    KG_T(0xd151) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xd152) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0xd153) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0xd154) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wds:[bx+0x6] */
    KG_T(0xd157) R[3]=(R[3]&0xffff0000UL)|((RW(SB[1]+0xc9c4UL))&0xffffUL); /* mov bx, wcs:[0xc9c4] */
    KG_T(0xd15c) u=((R[1]&0xffffUL))^((R[1]&0xffffUL)); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* xor cx, cx */
    KG_T(0xd15e) u=((R[2]&0xffffUL))|((R[2]&0xffffUL)); ZF=(u)==0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, dx */
    KG_T(0xd160) if (!ZF) goto L_d169; /* jcc 0xd169 */
    KG_T(0xd162) u=((R[3]&0xffffUL))&(0x10UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); OF=0; AF=0; /* test bx, 0x10 */
    KG_T(0xd166) if (!ZF) goto L_d1a8; /* jcc 0xd1a8 */
    KG_T(0xd168) u=((R[1]&0xffffUL)+1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* inc cx */
 L_d169:
    KG_T(0xd169) R[0]=(R[0]&0xffff0000UL)|((0x2002UL)&0xffffUL); /* mov ax, 0x2002 */
    KG_T(0xd16c) u=((R[3]&0xffffUL))&(0x1UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bx, 0x1 */
    KG_T(0xd170) if (!ZF) goto L_d175; /* jcc 0xd175 */
    KG_T(0xd172) R[0]=(R[0]&0xffff0000UL)|((0x2020UL)&0xffffUL); /* mov ax, 0x2020 */
 L_d175:
    KG_T(0xd175) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xd176) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0xd177) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xd178) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xd179) PUSH16(SR[1]); PUSH16(0xd17eUL); FARJMP(0x0080,0x0044); return 0; /* lcall 80:44 */
  case 0xd17e:
    KG_T(0xd17e) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xd180) if (ZF) goto L_d1a8; /* jcc 0xd1a8 */
    KG_T(0xd182) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, si */
    KG_T(0xd184) if (!ZF) goto L_d1a2; /* jcc 0xd1a2 */
    KG_T(0xd186) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xd187) PUSH16(SR[1]); PUSH16(0xd18cUL); FARJMP(0x0080,0x005c); return 0; /* lcall 80:5c */
  case 0xd18c:
    KG_T(0xd18c) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0xd18e) if (ZF) goto L_d1a2; /* jcc 0xd1a2 */
    KG_T(0xd190) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xd191) POP16(t); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* pop cx */
    KG_T(0xd192) POP16(t); R[2]=(R[2]&0xffff0000UL)|((t)&0xffffUL); /* pop dx */
    KG_T(0xd193) R[0]=(R[0]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov ax, dx */
    KG_T(0xd195) u=(RB(SB[3]+((R[3]+0x2UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); OF=0; AF=0; /* test bds:[bx+0x2], 0x4 */
    KG_T(0xd199) if (ZF) goto L_d19f; /* jcc 0xd19f */
    KG_T(0xd19b) u=((R[2]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* dec dx */
    KG_T(0xd19c) WW(SB[3]+((R[3]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wds:[bx+0xfffe], dx */
 L_d19f:
    KG_T(0xd19f) CF=0; /* clc  */
    KG_T(0xd1a0) goto L_d1ac; /* jmp 0xd1ac */
 L_d1a2:
    KG_T(0xd1a2) R[0]=(R[0]&0xffff0000UL)|((0x12UL)&0xffffUL); /* mov ax, 0x12 */
    KG_T(0xd1a5) { IP=0xd074; return 1; } /* jmp 0xd074 */
 L_d1a8:
    KG_T(0xd1a8) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xd1a9) POP16(t); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* pop cx */
    KG_T(0xd1aa) POP16(t); R[2]=(R[2]&0xffff0000UL)|((t)&0xffffUL); /* pop dx */
    KG_T(0xd1ab) CF=1; /* stc  */
 L_d1ac:
    KG_T(0xd1ac) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0xd1ad: L_d1ad:
    KG_T(0xd1ad) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xd1ae) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[3]+0xaUL)&0xffffUL)))&0xffffUL); /* mov si, wds:[bx+0xa] */
    KG_T(0xd1b1) t=(R[6]&0xffffUL); v=RW(SB[3]+((R[3]+0xcUL)&0xffffUL)); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, wds:[bx+0xc] */
    KG_T(0xd1b4) if (!ZF) goto L_d1b9; /* jcc 0xd1b9 */
    KG_T(0xd1b6) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x8UL)&0xffffUL)))&0xffffUL); /* mov si, wds:[bx+0x8] */
 L_d1b9:
    KG_T(0xd1b9) v=RW(SB[3]+(R[6]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|(v&0xffffUL); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); /* lods  */
    KG_T(0xd1ba) t=(R[0]&0xffffUL); v=0xfffeUL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0xfffe */
    KG_T(0xd1bd) if (ZF) goto L_d1c7; /* jcc 0xd1c7 */
    KG_T(0xd1bf) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0xd1c1) u=((R[0]&0xffUL))&(0xfeUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xfe */
    KG_T(0xd1c3) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0xd1c5) goto L_d1b9; /* jmp 0xd1b9 */
 L_d1c7:
    KG_T(0xd1c7) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0xd1c8) u=((R[7]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0xd1c9) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0xd1cb) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xd1cc) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0xd1ce:
    KG_T(0xd1ce) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xd1d0) ; /* nop  */
    KG_T(0xd1d1) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xd1d2) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xd1d3) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xd1d5) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xd1d6) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xd1d8) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); CF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xd1da) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0xd1dd) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xd1de) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xd1df) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xd1e0) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xd203:
    KG_T(0xd203) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xd205) ; /* nop  */
    KG_T(0xd206) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xd207) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xd208) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xd20a) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xd20b) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xd20d) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xd20e) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
  case 0xd20f:
    KG_T(0xd20f) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0x6] */
    KG_T(0xd212) t=(R[1]&0xffffUL); v=0xffe6UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp cx, 0xffe6 */
    KG_T(0xd215) if ((!CF&&!ZF)) { IP=0xd280; return 1; } /* jcc 0xd280 */
    KG_T(0xd217) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xd218) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x2584UL))&0xffffUL); /* mov ax, wds:[0x2584] */
    KG_T(0xd21b) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xd21d) if (ZF) { IP=0xd267; return 1; } /* jcc 0xd267 */
    KG_T(0xd21f) R[7]=(R[7]&0xffff0000UL)|((0xd33aUL)&0xffffUL); /* mov di, 0xd33a */
 L_d222:
    KG_T(0xd222) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x258cUL))&0xffffUL); /* mov si, wds:[0x258c] */
    KG_T(0xd226) t=RW(SB[3]+0x2586UL); v=RW(SB[3]+((0x2586UL+2)&0xffffUL)); LSEG(3,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* lds bx, dds:[0x2586] */
 L_d22a:
    KG_T(0xd22a) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
 L_d22b:
    KG_T(0xd22b) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xd22c) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xd22d) t=(R[7]&0xffffUL); PUSH16(0xd22fUL); IP=(unsigned)t; return 1; /* call_ind di */
  case 0xd22f:
    KG_T(0xd22f) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xd230) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xd231) if (!CF) goto L_d25e; /* jcc 0xd25e */
    KG_T(0xd233) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0xd235) t=RW(SB[3]+((R[3]+0xeUL)&0xffffUL)); v=RW(SB[3]+((((R[3]+0xeUL)&0xffffUL)+2)&0xffffUL)); LSEG(3,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* lds bx, dds:[bx+0xe] */
    KG_T(0xd238) t=(R[2]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, si */
    KG_T(0xd23a) if (!ZF) goto L_d22b; /* jcc 0xd22b */
    KG_T(0xd23c) POP16(t); R[0]=(R[0]&0xffff0000UL)|((t)&0xffffUL); /* pop ax */
    KG_T(0xd23d) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xd23e) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xd23f) t=RW(SB[3]+0x2586UL); v=RW(SB[3]+((0x2586UL+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dds:[0x2586] */
    KG_T(0xd243) R[6]=(R[6]&0xffff0000UL)|((RW(SB[0]+((R[6]+0x14UL)&0xffffUL)))&0xffffUL); /* mov si, wes:[si+0x14] */
    KG_T(0xd247) t=RW(SB[3]+0x2582UL); v=RW(SB[3]+((0x2582UL+2)&0xffffUL)); LSEG(3,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* lds bx, dds:[0x2582] */
    KG_T(0xd24b) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0xd24d) t=(R[2]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, ax */
    KG_T(0xd24f) if (!ZF) goto L_d22a; /* jcc 0xd22a */
    KG_T(0xd251) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xd252) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xd253) t=(R[7]&0xffffUL); v=0xd0b6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0xd0b6 */
    KG_T(0xd257) if (ZF) { IP=0xd267; return 1; } /* jcc 0xd267 */
    KG_T(0xd259) R[7]=(R[7]&0xffff0000UL)|((0xd0b6UL)&0xffffUL); /* mov di, 0xd0b6 */
    KG_T(0xd25c) goto L_d222; /* jmp 0xd222 */
 L_d25e:
    KG_T(0xd25e) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xd25f) t=(R[7]&0xffffUL); v=0xd33aUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0xd33a */
    KG_T(0xd263) if (ZF) { IP=0xd274; return 1; } /* jcc 0xd274 */
    KG_T(0xd265) { IP=0xd271; return 1; } /* jmp 0xd271 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0168_99(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xd267:
    KG_T(0xd267) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0xd268) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0xd269) R[7]=(R[7]&0xffff0000UL)|((0x2582UL)&0xffffUL); /* mov di, 0x2582 */
    KG_T(0xd26c) PUSH16(0xd26fUL); goto L_d2aa; /* call 0xd2aa */
  case 0xd26f:
    KG_T(0xd26f) if (CF) goto L_d27f; /* jcc 0xd27f */
  case 0xd271:
    KG_T(0xd271) PUSH16(0xd274UL); goto L_d33a; /* call 0xd33a */
  case 0xd274:
    KG_T(0xd274) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xd275) WW(SB[3]+0x2588UL,(R[2]&0xffffUL)); /* mov wds:[0x2588], dx */
    KG_T(0xd279) WW(SB[3]+0x2586UL,(R[3]&0xffffUL)); /* mov wds:[0x2586], bx */
    KG_T(0xd27d) goto L_d29f; /* jmp 0xd29f */
 L_d27f:
    KG_T(0xd27f) POP16(t); LSEG(3,t); /* pop ds */
  case 0xd280:
    KG_T(0xd280) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xd282) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0xd283) R[1]=(R[1]&0xffff0000UL)|((RW(SB[3]+0x2580UL))&0xffffUL); /* mov cx, wds:[0x2580] */
    KG_T(0xd287) u=((R[1]&0xffffUL))|(RW(SB[3]+0x257eUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* or cx, wds:[0x257e] */
    KG_T(0xd28b) if (ZF) goto L_d29f; /* jcc 0xd29f */
    KG_T(0xd28d) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xd290) t=RW(SB[3]+0x257eUL); v=RW(SB[3]+((0x257eUL+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0xd294UL); FARJMP(v,t); return 0; /* lcall_ind dds:[0x257e] */
  case 0xd294:
    KG_T(0xd294) t=(R[4]&0xffffUL); v=0x2UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x2 */
    KG_T(0xd297) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0xd298) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xd29a) if (ZF) goto L_d29f; /* jcc 0xd29f */
    KG_T(0xd29c) { IP=0xd20f; return 1; } /* jmp 0xd20f */
 L_d29f:
    KG_T(0xd29f) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xd2a0) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xd2a1) t=(R[5]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; CF=t<v; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* sub bp, 0x2 */
    KG_T(0xd2a4) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xd2a6) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xd2a7) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xd2a8) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xd2a9) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xd2aa: L_d2aa:
    KG_T(0xd2aa) R[2]=(R[2]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov dx, cx */
    KG_T(0xd2ac) t=(R[2]&0xffffUL); v=0x1019UL; u=(t+v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* add dx, 0x1019 */
    KG_T(0xd2b0) u=((R[2]&0xffffUL))&(0xf000UL); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* and dx, 0xf000 */
    KG_T(0xd2b4) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0xd2b5) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0xd2b6) R[3]=(R[3]&0xffff0000UL)|((RW(SB[1]+0xc9c4UL))&0xffffUL); /* mov bx, wcs:[0xc9c4] */
    KG_T(0xd2bb) u=((R[1]&0xffffUL))^((R[1]&0xffffUL)); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* xor cx, cx */
    KG_T(0xd2bd) u=((R[2]&0xffffUL))|((R[2]&0xffffUL)); ZF=(u)==0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, dx */
    KG_T(0xd2bf) if (!ZF) goto L_d2c8; /* jcc 0xd2c8 */
    KG_T(0xd2c1) u=((R[3]&0xffffUL))&(0x10UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); OF=0; AF=0; /* test bx, 0x10 */
    KG_T(0xd2c5) if (!ZF) goto L_d327; /* jcc 0xd327 */
    KG_T(0xd2c7) u=((R[1]&0xffffUL)+1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* inc cx */
 L_d2c8:
    KG_T(0xd2c8) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0xd2c9) R[0]=(R[0]&0xffff0000UL)|((0x2002UL)&0xffffUL); /* mov ax, 0x2002 */
    KG_T(0xd2cc) u=((R[3]&0xffffUL))&(0x1UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bx, 0x1 */
    KG_T(0xd2d0) if (!ZF) goto L_d2d5; /* jcc 0xd2d5 */
    KG_T(0xd2d2) R[0]=(R[0]&0xffff0000UL)|((0x2020UL)&0xffffUL); /* mov ax, 0x2020 */
 L_d2d5:
    KG_T(0xd2d5) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xd2d6) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0xd2d7) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xd2d8) PUSH16(SR[1]); PUSH16(0xd2ddUL); FARJMP(0x0080,0x0040); return 0; /* lcall 80:40 */
  case 0xd2dd:
    KG_T(0xd2dd) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xd2de) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xd2e0) if (ZF) goto L_d327; /* jcc 0xd327 */
    KG_T(0xd2e2) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xd2e3) u=((R[3]&0xffffUL))&(0x1UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bx, 0x1 */
    KG_T(0xd2e7) if (ZF) goto L_d2f9; /* jcc 0xd2f9 */
    KG_T(0xd2e9) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xd2ea) PUSH16(SR[1]); PUSH16(0xd2efUL); FARJMP(0x0080,0x0050); return 0; /* lcall 80:50 */
  case 0xd2ef:
    KG_T(0xd2ef) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xd2f1) if (!ZF) goto L_d321; /* jcc 0xd321 */
    KG_T(0xd2f3) u=((R[0]&0xffffUL))|((R[2]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, dx */
    KG_T(0xd2f5) if (ZF) goto L_d321; /* jcc 0xd321 */
    KG_T(0xd2f7) R[0]=(R[0]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov ax, dx */
 L_d2f9:
    KG_T(0xd2f9) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xd2fb) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xd2fc) PUSH16(SR[1]); PUSH16(0xd301UL); FARJMP(0x0080,0x005c); return 0; /* lcall 80:5c */
  case 0xd301:
    KG_T(0xd301) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0xd303) if (ZF) goto L_d321; /* jcc 0xd321 */
    KG_T(0xd305) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    goto L_d307;
  case 0xd306:
    KG_T(0xd306) t=RB(SB[3]+((R[3]+R[6]+0x7UL)&0xffffUL)); w=(0x1UL&0x1fUL); u=RCR8(t,w); WB(SB[3]+((R[3]+R[6]+0x7UL)&0xffffUL),u);  /* rcr bds:[bx+si+0x7], 0x1 */
    goto L_d309;
 L_d307:
    KG_T(0xd307) POP16(t); R[0]=(R[0]&0xffff0000UL)|((t)&0xffffUL); /* pop ax */
    KG_T(0xd308) POP16(t); LSEG(0,t); /* pop es */
 L_d309:
    KG_T(0xd309) POP16(t); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* pop cx */
    KG_T(0xd30a) u=((R[3]&0xffffUL))^((R[3]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* xor bx, bx */
    KG_T(0xd30c) WW(SB[3]+((R[3]+0x6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx+0x6], ax */
    KG_T(0xd30f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[7]+0xcUL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[di+0xc] */
    KG_T(0xd313) WW(SB[3]+((R[3]+0x2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx+0x2], ax */
    KG_T(0xd316) R[0]=(R[0]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov ax, dx */
    KG_T(0xd318) PUSH16(0xd31bUL); goto L_d3e0; /* call 0xd3e0 */
  case 0xd31b:
    KG_T(0xd31b) PUSH16(0xd31eUL); goto L_d414; /* call 0xd414 */
  case 0xd31e:
    KG_T(0xd31e) CF=0; /* clc  */
    KG_T(0xd31f) goto L_d32a; /* jmp 0xd32a */
 L_d321:
    KG_T(0xd321) R[0]=(R[0]&0xffff0000UL)|((0x12UL)&0xffffUL); /* mov ax, 0x12 */
    KG_T(0xd324) { IP=0xd074; return 1; } /* jmp 0xd074 */
 L_d327:
    KG_T(0xd327) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0xd328) POP16(t); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* pop cx */
    KG_T(0xd329) CF=1; /* stc  */
 L_d32a:
    KG_T(0xd32a) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0xd33a: L_d33a:
    KG_T(0xd33a) u=((R[1]&0xffffUL)+1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* inc cx */
    KG_T(0xd33b) u=((R[1]&0xffUL))&(0xfeUL); R[1]=(R[1]&0xffffff00UL)|((u)&0xffUL); /* and cl, 0xfe */
    KG_T(0xd33e) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0xd33f) DF=0; /* cld  */
    KG_T(0xd340) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[3]+0xaUL)&0xffffUL)))&0xffffUL); /* mov si, wds:[bx+0xa] */
    KG_T(0xd343) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+((R[3]+0xcUL)&0xffffUL)))&0xffffUL); /* mov bx, wds:[bx+0xc] */
    KG_T(0xd346) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0xd348) goto L_d36d; /* jmp 0xd36d */
 L_d34a:
    KG_T(0xd34a) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0xd34c) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xd34d) u=((R[0]&0xffUL))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); OF=0; AF=0; /* test al, 0x1 */
    KG_T(0xd34f) if (!ZF) goto L_d393; /* jcc 0xd393 */
    KG_T(0xd351) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0xd352) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x8UL)&0xffffUL)))&0xffffUL); /* mov si, wds:[bx+0x8] */
    KG_T(0xd355) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+((R[3]+0xaUL)&0xffffUL)))&0xffffUL); /* mov bx, wds:[bx+0xa] */
    KG_T(0xd358) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); /* cmp bx, si */
    KG_T(0xd35a) if (ZF) goto L_d392; /* jcc 0xd392 */
    KG_T(0xd35c) u=((R[3]&0xffffUL)-1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* dec bx */
    KG_T(0xd35d) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0xd35f) goto L_d36d; /* jmp 0xd36d */
 L_d362:
    KG_T(0xd362) R[2]=(R[2]&0xffff0000UL)|((((R[6]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea dx, wds:[si+0xfffe] */
    KG_T(0xd365) t=(R[2]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp dx, bx */
    KG_T(0xd367) if (!CF) goto L_d34a; /* jcc 0xd34a */
    KG_T(0xd369) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0xd36b) if (CF) goto L_d390; /* jcc 0xd390 */
 L_d36d:
    KG_T(0xd36d) v=RW(SB[3]+(R[6]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|(v&0xffffUL); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); /* lods  */
    KG_T(0xd36e) u=((R[0]&0xffUL))&(0x1UL); ZF=(u)==0; /* test al, 0x1 */
    KG_T(0xd370) if (ZF) goto L_d362; /* jcc 0xd362 */
    KG_T(0xd372) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
 L_d374:
    KG_T(0xd374) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xd375) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, cx */
    KG_T(0xd377) if (!CF) goto L_d39c; /* jcc 0xd39c */
    KG_T(0xd379) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0xd37b) if (CF) goto L_d390; /* jcc 0xd390 */
    KG_T(0xd37d) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0xd37f) v=RW(SB[3]+(R[6]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|(v&0xffffUL); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); /* lods  */
    KG_T(0xd380) u=((R[0]&0xffUL))&(0x1UL); ZF=(u)==0; /* test al, 0x1 */
    KG_T(0xd382) if (ZF) goto L_d362; /* jcc 0xd362 */
    KG_T(0xd384) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, dx */
    KG_T(0xd386) t=(R[0]&0xffffUL); v=0x2UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x2 */
    KG_T(0xd389) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0xd38b) WW(SB[3]+((R[6]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[si+0xfffe], ax */
    KG_T(0xd38e) goto L_d374; /* jmp 0xd374 */
 L_d390:
    KG_T(0xd390) R[0]=(R[0]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov ax, ax */
 L_d392:
    KG_T(0xd392) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
 L_d393:
    KG_T(0xd393) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x8UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x8] */
    KG_T(0xd396) WW(SB[3]+((R[3]+0xaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx+0xa], ax */
    KG_T(0xd399) CF=1; /* stc  */
    KG_T(0xd39a) goto L_d3b5; /* jmp 0xd3b5 */
 L_d39c:
    KG_T(0xd39c) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xd39d) WW(SB[3]+((R[6]+0xfffeUL)&0xffffUL),(R[1]&0xffffUL)); /* mov wds:[si+0xfffe], cx */
    KG_T(0xd3a0) if (ZF) goto L_d3ab; /* jcc 0xd3ab */
    KG_T(0xd3a2) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, cx */
    KG_T(0xd3a4) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, cx */
    KG_T(0xd3a6) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xd3a7) WW(SB[3]+((R[7])&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[di], ax */
    KG_T(0xd3a9) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* sub di, cx */
 L_d3ab:
    KG_T(0xd3ab) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, cx */
    KG_T(0xd3ad) WW(SB[3]+((R[3]+0xaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wds:[bx+0xa], di */
    KG_T(0xd3b0) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xd3b2) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0xd3b4) CF=0; /* clc  */
 L_d3b5:
    KG_T(0xd3b5) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0xd3e0: L_d3e0:
    KG_T(0xd3e0) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0xd3e1) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xd3e2) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xd3e4) t=(R[7]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, bx */
    KG_T(0xd3e6) WW(SB[3]+((R[3]+0x4UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wds:[bx+0x4], di */
    KG_T(0xd3e9) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0xd3ea) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0xd3eb) t=(R[0]&0xffffUL); v=0x18UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x18 */
    KG_T(0xd3ee) R[6]=(R[6]&0xffff0000UL)|((((R[3]+0x16UL)&0xffffUL))&0xffffUL); /* lea si, wds:[bx+0x16] */
    KG_T(0xd3f1) WW(SB[3]+((R[7])&0xffffUL),0xfffeUL); /* mov wds:[di], 0xfffe */
    KG_T(0xd3f5) WW(SB[3]+((R[3]+0xcUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wds:[bx+0xc], di */
    KG_T(0xd3f8) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xd3f9) WW(SB[3]+((R[6])&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[si], ax */
    KG_T(0xd3fb) WW(SB[3]+((R[3])&0xffffUL),(unsigned long)SR[3]); /* mov wds:[bx], ds */
    KG_T(0xd3fd) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xd3ff) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0xd401) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
    KG_T(0xd403) R[7]=(R[7]&0xffff0000UL)|((((R[3]+0x8UL)&0xffffUL))&0xffffUL); /* lea di, wds:[bx+0x8] */
    KG_T(0xd406) DF=0; /* cld  */
    KG_T(0xd407) WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* stos  */
    KG_T(0xd408) WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* stos  */
    KG_T(0xd409) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0xd40a) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0xd40b) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xd40d) WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* stos  */
    KG_T(0xd40e) WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* stos  */
    KG_T(0xd40f) WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* stos  */
    KG_T(0xd410) WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* stos  */
    KG_T(0xd411) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xd412) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0xd413) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0xd414: L_d414:
    KG_T(0xd414) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[7]+0x2UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[di+0x2] */
    KG_T(0xd418) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xd41a) if (!ZF) goto L_d425; /* jcc 0xd425 */
    KG_T(0xd41c) WW(SB[0]+((R[7]+0x2UL)&0xffffUL),(unsigned long)SR[3]); /* mov wes:[di+0x2], ds */
    KG_T(0xd420) WW(SB[0]+((R[7])&0xffffUL),(R[3]&0xffffUL)); /* mov wes:[di], bx */
    KG_T(0xd423) goto L_d439; /* jmp 0xd439 */
 L_d425:
    KG_T(0xd425) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0xd426) t=RW(SB[0]+((R[7]+0x8UL)&0xffffUL)); v=RW(SB[0]+((((R[7]+0x8UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, des:[di+0x8] */
    KG_T(0xd42a) WW(SB[0]+((R[6]+0x10UL)&0xffffUL),(unsigned long)SR[3]); /* mov wes:[si+0x10], ds */
    KG_T(0xd42e) WW(SB[0]+((R[6]+0xeUL)&0xffffUL),(R[3]&0xffffUL)); /* mov wes:[si+0xe], bx */
    KG_T(0xd432) WW(SB[3]+((R[3]+0x14UL)&0xffffUL),(unsigned long)SR[0]); /* mov wds:[bx+0x14], es */
    KG_T(0xd435) WW(SB[3]+((R[3]+0x12UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wds:[bx+0x12], si */
    KG_T(0xd438) POP16(t); LSEG(0,t); /* pop es */
 L_d439:
    KG_T(0xd439) WW(SB[0]+((R[7]+0xaUL)&0xffffUL),(unsigned long)SR[3]); /* mov wes:[di+0xa], ds */
    KG_T(0xd43d) WW(SB[0]+((R[7]+0x8UL)&0xffffUL),(R[3]&0xffffUL)); /* mov wes:[di+0x8], bx */
    KG_T(0xd441) WW(SB[0]+((R[7]+0x6UL)&0xffffUL),(unsigned long)SR[3]); /* mov wes:[di+0x6], ds */
    KG_T(0xd445) WW(SB[0]+((R[7]+0x4UL)&0xffffUL),(R[3]&0xffffUL)); /* mov wes:[di+0x4], bx */
    KG_T(0xd449) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

