/* Generated from the original Keynote Gold Multimedia machine code of KGMTTS.DLL
 * by gen.py.  Do not edit: regenerate instead. */
#include "kg_cpu.h"

/* KGMTTS code segment 1, chunks 0-11 */

int kg_c00c0_0(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x0000:
    KG_T(0x0000) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0x0002) ; /* nop  */
    KG_T(0x0003) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0x0004) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x0005) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x0007) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0008) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x000a) t=(R[4]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x8 */
    KG_T(0x000e) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x000f) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x0010) R[0]=(R[0]&0xffff0000UL)|((0xd0UL)&0xffffUL); /* mov ax, 0xd0 */
    KG_T(0x0013) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x0015) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfff8], 0x0 */
    KG_T(0x001a) DF=0; /* cld  */
    KG_T(0x001b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x001e) goto L_0092; /* jmp 0x92 */
  case 0x0021:
    KG_T(0x0021) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x8] */
    KG_T(0x0024) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xa] */
    KG_T(0x0027) WW(SB[3]+0x10UL,(R[0]&0xffffUL)); /* mov wds:[0x10], ax */
    KG_T(0x002a) WW(SB[3]+0x12UL,(R[2]&0xffffUL)); /* mov wds:[0x12], dx */
    KG_T(0x002e) ; /* nop  */
    KG_T(0x002f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0030) PUSH16(0x0033UL); { IP=0x116e; return 1; } /* call 0x116e */
  case 0x0033:
    KG_T(0x0033) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
    KG_T(0x0036) goto L_00b1; /* jmp 0xb1 */
  case 0x0039:
    KG_T(0x0039) ; /* nop  */
    KG_T(0x003a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x003b) PUSH16(0x003eUL); { IP=0x1278; return 1; } /* call 0x1278 */
  case 0x003e:
    KG_T(0x003e) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
    KG_T(0x0041) goto L_00b1; /* jmp 0xb1 */
  case 0x0044:
    KG_T(0x0044) R[0]=(R[0]&0xffff0000UL)|((0x5UL)&0xffffUL); /* mov ax, 0x5 */
    KG_T(0x0047) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0048) ; /* nop  */
    KG_T(0x0049) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x004a) PUSH16(0x004dUL); { IP=0x1420; return 1; } /* call 0x1420 */
  case 0x004d:
    KG_T(0x004d) t=(R[4]&0xffffUL); v=0x2UL; u=(t+v)&0xffffUL; CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x2 */
    KG_T(0x0050) goto L_00b1; /* jmp 0xb1 */
  case 0x0053:
    KG_T(0x0053) R[0]=(R[0]&0xffff0000UL)|((0x6UL)&0xffffUL); /* mov ax, 0x6 */
    KG_T(0x0056) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0057) ; /* nop  */
    KG_T(0x0058) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0059) PUSH16(0x005cUL); { IP=0x1420; return 1; } /* call 0x1420 */
  case 0x005c:
    KG_T(0x005c) t=(R[4]&0xffffUL); v=0x2UL; u=(t+v)&0xffffUL; CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x2 */
    KG_T(0x005f) goto L_00b1; /* jmp 0xb1 */
  case 0x0062:
    KG_T(0x0062) ; /* nop  */
    KG_T(0x0063) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0064) PUSH16(0x0067UL); { IP=0x0da0; return 1; } /* call 0xda0 */
  case 0x0067:
    KG_T(0x0067) goto L_00b1; /* jmp 0xb1 */
  case 0x006a:
    KG_T(0x006a) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x006d) ; /* nop  */
    KG_T(0x006e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x006f) PUSH16(0x0072UL); { IP=0x07ee; return 1; } /* call 0x7ee */
  case 0x0072:
    KG_T(0x0072) t=(R[4]&0xffffUL); v=0x2UL; u=(t+v)&0xffffUL; CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x2 */
    KG_T(0x0075) goto L_00b1; /* jmp 0xb1 */
  case 0x0078:
    KG_T(0x0078) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0x8] */
    KG_T(0x007b) u=((R[0]&0xffffUL))&(0xffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0xff */
    KG_T(0x007e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x007f) ; /* nop  */
    KG_T(0x0080) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0081) PUSH16(0x0084UL); { IP=0x0be2; return 1; } /* call 0xbe2 */
  case 0x0084:
    KG_T(0x0084) t=(R[4]&0xffffUL); v=0x2UL; u=(t+v)&0xffffUL; CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x2 */
    KG_T(0x0087) goto L_00b1; /* jmp 0xb1 */
 L_008a:
    KG_T(0x008a) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfff8], 0x1 */
    KG_T(0x008f) goto L_00b1; /* jmp 0xb1 */
 L_0092:
    KG_T(0x0092) t=(R[0]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0x6 */
    KG_T(0x0095) if ((CF||ZF)) goto L_009a; /* jcc 0x9a */
    KG_T(0x0097) goto L_008a; /* jmp 0x8a */
 L_009a:
    KG_T(0x009a) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SHL16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; /* shl ax, 0x1 */
    KG_T(0x009c) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x009e) IP=(unsigned)RW(SB[1]+((R[3]+0xa3UL)&0xffffUL)); return 1; /* jmp_ind wcs:[bx+0xa3] */
 L_00b1:
    KG_T(0x00b1) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff8] */
    KG_T(0x00b4) goto L_00b7; /* jmp 0xb7 */
 L_00b7:
    KG_T(0x00b7) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x00b8) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x00b9) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0x00bc) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x00bd) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x00be) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0x00bf) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x00c0: L_00c0:
    KG_T(0x00c0) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0x00c2) ; /* nop  */
    KG_T(0x00c3) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0x00c4) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x00c5) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x00c7) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x00c8) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x00ca) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x00ce) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x00cf) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x00d0) t=RW(SB[3]+0x10UL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x10], 0x0 */
    KG_T(0x00d5) if (ZF) goto L_00da; /* jcc 0xda */
    KG_T(0x00d7) goto L_00e4; /* jmp 0xe4 */
 L_00da:
    KG_T(0x00da) t=RW(SB[3]+0x12UL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp wds:[0x12], 0x0 */
    KG_T(0x00df) if (!ZF) goto L_00e4; /* jcc 0xe4 */
    KG_T(0x00e1) goto L_0105; /* jmp 0x105 */
 L_00e4:
    KG_T(0x00e4) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x00e7) R[6]=(R[6]&0xffff0000UL)|((((R[5]+0x8UL)&0xffffUL))&0xffffUL); /* lea si, wss:[bp+0x8] */
    KG_T(0x00ea) R[7]=(R[7]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov di, sp */
    KG_T(0x00ec) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x00ed) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x00ee) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x00ef) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x00f0) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x00f1) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x00f2) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x00f3) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x00f4) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x00f5) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x00f8) t=RW(SB[3]+0x10UL); v=RW(SB[3]+((0x10UL+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0x00fcUL); FARJMP(v,t); return 0; /* lcall_ind dds:[0x10] */
  case 0x00fc:
    KG_T(0x00fc) t=(R[4]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x8 */
    KG_T(0x00ff) goto L_010b; /* jmp 0x10b */
 L_0105:
    KG_T(0x0105) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x0108) goto L_010b; /* jmp 0x10b */
 L_010b:
    KG_T(0x010b) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x010c) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x010d) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0x0110) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x0111) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x0112) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0x0113) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0114:
    KG_T(0x0114) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0x0116) ; /* nop  */
    KG_T(0x0117) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0x0118) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x0119) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x011b) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x011c) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x011e) t=(R[4]&0xffffUL); v=0xcUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xc */
    KG_T(0x0122) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x0123) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x0124) WB(SB[2]+((R[5]+0xfff4UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff4], 0x0 */
    KG_T(0x0128) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x012b) R[6]=(R[6]&0xffff0000UL)|((((R[5]+0xfff4UL)&0xffffUL))&0xffffUL); /* lea si, wss:[bp+0xfff4] */
    KG_T(0x012e) R[7]=(R[7]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov di, sp */
    KG_T(0x0130) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x0131) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x0132) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0133) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x0134) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x0135) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x0136) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x0137) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x0138) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x0139) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x013c) ; /* nop  */
    KG_T(0x013d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x013e) PUSH16(0x0141UL); goto L_00c0; /* call 0xc0 */
  case 0x0141:
    KG_T(0x0141) t=(R[4]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x8 */
    KG_T(0x0144) goto L_0147; /* jmp 0x147 */
 L_0147:
    KG_T(0x0147) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x0148) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x0149) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0x014c) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x014d) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x014e) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0x014f) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0150:
    KG_T(0x0150) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0x0152) ; /* nop  */
    KG_T(0x0153) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0x0154) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x0155) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x0157) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0158) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x015a) t=(R[4]&0xffffUL); v=0xcUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xc */
    KG_T(0x015e) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x015f) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x0160) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x0163) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0x0166) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff4], ax */
    KG_T(0x0169) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff6], dx */
    KG_T(0x016c) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x016f) R[6]=(R[6]&0xffff0000UL)|((((R[5]+0xfff4UL)&0xffffUL))&0xffffUL); /* lea si, wss:[bp+0xfff4] */
    KG_T(0x0172) R[7]=(R[7]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov di, sp */
    KG_T(0x0174) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x0175) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x0176) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0177) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x0178) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x0179) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x017a) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x017b) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x017c) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x017d) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x0180) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0181) ; /* nop  */
    KG_T(0x0182) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0183) PUSH16(0x0186UL); goto L_00c0; /* call 0xc0 */
  case 0x0186:
    KG_T(0x0186) t=(R[4]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x8 */
    KG_T(0x0189) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x018a) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x018b) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0x018e) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x018f) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x0190) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0x0191) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0192:
    KG_T(0x0192) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0x0194) ; /* nop  */
    KG_T(0x0195) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0x0196) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x0197) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x0199) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x019a) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x019c) t=(R[4]&0xffffUL); v=0xcUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xc */
    KG_T(0x01a0) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x01a1) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x01a2) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x01a5) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0x01a8) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff4], ax */
    KG_T(0x01ab) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff6], dx */
    KG_T(0x01ae) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x01b1) R[6]=(R[6]&0xffff0000UL)|((((R[5]+0xfff4UL)&0xffffUL))&0xffffUL); /* lea si, wss:[bp+0xfff4] */
    KG_T(0x01b4) R[7]=(R[7]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov di, sp */
    KG_T(0x01b6) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x01b7) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x01b8) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x01b9) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x01ba) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x01bb) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x01bc) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x01bd) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x01be) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x01bf) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0x01c2) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x01c3) ; /* nop  */
    KG_T(0x01c4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x01c5) PUSH16(0x01c8UL); goto L_00c0; /* call 0xc0 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00c0_1(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x01c8:
    KG_T(0x01c8) t=(R[4]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x8 */
    KG_T(0x01cb) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x01cc) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x01cd) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0x01d0) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x01d1) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x01d2) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0x01d3) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x01d4:
    KG_T(0x01d4) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0x01d6) ; /* nop  */
    KG_T(0x01d7) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0x01d8) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x01d9) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x01db) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x01dc) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x01de) t=(R[4]&0xffffUL); v=0xcUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xc */
    KG_T(0x01e2) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x01e3) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x01e4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x01e7) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0x01ea) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff4], ax */
    KG_T(0x01ed) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff6], dx */
    KG_T(0x01f0) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x01f3) R[6]=(R[6]&0xffff0000UL)|((((R[5]+0xfff4UL)&0xffffUL))&0xffffUL); /* lea si, wss:[bp+0xfff4] */
    KG_T(0x01f6) R[7]=(R[7]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov di, sp */
    KG_T(0x01f8) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x01f9) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x01fa) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x01fb) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x01fc) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x01fd) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x01fe) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x01ff) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x0200) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x0201) R[0]=(R[0]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov ax, 0x3 */
    KG_T(0x0204) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0205) ; /* nop  */
    KG_T(0x0206) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0207) PUSH16(0x020aUL); { IP=0x00c0; return 1; } /* call 0xc0 */
  case 0x020a:
    KG_T(0x020a) t=(R[4]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x8 */
    KG_T(0x020d) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x020e) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x020f) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0x0212) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x0213) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x0214) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0x0215) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0216:
    KG_T(0x0216) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0x0218) ; /* nop  */
    KG_T(0x0219) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0x021a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x021b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x021d) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x021e) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x0220) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x0224) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x0225) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x0226) R[0]=(R[0]&0xffff0000UL)|((0x0UL)&0xffffUL); /* mov ax, 0x0 */
    KG_T(0x0229) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x022a) ; /* nop  */
    KG_T(0x022b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x022c) PUSH16(0x022fUL); { IP=0x0114; return 1; } /* call 0x114 */
  case 0x022f:
    KG_T(0x022f) t=(R[4]&0xffffUL); v=0x2UL; u=(t+v)&0xffffUL; CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x2 */
    KG_T(0x0232) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x0233) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x0234) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0x0237) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x0238) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x0239) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0x023a) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x023c:
    KG_T(0x023c) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0x023e) ; /* nop  */
    KG_T(0x023f) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0x0240) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x0241) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x0243) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0244) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x0246) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x024a) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x024b) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x024c) R[0]=(R[0]&0xffff0000UL)|((0x4UL)&0xffffUL); /* mov ax, 0x4 */
    KG_T(0x024f) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0250) ; /* nop  */
    KG_T(0x0251) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0252) PUSH16(0x0255UL); { IP=0x0114; return 1; } /* call 0x114 */
  case 0x0255:
    KG_T(0x0255) t=(R[4]&0xffffUL); v=0x2UL; u=(t+v)&0xffffUL; CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x2 */
    KG_T(0x0258) goto L_025b; /* jmp 0x25b */
 L_025b:
    KG_T(0x025b) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x025c) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x025d) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0x0260) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x0261) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x0262) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0x0263) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0264:
    KG_T(0x0264) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0x0266) ; /* nop  */
    KG_T(0x0267) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0x0268) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x0269) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x026b) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x026c) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x026e) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x0272) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x0273) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x0274) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x0277) WW(SB[0]+((R[3]+0x2UL)&0xffffUL),0x0UL); /* mov wes:[bx+0x2], 0x0 */
    KG_T(0x027d) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x0280) WW(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov wes:[bx], 0x0 */
    KG_T(0x0285) R[0]=(R[0]&0xffff0000UL)|((0x0UL)&0xffffUL); /* mov ax, 0x0 */
    KG_T(0x0288) goto L_028b; /* jmp 0x28b */
 L_028b:
    KG_T(0x028b) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x028c) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x028d) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0x0290) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x0291) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x0292) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0x0293) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x030e:
    KG_T(0x030e) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0x0310) ; /* nop  */
    KG_T(0x0311) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0x0312) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x0313) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x0315) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0316) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x0318) t=(R[4]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xa */
    KG_T(0x031c) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x031d) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x031e) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x0321) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+0x2] */
    KG_T(0x0325) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x0328) t=RW(SB[0]+((R[3])&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp wes:[bx], ax */
    KG_T(0x032b) if (ZF) goto L_0330; /* jcc 0x330 */
    KG_T(0x032d) goto L_0336; /* jmp 0x336 */
 L_0330:
    KG_T(0x0330) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0x0333) goto L_037c; /* jmp 0x37c */
 L_0336:
    KG_T(0x0336) R[0]=(R[0]&0xffff0000UL)|((0x4UL)&0xffffUL); /* mov ax, 0x4 */
    KG_T(0x0339) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0x033c) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0x8] */
    KG_T(0x033f) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x0341) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[3]&0xffffUL)); /* mov wss:[bp+0xfff6], bx */
    KG_T(0x0344) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfff8], cx */
    KG_T(0x0347) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x034a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
    KG_T(0x034d) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfff6] */
    KG_T(0x0350) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfff8] */
    KG_T(0x0353) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x0355) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x0357) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x035a) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x035d) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x0360) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x0363) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
    KG_T(0x0366) t=(R[0]&0xffffUL); v=0x1UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x1 */
    KG_T(0x0369) R[1]=(R[1]&0xffff0000UL)|((0x80UL)&0xffffUL); /* mov cx, 0x80 */
    KG_T(0x036c) t=(R[2]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* sub dx, dx */
    KG_T(0x036e) if (!DIVU(16,(R[1]&0xffffUL))) { IP=0x036e; FAULT(IP,"divide error"); return 0; } /* div cx */
    KG_T(0x0370) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x0373) WW(SB[0]+((R[3])&0xffffUL),(R[2]&0xffffUL)); /* mov wes:[bx], dx */
    KG_T(0x0376) R[0]=(R[0]&0xffff0000UL)|((0x0UL)&0xffffUL); /* mov ax, 0x0 */
    KG_T(0x0379) goto L_037c; /* jmp 0x37c */
 L_037c:
    KG_T(0x037c) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x037d) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x037e) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0x0381) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x0382) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x0383) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0x0384) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x03e0:
    KG_T(0x03e0) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0x03e2) ; /* nop  */
    KG_T(0x03e3) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0x03e4) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x03e5) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x03e7) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x03e8) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x03ea) t=(R[4]&0xffffUL); v=0xeUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xe */
    KG_T(0x03ee) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x03ef) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x03f0) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfff2], 0x0 */
    KG_T(0x03f5) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0x8] */
    KG_T(0x03f8) u=((R[0]&0xffffUL))&(0xffUL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0xff */
    KG_T(0x03fb) t=(R[0]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x6 */
    KG_T(0x03fe) if ((!ZF&&(SF==OF))) goto L_0403; /* jcc 0x403 */
    KG_T(0x0400) goto L_0407; /* jmp 0x407 */
 L_0403:
    KG_T(0x0403) WB(SB[2]+((R[5]+0x8UL)&0xffffUL),0x0UL); /* mov bss:[bp+0x8], 0x0 */
 L_0407:
    KG_T(0x0407) WW(SB[3]+0x9fcUL,0x0UL); /* mov wds:[0x9fc], 0x0 */
    KG_T(0x040d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0x8] */
    KG_T(0x0410) WB(SB[3]+0xa00UL,(R[0]&0xffUL)); /* mov bds:[0xa00], al */
    KG_T(0x0413) WW(SB[3]+0x930UL,0x0UL); /* mov wds:[0x930], 0x0 */
    KG_T(0x0419) WW(SB[3]+0x932UL,0x0UL); /* mov wds:[0x932], 0x0 */
    KG_T(0x041f) WW(SB[3]+0x6eaUL,0x8e2UL); /* mov wds:[0x6ea], 0x8e2 */
    KG_T(0x0425) WW(SB[3]+0x6ecUL,0xc0UL); /* mov wds:[0x6ec], 0xc0 */
    KG_T(0x042b) WW(SB[3]+0x6d6UL,0x816UL); /* mov wds:[0x6d6], 0x816 */
    KG_T(0x0431) WW(SB[3]+0x6d8UL,0xc0UL); /* mov wds:[0x6d8], 0xc0 */
    goto L_0437;
  case 0x0435:
    KG_T(0x0435) t=RB(SB[3]+((R[3]+R[6])&0xffffUL)); w=(0xc7UL&0x1fUL); u=ROL8(t,w); WB(SB[3]+((R[3]+R[6])&0xffffUL),u); CF=kg_lastcf; OF=kg_lastof; /* rol bds:[bx+si], 0xc7 */
    { IP=0x0438; return 1; }
 L_0437:
    KG_T(0x0437) WW(SB[3]+0x6daUL,0x844UL); /* mov wds:[0x6da], 0x844 */
    KG_T(0x043d) WW(SB[3]+0x6dcUL,0xc0UL); /* mov wds:[0x6dc], 0xc0 */
    goto L_0443;
  case 0x0441:
    KG_T(0x0441) t=RB(SB[3]+((R[3]+R[6])&0xffffUL)); w=(0xc7UL&0x1fUL); u=ROL8(t,w); WB(SB[3]+((R[3]+R[6])&0xffffUL),u); CF=kg_lastcf; OF=kg_lastof; /* rol bds:[bx+si], 0xc7 */
    goto L_0444;
 L_0443:
    KG_T(0x0443) WW(SB[3]+0x6deUL,0x872UL); /* mov wds:[0x6de], 0x872 */
    { IP=0x0449; return 1; }
 L_0444:
    KG_T(0x0444) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x0445) FAULT(0x0445, "unsupported fpu"); /* fpu  */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00c0_2(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x0449:
    KG_T(0x0449) WW(SB[3]+0x6e0UL,0xc0UL); /* mov wds:[0x6e0], 0xc0 */
    goto L_044f;
  case 0x044d:
    KG_T(0x044d) t=RB(SB[3]+((R[3]+R[6])&0xffffUL)); w=(0xc7UL&0x1fUL); u=ROL8(t,w); WB(SB[3]+((R[3]+R[6])&0xffffUL),u); CF=kg_lastcf; OF=kg_lastof; /* rol bds:[bx+si], 0xc7 */
    goto L_0450;
    KG_T(0x044e) t=((R[3]>>8)&0xffUL); v=(R[0]&0xffUL); u=(t+v)&0xffUL; OF=((t^u)&(v^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* add bh, al */
    goto L_0450;
 L_044f:
    KG_T(0x044f) WW(SB[3]+0x6e2UL,0x8a0UL); /* mov wds:[0x6e2], 0x8a0 */
    goto L_0455;
 L_0450:
    KG_T(0x0450) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x0451) t=(R[1]-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|t; if (t) goto L_0459; /* loop 0x459 */
    KG_T(0x0453) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0xc708UL))&0xffUL); /* mov al, bds:[0xc708] */
    goto L_0456;
 L_0455:
    KG_T(0x0455) WW(SB[3]+0x6e4UL,0xc0UL); /* mov wds:[0x6e4], 0xc0 */
    goto L_045b;
 L_0456:
    KG_T(0x0456) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x0457) FAULT(0x0457, "unsupported io"); /* io  */
  case 0x0459: L_0459:
    KG_T(0x0459) t=RB(SB[3]+((R[3]+R[6])&0xffffUL)); w=(0xc7UL&0x1fUL); u=ROL8(t,w); WB(SB[3]+((R[3]+R[6])&0xffffUL),u); CF=kg_lastcf; OF=kg_lastof; /* rol bds:[bx+si], 0xc7 */
    goto L_045c;
    KG_T(0x045a) t=((R[3]>>8)&0xffUL); v=(R[0]&0xffUL); u=(t+v)&0xffUL; OF=((t^u)&(v^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* add bh, al */
    goto L_045c;
 L_045b:
    KG_T(0x045b) WW(SB[3]+0x6eeUL,0x958UL); /* mov wds:[0x6ee], 0x958 */
    goto L_0461;
 L_045c:
    KG_T(0x045c) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x045d) FAULT(0x045d, "unsupported io"); /* io  */
    KG_T(0x045e) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x045f) POP16(t); R[0]=(R[0]&0xffff0000UL)|((t)&0xffffUL); /* pop ax */
    KG_T(0x0460) u=((R[7]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, ax */
    goto L_0462;
 L_0461:
    KG_T(0x0461) WW(SB[3]+0x6f0UL,0xc0UL); /* mov wds:[0x6f0], 0xc0 */
    goto L_0467;
 L_0462:
    KG_T(0x0462) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    { IP=0x0463; return 1; }
  case 0x0465:
    KG_T(0x0465) t=RB(SB[3]+((R[3]+R[6])&0xffffUL)); w=(0xc7UL&0x1fUL); u=ROL8(t,w); WB(SB[3]+((R[3]+R[6])&0xffffUL),u); CF=kg_lastcf; OF=kg_lastof; /* rol bds:[bx+si], 0xc7 */
    goto L_0468;
    KG_T(0x0466) t=((R[3]>>8)&0xffUL); v=(R[0]&0xffUL); u=(t+v)&0xffUL; OF=((t^u)&(v^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* add bh, al */
    goto L_0468;
 L_0467:
    KG_T(0x0467) WW(SB[3]+0x6e6UL,0x8beUL); /* mov wds:[0x6e6], 0x8be */
    goto L_046d;
 L_0468:
    KG_T(0x0468) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x0469) FAULT(0x0469, "unsupported io"); /* io  */
    KG_T(0x046b) R[6]=(R[6]&0xffff0000UL)|((0xc708UL)&0xffffUL); /* mov si, 0xc708 */
    goto L_046e;
 L_046d:
    KG_T(0x046d) WW(SB[3]+0x6e8UL,0xc0UL); /* mov wds:[0x6e8], 0xc0 */
    goto L_0473;
 L_046e:
    KG_T(0x046e) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x046f) PUSH16(0x0472UL); { IP=0xc478; return 1; } /* call 0xc478 */
  case 0x0471:
    KG_T(0x0471) t=RB(SB[3]+((R[3]+R[6])&0xffffUL)); w=(0xb8UL&0x1fUL); u=ROL8(t,w); WB(SB[3]+((R[3]+R[6])&0xffffUL),u);  /* rol bds:[bx+si], 0xb8 */
    goto L_0474;
  case 0x0472:
    KG_T(0x0472) t=RB(SB[3]+((R[3]+R[6])&0xffffUL)); v=((R[3]>>8)&0xffUL); u=(t+v)&0xffUL; OF=((t^u)&(v^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=u<t; WB(SB[3]+((R[3]+R[6])&0xffffUL),u); /* add bds:[bx+si], bh */
    goto L_0476;
 L_0473:
    KG_T(0x0473) R[0]=(R[0]&0xffff0000UL)|((0x0UL)&0xffffUL); /* mov ax, 0x0 */
    goto L_0476;
 L_0474:
    KG_T(0x0474) t=RB(SB[3]+((R[3]+R[6])&0xffffUL)); v=(R[0]&0xffUL); u=(t+v)&0xffUL; OF=((t^u)&(v^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=u<t; WB(SB[3]+((R[3]+R[6])&0xffffUL),u); /* add bds:[bx+si], al */
 L_0476:
    KG_T(0x0476) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0477) R[0]=(R[0]&0xffff0000UL)|((0x3cUL)&0xffffUL); /* mov ax, 0x3c */
    KG_T(0x047a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x047b) R[0]=(R[0]&0xffff0000UL)|((0x936UL)&0xffffUL); /* mov ax, 0x936 */
    KG_T(0x047e) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0x0480) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x0481) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0482) ; /* nop  */
    KG_T(0x0483) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0484) PUSH16(0x0487UL); { IP=0x1a5c; return 1; } /* call 0x1a5c */
  case 0x0487:
    KG_T(0x0487) t=(R[4]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x8 */
    KG_T(0x048a) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff2], 0x0 */
    KG_T(0x048e) if (ZF) goto L_0493; /* jcc 0x493 */
    KG_T(0x0490) goto L_04d5; /* jmp 0x4d5 */
 L_0493:
    KG_T(0x0493) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfff4], 0x0 */
    KG_T(0x0498) goto L_04cc; /* jmp 0x4cc */
 L_049b:
    KG_T(0x049b) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfff4] */
    KG_T(0x049e) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x04a1) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shl ax, cl */
    KG_T(0x04a3) u=((R[0]&0xffffUL))&(RW(SB[2]+((R[5]+0x6UL)&0xffffUL))); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, wss:[bp+0x6] */
    KG_T(0x04a6) t=(R[0]&0xffffUL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x0 */
    KG_T(0x04a9) if (!ZF) goto L_04ae; /* jcc 0x4ae */
    KG_T(0x04ab) goto L_04c8; /* jmp 0x4c8 */
 L_04ae:
    KG_T(0x04ae) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff4] */
    KG_T(0x04b1) ; /* nop  */
    KG_T(0x04b2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x04b3) PUSH16(0x04b6UL); goto L_055a; /* call 0x55a */
  case 0x04b6:
    KG_T(0x04b6) t=(R[4]&0xffffUL); v=0x2UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x2 */
    KG_T(0x04b9) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff2], ax */
    KG_T(0x04bc) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff2], 0x0 */
    KG_T(0x04c0) if (!ZF) goto L_04c5; /* jcc 0x4c5 */
    KG_T(0x04c2) goto L_04c8; /* jmp 0x4c8 */
 L_04c5:
    KG_T(0x04c5) goto L_04d5; /* jmp 0x4d5 */
 L_04c8:
    KG_T(0x04c8) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=0x1UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),u); /* add wss:[bp+0xfff4], 0x1 */
 L_04cc:
    KG_T(0x04cc) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=0xfUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff4], 0xf */
    KG_T(0x04d0) if (!CF) goto L_04d5; /* jcc 0x4d5 */
    KG_T(0x04d2) goto L_049b; /* jmp 0x49b */
 L_04d5:
    KG_T(0x04d5) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff2], 0x0 */
    KG_T(0x04d9) if (ZF) goto L_04de; /* jcc 0x4de */
    KG_T(0x04db) goto L_04f6; /* jmp 0x4f6 */
 L_04de:
    KG_T(0x04de) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0x8] */
    KG_T(0x04e1) u=((R[0]&0xffffUL))&(0xffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0xff */
    KG_T(0x04e4) WW(SB[3]+0x20d2UL,(R[0]&0xffffUL)); /* mov wds:[0x20d2], ax */
    KG_T(0x04e7) t=RW(SB[3]+0x20d2UL); PUSH16(t); /* push wds:[0x20d2] */
    KG_T(0x04eb) ; /* nop  */
    KG_T(0x04ec) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x04ed) PUSH16(0x04f0UL); { IP=0x0c0a; return 1; } /* call 0xc0a */
  case 0x04f0:
    KG_T(0x04f0) t=(R[4]&0xffffUL); v=0x2UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x2 */
    KG_T(0x04f3) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff2], ax */
 L_04f6:
    KG_T(0x04f6) ; /* nop  */
    KG_T(0x04f7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x04f8) PUSH16(0x04fbUL); { IP=0x16b4; return 1; } /* call 0x16b4 */
  case 0x04fb:
    KG_T(0x04fb) ; /* nop  */
    KG_T(0x04fc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x04fd) PUSH16(0x0500UL); { IP=0x16e6; return 1; } /* call 0x16e6 */
  case 0x0500:
    KG_T(0x0500) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff6], ax */
    KG_T(0x0503) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff8], dx */
    KG_T(0x0506) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff8] */
    KG_T(0x0509) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff6] */
    KG_T(0x050c) ; /* nop  */
    KG_T(0x050d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x050e) PUSH16(0x0511UL); { IP=0x0150; return 1; } /* call 0x150 */
  case 0x0511:
    KG_T(0x0511) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0x0514) t=RW(SB[3]+0x190UL); PUSH16(t); /* push wds:[0x190] */
    KG_T(0x0518) t=RW(SB[3]+0x18eUL); PUSH16(t); /* push wds:[0x18e] */
    KG_T(0x051c) ; /* nop  */
    KG_T(0x051d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x051e) PUSH16(0x0521UL); { IP=0x0264; return 1; } /* call 0x264 */
  case 0x0521:
    KG_T(0x0521) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0x0524) t=RW(SB[3]+0x190UL); PUSH16(t); /* push wds:[0x190] */
    KG_T(0x0528) t=RW(SB[3]+0x18eUL); PUSH16(t); /* push wds:[0x18e] */
    KG_T(0x052c) ; /* nop  */
    KG_T(0x052d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x052e) PUSH16(0x0531UL); { IP=0x0192; return 1; } /* call 0x192 */
  case 0x0531:
    KG_T(0x0531) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0x0534) t=RW(SB[3]+0x18cUL); PUSH16(t); /* push wds:[0x18c] */
    KG_T(0x0538) t=RW(SB[3]+0x18aUL); PUSH16(t); /* push wds:[0x18a] */
    KG_T(0x053c) ; /* nop  */
    KG_T(0x053d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x053e) PUSH16(0x0541UL); { IP=0x01d4; return 1; } /* call 0x1d4 */
  case 0x0541:
    KG_T(0x0541) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0x0544) WW(SB[3]+0x934UL,0x0UL); /* mov wds:[0x934], 0x0 */
    KG_T(0x054a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff2] */
    KG_T(0x054d) goto L_0550; /* jmp 0x550 */
 L_0550:
    KG_T(0x0550) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x0551) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x0552) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0x0555) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x0556) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x0557) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0x0558) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x055a: L_055a:
    KG_T(0x055a) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0x055c) ; /* nop  */
    KG_T(0x055d) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0x055e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x055f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x0561) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0562) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x0564) t=(R[4]&0xffffUL); v=0x1eUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x1e */
    KG_T(0x0568) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x0569) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x056a) WW(SB[2]+((R[5]+0xffe6UL)&0xffffUL),0x0UL); /* mov wss:[bp+0xffe6], 0x0 */
    KG_T(0x056f) WW(SB[2]+((R[5]+0xffe4UL)&0xffffUL),0x0UL); /* mov wss:[bp+0xffe4], 0x0 */
    KG_T(0x0574) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0x0577) t=(R[3]&0xffffUL); w=(0x1UL&0x1fUL); u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  /* shl bx, 0x1 */
    KG_T(0x0579) t=(R[3]&0xffffUL); w=(0x1UL&0x1fUL); u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; /* shl bx, 0x1 */
    KG_T(0x057b) t=RW(SB[3]+((R[3]+0x5cUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x5c] */
    KG_T(0x057f) t=RW(SB[3]+((R[3]+0x5aUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x5a] */
    KG_T(0x0583) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffe8UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffe8] */
    KG_T(0x0586) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[2])&0xffffUL); /* mov dx, ss */
    KG_T(0x0588) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x0589) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x058a) ; /* nop  */
    KG_T(0x058b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x058c) PUSH16(0x058fUL); { IP=0x199a; return 1; } /* call 0x199a */
  case 0x058f:
    KG_T(0x058f) t=(R[4]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x8 */
    KG_T(0x0592) R[0]=(R[0]&0xffff0000UL)|((0x192UL)&0xffffUL); /* mov ax, 0x192 */
    KG_T(0x0595) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0x0597) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x0598) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0599) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffe8UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffe8] */
    KG_T(0x059c) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[2])&0xffffUL); /* mov dx, ss */
    KG_T(0x059e) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x059f) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x05a0) ; /* nop  */
    KG_T(0x05a1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x05a2) PUSH16(0x05a5UL); { IP=0x1946; return 1; } /* call 0x1946 */
  case 0x05a5:
    KG_T(0x05a5) t=(R[4]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x8 */
    KG_T(0x05a8) R[0]=(R[0]&0xffff0000UL)|((0x0UL)&0xffffUL); /* mov ax, 0x0 */
    KG_T(0x05ab) R[2]=(R[2]&0xffff0000UL)|((0xc8UL)&0xffffUL); /* mov dx, 0xc8 */
    KG_T(0x05ae) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x05af) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x05b0) R[0]=(R[0]&0xffff0000UL)|((0x6f2UL)&0xffffUL); /* mov ax, 0x6f2 */
    KG_T(0x05b3) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0x05b5) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x05b6) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x05b7) ; /* nop  */
    KG_T(0x05b8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x05b9) PUSH16(0x05bcUL); { IP=0x199a; return 1; } /* call 0x199a */
  case 0x05bc:
    KG_T(0x05bc) t=(R[4]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x8 */
    KG_T(0x05bf) R[0]=(R[0]&0xffff0000UL)|((0x6f2UL)&0xffffUL); /* mov ax, 0x6f2 */
    KG_T(0x05c2) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0x05c4) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x05c5) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x05c6) ; /* nop  */
    KG_T(0x05c7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x05c8) PUSH16(0x05cbUL); { IP=0x19d6; return 1; } /* call 0x19d6 */
  case 0x05cb:
    KG_T(0x05cb) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0x05ce) R[1]=(R[1]&0xffff0000UL)|((0x104UL)&0xffffUL); /* mov cx, 0x104 */
    KG_T(0x05d1) t=(R[1]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* sub cx, ax */
    KG_T(0x05d3) t=(R[1]&0xffffUL); v=0xffffUL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, 0xffff */
    KG_T(0x05d6) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0x05d7) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffe8UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffe8] */
    KG_T(0x05da) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[2])&0xffffUL); /* mov dx, ss */
    KG_T(0x05dc) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x05dd) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x05de) R[0]=(R[0]&0xffff0000UL)|((0x6f2UL)&0xffffUL); /* mov ax, 0x6f2 */
    KG_T(0x05e1) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0x05e3) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x05e4) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x05e5) ; /* nop  */
    KG_T(0x05e6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x05e7) PUSH16(0x05eaUL); { IP=0x19f0; return 1; } /* call 0x19f0 */
  case 0x05ea:
    KG_T(0x05ea) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0x05ed) R[0]=(R[0]&0xffff0000UL)|((0x8000UL)&0xffffUL); /* mov ax, 0x8000 */
    KG_T(0x05f0) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x05f1) PUSH16(SR[1]); PUSH16(0x05f6UL); FARJMP(0x0080,0x00dc); return 0; /* lcall 80:dc */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00c0_3(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x05f6:
    KG_T(0x05f6) WW(SB[2]+((R[5]+0xffe2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffe2], ax */
    KG_T(0x05f9) R[0]=(R[0]&0xffff0000UL)|((0x6f2UL)&0xffffUL); /* mov ax, 0x6f2 */
    KG_T(0x05fc) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0x05fe) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x05ff) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0600) PUSH16(SR[1]); PUSH16(0x0605UL); FARJMP(0x0080,0x00c8); return 0; /* lcall 80:c8 */
  case 0x0605:
    KG_T(0x0605) WW(SB[2]+((R[5]+0xffe6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffe6], ax */
    KG_T(0x0608) t=RW(SB[2]+((R[5]+0xffe2UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xffe2] */
    KG_T(0x060b) PUSH16(SR[1]); PUSH16(0x0610UL); FARJMP(0x0080,0x00dc); return 0; /* lcall 80:dc */
  case 0x0610:
    KG_T(0x0610) t=RW(SB[2]+((R[5]+0xffe6UL)&0xffffUL)); v=0x20UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xffe6], 0x20 */
    KG_T(0x0614) if (CF) goto L_0619; /* jcc 0x619 */
    KG_T(0x0616) goto L_0628; /* jmp 0x628 */
 L_0619:
    KG_T(0x0619) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffe8UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffe8] */
    KG_T(0x061c) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[2])&0xffffUL); /* mov dx, ss */
    KG_T(0x061e) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x061f) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0620) PUSH16(SR[1]); PUSH16(0x0625UL); FARJMP(0x0080,0x00c8); return 0; /* lcall 80:c8 */
  case 0x0625:
    KG_T(0x0625) WW(SB[2]+((R[5]+0xffe6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffe6], ax */
 L_0628:
    KG_T(0x0628) t=RW(SB[2]+((R[5]+0xffe6UL)&0xffffUL)); v=0x20UL; u=(t-v)&0xffffUL; CF=t<v; /* cmp wss:[bp+0xffe6], 0x20 */
    KG_T(0x062c) if (CF) goto L_0631; /* jcc 0x631 */
    KG_T(0x062e) goto L_0636; /* jmp 0x636 */
 L_0631:
    KG_T(0x0631) WW(SB[2]+((R[5]+0xffe4UL)&0xffffUL),0xdUL); /* mov wss:[bp+0xffe4], 0xd */
 L_0636:
    KG_T(0x0636) t=RW(SB[2]+((R[5]+0xffe4UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xffe4], 0x0 */
    KG_T(0x063a) if (ZF) goto L_063f; /* jcc 0x63f */
    KG_T(0x063c) goto L_066b; /* jmp 0x66b */
 L_063f:
    KG_T(0x063f) t=RW(SB[2]+((R[5]+0xffe6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xffe6] */
    KG_T(0x0642) R[0]=(R[0]&0xffff0000UL)|((0x197UL)&0xffffUL); /* mov ax, 0x197 */
    KG_T(0x0645) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0x0647) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x0648) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0649) PUSH16(SR[1]); PUSH16(0x064eUL); FARJMP(0x0080,0x009c); return 0; /* lcall 80:9c */
  case 0x064e:
    KG_T(0x064e) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff6], ax */
    KG_T(0x0651) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff8], dx */
    KG_T(0x0654) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff6], 0x0 */
    KG_T(0x0658) if (ZF) goto L_065d; /* jcc 0x65d */
    KG_T(0x065a) goto L_066b; /* jmp 0x66b */
 L_065d:
    KG_T(0x065d) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff8], 0x0 */
    KG_T(0x0661) if (ZF) goto L_0666; /* jcc 0x666 */
    KG_T(0x0663) goto L_066b; /* jmp 0x66b */
 L_0666:
    KG_T(0x0666) WW(SB[2]+((R[5]+0xffe4UL)&0xffffUL),0xfUL); /* mov wss:[bp+0xffe4], 0xf */
 L_066b:
    KG_T(0x066b) t=RW(SB[2]+((R[5]+0xffe4UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xffe4], 0x0 */
    KG_T(0x066f) if (ZF) goto L_0674; /* jcc 0x674 */
    KG_T(0x0671) goto L_068b; /* jmp 0x68b */
 L_0674:
    KG_T(0x0674) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x0677) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff8] */
    KG_T(0x067a) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff6] */
    KG_T(0x067d) t=RW(SB[2]+((R[5]+0xffe6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xffe6] */
    KG_T(0x0680) ; /* nop  */
    KG_T(0x0681) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0682) PUSH16(0x0685UL); goto L_06b4; /* call 0x6b4 */
  case 0x0685:
    KG_T(0x0685) t=(R[4]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x8 */
    KG_T(0x0688) WW(SB[2]+((R[5]+0xffe4UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffe4], ax */
 L_068b:
    KG_T(0x068b) t=RW(SB[2]+((R[5]+0xffe4UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp wss:[bp+0xffe4], 0x0 */
    KG_T(0x068f) if (!ZF) goto L_0694; /* jcc 0x694 */
    KG_T(0x0691) goto L_06a5; /* jmp 0x6a5 */
 L_0694:
    KG_T(0x0694) t=RW(SB[2]+((R[5]+0xffe6UL)&0xffffUL)); v=0x20UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xffe6], 0x20 */
    KG_T(0x0698) if (!CF) goto L_069d; /* jcc 0x69d */
    KG_T(0x069a) goto L_06a5; /* jmp 0x6a5 */
 L_069d:
    KG_T(0x069d) t=RW(SB[2]+((R[5]+0xffe6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xffe6] */
    KG_T(0x06a0) PUSH16(SR[1]); PUSH16(0x06a5UL); FARJMP(0x0080,0x00d0); return 0; /* lcall 80:d0 */
  case 0x06a5: L_06a5:
    KG_T(0x06a5) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe4UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xffe4] */
    KG_T(0x06a8) goto L_06ab; /* jmp 0x6ab */
 L_06ab:
    KG_T(0x06ab) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x06ac) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x06ad) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0x06b0) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x06b1) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x06b2) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0x06b3) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x06b4: L_06b4:
    KG_T(0x06b4) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0x06b6) ; /* nop  */
    KG_T(0x06b7) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0x06b8) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x06b9) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x06bb) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x06bc) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x06be) t=(R[4]&0xffffUL); v=0xcUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xc */
    KG_T(0x06c2) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x06c3) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x06c4) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfff4], 0x0 */
    KG_T(0x06c9) R[0]=(R[0]&0xffff0000UL)|((0x6d6UL)&0xffffUL); /* mov ax, 0x6d6 */
    KG_T(0x06cc) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0x06ce) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x06cf) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x06d0) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x8UL)&0xffffUL)+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0x06d3UL); FARJMP(v,t); return 0; /* lcall_ind dss:[bp+0x8] */
  case 0x06d3:
    KG_T(0x06d3) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0x06d6) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff6], ax */
    KG_T(0x06d9) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff8], dx */
    KG_T(0x06dc) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfff6] */
    KG_T(0x06df) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x06e2) u=((R[0]&0xffffUL))&(0xffUL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0xff */
    KG_T(0x06e5) t=(R[0]&0xffffUL); v=0x3UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, 0x3 */
    KG_T(0x06e8) if (!ZF) goto L_06ed; /* jcc 0x6ed */
    KG_T(0x06ea) goto L_06f2; /* jmp 0x6f2 */
 L_06ed:
    KG_T(0x06ed) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),0xeUL); /* mov wss:[bp+0xfff4], 0xe */
 L_06f2:
    KG_T(0x06f2) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp wss:[bp+0xfff4], 0x0 */
    KG_T(0x06f6) if (ZF) goto L_06fb; /* jcc 0x6fb */
    KG_T(0x06f8) goto L_0728; /* jmp 0x728 */
 L_06fb:
    KG_T(0x06fb) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xc] */
    KG_T(0x06fe) t=(R[3]&0xffffUL); w=(0x1UL&0x1fUL); u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  /* shl bx, 0x1 */
    KG_T(0x0700) t=(R[3]&0xffffUL); w=(0x1UL&0x1fUL); u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  /* shl bx, 0x1 */
    KG_T(0x0702) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff6] */
    KG_T(0x0705) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfff8] */
    KG_T(0x0708) WW(SB[3]+((R[3]+0x936UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx+0x936], ax */
    KG_T(0x070c) WW(SB[3]+((R[3]+0x938UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wds:[bx+0x938], dx */
    KG_T(0x0710) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xc] */
    KG_T(0x0713) t=(R[3]&0xffffUL); w=(0x1UL&0x1fUL); u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; /* shl bx, 0x1 */
    KG_T(0x0715) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x0718) WW(SB[3]+((R[3]+0x20b4UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx+0x20b4], ax */
    KG_T(0x071c) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xc] */
    KG_T(0x071f) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x0722) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shl ax, cl */
    KG_T(0x0724) u=(RW(SB[3]+0x9fcUL))|((R[0]&0xffffUL)); CF=0; WW(SB[3]+0x9fcUL,u); /* or wds:[0x9fc], ax */
 L_0728:
    KG_T(0x0728) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff4] */
    KG_T(0x072b) goto L_072e; /* jmp 0x72e */
 L_072e:
    KG_T(0x072e) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x072f) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x0730) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0x0733) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x0734) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x0735) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0x0736) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0738:
    KG_T(0x0738) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0x073a) ; /* nop  */
    KG_T(0x073b) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0x073c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x073d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x073f) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0740) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x0742) t=(R[4]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xa */
    KG_T(0x0746) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x0747) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x0748) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfff6], 0x0 */
    KG_T(0x074d) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfff8], 0x0 */
    KG_T(0x0752) goto L_0789; /* jmp 0x789 */
 L_0755:
    KG_T(0x0755) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfff8] */
    KG_T(0x0758) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x075b) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shl ax, cl */
    KG_T(0x075d) u=((R[0]&0xffffUL))&(RW(SB[3]+0x9fcUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, wds:[0x9fc] */
    KG_T(0x0761) t=(R[0]&0xffffUL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x0 */
    KG_T(0x0764) if (!ZF) goto L_0769; /* jcc 0x769 */
    KG_T(0x0766) goto L_0785; /* jmp 0x785 */
 L_0769:
    KG_T(0x0769) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfff8] */
    KG_T(0x076c) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x076f) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shl ax, cl */
    KG_T(0x0771) R[0]=(R[0]&0xffff0000UL)|(((~(R[0]&0xffffUL))&0xffffUL)&0xffffUL); /* not ax */
    KG_T(0x0773) u=(RW(SB[3]+0x9fcUL))&((R[0]&0xffffUL)); WW(SB[3]+0x9fcUL,u); /* and wds:[0x9fc], ax */
    KG_T(0x0777) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfff8] */
    KG_T(0x077a) t=(R[3]&0xffffUL); w=(0x1UL&0x1fUL); u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; /* shl bx, 0x1 */
    KG_T(0x077c) t=RW(SB[3]+((R[3]+0x20b4UL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x20b4] */
    KG_T(0x0780) PUSH16(SR[1]); PUSH16(0x0785UL); FARJMP(0x0080,0x00d0); return 0; /* lcall 80:d0 */
  case 0x0785: L_0785:
    KG_T(0x0785) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x1UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),u); /* add wss:[bp+0xfff8], 0x1 */
 L_0789:
    KG_T(0x0789) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0xfUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff8], 0xf */
    KG_T(0x078d) if (!CF) goto L_0792; /* jcc 0x792 */
    KG_T(0x078f) goto L_0755; /* jmp 0x755 */
 L_0792:
    KG_T(0x0792) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff6] */
    KG_T(0x0795) goto L_0798; /* jmp 0x798 */
 L_0798:
    KG_T(0x0798) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x0799) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x079a) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0x079d) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x079e) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x079f) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0x07a0) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x07a2:
    KG_T(0x07a2) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0x07a4) ; /* nop  */
    KG_T(0x07a5) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0x07a6) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x07a7) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x07a9) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x07aa) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x07ac) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x07b0) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x07b1) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x07b2) t=RW(SB[3]+0x930UL); v=RW(SB[3]+((0x930UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x930] */
    KG_T(0x07b6) t=RW(SB[0]+((R[3]+0x5UL)&0xffffUL)); v=RW(SB[0]+((((R[3]+0x5UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[bx+0x5] */
    KG_T(0x07ba) WB(SB[0]+((R[3])&0xffffUL),0xffUL); /* mov bes:[bx], 0xff */
    KG_T(0x07be) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x07bf) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x07c0) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0x07c3) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x07c4) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x07c5) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0x07c6) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x07c8:
    KG_T(0x07c8) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0x07ca) ; /* nop  */
    KG_T(0x07cb) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0x07cc) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x07cd) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x07cf) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x07d0) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x07d2) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x07d6) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x07d7) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x07d8) t=RW(SB[3]+0x930UL); v=RW(SB[3]+((0x930UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x930] */
    KG_T(0x07dc) t=RW(SB[0]+((R[3]+0x5UL)&0xffffUL)); v=RW(SB[0]+((((R[3]+0x5UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[bx+0x5] */
    KG_T(0x07e0) WB(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov bes:[bx], 0x0 */
    KG_T(0x07e4) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x07e5) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x07e6) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0x07e9) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x07ea) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x07eb) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0x07ec) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00c0_4(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x07ee:
    KG_T(0x07ee) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0x07f0) ; /* nop  */
    KG_T(0x07f1) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0x07f2) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x07f3) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x07f5) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x07f6) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x07f8) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x07fc) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x07fd) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x07fe) t=RW(SB[3]+0x930UL); v=RW(SB[3]+((0x930UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x930] */
    KG_T(0x0802) t=RW(SB[0]+((R[3]+0x9UL)&0xffffUL)); v=RW(SB[0]+((((R[3]+0x9UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[bx+0x9] */
    KG_T(0x0806) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x0809) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
    KG_T(0x080c) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x080d) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x080e) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0x0811) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x0812) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x0813) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0x0814) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0816:
    KG_T(0x0816) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0x0818) ; /* nop  */
    KG_T(0x0819) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0x081a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x081b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x081d) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x081e) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x0820) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x0824) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x0825) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x0826) R[0]=(R[0]&0xffff0000UL)|((0xd0UL)&0xffffUL); /* mov ax, 0xd0 */
    KG_T(0x0829) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x082b) t=RW(SB[3]+0x934UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x934], 0x0 */
    KG_T(0x0830) if (!ZF) goto L_0835; /* jcc 0x835 */
    KG_T(0x0832) goto L_083a; /* jmp 0x83a */
 L_0835:
    KG_T(0x0835) ; /* nop  */
    KG_T(0x0836) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0837) PUSH16(0x083aUL); { IP=0x07a2; return 1; } /* call 0x7a2 */
  case 0x083a: L_083a:
    KG_T(0x083a) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x083b) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x083c) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0x083f) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x0840) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x0841) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0x0842) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0844:
    KG_T(0x0844) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0x0846) ; /* nop  */
    KG_T(0x0847) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0x0848) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x0849) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x084b) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x084c) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x084e) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x0852) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x0853) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x0854) R[0]=(R[0]&0xffff0000UL)|((0xd0UL)&0xffffUL); /* mov ax, 0xd0 */
    KG_T(0x0857) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x0859) t=RW(SB[3]+0x934UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x934], 0x0 */
    KG_T(0x085e) if (!ZF) goto L_0863; /* jcc 0x863 */
    KG_T(0x0860) goto L_0868; /* jmp 0x868 */
 L_0863:
    KG_T(0x0863) ; /* nop  */
    KG_T(0x0864) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0865) PUSH16(0x0868UL); { IP=0x07a2; return 1; } /* call 0x7a2 */
  case 0x0868: L_0868:
    KG_T(0x0868) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x0869) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x086a) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0x086d) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x086e) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x086f) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0x0870) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0872:
    KG_T(0x0872) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0x0874) ; /* nop  */
    KG_T(0x0875) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0x0876) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x0877) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x0879) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x087a) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x087c) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x0880) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x0881) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x0882) R[0]=(R[0]&0xffff0000UL)|((0xd0UL)&0xffffUL); /* mov ax, 0xd0 */
    KG_T(0x0885) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x0887) t=RW(SB[3]+0x934UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x934], 0x0 */
    KG_T(0x088c) if (!ZF) goto L_0891; /* jcc 0x891 */
    KG_T(0x088e) goto L_0896; /* jmp 0x896 */
 L_0891:
    KG_T(0x0891) ; /* nop  */
    KG_T(0x0892) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0893) PUSH16(0x0896UL); { IP=0x07a2; return 1; } /* call 0x7a2 */
  case 0x0896: L_0896:
    KG_T(0x0896) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x0897) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x0898) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0x089b) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x089c) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x089d) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0x089e) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x08a0:
    KG_T(0x08a0) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0x08a2) ; /* nop  */
    KG_T(0x08a3) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0x08a4) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x08a5) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x08a7) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x08a8) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x08aa) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x08ae) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x08af) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x08b0) R[0]=(R[0]&0xffff0000UL)|((0xd0UL)&0xffffUL); /* mov ax, 0xd0 */
    KG_T(0x08b3) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x08b5) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x08b6) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x08b7) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0x08ba) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x08bb) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x08bc) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0x08bd) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x08be:
    KG_T(0x08be) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0x08c0) ; /* nop  */
    KG_T(0x08c1) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0x08c2) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x08c3) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x08c5) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x08c6) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x08c8) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x08cc) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x08cd) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x08ce) R[0]=(R[0]&0xffff0000UL)|((0xd0UL)&0xffffUL); /* mov ax, 0xd0 */
    KG_T(0x08d1) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x08d3) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x08d6) WW(SB[3]+0x9feUL,(R[0]&0xffffUL)); /* mov wds:[0x9fe], ax */
    KG_T(0x08d9) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x08da) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x08db) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0x08de) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x08df) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x08e0) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0x08e1) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x08e2:
    KG_T(0x08e2) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0x08e4) ; /* nop  */
    KG_T(0x08e5) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0x08e6) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x08e7) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x08e9) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x08ea) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x08ec) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x08f0) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x08f1) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x08f2) R[0]=(R[0]&0xffff0000UL)|((0xd0UL)&0xffffUL); /* mov ax, 0xd0 */
    KG_T(0x08f5) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x08f7) t=RW(SB[3]+0x934UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x934], 0x0 */
    KG_T(0x08fc) if (!ZF) goto L_0901; /* jcc 0x901 */
    KG_T(0x08fe) goto L_0909; /* jmp 0x909 */
 L_0901:
    KG_T(0x0901) ; /* nop  */
    KG_T(0x0902) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0903) PUSH16(0x0906UL); { IP=0x07a2; return 1; } /* call 0x7a2 */
  case 0x0906:
    KG_T(0x0906) goto L_094f; /* jmp 0x94f */
 L_0909:
    KG_T(0x0909) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x090c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x090f) u=((R[0]&0xffffUL))&(0xffUL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0xff */
    KG_T(0x0912) u=((R[0]&0xffffUL))&(0x80UL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0x80 */
    KG_T(0x0915) t=(R[0]&0xffffUL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x0 */
    KG_T(0x0918) if (ZF) goto L_091d; /* jcc 0x91d */
    KG_T(0x091a) goto L_0925; /* jmp 0x925 */
 L_091d:
    KG_T(0x091d) u=(RW(SB[3]+0x9feUL))|(0x8UL); CF=0; WW(SB[3]+0x9feUL,u); /* or wds:[0x9fe], 0x8 */
    KG_T(0x0922) goto L_094f; /* jmp 0x94f */
 L_0925:
    KG_T(0x0925) ; /* nop  */
    KG_T(0x0926) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0927) PUSH16(0x092aUL); { IP=0x1634; return 1; } /* call 0x1634 */
  case 0x092a:
    KG_T(0x092a) t=(R[0]&0xffffUL); v=0x3UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x3 */
    KG_T(0x092d) if (ZF) goto L_0932; /* jcc 0x932 */
    KG_T(0x092f) goto L_0941; /* jmp 0x941 */
 L_0932:
    KG_T(0x0932) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0x0935) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0936) ; /* nop  */
    KG_T(0x0937) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0938) PUSH16(0x093bUL); { IP=0x1420; return 1; } /* call 0x1420 */
  case 0x093b:
    KG_T(0x093b) t=(R[4]&0xffffUL); v=0x2UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x2 */
    KG_T(0x093e) goto L_0925; /* jmp 0x925 */
 L_0941:
    KG_T(0x0941) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x0944) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x0947) ; /* nop  */
    KG_T(0x0948) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0949) PUSH16(0x094cUL); { IP=0x14b2; return 1; } /* call 0x14b2 */
  case 0x094c:
    KG_T(0x094c) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
 L_094f:
    KG_T(0x094f) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x0950) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x0951) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0x0954) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x0955) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x0956) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0x0957) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0958:
    KG_T(0x0958) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0x095a) ; /* nop  */
    KG_T(0x095b) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0x095c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x095d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x095f) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0960) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x0962) t=(R[4]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x8 */
    KG_T(0x0966) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x0967) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x0968) R[0]=(R[0]&0xffff0000UL)|((0xd0UL)&0xffffUL); /* mov ax, 0xd0 */
    KG_T(0x096b) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
  case 0x096d:
    KG_T(0x096d) t=RW(SB[3]+0x934UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x934], 0x0 */
    KG_T(0x0972) if (!ZF) { IP=0x0977; return 1; } /* jcc 0x977 */
    KG_T(0x0974) { IP=0x098e; return 1; } /* jmp 0x98e */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00c0_5(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x0977:
    KG_T(0x0977) ; /* nop  */
    KG_T(0x0978) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0979) PUSH16(0x097cUL); { IP=0x07a2; return 1; } /* call 0x7a2 */
  case 0x097c:
    KG_T(0x097c) WW(SB[3]+0x1bcUL,0x0UL); /* mov wds:[0x1bc], 0x0 */
    KG_T(0x0982) WW(SB[3]+0x1beUL,0x0UL); /* mov wds:[0x1be], 0x0 */
    KG_T(0x0988) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
    KG_T(0x098b) { IP=0x0bd8; return 1; } /* jmp 0xbd8 */
  case 0x098e:
    KG_T(0x098e) t=RW(SB[3]+0x1bcUL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x1bc], 0x0 */
    KG_T(0x0993) if (ZF) goto L_0998; /* jcc 0x998 */
    KG_T(0x0995) goto L_09a2; /* jmp 0x9a2 */
 L_0998:
    KG_T(0x0998) t=RW(SB[3]+0x1beUL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x1be], 0x0 */
    KG_T(0x099d) if (!ZF) goto L_09a2; /* jcc 0x9a2 */
    KG_T(0x099f) goto L_09d9; /* jmp 0x9d9 */
 L_09a2:
    KG_T(0x09a2) t=RW(SB[3]+0x1bcUL); v=RW(SB[3]+((0x1bcUL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x1bc] */
    KG_T(0x09a6) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x09a9) u=((R[0]&0xffffUL))&(0xffUL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0xff */
    KG_T(0x09ac) t=(R[0]&0xffffUL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x0 */
    KG_T(0x09af) if (!ZF) goto L_09b4; /* jcc 0x9b4 */
    KG_T(0x09b1) goto L_09cd; /* jmp 0x9cd */
 L_09b4:
    KG_T(0x09b4) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x1bcUL))&0xffffUL); /* mov bx, wds:[0x1bc] */
    KG_T(0x09b8) LSEG(0,RW(SB[3]+0x1beUL)); /* mov es, wds:[0x1be] */
    KG_T(0x09bc) t=RW(SB[3]+0x1bcUL); v=0x1UL; u=(t+v)&0xffffUL; WW(SB[3]+0x1bcUL,u); /* add wds:[0x1bc], 0x1 */
    KG_T(0x09c1) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x09c4) u=((R[0]&0xffffUL))&(0xffUL); CF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0xff */
    KG_T(0x09c7) { IP=0x0bd8; return 1; } /* jmp 0xbd8 */
 L_09cd:
    KG_T(0x09cd) WW(SB[3]+0x1bcUL,0x0UL); /* mov wds:[0x1bc], 0x0 */
    KG_T(0x09d3) WW(SB[3]+0x1beUL,0x0UL); /* mov wds:[0x1be], 0x0 */
 L_09d9:
    KG_T(0x09d9) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff8UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff8] */
    KG_T(0x09dc) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[2])&0xffffUL); /* mov dx, ss */
    KG_T(0x09de) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x09df) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x09e0) t=RW(SB[3]+0x190UL); PUSH16(t); /* push wds:[0x190] */
    KG_T(0x09e4) t=RW(SB[3]+0x18eUL); PUSH16(t); /* push wds:[0x18e] */
    KG_T(0x09e8) ; /* nop  */
    KG_T(0x09e9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x09ea) PUSH16(0x09edUL); { IP=0x030e; return 1; } /* call 0x30e */
  case 0x09ed:
    KG_T(0x09ed) t=(R[4]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x8 */
    KG_T(0x09f0) t=(R[0]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2 */
    KG_T(0x09f3) if (ZF) goto L_09f8; /* jcc 0x9f8 */
    KG_T(0x09f5) goto L_0a4d; /* jmp 0xa4d */
 L_09f8:
    KG_T(0x09f8) ; /* nop  */
    KG_T(0x09f9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x09fa) PUSH16(0x09fdUL); { IP=0x1634; return 1; } /* call 0x1634 */
  case 0x09fd:
    KG_T(0x09fd) t=(R[0]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2 */
    KG_T(0x0a00) if (ZF) goto L_0a05; /* jcc 0xa05 */
    KG_T(0x0a02) goto L_0a1d; /* jmp 0xa1d */
 L_0a05:
    KG_T(0x0a05) t=RW(SB[3]+0x18aUL); v=RW(SB[3]+((0x18aUL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x18a] */
    KG_T(0x0a09) WB(SB[0]+((R[3]+0xaUL)&0xffffUL),0x0UL); /* mov bes:[bx+0xa], 0x0 */
    KG_T(0x0a0e) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x0a11) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0a12) ; /* nop  */
    KG_T(0x0a13) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0a14) PUSH16(0x0a17UL); { IP=0x1420; return 1; } /* call 0x1420 */
  case 0x0a17:
    KG_T(0x0a17) t=(R[4]&0xffffUL); v=0x2UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x2 */
    KG_T(0x0a1a) goto L_0a29; /* jmp 0xa29 */
 L_0a1d:
    KG_T(0x0a1d) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0x0a20) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0a21) ; /* nop  */
    KG_T(0x0a22) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0a23) PUSH16(0x0a26UL); { IP=0x1420; return 1; } /* call 0x1420 */
  case 0x0a26:
    KG_T(0x0a26) t=(R[4]&0xffffUL); v=0x2UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x2 */
 L_0a29:
    KG_T(0x0a29) t=RW(SB[3]+0x934UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x934], 0x0 */
    KG_T(0x0a2e) if (!ZF) goto L_0a33; /* jcc 0xa33 */
    KG_T(0x0a30) goto L_0a4a; /* jmp 0xa4a */
 L_0a33:
    KG_T(0x0a33) ; /* nop  */
    KG_T(0x0a34) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0a35) PUSH16(0x0a38UL); { IP=0x07a2; return 1; } /* call 0x7a2 */
  case 0x0a38:
    KG_T(0x0a38) WW(SB[3]+0x1bcUL,0x0UL); /* mov wds:[0x1bc], 0x0 */
    KG_T(0x0a3e) WW(SB[3]+0x1beUL,0x0UL); /* mov wds:[0x1be], 0x0 */
    KG_T(0x0a44) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
    KG_T(0x0a47) { IP=0x0bd8; return 1; } /* jmp 0xbd8 */
 L_0a4a:
    KG_T(0x0a4a) goto L_09d9; /* jmp 0x9d9 */
 L_0a4d:
    KG_T(0x0a4d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff8] */
    KG_T(0x0a50) u=((R[0]&0xffffUL))&(0xffUL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0xff */
    KG_T(0x0a53) t=(R[0]&0xffffUL); v=0x1fUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, 0x1f */
    KG_T(0x0a56) if (ZF) goto L_0a5b; /* jcc 0xa5b */
    KG_T(0x0a58) goto L_0a6d; /* jmp 0xa6d */
 L_0a5b:
    KG_T(0x0a5b) R[0]=(R[0]&0xffff0000UL)|((0x1acUL)&0xffffUL); /* mov ax, 0x1ac */
    KG_T(0x0a5e) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0x0a60) WW(SB[3]+0x1bcUL,(R[0]&0xffffUL)); /* mov wds:[0x1bc], ax */
    KG_T(0x0a63) WW(SB[3]+0x1beUL,(R[2]&0xffffUL)); /* mov wds:[0x1be], dx */
    KG_T(0x0a67) { IP=0x096d; return 1; } /* jmp 0x96d */
 L_0a6d:
    KG_T(0x0a6d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff8] */
    KG_T(0x0a70) u=((R[0]&0xffffUL))&(0xffUL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0xff */
    KG_T(0x0a73) t=(R[0]&0xffffUL); v=0x1dUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x1d */
    KG_T(0x0a76) if (ZF) goto L_0a7b; /* jcc 0xa7b */
    KG_T(0x0a78) goto L_0af8; /* jmp 0xaf8 */
 L_0a7b:
    KG_T(0x0a7b) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff8UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff8] */
    KG_T(0x0a7e) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[2])&0xffffUL); /* mov dx, ss */
    KG_T(0x0a80) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x0a81) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0a82) t=RW(SB[3]+0x190UL); PUSH16(t); /* push wds:[0x190] */
    KG_T(0x0a86) t=RW(SB[3]+0x18eUL); PUSH16(t); /* push wds:[0x18e] */
    KG_T(0x0a8a) ; /* nop  */
    KG_T(0x0a8b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0a8c) PUSH16(0x0a8fUL); { IP=0x030e; return 1; } /* call 0x30e */
  case 0x0a8f:
    KG_T(0x0a8f) t=(R[4]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x8 */
    KG_T(0x0a92) t=(R[0]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2 */
    KG_T(0x0a95) if (ZF) goto L_0a9a; /* jcc 0xa9a */
    KG_T(0x0a97) goto L_0aa9; /* jmp 0xaa9 */
 L_0a9a:
    KG_T(0x0a9a) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0x0a9d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0a9e) ; /* nop  */
    KG_T(0x0a9f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0aa0) PUSH16(0x0aa3UL); { IP=0x1420; return 1; } /* call 0x1420 */
  case 0x0aa3:
    KG_T(0x0aa3) t=(R[4]&0xffffUL); v=0x2UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x2 */
    KG_T(0x0aa6) goto L_0a7b; /* jmp 0xa7b */
 L_0aa9:
    KG_T(0x0aa9) u=(RB(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&(0x7fUL); WB(SB[2]+((R[5]+0xfff8UL)&0xffffUL),u); /* and bss:[bp+0xfff8], 0x7f */
    KG_T(0x0aad) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff8] */
    KG_T(0x0ab0) u=((R[0]&0xffffUL))&(0xffUL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0xff */
    KG_T(0x0ab3) t=(R[0]&0xffffUL); v=0x63UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x63 */
    KG_T(0x0ab6) if ((!ZF&&(SF==OF))) goto L_0abb; /* jcc 0xabb */
    KG_T(0x0ab8) goto L_0ac1; /* jmp 0xac1 */
 L_0abb:
    KG_T(0x0abb) goto L_09d9; /* jmp 0x9d9 */
 L_0ac1:
    KG_T(0x0ac1) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff8] */
    KG_T(0x0ac4) u=((R[0]&0xffffUL))&(0xffUL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0xff */
    KG_T(0x0ac7) R[1]=(R[1]&0xffff0000UL)|((0xaUL)&0xffffUL); /* mov cx, 0xa */
    KG_T(0x0aca) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x0acb) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0x0acb; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0x0acd) t=(R[0]&0xffffUL); v=0x30UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x30 */
    KG_T(0x0ad0) WB(SB[3]+0x1a7UL,(R[0]&0xffUL)); /* mov bds:[0x1a7], al */
    KG_T(0x0ad3) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff8] */
    KG_T(0x0ad6) u=((R[0]&0xffffUL))&(0xffUL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0xff */
    KG_T(0x0ad9) R[1]=(R[1]&0xffff0000UL)|((0xaUL)&0xffffUL); /* mov cx, 0xa */
    KG_T(0x0adc) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x0add) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0x0add; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0x0adf) t=(R[2]&0xffffUL); v=0x30UL; u=(t+v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* add dx, 0x30 */
    KG_T(0x0ae2) WB(SB[3]+0x1a8UL,(R[2]&0xffUL)); /* mov bds:[0x1a8], dl */
    KG_T(0x0ae6) R[0]=(R[0]&0xffff0000UL)|((0x1a4UL)&0xffffUL); /* mov ax, 0x1a4 */
    KG_T(0x0ae9) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0x0aeb) WW(SB[3]+0x1bcUL,(R[0]&0xffffUL)); /* mov wds:[0x1bc], ax */
    KG_T(0x0aee) WW(SB[3]+0x1beUL,(R[2]&0xffffUL)); /* mov wds:[0x1be], dx */
    KG_T(0x0af2) { IP=0x096d; return 1; } /* jmp 0x96d */
 L_0af8:
    KG_T(0x0af8) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff8] */
    KG_T(0x0afb) u=((R[0]&0xffffUL))&(0xffUL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0xff */
    KG_T(0x0afe) t=(R[0]&0xffffUL); v=0x1eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x1e */
    KG_T(0x0b01) if (ZF) goto L_0b06; /* jcc 0xb06 */
    KG_T(0x0b03) { IP=0x0bcf; return 1; } /* jmp 0xbcf */
 L_0b06:
    KG_T(0x0b06) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff8UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff8] */
    KG_T(0x0b09) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[2])&0xffffUL); /* mov dx, ss */
    KG_T(0x0b0b) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x0b0c) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0b0d) R[0]=(R[0]&0xffff0000UL)|((0x972UL)&0xffffUL); /* mov ax, 0x972 */
    KG_T(0x0b10) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0x0b12) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x0b13) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0b14) ; /* nop  */
    KG_T(0x0b15) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0b16) PUSH16(0x0b19UL); { IP=0x030e; return 1; } /* call 0x30e */
  case 0x0b19:
    KG_T(0x0b19) t=(R[4]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x8 */
    KG_T(0x0b1c) t=(R[0]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2 */
    KG_T(0x0b1f) if (ZF) goto L_0b24; /* jcc 0xb24 */
    KG_T(0x0b21) goto L_0b33; /* jmp 0xb33 */
 L_0b24:
    KG_T(0x0b24) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0x0b27) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0b28) ; /* nop  */
    KG_T(0x0b29) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0b2a) PUSH16(0x0b2dUL); { IP=0x1420; return 1; } /* call 0x1420 */
  case 0x0b2d:
    KG_T(0x0b2d) t=(R[4]&0xffffUL); v=0x2UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x2 */
    KG_T(0x0b30) goto L_0b06; /* jmp 0xb06 */
 L_0b33:
    KG_T(0x0b33) u=(RB(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&(0x7fUL); WB(SB[2]+((R[5]+0xfff8UL)&0xffffUL),u); /* and bss:[bp+0xfff8], 0x7f */
    KG_T(0x0b37) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff8] */
    KG_T(0x0b3a) u=((R[0]&0xffffUL))&(0xffUL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0xff */
    KG_T(0x0b3d) t=(R[0]&0xffffUL); v=0x5aUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp ax, 0x5a */
    KG_T(0x0b40) if ((!ZF&&(SF==OF))) goto L_0b45; /* jcc 0xb45 */
    KG_T(0x0b42) goto L_0b4c; /* jmp 0xb4c */
 L_0b45:
    KG_T(0x0b45) WB(SB[2]+((R[5]+0xfff8UL)&0xffffUL),0xc8UL); /* mov bss:[bp+0xfff8], 0xc8 */
    KG_T(0x0b49) goto L_0b5a; /* jmp 0xb5a */
 L_0b4c:
    KG_T(0x0b4c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff8] */
    KG_T(0x0b4f) u=((R[0]&0xffffUL))&(0xffUL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0xff */
    KG_T(0x0b52) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SHL16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* shl ax, 0x1 */
    KG_T(0x0b54) t=(R[0]&0xffffUL); v=0x28UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x28 */
    KG_T(0x0b57) WB(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff8], al */
 L_0b5a:
    KG_T(0x0b5a) R[0]=(R[0]&0xffff0000UL)|((0x1b7UL)&0xffffUL); /* mov ax, 0x1b7 */
    KG_T(0x0b5d) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0x0b5f) WW(SB[3]+0x1bcUL,(R[0]&0xffffUL)); /* mov wds:[0x1bc], ax */
    KG_T(0x0b62) WW(SB[3]+0x1beUL,(R[2]&0xffffUL)); /* mov wds:[0x1be], dx */
 L_0b66:
    KG_T(0x0b66) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff8] */
    KG_T(0x0b69) u=((R[0]&0xffffUL))&(0xffUL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0xff */
    KG_T(0x0b6c) R[1]=(R[1]&0xffff0000UL)|((0xaUL)&0xffffUL); /* mov cx, 0xa */
    KG_T(0x0b6f) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x0b70) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0x0b70; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0x0b72) t=(R[2]&0xffffUL); v=0x30UL; u=(t+v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* add dx, 0x30 */
    KG_T(0x0b75) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x1bcUL))&0xffffUL); /* mov bx, wds:[0x1bc] */
    KG_T(0x0b79) LSEG(0,RW(SB[3]+0x1beUL)); /* mov es, wds:[0x1be] */
    KG_T(0x0b7d) t=RW(SB[3]+0x1bcUL); v=0x1UL; u=(t-v)&0xffffUL; WW(SB[3]+0x1bcUL,u); /* sub wds:[0x1bc], 0x1 */
    KG_T(0x0b82) WB(SB[0]+((R[3])&0xffffUL),(R[2]&0xffUL)); /* mov bes:[bx], dl */
    KG_T(0x0b85) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff8] */
    KG_T(0x0b88) u=((R[0]&0xffffUL))&(0xffUL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0xff */
    KG_T(0x0b8b) R[1]=(R[1]&0xffff0000UL)|((0xaUL)&0xffffUL); /* mov cx, 0xa */
    KG_T(0x0b8e) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x0b8f) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0x0b8f; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0x0b91) WB(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff8], al */
    KG_T(0x0b94) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff8] */
    KG_T(0x0b97) u=((R[0]&0xffffUL))&(0xffUL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0xff */
    KG_T(0x0b9a) t=(R[0]&0xffffUL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, 0x0 */
    KG_T(0x0b9d) if (ZF) goto L_0ba2; /* jcc 0xba2 */
    KG_T(0x0b9f) goto L_0b66; /* jmp 0xb66 */
 L_0ba2:
    KG_T(0x0ba2) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x1bcUL))&0xffffUL); /* mov bx, wds:[0x1bc] */
    KG_T(0x0ba6) LSEG(0,RW(SB[3]+0x1beUL)); /* mov es, wds:[0x1be] */
    KG_T(0x0baa) t=RW(SB[3]+0x1bcUL); v=0x1UL; u=(t-v)&0xffffUL; WW(SB[3]+0x1bcUL,u); /* sub wds:[0x1bc], 0x1 */
    KG_T(0x0baf) WB(SB[0]+((R[3])&0xffffUL),0x66UL); /* mov bes:[bx], 0x66 */
    KG_T(0x0bb3) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x1bcUL))&0xffffUL); /* mov bx, wds:[0x1bc] */
    KG_T(0x0bb7) LSEG(0,RW(SB[3]+0x1beUL)); /* mov es, wds:[0x1be] */
    KG_T(0x0bbb) t=RW(SB[3]+0x1bcUL); v=0x1UL; u=(t-v)&0xffffUL; WW(SB[3]+0x1bcUL,u); /* sub wds:[0x1bc], 0x1 */
    KG_T(0x0bc0) WB(SB[0]+((R[3])&0xffffUL),0x5bUL); /* mov bes:[bx], 0x5b */
    KG_T(0x0bc4) t=RW(SB[3]+0x1bcUL); v=RW(SB[3]+((0x1bcUL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x1bc] */
    KG_T(0x0bc8) WB(SB[0]+((R[3])&0xffffUL),0x20UL); /* mov bes:[bx], 0x20 */
    KG_T(0x0bcc) { IP=0x096d; return 1; } /* jmp 0x96d */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00c0_6(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x0bcf:
    KG_T(0x0bcf) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff8] */
    KG_T(0x0bd2) u=((R[0]&0xffffUL))&(0xffUL); CF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0xff */
    KG_T(0x0bd5) goto L_0bd8; /* jmp 0xbd8 */
  case 0x0bd8: L_0bd8:
    KG_T(0x0bd8) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x0bd9) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x0bda) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0x0bdd) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x0bde) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x0bdf) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0x0be0) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0be2:
    KG_T(0x0be2) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0x0be4) ; /* nop  */
    KG_T(0x0be5) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0x0be6) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x0be7) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x0be9) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0bea) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x0bec) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x0bf0) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x0bf1) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x0bf2) WW(SB[3]+0x934UL,0x1UL); /* mov wds:[0x934], 0x1 */
    KG_T(0x0bf8) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0x6] */
    KG_T(0x0bfb) u=((R[0]&0xffffUL))&(0xffUL); CF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0xff */
    KG_T(0x0bfe) WW(SB[3]+0x20d2UL,(R[0]&0xffffUL)); /* mov wds:[0x20d2], ax */
    KG_T(0x0c01) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x0c02) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x0c03) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0x0c06) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x0c07) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x0c08) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0x0c09) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0c0a: L_0c0a:
    KG_T(0x0c0a) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0x0c0c) ; /* nop  */
    KG_T(0x0c0d) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0x0c0e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x0c0f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x0c11) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0c12) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x0c14) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x0c18) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x0c19) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x0c1a) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0x6] */
    KG_T(0x0c1d) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x0c20) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shl ax, cl */
    KG_T(0x0c22) u=((R[0]&0xffffUL))&(RW(SB[3]+0x9fcUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, wds:[0x9fc] */
    KG_T(0x0c26) t=(R[0]&0xffffUL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, 0x0 */
    KG_T(0x0c29) if (!ZF) goto L_0c2e; /* jcc 0xc2e */
    KG_T(0x0c2b) goto L_0c49; /* jmp 0xc49 */
 L_0c2e:
    KG_T(0x0c2e) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0x0c31) t=(R[3]&0xffffUL); w=(0x1UL&0x1fUL); u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  /* shl bx, 0x1 */
    KG_T(0x0c33) t=(R[3]&0xffffUL); w=(0x1UL&0x1fUL); u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  /* shl bx, 0x1 */
    KG_T(0x0c35) t=RW(SB[3]+((R[3]+0x936UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[bx+0x936], 0x0 */
    KG_T(0x0c3a) if (ZF) goto L_0c3f; /* jcc 0xc3f */
    KG_T(0x0c3c) goto L_0c66; /* jmp 0xc66 */
 L_0c3f:
    KG_T(0x0c3f) t=RW(SB[3]+((R[3]+0x938UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[bx+0x938], 0x0 */
    KG_T(0x0c44) if (ZF) goto L_0c49; /* jcc 0xc49 */
    KG_T(0x0c46) goto L_0c66; /* jmp 0xc66 */
 L_0c49:
    KG_T(0x0c49) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0x0c4c) t=(R[3]&0xffffUL); w=(0x1UL&0x1fUL); u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  /* shl bx, 0x1 */
    KG_T(0x0c4e) t=(R[3]&0xffffUL); w=(0x1UL&0x1fUL); u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; /* shl bx, 0x1 */
    KG_T(0x0c50) t=RW(SB[3]+((R[3]+0x5cUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x5c] */
    KG_T(0x0c54) t=RW(SB[3]+((R[3]+0x5aUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x5a] */
    KG_T(0x0c58) ; /* nop  */
    KG_T(0x0c59) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0c5a) PUSH16(0x0c5dUL); { IP=0x0dc0; return 1; } /* call 0xdc0 */
  case 0x0c5d:
    KG_T(0x0c5d) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0x0c60) R[0]=(R[0]&0xffff0000UL)|((0x1cUL)&0xffffUL); /* mov ax, 0x1c */
    KG_T(0x0c63) goto L_0cd0; /* jmp 0xcd0 */
 L_0c66:
    KG_T(0x0c66) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0x0c69) t=(R[3]&0xffffUL); w=(0x1UL&0x1fUL); u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  /* shl bx, 0x1 */
    KG_T(0x0c6b) t=(R[3]&0xffffUL); w=(0x1UL&0x1fUL); u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; /* shl bx, 0x1 */
    KG_T(0x0c6d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x936UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x936] */
    KG_T(0x0c71) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x938UL)&0xffffUL)))&0xffffUL); /* mov dx, wds:[bx+0x938] */
    KG_T(0x0c75) WW(SB[3]+0x930UL,(R[0]&0xffffUL)); /* mov wds:[0x930], ax */
    KG_T(0x0c78) WW(SB[3]+0x932UL,(R[2]&0xffffUL)); /* mov wds:[0x932], dx */
    KG_T(0x0c7c) t=RW(SB[3]+0x930UL); v=RW(SB[3]+((0x930UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x930] */
    KG_T(0x0c80) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x1] */
    KG_T(0x0c84) WB(SB[3]+0xa03UL,(R[0]&0xffUL)); /* mov bds:[0xa03], al */
    KG_T(0x0c87) t=RW(SB[3]+0x930UL); v=RW(SB[3]+((0x930UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x930] */
    KG_T(0x0c8b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x2] */
    KG_T(0x0c8f) WB(SB[3]+0xa04UL,(R[0]&0xffUL)); /* mov bds:[0xa04], al */
    KG_T(0x0c92) t=RW(SB[3]+0x930UL); v=RW(SB[3]+((0x930UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x930] */
    KG_T(0x0c96) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x3UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x3] */
    KG_T(0x0c9a) WB(SB[3]+0xa05UL,(R[0]&0xffUL)); /* mov bds:[0xa05], al */
    KG_T(0x0c9d) t=RW(SB[3]+0x930UL); v=RW(SB[3]+((0x930UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x930] */
    KG_T(0x0ca1) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x4UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x4] */
    KG_T(0x0ca5) WB(SB[3]+0xa02UL,(R[0]&0xffUL)); /* mov bds:[0xa02], al */
    KG_T(0x0ca8) R[0]=(R[0]&0xffff0000UL)|((0xcdaUL)&0xffffUL); /* mov ax, 0xcda */
    KG_T(0x0cab) R[2]=(R[2]&0xffff0000UL)|((0xc0UL)&0xffffUL); /* mov dx, 0xc0 */
    KG_T(0x0cae) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x0caf) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0cb0) t=RW(SB[3]+0x930UL); v=RW(SB[3]+((0x930UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x930] */
    KG_T(0x0cb4) t=RW(SB[0]+((R[3]+0xfUL)&0xffffUL)); PUSH16(t); /* push wes:[bx+0xf] */
    KG_T(0x0cb8) t=RW(SB[0]+((R[3]+0xdUL)&0xffffUL)); PUSH16(t); /* push wes:[bx+0xd] */
    KG_T(0x0cbc) ; /* nop  */
    KG_T(0x0cbd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0cbe) PUSH16(0x0cc1UL); { IP=0x13d1; return 1; } /* call 0x13d1 */
  case 0x0cc1:
    KG_T(0x0cc1) t=(R[4]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x8 */
    KG_T(0x0cc4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x0cc7) WB(SB[3]+0xa01UL,(R[0]&0xffUL)); /* mov bds:[0xa01], al */
    KG_T(0x0cca) R[0]=(R[0]&0xffff0000UL)|((0x0UL)&0xffffUL); /* mov ax, 0x0 */
    KG_T(0x0ccd) goto L_0cd0; /* jmp 0xcd0 */
 L_0cd0:
    KG_T(0x0cd0) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x0cd1) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x0cd2) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0x0cd5) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x0cd6) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x0cd7) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0x0cd8) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0cda:
    KG_T(0x0cda) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0x0cdc) ; /* nop  */
    KG_T(0x0cdd) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0x0cde) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x0cdf) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x0ce1) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0ce2) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x0ce4) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x0ce8) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x0ce9) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x0cea) t=RW(SB[3]+0x930UL); v=RW(SB[3]+((0x930UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x930] */
    KG_T(0x0cee) t=RW(SB[0]+((R[3]+0x11UL)&0xffffUL)); v=RW(SB[0]+((((R[3]+0x11UL)&0xffffUL)+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0x0cf2UL); FARJMP(v,t); return 0; /* lcall_ind des:[bx+0x11] */
  case 0x0cf2:
    KG_T(0x0cf2) goto L_0d94; /* jmp 0xd94 */
 L_0cf5:
    KG_T(0x0cf5) t=RW(SB[3]+0x930UL); v=RW(SB[3]+((0x930UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x930] */
    KG_T(0x0cf9) t=RW(SB[0]+((R[3]+0x5UL)&0xffffUL)); v=RW(SB[0]+((((R[3]+0x5UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[bx+0x5] */
    KG_T(0x0cfd) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x0d00) u=((R[0]&0xffffUL))&(0xffUL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0xff */
    KG_T(0x0d03) t=(R[0]&0xffffUL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x0 */
    KG_T(0x0d06) if (!ZF) goto L_0d0b; /* jcc 0xd0b */
    KG_T(0x0d08) goto L_0d27; /* jmp 0xd27 */
 L_0d0b:
    KG_T(0x0d0b) ; /* nop  */
    KG_T(0x0d0c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0d0d) PUSH16(0x0d10UL); { IP=0x1634; return 1; } /* call 0x1634 */
  case 0x0d10:
    KG_T(0x0d10) t=(R[0]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2 */
    KG_T(0x0d13) if (!ZF) goto L_0d18; /* jcc 0xd18 */
    KG_T(0x0d15) goto L_0d27; /* jmp 0xd27 */
 L_0d18:
    KG_T(0x0d18) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0x0d1b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0d1c) ; /* nop  */
    KG_T(0x0d1d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0d1e) PUSH16(0x0d21UL); { IP=0x1420; return 1; } /* call 0x1420 */
  case 0x0d21:
    KG_T(0x0d21) t=(R[4]&0xffffUL); v=0x2UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x2 */
    KG_T(0x0d24) goto L_0d0b; /* jmp 0xd0b */
 L_0d27:
    KG_T(0x0d27) ; /* nop  */
    KG_T(0x0d28) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0d29) PUSH16(0x0d2cUL); { IP=0x16b4; return 1; } /* call 0x16b4 */
  case 0x0d2c:
    KG_T(0x0d2c) ; /* nop  */
    KG_T(0x0d2d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0d2e) PUSH16(0x0d31UL); { IP=0x07c8; return 1; } /* call 0x7c8 */
  case 0x0d31:
    KG_T(0x0d31) WW(SB[3]+0x9feUL,0x0UL); /* mov wds:[0x9fe], 0x0 */
    KG_T(0x0d37) ; /* nop  */
    KG_T(0x0d38) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0d39) PUSH16(0x0d3cUL); { IP=0x0216; return 1; } /* call 0x216 */
  case 0x0d3c:
    KG_T(0x0d3c) WW(SB[3]+0x934UL,0x0UL); /* mov wds:[0x934], 0x0 */
    KG_T(0x0d42) R[0]=(R[0]&0xffff0000UL)|((0x1c0UL)&0xffffUL); /* mov ax, 0x1c0 */
    KG_T(0x0d45) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0x0d47) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x0d48) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0d49) ; /* nop  */
    KG_T(0x0d4a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0d4b) PUSH16(0x0d4eUL); { IP=0x14b2; return 1; } /* call 0x14b2 */
  case 0x0d4e:
    KG_T(0x0d4e) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0x0d51) t=RW(SB[3]+0x930UL); v=RW(SB[3]+((0x930UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x930] */
    KG_T(0x0d55) t=RW(SB[0]+((R[3]+0x15UL)&0xffffUL)); v=RW(SB[0]+((((R[3]+0x15UL)&0xffffUL)+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0x0d59UL); FARJMP(v,t); return 0; /* lcall_ind des:[bx+0x15] */
  case 0x0d59:
    KG_T(0x0d59) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0xa01UL))&0xffUL); /* mov al, bds:[0xa01] */
    KG_T(0x0d5c) u=((R[0]&0xffffUL))&(0xffUL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0xff */
    KG_T(0x0d5f) t=(R[0]&0xffffUL); v=RW(SB[3]+0x20d2UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wds:[0x20d2] */
    KG_T(0x0d63) if (!ZF) goto L_0d68; /* jcc 0xd68 */
    KG_T(0x0d65) goto L_0d94; /* jmp 0xd94 */
 L_0d68:
    KG_T(0x0d68) t=RW(SB[3]+0x20d2UL); PUSH16(t); /* push wds:[0x20d2] */
    KG_T(0x0d6c) ; /* nop  */
    KG_T(0x0d6d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0d6e) PUSH16(0x0d71UL); goto L_0c0a; /* call 0xc0a */
  case 0x0d71:
    KG_T(0x0d71) t=(R[4]&0xffffUL); v=0x2UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x2 */
    KG_T(0x0d74) t=(R[0]&0xffffUL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x0 */
    KG_T(0x0d77) if (ZF) goto L_0d7c; /* jcc 0xd7c */
    KG_T(0x0d79) goto L_0d8b; /* jmp 0xd8b */
 L_0d7c:
    KG_T(0x0d7c) R[0]=(R[0]&0xffff0000UL)|((0x4UL)&0xffffUL); /* mov ax, 0x4 */
    KG_T(0x0d7f) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0d80) ; /* nop  */
    KG_T(0x0d81) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0d82) PUSH16(0x0d85UL); { IP=0x1420; return 1; } /* call 0x1420 */
  case 0x0d85:
    KG_T(0x0d85) t=(R[4]&0xffffUL); v=0x2UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x2 */
    KG_T(0x0d88) goto L_0d94; /* jmp 0xd94 */
 L_0d8b:
    KG_T(0x0d8b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0xa01UL))&0xffUL); /* mov al, bds:[0xa01] */
    KG_T(0x0d8e) u=((R[0]&0xffffUL))&(0xffUL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0xff */
    KG_T(0x0d91) WW(SB[3]+0x20d2UL,(R[0]&0xffffUL)); /* mov wds:[0x20d2], ax */
 L_0d94:
    KG_T(0x0d94) goto L_0cf5; /* jmp 0xcf5 */
  case 0x0da0:
    KG_T(0x0da0) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0x0da2) ; /* nop  */
    KG_T(0x0da3) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0x0da4) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x0da5) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x0da7) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0da8) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x0daa) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x0dae) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x0daf) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x0db0) WW(SB[3]+0x934UL,0x3UL); /* mov wds:[0x934], 0x3 */
    KG_T(0x0db6) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x0db7) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x0db8) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0x0dbb) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x0dbc) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x0dbd) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0x0dbe) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00c0_7(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x0dc0:
    KG_T(0x0dc0) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0x0dc2) ; /* nop  */
    KG_T(0x0dc3) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0x0dc4) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x0dc5) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x0dc7) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0dc8) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x0dca) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x0dce) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x0dcf) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x0dd0) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x0dd3) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x0dd6) R[0]=(R[0]&0xffff0000UL)|((0xa08UL)&0xffffUL); /* mov ax, 0xa08 */
    KG_T(0x0dd9) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0x0ddb) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x0ddc) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0ddd) ; /* nop  */
    KG_T(0x0dde) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0ddf) PUSH16(0x0de2UL); { IP=0x199a; return 1; } /* call 0x199a */
  case 0x0de2:
    KG_T(0x0de2) t=(R[4]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x8 */
    KG_T(0x0de5) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x0de6) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x0de7) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0x0dea) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x0deb) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x0dec) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0x0ded) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0dee:
    KG_T(0x0dee) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0x0df0) ; /* nop  */
    KG_T(0x0df1) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0x0df2) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x0df3) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x0df5) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0df6) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x0df8) t=(R[4]&0xffffUL); v=0xeUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xe */
    KG_T(0x0dfc) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x0dfd) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x0dfe) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfff8], 0x0 */
    KG_T(0x0e03) R[0]=(R[0]&0xffff0000UL)|((0x204UL)&0xffffUL); /* mov ax, 0x204 */
    KG_T(0x0e06) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0x0e08) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x0e09) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0e0a) R[0]=(R[0]&0xffff0000UL)|((0x8faUL)&0xffffUL); /* mov ax, 0x8fa */
    KG_T(0x0e0d) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0x0e0f) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x0e10) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0e11) ; /* nop  */
    KG_T(0x0e12) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0e13) PUSH16(0x0e16UL); { IP=0x199a; return 1; } /* call 0x199a */
  case 0x0e16:
    KG_T(0x0e16) t=(R[4]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x8 */
    KG_T(0x0e19) R[0]=(R[0]&0xffff0000UL)|((0x0UL)&0xffffUL); /* mov ax, 0x0 */
    KG_T(0x0e1c) R[2]=(R[2]&0xffff0000UL)|((0xc8UL)&0xffffUL); /* mov dx, 0xc8 */
    KG_T(0x0e1f) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x0e20) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0e21) R[0]=(R[0]&0xffff0000UL)|((0x7f6UL)&0xffffUL); /* mov ax, 0x7f6 */
    KG_T(0x0e24) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0x0e26) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x0e27) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0e28) ; /* nop  */
    KG_T(0x0e29) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0e2a) PUSH16(0x0e2dUL); { IP=0x199a; return 1; } /* call 0x199a */
  case 0x0e2d:
    KG_T(0x0e2d) t=(R[4]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x8 */
    KG_T(0x0e30) R[0]=(R[0]&0xffff0000UL)|((0x7f6UL)&0xffffUL); /* mov ax, 0x7f6 */
    KG_T(0x0e33) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0x0e35) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x0e36) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0e37) ; /* nop  */
    KG_T(0x0e38) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0e39) PUSH16(0x0e3cUL); { IP=0x19d6; return 1; } /* call 0x19d6 */
  case 0x0e3c:
    KG_T(0x0e3c) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0x0e3f) R[1]=(R[1]&0xffff0000UL)|((0x104UL)&0xffffUL); /* mov cx, 0x104 */
    KG_T(0x0e42) t=(R[1]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* sub cx, ax */
    KG_T(0x0e44) t=(R[1]&0xffffUL); v=0xffffUL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, 0xffff */
    KG_T(0x0e47) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0x0e48) R[0]=(R[0]&0xffff0000UL)|((0x208UL)&0xffffUL); /* mov ax, 0x208 */
    KG_T(0x0e4b) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0x0e4d) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x0e4e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0e4f) R[0]=(R[0]&0xffff0000UL)|((0x7f6UL)&0xffffUL); /* mov ax, 0x7f6 */
    KG_T(0x0e52) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0x0e54) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x0e55) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0e56) ; /* nop  */
    KG_T(0x0e57) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0e58) PUSH16(0x0e5bUL); { IP=0x19f0; return 1; } /* call 0x19f0 */
  case 0x0e5b:
    KG_T(0x0e5b) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0x0e5e) R[0]=(R[0]&0xffff0000UL)|((0x215UL)&0xffffUL); /* mov ax, 0x215 */
    KG_T(0x0e61) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0x0e63) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x0e64) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0e65) R[0]=(R[0]&0xffff0000UL)|((0x7f6UL)&0xffffUL); /* mov ax, 0x7f6 */
    KG_T(0x0e68) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0x0e6a) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x0e6b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0e6c) ; /* nop  */
    KG_T(0x0e6d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0e6e) PUSH16(0x0e71UL); { IP=0x1926; return 1; } /* call 0x1926 */
  case 0x0e71:
    KG_T(0x0e71) t=(R[4]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x8 */
    KG_T(0x0e74) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff2], ax */
    KG_T(0x0e77) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff4], dx */
    KG_T(0x0e7a) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff2], 0x0 */
    KG_T(0x0e7e) if (ZF) goto L_0e83; /* jcc 0xe83 */
    KG_T(0x0e80) goto L_0e8c; /* jmp 0xe8c */
 L_0e83:
    KG_T(0x0e83) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff4], 0x0 */
    KG_T(0x0e87) if (!ZF) goto L_0e8c; /* jcc 0xe8c */
    KG_T(0x0e89) goto L_0e9f; /* jmp 0xe9f */
 L_0e8c:
    KG_T(0x0e8c) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff4] */
    KG_T(0x0e8f) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff2] */
    KG_T(0x0e92) ; /* nop  */
    KG_T(0x0e93) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0e94) PUSH16(0x0e97UL); { IP=0x1818; return 1; } /* call 0x1818 */
  case 0x0e97:
    KG_T(0x0e97) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0x0e9a) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfff8], 0x1 */
 L_0e9f:
    KG_T(0x0e9f) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff8], 0x0 */
    KG_T(0x0ea3) if (ZF) goto L_0ea8; /* jcc 0xea8 */
    KG_T(0x0ea5) goto L_0ed4; /* jmp 0xed4 */
 L_0ea8:
    KG_T(0x0ea8) R[0]=(R[0]&0xffff0000UL)|((0x217UL)&0xffffUL); /* mov ax, 0x217 */
    KG_T(0x0eab) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0x0ead) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x0eae) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0eaf) R[0]=(R[0]&0xffff0000UL)|((0x7f6UL)&0xffffUL); /* mov ax, 0x7f6 */
    KG_T(0x0eb2) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0x0eb4) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x0eb5) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0eb6) ; /* nop  */
    KG_T(0x0eb7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0eb8) PUSH16(0x0ebbUL); { IP=0x199a; return 1; } /* call 0x199a */
  case 0x0ebb:
    KG_T(0x0ebb) t=(R[4]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x8 */
    KG_T(0x0ebe) R[0]=(R[0]&0xffff0000UL)|((0x224UL)&0xffffUL); /* mov ax, 0x224 */
    KG_T(0x0ec1) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0x0ec3) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x0ec4) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0ec5) R[0]=(R[0]&0xffff0000UL)|((0x8faUL)&0xffffUL); /* mov ax, 0x8fa */
    KG_T(0x0ec8) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0x0eca) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x0ecb) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0ecc) ; /* nop  */
    KG_T(0x0ecd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0ece) PUSH16(0x0ed1UL); { IP=0x199a; return 1; } /* call 0x199a */
  case 0x0ed1:
    KG_T(0x0ed1) t=(R[4]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x8 */
 L_0ed4:
    KG_T(0x0ed4) R[0]=(R[0]&0xffff0000UL)|((0x8faUL)&0xffffUL); /* mov ax, 0x8fa */
    KG_T(0x0ed7) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0x0ed9) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x0eda) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0edb) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x0ede) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x0ee1) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xc] */
    KG_T(0x0ee4) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xa] */
    KG_T(0x0ee7) t=RW(SB[2]+((R[5]+0x10UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x10] */
    KG_T(0x0eea) t=RW(SB[2]+((R[5]+0xeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xe] */
    KG_T(0x0eed) t=RW(SB[2]+((R[5]+0x12UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x12] */
    KG_T(0x0ef0) R[0]=(R[0]&0xffff0000UL)|((0x7f6UL)&0xffffUL); /* mov ax, 0x7f6 */
    KG_T(0x0ef3) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0x0ef5) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x0ef6) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0ef7) PUSH16(SR[1]); PUSH16(0x0efcUL); FARJMP(0x0080,0x0014); return 0; /* lcall 80:14 */
  case 0x0efc:
    KG_T(0x0efc) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff6], ax */
    KG_T(0x0eff) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff6] */
    KG_T(0x0f02) goto L_0f05; /* jmp 0xf05 */
 L_0f05:
    KG_T(0x0f05) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x0f06) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x0f07) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0x0f0a) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x0f0b) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x0f0c) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0x0f0d) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0f0e:
    KG_T(0x0f0e) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0x0f10) ; /* nop  */
    KG_T(0x0f11) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0x0f12) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x0f13) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x0f15) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0f16) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x0f18) t=(R[4]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x8 */
    KG_T(0x0f1c) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x0f1d) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x0f1e) WB(SB[2]+((R[5]+0xfff8UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff8], 0x0 */
    KG_T(0x0f22) goto L_0f29; /* jmp 0xf29 */
  case 0x0f25:
    KG_T(0x0f25) t=RB(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x1UL; u=(t+v)&0xffUL; WB(SB[2]+((R[5]+0xfff8UL)&0xffffUL),u); /* add bss:[bp+0xfff8], 0x1 */
 L_0f29:
    KG_T(0x0f29) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff8] */
    KG_T(0x0f2c) u=((R[0]&0xffffUL))&(0xffUL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0xff */
    KG_T(0x0f2f) t=(R[0]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x6 */
    KG_T(0x0f32) if (SF!=OF) goto L_0f37; /* jcc 0xf37 */
    KG_T(0x0f34) { IP=0x0fa2; return 1; } /* jmp 0xfa2 */
 L_0f37:
    KG_T(0x0f37) R[0]=(R[0]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov ax, 0x3 */
    KG_T(0x0f3a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0f3b) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x0f3e) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x0f41) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff8] */
    KG_T(0x0f44) u=((R[0]&0xffffUL))&(0xffUL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0xff */
    KG_T(0x0f47) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x0f49) t=(R[3]&0xffffUL); w=(0x1UL&0x1fUL); u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  /* shl bx, 0x1 */
    KG_T(0x0f4b) t=(R[3]&0xffffUL); w=(0x1UL&0x1fUL); u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; /* shl bx, 0x1 */
    KG_T(0x0f4d) t=RW(SB[3]+((R[3]+0x14cUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x14c] */
    KG_T(0x0f51) t=RW(SB[3]+((R[3]+0x14aUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x14a] */
    KG_T(0x0f55) ; /* nop  */
    KG_T(0x0f56) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0f57) PUSH16(0x0f5aUL); { IP=0x2aac; return 1; } /* call 0x2aac */
  case 0x0f5a:
    KG_T(0x0f5a) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0x0f5d) t=(R[0]&0xffffUL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0x0 */
    KG_T(0x0f60) if (ZF) { IP=0x0f65; return 1; } /* jcc 0xf65 */
    KG_T(0x0f62) { IP=0x0f6b; return 1; } /* jmp 0xf6b */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00c0_8(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x0f65:
    KG_T(0x0f65) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff8] */
    KG_T(0x0f68) goto L_0fcd; /* jmp 0xfcd */
  case 0x0f6b:
    KG_T(0x0f6b) R[0]=(R[0]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov ax, 0x3 */
    KG_T(0x0f6e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0f6f) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x0f72) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x0f75) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff8] */
    KG_T(0x0f78) u=((R[0]&0xffffUL))&(0xffUL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0xff */
    KG_T(0x0f7b) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x0f7d) t=(R[3]&0xffffUL); w=(0x1UL&0x1fUL); u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  /* shl bx, 0x1 */
    KG_T(0x0f7f) t=(R[3]&0xffffUL); w=(0x1UL&0x1fUL); u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; /* shl bx, 0x1 */
    KG_T(0x0f81) t=RW(SB[3]+((R[3]+0xc2UL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0xc2] */
    KG_T(0x0f85) t=RW(SB[3]+((R[3]+0xc0UL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0xc0] */
    KG_T(0x0f89) ; /* nop  */
    KG_T(0x0f8a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0f8b) PUSH16(0x0f8eUL); { IP=0x2aac; return 1; } /* call 0x2aac */
  case 0x0f8e:
    KG_T(0x0f8e) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0x0f91) t=(R[0]&0xffffUL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0x0 */
    KG_T(0x0f94) if (ZF) goto L_0f99; /* jcc 0xf99 */
    KG_T(0x0f96) goto L_0f9f; /* jmp 0xf9f */
 L_0f99:
    KG_T(0x0f99) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff8] */
    KG_T(0x0f9c) goto L_0fcd; /* jmp 0xfcd */
 L_0f9f:
    KG_T(0x0f9f) { IP=0x0f25; return 1; } /* jmp 0xf25 */
  case 0x0fa2:
    KG_T(0x0fa2) R[0]=(R[0]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov ax, 0x3 */
    KG_T(0x0fa5) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0fa6) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x0fa9) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x0fac) R[0]=(R[0]&0xffff0000UL)|((0x228UL)&0xffffUL); /* mov ax, 0x228 */
    KG_T(0x0faf) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0x0fb1) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x0fb2) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0fb3) ; /* nop  */
    KG_T(0x0fb4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x0fb5) PUSH16(0x0fb8UL); { IP=0x2aac; return 1; } /* call 0x2aac */
  case 0x0fb8:
    KG_T(0x0fb8) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0x0fbb) t=(R[0]&0xffffUL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0x0 */
    KG_T(0x0fbe) if (ZF) goto L_0fc3; /* jcc 0xfc3 */
    KG_T(0x0fc0) goto L_0fc8; /* jmp 0xfc8 */
 L_0fc3:
    KG_T(0x0fc3) R[0]=(R[0]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov al, 0x4 */
    KG_T(0x0fc5) goto L_0fcd; /* jmp 0xfcd */
 L_0fc8:
    KG_T(0x0fc8) R[0]=(R[0]&0xffffff00UL)|((0x10UL)&0xffUL); /* mov al, 0x10 */
    KG_T(0x0fca) goto L_0fcd; /* jmp 0xfcd */
 L_0fcd:
    KG_T(0x0fcd) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x0fce) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x0fcf) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0x0fd2) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x0fd3) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x0fd4) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0x0fd5) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x0fd6:
    KG_T(0x0fd6) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0x0fd8) ; /* nop  */
    KG_T(0x0fd9) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0x0fda) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x0fdb) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x0fdd) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x0fde) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x0fe0) t=(R[4]&0xffffUL); v=0x26UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x26 */
    KG_T(0x0fe4) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x0fe5) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x0fe6) WB(SB[2]+((R[5]+0xffdaUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffda], 0x0 */
    KG_T(0x0fea) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffdaUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffda] */
    KG_T(0x0fed) u=((R[0]&0xffffUL))&(0xffUL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0xff */
    KG_T(0x0ff0) t=(R[0]&0xffffUL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x0 */
    KG_T(0x0ff3) if (ZF) goto L_0ff8; /* jcc 0xff8 */
    KG_T(0x0ff5) goto L_101c; /* jmp 0x101c */
 L_0ff8:
    KG_T(0x0ff8) R[0]=(R[0]&0xffff0000UL)|((0x1eUL)&0xffffUL); /* mov ax, 0x1e */
    KG_T(0x0ffb) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x0ffc) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffdcUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffdc] */
    KG_T(0x0fff) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[2])&0xffffUL); /* mov dx, ss */
    KG_T(0x1001) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x1002) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1003) R[0]=(R[0]&0xffff0000UL)|((0x22cUL)&0xffffUL); /* mov ax, 0x22c */
    KG_T(0x1006) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0x1008) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x1009) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x100a) R[0]=(R[0]&0xffff0000UL)|((0x22dUL)&0xffffUL); /* mov ax, 0x22d */
    KG_T(0x100d) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0x100f) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x1010) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1011) ; /* nop  */
    KG_T(0x1012) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1013) PUSH16(0x1016UL); { IP=0x0dee; return 1; } /* call 0xdee */
  case 0x1016:
    KG_T(0x1016) t=(R[4]&0xffffUL); v=0xeUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xe */
    KG_T(0x1019) WB(SB[2]+((R[5]+0xffdaUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffda], al */
 L_101c:
    KG_T(0x101c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffdaUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffda] */
    KG_T(0x101f) u=((R[0]&0xffffUL))&(0xffUL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0xff */
    KG_T(0x1022) t=(R[0]&0xffffUL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x0 */
    KG_T(0x1025) if (ZF) goto L_102a; /* jcc 0x102a */
    KG_T(0x1027) goto L_102f; /* jmp 0x102f */
 L_102a:
    KG_T(0x102a) R[0]=(R[0]&0xffffff00UL)|((0x0UL)&0xffUL); /* mov al, 0x0 */
    KG_T(0x102c) goto L_105d; /* jmp 0x105d */
 L_102f:
    KG_T(0x102f) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffdcUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffdc] */
    KG_T(0x1032) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[2])&0xffffUL); /* mov dx, ss */
    KG_T(0x1034) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x1035) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1036) ; /* nop  */
    KG_T(0x1037) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1038) PUSH16(0x103bUL); { IP=0x0f0e; return 1; } /* call 0xf0e */
  case 0x103b:
    KG_T(0x103b) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0x103e) WB(SB[2]+((R[5]+0xffdaUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffda], al */
    KG_T(0x1041) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffdaUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffda] */
    KG_T(0x1044) u=((R[0]&0xffffUL))&(0xffUL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0xff */
    KG_T(0x1047) t=(R[0]&0xffffUL); v=0xfUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; CF=t<v; /* cmp ax, 0xf */
    KG_T(0x104a) if ((ZF||(SF!=OF))) goto L_104f; /* jcc 0x104f */
    KG_T(0x104c) goto L_1058; /* jmp 0x1058 */
 L_104f:
    KG_T(0x104f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffdaUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffda] */
    KG_T(0x1052) goto L_105d; /* jmp 0x105d */
 L_1058:
    KG_T(0x1058) R[0]=(R[0]&0xffffff00UL)|((0x0UL)&0xffUL); /* mov al, 0x0 */
    KG_T(0x105a) goto L_105d; /* jmp 0x105d */
 L_105d:
    KG_T(0x105d) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x105e) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x105f) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0x1062) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x1063) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x1064) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0x1065) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x1066:
    KG_T(0x1066) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0x1068) ; /* nop  */
    KG_T(0x1069) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0x106a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x106b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x106d) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x106e) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x1070) t=(R[4]&0xffffUL); v=0x76UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x76 */
    KG_T(0x1074) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x1075) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x1076) WW(SB[2]+((R[5]+0xff8aUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xff8a], 0x0 */
    KG_T(0x107b) t=RW(SB[2]+((R[5]+0xff8aUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xff8a], 0x0 */
    KG_T(0x107f) if (ZF) goto L_1084; /* jcc 0x1084 */
    KG_T(0x1081) goto L_10a8; /* jmp 0x10a8 */
 L_1084:
    KG_T(0x1084) R[0]=(R[0]&0xffff0000UL)|((0x64UL)&0xffffUL); /* mov ax, 0x64 */
    KG_T(0x1087) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1088) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff90UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff90] */
    KG_T(0x108b) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[2])&0xffffUL); /* mov dx, ss */
    KG_T(0x108d) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x108e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x108f) R[0]=(R[0]&0xffff0000UL)|((0x23dUL)&0xffffUL); /* mov ax, 0x23d */
    KG_T(0x1092) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0x1094) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x1095) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1096) R[0]=(R[0]&0xffff0000UL)|((0x23eUL)&0xffffUL); /* mov ax, 0x23e */
    KG_T(0x1099) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0x109b) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x109c) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x109d) ; /* nop  */
    KG_T(0x109e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x109f) PUSH16(0x10a2UL); { IP=0x0dee; return 1; } /* call 0xdee */
  case 0x10a2:
    KG_T(0x10a2) t=(R[4]&0xffffUL); v=0xeUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xe */
    KG_T(0x10a5) WW(SB[2]+((R[5]+0xff8aUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xff8a], ax */
 L_10a8:
    KG_T(0x10a8) t=RW(SB[2]+((R[5]+0xff8aUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp wss:[bp+0xff8a], 0x0 */
    KG_T(0x10ac) if (ZF) goto L_10b1; /* jcc 0x10b1 */
    KG_T(0x10ae) goto L_10b7; /* jmp 0x10b7 */
 L_10b1:
    KG_T(0x10b1) R[0]=(R[0]&0xffff0000UL)|((0x3fUL)&0xffffUL); /* mov ax, 0x3f */
    KG_T(0x10b4) { IP=0x1165; return 1; } /* jmp 0x1165 */
 L_10b7:
    KG_T(0x10b7) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfff8], 0x0 */
    KG_T(0x10bc) WW(SB[2]+((R[5]+0xff8eUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xff8e], 0x0 */
    KG_T(0x10c1) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff90UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff90] */
    KG_T(0x10c4) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[2])&0xffffUL); /* mov dx, ss */
    KG_T(0x10c6) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff4], ax */
    KG_T(0x10c9) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff6], dx */
    KG_T(0x10cc) { IP=0x1154; return 1; } /* jmp 0x1154 */
  case 0x10cf:
    KG_T(0x10cf) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff4UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfff4] */
    KG_T(0x10d2) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x10d5) u=((R[0]&0xffffUL))&(0xffUL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0xff */
    KG_T(0x10d8) R[3]=(R[3]&0xffff0000UL)|((0x28bUL)&0xffffUL); /* mov bx, 0x28b */
    KG_T(0x10db) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x10dd) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bds:[bx] */
    KG_T(0x10df) u=((R[0]&0xffffUL))&(0xffUL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0xff */
    KG_T(0x10e2) u=((R[0]&0xffffUL))&(0x3UL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0x3 */
    KG_T(0x10e5) t=(R[0]&0xffffUL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x0 */
    KG_T(0x10e8) if (!ZF) goto L_10ed; /* jcc 0x10ed */
    KG_T(0x10ea) { IP=0x114c; return 1; } /* jmp 0x114c */
 L_10ed:
    KG_T(0x10ed) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff6] */
    KG_T(0x10f0) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff4] */
    KG_T(0x10f3) ; /* nop  */
    KG_T(0x10f4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x10f5) PUSH16(0x10f8UL); { IP=0x0f0e; return 1; } /* call 0xf0e */
  case 0x10f8:
    KG_T(0x10f8) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0x10fb) u=((R[0]&0xffffUL))&(0xffUL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0xff */
    KG_T(0x10fe) WW(SB[2]+((R[5]+0xff8cUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xff8c], ax */
    KG_T(0x1101) t=RW(SB[2]+((R[5]+0xff8cUL)&0xffffUL)); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xff8c], 0x6 */
    KG_T(0x1105) if ((CF||ZF)) goto L_110a; /* jcc 0x110a */
    KG_T(0x1107) goto L_1115; /* jmp 0x1115 */
 L_110a:
    KG_T(0x110a) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xff8cUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xff8c] */
    KG_T(0x110d) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x1110) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shl ax, cl */
    KG_T(0x1112) u=(RW(SB[2]+((R[5]+0xff8eUL)&0xffffUL)))|((R[0]&0xffffUL)); WW(SB[2]+((R[5]+0xff8eUL)&0xffffUL),u); /* or wss:[bp+0xff8e], ax */
  case 0x1115: L_1115:
    KG_T(0x1115) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff4UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfff4] */
    KG_T(0x1118) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x111b) u=((R[0]&0xffffUL))&(0xffUL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0xff */
    KG_T(0x111e) R[3]=(R[3]&0xffff0000UL)|((0x28bUL)&0xffffUL); /* mov bx, 0x28b */
    KG_T(0x1121) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x1123) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bds:[bx] */
    KG_T(0x1125) u=((R[0]&0xffffUL))&(0xffUL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0xff */
    KG_T(0x1128) u=((R[0]&0xffffUL))&(0x3UL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0x3 */
    KG_T(0x112b) t=(R[0]&0xffffUL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, 0x0 */
    KG_T(0x112e) if (!ZF) goto L_1133; /* jcc 0x1133 */
    KG_T(0x1130) { IP=0x1149; return 1; } /* jmp 0x1149 */
 L_1133:
    KG_T(0x1133) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xff8aUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xff8a] */
    KG_T(0x1136) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wss:[bp+0xfff8], ax */
    KG_T(0x1139) if (CF) { IP=0x113e; return 1; } /* jcc 0x113e */
    KG_T(0x113b) { IP=0x1149; return 1; } /* jmp 0x1149 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00c0_9(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x113e:
    KG_T(0x113e) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x1UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),u); /* add wss:[bp+0xfff8], 0x1 */
    KG_T(0x1142) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=0x1UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),u); /* add wss:[bp+0xfff4], 0x1 */
    KG_T(0x1146) { IP=0x1115; return 1; } /* jmp 0x1115 */
  case 0x1149:
    KG_T(0x1149) goto L_1154; /* jmp 0x1154 */
  case 0x114c:
    KG_T(0x114c) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x1UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),u); /* add wss:[bp+0xfff8], 0x1 */
    KG_T(0x1150) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=0x1UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),u); /* add wss:[bp+0xfff4], 0x1 */
  case 0x1154: L_1154:
    KG_T(0x1154) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xff8aUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xff8a] */
    KG_T(0x1157) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wss:[bp+0xfff8], ax */
    KG_T(0x115a) if (!CF) goto L_115f; /* jcc 0x115f */
    KG_T(0x115c) { IP=0x10cf; return 1; } /* jmp 0x10cf */
 L_115f:
    KG_T(0x115f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xff8eUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xff8e] */
    KG_T(0x1162) goto L_1165; /* jmp 0x1165 */
  case 0x1165: L_1165:
    KG_T(0x1165) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x1166) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x1167) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0x116a) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x116b) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x116c) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0x116d) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x116e:
    KG_T(0x116e) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0x1170) ; /* nop  */
    KG_T(0x1171) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0x1172) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x1173) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x1175) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x1176) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x1178) t=(R[4]&0xffffUL); v=0x10UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x10 */
    KG_T(0x117c) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x117d) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x117e) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfff0], 0x0 */
    KG_T(0x1183) t=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff0], 0x0 */
    KG_T(0x1187) if (ZF) goto L_118c; /* jcc 0x118c */
    KG_T(0x1189) goto L_1194; /* jmp 0x1194 */
 L_118c:
    KG_T(0x118c) ; /* nop  */
    KG_T(0x118d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x118e) PUSH16(0x1191UL); { IP=0x023c; return 1; } /* call 0x23c */
  case 0x1191:
    KG_T(0x1191) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff4], ax */
 L_1194:
    KG_T(0x1194) t=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff0], 0x0 */
    KG_T(0x1198) if (ZF) goto L_119d; /* jcc 0x119d */
    KG_T(0x119a) goto L_11d5; /* jmp 0x11d5 */
 L_119d:
    KG_T(0x119d) t=RW(SB[3]+0x98UL); PUSH16(t); /* push wds:[0x98] */
    KG_T(0x11a1) t=RW(SB[3]+0x96UL); PUSH16(t); /* push wds:[0x96] */
    KG_T(0x11a5) ; /* nop  */
    KG_T(0x11a6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x11a7) PUSH16(0x11aaUL); { IP=0x19d6; return 1; } /* call 0x19d6 */
  case 0x11aa:
    KG_T(0x11aa) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0x11ad) R[1]=(R[1]&0xffff0000UL)|((RW(SB[3]+0x96UL))&0xffffUL); /* mov cx, wds:[0x96] */
    KG_T(0x11b1) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x98UL))&0xffffUL); /* mov dx, wds:[0x98] */
    KG_T(0x11b5) t=(R[1]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, ax */
    KG_T(0x11b7) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x11ba) t=(R[1]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, ax */
    KG_T(0x11bc) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfff6], cx */
    KG_T(0x11bf) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff8], dx */
    KG_T(0x11c2) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfff6] */
    KG_T(0x11c5) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff4] */
    KG_T(0x11c8) t=RW(SB[0]+((R[3])&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wes:[bx], ax */
    KG_T(0x11cb) if (!ZF) goto L_11d0; /* jcc 0x11d0 */
    KG_T(0x11cd) goto L_11d5; /* jmp 0x11d5 */
 L_11d0:
    KG_T(0x11d0) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),0x18UL); /* mov wss:[bp+0xfff0], 0x18 */
 L_11d5:
    KG_T(0x11d5) t=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff0], 0x0 */
    KG_T(0x11d9) if (ZF) goto L_11de; /* jcc 0x11de */
    KG_T(0x11db) goto L_122a; /* jmp 0x122a */
 L_11de:
    KG_T(0x11de) ; /* nop  */
    KG_T(0x11df) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x11e0) PUSH16(0x11e3UL); { IP=0x0fd6; return 1; } /* call 0xfd6 */
  case 0x11e3:
    KG_T(0x11e3) WB(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff2], al */
    KG_T(0x11e6) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff2] */
    KG_T(0x11e9) u=((R[0]&0xffffUL))&(0xffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0xff */
    KG_T(0x11ec) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x11ee) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x11f1) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shl ax, cl */
    KG_T(0x11f3) u=((R[0]&0xffffUL))&(RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, wss:[bp+0xfff4] */
    KG_T(0x11f6) t=(R[0]&0xffffUL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, 0x0 */
    KG_T(0x11f9) if (ZF) goto L_11fe; /* jcc 0x11fe */
    KG_T(0x11fb) goto L_122a; /* jmp 0x122a */
 L_11fe:
    KG_T(0x11fe) WB(SB[2]+((R[5]+0xfff2UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff2], 0x0 */
    KG_T(0x1202) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff4], 0x0 */
    KG_T(0x1206) if (!ZF) goto L_120b; /* jcc 0x120b */
    KG_T(0x1208) goto L_122a; /* jmp 0x122a */
 L_120b:
    KG_T(0x120b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff2] */
    KG_T(0x120e) u=((R[0]&0xffffUL))&(0xffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0xff */
    KG_T(0x1211) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x1213) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x1216) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shl ax, cl */
    KG_T(0x1218) u=((R[0]&0xffffUL))&(RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, wss:[bp+0xfff4] */
    KG_T(0x121b) t=(R[0]&0xffffUL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, 0x0 */
    KG_T(0x121e) if (ZF) goto L_1223; /* jcc 0x1223 */
    KG_T(0x1220) goto L_122a; /* jmp 0x122a */
 L_1223:
    KG_T(0x1223) t=RB(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); v=0x1UL; u=(t+v)&0xffUL; WB(SB[2]+((R[5]+0xfff2UL)&0xffffUL),u); /* add bss:[bp+0xfff2], 0x1 */
    KG_T(0x1227) goto L_120b; /* jmp 0x120b */
 L_122a:
    KG_T(0x122a) t=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff0], 0x0 */
    KG_T(0x122e) if (ZF) goto L_1233; /* jcc 0x1233 */
    KG_T(0x1230) goto L_124b; /* jmp 0x124b */
 L_1233:
    KG_T(0x1233) ; /* nop  */
    KG_T(0x1234) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1235) PUSH16(0x1238UL); { IP=0x1066; return 1; } /* call 0x1066 */
  case 0x1238:
    KG_T(0x1238) u=(RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&((R[0]&0xffffUL)); WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),u); /* and wss:[bp+0xfff4], ax */
    KG_T(0x123b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff2] */
    KG_T(0x123e) u=((R[0]&0xffffUL))&(0xffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0xff */
    KG_T(0x1241) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x1243) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x1246) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shl ax, cl */
    KG_T(0x1248) u=(RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))|((R[0]&0xffffUL)); WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),u); /* or wss:[bp+0xfff4], ax */
 L_124b:
    KG_T(0x124b) t=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp wss:[bp+0xfff0], 0x0 */
    KG_T(0x124f) if (ZF) goto L_1254; /* jcc 0x1254 */
    KG_T(0x1251) goto L_1269; /* jmp 0x1269 */
 L_1254:
    KG_T(0x1254) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff2] */
    KG_T(0x1257) u=((R[0]&0xffffUL))&(0xffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0xff */
    KG_T(0x125a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x125b) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff4] */
    KG_T(0x125e) ; /* nop  */
    KG_T(0x125f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1260) PUSH16(0x1263UL); { IP=0x03e0; return 1; } /* call 0x3e0 */
  case 0x1263:
    KG_T(0x1263) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0x1266) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff0], ax */
 L_1269:
    KG_T(0x1269) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff0] */
    KG_T(0x126c) goto L_126f; /* jmp 0x126f */
 L_126f:
    KG_T(0x126f) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x1270) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x1271) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0x1274) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x1275) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x1276) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0x1277) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x1278:
    KG_T(0x1278) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0x127a) ; /* nop  */
    KG_T(0x127b) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0x127c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x127d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x127f) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x1280) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x1282) t=(R[4]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x8 */
    KG_T(0x1286) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x1287) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x1288) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfff8], 0x0 */
    KG_T(0x128d) ; /* nop  */
    KG_T(0x128e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x128f) PUSH16(0x1292UL); { IP=0x0738; return 1; } /* call 0x738 */
  case 0x1292:
    KG_T(0x1292) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
    KG_T(0x1295) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff8] */
    KG_T(0x1298) goto L_129b; /* jmp 0x129b */
 L_129b:
    KG_T(0x129b) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x129c) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x129d) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0x12a0) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x12a1) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x12a2) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0x12a3) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x12a4:
    KG_T(0x12a4) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0x12a6) ; /* nop  */
    KG_T(0x12a7) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0x12a8) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x12a9) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x12ab) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x12ac) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x12ae) t=(R[4]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xa */
    KG_T(0x12b2) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x12b3) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x12b4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xe] */
    KG_T(0x12b7) WW(SB[3]+0x9faUL,(R[0]&0xffffUL)); /* mov wds:[0x9fa], ax */
    KG_T(0x12ba) t=RW(SB[3]+0x9faUL); PUSH16(t); /* push wds:[0x9fa] */
    KG_T(0x12be) R[0]=(R[0]&0xffff0000UL)|((0x0UL)&0xffffUL); /* mov ax, 0x0 */
    KG_T(0x12c1) R[2]=(R[2]&0xffff0000UL)|((0xc8UL)&0xffffUL); /* mov dx, 0xc8 */
    KG_T(0x12c4) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x12c5) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x12c6) R[0]=(R[0]&0xffff0000UL)|((0x104UL)&0xffffUL); /* mov ax, 0x104 */
    KG_T(0x12c9) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x12ca) PUSH16(SR[1]); PUSH16(0x12cfUL); FARJMP(0x0080,0x0098); return 0; /* lcall 80:98 */
  case 0x12cf:
    KG_T(0x12cf) t=(R[0]&0xffffUL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x0 */
    KG_T(0x12d2) if (ZF) goto L_12d7; /* jcc 0x12d7 */
    KG_T(0x12d4) goto L_12e4; /* jmp 0x12e4 */
 L_12d7:
    KG_T(0x12d7) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfff6], 0x0 */
    KG_T(0x12dc) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),0xc8UL); /* mov wss:[bp+0xfff8], 0xc8 */
    KG_T(0x12e1) goto L_1321; /* jmp 0x1321 */
 L_12e4:
    KG_T(0x12e4) R[0]=(R[0]&0xffff0000UL)|((0x5cUL)&0xffffUL); /* mov ax, 0x5c */
    KG_T(0x12e7) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x12e8) R[0]=(R[0]&0xffff0000UL)|((0x0UL)&0xffffUL); /* mov ax, 0x0 */
    KG_T(0x12eb) R[2]=(R[2]&0xffff0000UL)|((0xc8UL)&0xffffUL); /* mov dx, 0xc8 */
    KG_T(0x12ee) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x12ef) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x12f0) ; /* nop  */
    KG_T(0x12f1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x12f2) PUSH16(0x12f5UL); { IP=0x1a28; return 1; } /* call 0x1a28 */
  case 0x12f5:
    KG_T(0x12f5) t=(R[4]&0xffffUL); v=0x6UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x6 */
    KG_T(0x12f8) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff6], ax */
    KG_T(0x12fb) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff8], dx */
    KG_T(0x12fe) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff6], 0x0 */
    KG_T(0x1302) if (ZF) goto L_1307; /* jcc 0x1307 */
    KG_T(0x1304) goto L_131d; /* jmp 0x131d */
 L_1307:
    KG_T(0x1307) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp wss:[bp+0xfff8], 0x0 */
    KG_T(0x130b) if (ZF) goto L_1310; /* jcc 0x1310 */
    KG_T(0x130d) goto L_131d; /* jmp 0x131d */
 L_1310:
    KG_T(0x1310) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfff6], 0x0 */
    KG_T(0x1315) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),0xc8UL); /* mov wss:[bp+0xfff8], 0xc8 */
    KG_T(0x131a) goto L_1321; /* jmp 0x1321 */
 L_131d:
    KG_T(0x131d) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); v=0x1UL; u=(t+v)&0xffffUL; CF=u<t; WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),u); /* add wss:[bp+0xfff6], 0x1 */
 L_1321:
    KG_T(0x1321) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfff6] */
    KG_T(0x1324) WB(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov bes:[bx], 0x0 */
    KG_T(0x1328) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x132b) { IP=0x132e; return 1; } /* jmp 0x132e */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00c0_10(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x132e:
    KG_T(0x132e) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x132f) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x1330) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0x1333) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x1334) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x1335) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0x1336) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+10)&0xffffUL); FARJMP(v,t); return 0; /* retf 0xa */
  case 0x135c: L_135c:
    KG_T(0x135c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x135d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x135f) R[0]=(R[0]&0xffff0000UL)|((0xffUL)&0xffffUL); /* mov ax, 0xff */
    KG_T(0x1362) t=RW(SB[3]+0x252UL); v=(R[0]&0xffffUL); WW(SB[3]+0x252UL,v); R[0]=(R[0]&0xffff0000UL)|((t)&0xffffUL); /* xchg wds:[0x252], ax */
    KG_T(0x1366) u=((R[0]&0xffffUL))&(0xffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test ax, 0xff */
    KG_T(0x1369) if (!ZF) goto L_13cf; /* jcc 0x13cf */
    KG_T(0x136b) u=(RB(SB[3]+0x248UL))&(0xffUL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[0x248], 0xff */
    KG_T(0x1370) if (ZF) goto L_13c9; /* jcc 0x13c9 */
    KG_T(0x1372) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x1375) t=(R[0]&0xffUL); v=RB(SB[3]+0x249UL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, bds:[0x249] */
    KG_T(0x1379) if (ZF) goto L_13c9; /* jcc 0x13c9 */
    KG_T(0x137b) IFL=0; /* cli  */
    KG_T(0x137c) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x137d) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x137e) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x137f) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x1380) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x1383) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x1 */
    KG_T(0x1385) if (ZF) goto L_1398; /* jcc 0x1398 */
    KG_T(0x1387) t=(R[0]&0xffUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x0 */
    KG_T(0x1389) if (ZF) goto L_13af; /* jcc 0x13af */
    KG_T(0x138b) t=(R[0]&0xffUL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x2 */
    KG_T(0x138d) if (!ZF) goto L_1396; /* jcc 0x1396 */
    KG_T(0x138f) t=RB(SB[3]+0x249UL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x249], 0x1 */
    KG_T(0x1394) if (ZF) goto L_13a0; /* jcc 0x13a0 */
 L_1396:
    KG_T(0x1396) goto L_13c4; /* jmp 0x13c4 */
 L_1398:
    KG_T(0x1398) WW(SB[3]+0x24cUL,(R[4]&0xffffUL)); /* mov wds:[0x24c], sp */
    KG_T(0x139c) WW(SB[3]+0x24aUL,(unsigned long)SR[2]); /* mov wds:[0x24a], ss */
 L_13a0:
    KG_T(0x13a0) LSEG(2,RW(SB[3]+0x24eUL)); /* mov ss, wds:[0x24e] */
    KG_T(0x13a4) R[4]=(R[4]&0xffff0000UL)|((RW(SB[3]+0x250UL))&0xffffUL); /* mov sp, wds:[0x250] */
    KG_T(0x13a8) WB(SB[3]+0x249UL,0x1UL); /* mov bds:[0x249], 0x1 */
    KG_T(0x13ad) goto L_13c4; /* jmp 0x13c4 */
 L_13af:
    KG_T(0x13af) WW(SB[3]+0x250UL,(R[4]&0xffffUL)); /* mov wds:[0x250], sp */
    KG_T(0x13b3) WW(SB[3]+0x24eUL,(unsigned long)SR[2]); /* mov wds:[0x24e], ss */
    KG_T(0x13b7) LSEG(2,RW(SB[3]+0x24aUL)); /* mov ss, wds:[0x24a] */
    KG_T(0x13bb) R[4]=(R[4]&0xffff0000UL)|((RW(SB[3]+0x24cUL))&0xffffUL); /* mov sp, wds:[0x24c] */
    KG_T(0x13bf) WB(SB[3]+0x249UL,0x0UL); /* mov bds:[0x249], 0x0 */
 L_13c4:
    KG_T(0x13c4) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x13c5) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x13c6) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x13c7) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x13c8) IFL=1; /* sti  */
 L_13c9:
    KG_T(0x13c9) WW(SB[3]+0x252UL,0x0UL); /* mov wds:[0x252], 0x0 */
 L_13cf:
    KG_T(0x13cf) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x13d0) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x13d1:
    KG_T(0x13d1) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x13d2) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x13d4) t=GETFLAGS(); PUSH16(t); /* pushf  */
    KG_T(0x13d5) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x13d6) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x13d7) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0x6] */
    KG_T(0x13da) t=(R[7]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* sub di, 0x2 */
    KG_T(0x13dd) DF=1; /* std  */
    KG_T(0x13de) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xc] */
    KG_T(0x13e1) WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* stos  */
    KG_T(0x13e2) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xa] */
    KG_T(0x13e5) WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* stos  */
    KG_T(0x13e6) R[0]=(R[0]&0xffff0000UL)|((0x0UL)&0xffffUL); /* mov ax, 0x0 */
    KG_T(0x13e9) WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* stos  */
    KG_T(0x13ea) WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* stos  */
    KG_T(0x13eb) WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* stos  */
    KG_T(0x13ec) WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* stos  */
    KG_T(0x13ed) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0x13ef) WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* stos  */
    KG_T(0x13f0) t=(R[7]&0xffffUL); v=0x2UL; u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, 0x2 */
    KG_T(0x13f3) WW(SB[3]+0x250UL,(R[7]&0xffffUL)); /* mov wds:[0x250], di */
    KG_T(0x13f7) WW(SB[3]+0x24eUL,(unsigned long)SR[0]); /* mov wds:[0x24e], es */
    KG_T(0x13fb) WB(SB[3]+0x248UL,0x1UL); /* mov bds:[0x248], 0x1 */
    KG_T(0x1400) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x1401) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x1402) POP16(t); SETFLAGS(t); /* popf  */
    KG_T(0x1403) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x1404) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x1406: L_1406:
    KG_T(0x1406) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0x1408) ; /* nop  */
    KG_T(0x1409) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0x140a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x140b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x140d) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x140e) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x1410) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x1414) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x1415) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x1416) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x1417) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x1418) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0x141b) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x141c) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x141d) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0x141e) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x1420:
    KG_T(0x1420) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0x1422) ; /* nop  */
    KG_T(0x1423) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0x1424) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x1425) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x1427) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x1428) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x142a) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x142e) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x142f) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x1430) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x1433) goto L_147d; /* jmp 0x147d */
 L_1436:
    KG_T(0x1436) R[0]=(R[0]&0xffff0000UL)|((0x0UL)&0xffffUL); /* mov ax, 0x0 */
    KG_T(0x1439) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x143a) ; /* nop  */
    KG_T(0x143b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x143c) PUSH16(0x143fUL); goto L_135c; /* call 0x135c */
  case 0x143f:
    KG_T(0x143f) t=(R[4]&0xffffUL); v=0x2UL; u=(t+v)&0xffffUL; CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x2 */
    KG_T(0x1442) goto L_14a8; /* jmp 0x14a8 */
 L_1445:
    KG_T(0x1445) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0x1448) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1449) ; /* nop  */
    KG_T(0x144a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x144b) PUSH16(0x144eUL); goto L_135c; /* call 0x135c */
  case 0x144e:
    KG_T(0x144e) t=(R[4]&0xffffUL); v=0x2UL; u=(t+v)&0xffffUL; CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x2 */
    KG_T(0x1451) goto L_14a8; /* jmp 0x14a8 */
 L_1454:
    KG_T(0x1454) R[0]=(R[0]&0xffff0000UL)|((0x0UL)&0xffffUL); /* mov ax, 0x0 */
    KG_T(0x1457) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1458) ; /* nop  */
    KG_T(0x1459) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x145a) PUSH16(0x145dUL); goto L_135c; /* call 0x135c */
  case 0x145d:
    KG_T(0x145d) t=(R[4]&0xffffUL); v=0x2UL; u=(t+v)&0xffffUL; CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x2 */
    KG_T(0x1460) goto L_14a8; /* jmp 0x14a8 */
 L_1463:
    KG_T(0x1463) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x1466) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1467) ; /* nop  */
    KG_T(0x1468) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1469) PUSH16(0x146cUL); goto L_135c; /* call 0x135c */
  case 0x146c:
    KG_T(0x146c) t=(R[4]&0xffffUL); v=0x2UL; u=(t+v)&0xffffUL; CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x2 */
    KG_T(0x146f) goto L_14a8; /* jmp 0x14a8 */
 L_1472:
    KG_T(0x1472) ; /* nop  */
    KG_T(0x1473) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1474) PUSH16(0x1477UL); goto L_1406; /* call 0x1406 */
  case 0x1477:
    KG_T(0x1477) goto L_14a8; /* jmp 0x14a8 */
 L_147d:
    KG_T(0x147d) t=(R[0]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x1 */
    KG_T(0x1480) if (!ZF) goto L_1485; /* jcc 0x1485 */
    KG_T(0x1482) goto L_1454; /* jmp 0x1454 */
 L_1485:
    KG_T(0x1485) t=(R[0]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2 */
    KG_T(0x1488) if (!ZF) goto L_148d; /* jcc 0x148d */
    KG_T(0x148a) goto L_1436; /* jmp 0x1436 */
 L_148d:
    KG_T(0x148d) t=(R[0]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x4 */
    KG_T(0x1490) if (!ZF) goto L_1495; /* jcc 0x1495 */
    KG_T(0x1492) goto L_1445; /* jmp 0x1445 */
 L_1495:
    KG_T(0x1495) t=(R[0]&0xffffUL); v=0x5UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x5 */
    KG_T(0x1498) if (!ZF) goto L_149d; /* jcc 0x149d */
    KG_T(0x149a) goto L_1463; /* jmp 0x1463 */
 L_149d:
    KG_T(0x149d) t=(R[0]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x6 */
    KG_T(0x14a0) if (!ZF) goto L_14a5; /* jcc 0x14a5 */
    KG_T(0x14a2) goto L_1472; /* jmp 0x1472 */
 L_14a5:
    KG_T(0x14a5) goto L_14a8; /* jmp 0x14a8 */
 L_14a8:
    KG_T(0x14a8) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x14a9) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x14aa) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0x14ad) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x14ae) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x14af) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0x14b0) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x14b2:
    KG_T(0x14b2) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0x14b4) ; /* nop  */
    KG_T(0x14b5) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0x14b6) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x14b7) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x14b9) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x14ba) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x14bc) t=(R[4]&0xffffUL); v=0xeUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xe */
    KG_T(0x14c0) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x14c1) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x14c2) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfff8], 0x0 */
    KG_T(0x14c7) t=RW(SB[3]+0x25eUL); v=RW(SB[3]+((0x25eUL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x25e] */
    KG_T(0x14cb) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
    KG_T(0x14ce) t=(R[0]&0xffffUL); v=0x1UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x1 */
    KG_T(0x14d1) R[1]=(R[1]&0xffff0000UL)|((0x190UL)&0xffffUL); /* mov cx, 0x190 */
    KG_T(0x14d4) t=(R[2]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* sub dx, dx */
    KG_T(0x14d6) if (!DIVU(16,(R[1]&0xffffUL))) { IP=0x14d6; FAULT(IP,"divide error"); return 0; } /* div cx */
    KG_T(0x14d8) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff6], dx */
    KG_T(0x14db) t=RW(SB[3]+0x25eUL); v=RW(SB[3]+((0x25eUL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x25e] */
    KG_T(0x14df) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+0x2] */
    KG_T(0x14e3) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp wss:[bp+0xfff6], ax */
    KG_T(0x14e6) if (ZF) goto L_14eb; /* jcc 0x14eb */
    KG_T(0x14e8) goto L_14f3; /* jmp 0x14f3 */
 L_14eb:
    KG_T(0x14eb) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),0x3UL); /* mov wss:[bp+0xfff8], 0x3 */
    KG_T(0x14f0) goto L_1554; /* jmp 0x1554 */
 L_14f3:
    KG_T(0x14f3) R[0]=(R[0]&0xffff0000UL)|((0x4UL)&0xffffUL); /* mov ax, 0x4 */
    KG_T(0x14f6) R[7]=(R[7]&0xffff0000UL)|((RW(SB[3]+0x25eUL))&0xffffUL); /* mov di, wds:[0x25e] */
    KG_T(0x14fa) R[1]=(R[1]&0xffff0000UL)|((RW(SB[3]+0x260UL))&0xffffUL); /* mov cx, wds:[0x260] */
    KG_T(0x14fe) t=(R[7]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, ax */
    KG_T(0x1500) R[0]=(R[0]&0xffff0000UL)|((0xeUL)&0xffffUL); /* mov ax, 0xe */
    KG_T(0x1503) t=RW(SB[3]+0x25eUL); v=RW(SB[3]+((0x25eUL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x25e] */
    KG_T(0x1507) IMUL1(16,RW(SB[0]+((R[3])&0xffffUL))); /* imul wes:[bx] */
    KG_T(0x150a) t=(R[7]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, ax */
    KG_T(0x150c) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x150e) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x150f) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x1512) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0x8] */
    KG_T(0x1515) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x1516) LSEG(3,(R[1]&0xffffUL)); /* mov ds, cx */
    KG_T(0x1518) R[1]=(R[1]&0xffff0000UL)|((0x7UL)&0xffffUL); /* mov cx, 0x7 */
    KG_T(0x151b) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0x151d) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x151e) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x151f) R[0]=(R[0]&0xffff0000UL)|((0x4UL)&0xffffUL); /* mov ax, 0x4 */
    KG_T(0x1522) R[1]=(R[1]&0xffff0000UL)|((RW(SB[3]+0x25eUL))&0xffffUL); /* mov cx, wds:[0x25e] */
    KG_T(0x1526) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x260UL))&0xffffUL); /* mov dx, wds:[0x260] */
    KG_T(0x152a) t=(R[1]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, ax */
    KG_T(0x152c) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0x152e) R[1]=(R[1]&0xffff0000UL)|((0xeUL)&0xffffUL); /* mov cx, 0xe */
    KG_T(0x1531) t=RW(SB[3]+0x25eUL); v=RW(SB[3]+((0x25eUL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x25e] */
    KG_T(0x1535) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff2], ax */
    KG_T(0x1538) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff4], dx */
    KG_T(0x153b) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0x153d) IMUL1(16,RW(SB[0]+((R[3])&0xffffUL))); /* imul wes:[bx] */
    KG_T(0x1540) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfff2] */
    KG_T(0x1543) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfff4] */
    KG_T(0x1546) t=(R[1]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; CF=u<t; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, ax */
    KG_T(0x1548) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0x154a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff6] */
    KG_T(0x154d) t=RW(SB[3]+0x25eUL); v=RW(SB[3]+((0x25eUL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x25e] */
    KG_T(0x1551) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
 L_1554:
    KG_T(0x1554) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff8] */
    KG_T(0x1557) { IP=0x155a; return 1; } /* jmp 0x155a */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00c0_11(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x155a:
    KG_T(0x155a) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x155b) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x155c) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0x155f) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x1560) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x1561) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0x1562) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x1634:
    KG_T(0x1634) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0x1636) ; /* nop  */
    KG_T(0x1637) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0x1638) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x1639) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x163b) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x163c) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x163e) t=(R[4]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x8 */
    KG_T(0x1642) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x1643) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x1644) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfff8], 0x1 */
    KG_T(0x1649) t=RW(SB[3]+0x25eUL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x25e], 0x0 */
    KG_T(0x164e) if (ZF) goto L_1653; /* jcc 0x1653 */
    KG_T(0x1650) goto L_1665; /* jmp 0x1665 */
 L_1653:
    KG_T(0x1653) t=RW(SB[3]+0x260UL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp wds:[0x260], 0x0 */
    KG_T(0x1658) if (ZF) goto L_165d; /* jcc 0x165d */
    KG_T(0x165a) goto L_1665; /* jmp 0x1665 */
 L_165d:
    KG_T(0x165d) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),0x4UL); /* mov wss:[bp+0xfff8], 0x4 */
    KG_T(0x1662) goto L_16a4; /* jmp 0x16a4 */
 L_1665:
    KG_T(0x1665) t=RW(SB[3]+0x25eUL); v=RW(SB[3]+((0x25eUL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x25e] */
    KG_T(0x1669) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
    KG_T(0x166c) t=RW(SB[3]+0x25eUL); v=RW(SB[3]+((0x25eUL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x25e] */
    KG_T(0x1670) t=RW(SB[0]+((R[3]+0x2UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp wes:[bx+0x2], ax */
    KG_T(0x1674) if (ZF) goto L_1679; /* jcc 0x1679 */
    KG_T(0x1676) goto L_1681; /* jmp 0x1681 */
 L_1679:
    KG_T(0x1679) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),0x2UL); /* mov wss:[bp+0xfff8], 0x2 */
    KG_T(0x167e) goto L_16a4; /* jmp 0x16a4 */
 L_1681:
    KG_T(0x1681) t=RW(SB[3]+0x25eUL); v=RW(SB[3]+((0x25eUL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x25e] */
    KG_T(0x1685) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
    KG_T(0x1688) t=(R[0]&0xffffUL); v=0x1UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x1 */
    KG_T(0x168b) R[1]=(R[1]&0xffff0000UL)|((0x190UL)&0xffffUL); /* mov cx, 0x190 */
    KG_T(0x168e) t=(R[2]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* sub dx, dx */
    KG_T(0x1690) if (!DIVU(16,(R[1]&0xffffUL))) { IP=0x1690; FAULT(IP,"divide error"); return 0; } /* div cx */
    KG_T(0x1692) t=RW(SB[3]+0x25eUL); v=RW(SB[3]+((0x25eUL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x25e] */
    KG_T(0x1696) t=(R[2]&0xffffUL); v=RW(SB[0]+((R[3]+0x2UL)&0xffffUL)); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp dx, wes:[bx+0x2] */
    KG_T(0x169a) if (ZF) goto L_169f; /* jcc 0x169f */
    KG_T(0x169c) goto L_16a4; /* jmp 0x16a4 */
 L_169f:
    KG_T(0x169f) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),0x3UL); /* mov wss:[bp+0xfff8], 0x3 */
 L_16a4:
    KG_T(0x16a4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff8] */
    KG_T(0x16a7) goto L_16aa; /* jmp 0x16aa */
 L_16aa:
    KG_T(0x16aa) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x16ab) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x16ac) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0x16af) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x16b0) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x16b1) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0x16b2) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x16b4:
    KG_T(0x16b4) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0x16b6) ; /* nop  */
    KG_T(0x16b7) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0x16b8) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x16b9) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x16bb) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x16bc) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x16be) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x16c2) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x16c3) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x16c4) WW(SB[3]+0xad0UL,0x0UL); /* mov wds:[0xad0], 0x0 */
    KG_T(0x16ca) WW(SB[3]+0xad2UL,0x0UL); /* mov wds:[0xad2], 0x0 */
    KG_T(0x16d0) R[0]=(R[0]&0xffff0000UL)|((0xad0UL)&0xffffUL); /* mov ax, 0xad0 */
    KG_T(0x16d3) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0x16d5) WW(SB[3]+0x25eUL,(R[0]&0xffffUL)); /* mov wds:[0x25e], ax */
    KG_T(0x16d8) WW(SB[3]+0x260UL,(R[2]&0xffffUL)); /* mov wds:[0x260], dx */
    KG_T(0x16dc) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x16dd) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x16de) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0x16e1) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x16e2) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x16e3) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0x16e4) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x16e6:
    KG_T(0x16e6) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0x16e8) ; /* nop  */
    KG_T(0x16e9) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0x16ea) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x16eb) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x16ed) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x16ee) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x16f0) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x16f4) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x16f5) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x16f6) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x25eUL))&0xffffUL); /* mov ax, wds:[0x25e] */
    KG_T(0x16f9) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x260UL))&0xffffUL); /* mov dx, wds:[0x260] */
    KG_T(0x16fd) goto L_1700; /* jmp 0x1700 */
 L_1700:
    KG_T(0x1700) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x1701) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x1702) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0x1705) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x1706) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x1707) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0x1708) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x175e:
    KG_T(0x175e) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0x1760) ; /* nop  */
    KG_T(0x1761) u=((R[5]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0x1762) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x1763) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x1765) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x1766) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x1768) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x1769) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x176a) WW(SB[3]+0x272UL,(R[7]&0xffffUL)); /* mov wds:[0x272], di */
    KG_T(0x176e) WW(SB[3]+0x274UL,(unsigned long)SR[3]); /* mov wds:[0x274], ds */
    KG_T(0x1772) WW(SB[3]+0x276UL,(R[1]&0xffffUL)); /* mov wds:[0x276], cx */
    KG_T(0x1776) WW(SB[3]+0x278UL,(R[3]&0xffffUL)); /* mov wds:[0x278], bx */
    KG_T(0x177a) WW(SB[3]+0x27aUL,(R[6]&0xffffUL)); /* mov wds:[0x27a], si */
    KG_T(0x177e) if ((R[1]&0xffffUL)==0) goto L_178e; /* jcxz 0x178e */
    KG_T(0x1780) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x1781) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x1783) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1784) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0x1785) PUSH16(SR[1]); PUSH16(0x178aUL); FARJMP(0x0080,0x002c); return 0; /* lcall 80:2c */
  case 0x178a:
    KG_T(0x178a) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x178c) if (ZF) goto L_17f7; /* jcc 0x17f7 */
 L_178e:
    KG_T(0x178e) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
    KG_T(0x1791) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1792) PUSH16(SR[1]); PUSH16(0x1797UL); FARJMP(0x0080,0x0068); return 0; /* lcall 80:68 */
  case 0x1797:
    KG_T(0x1797) PUSH16(SR[1]); PUSH16(0x179cUL); FARJMP(0x0080,0x001c); return 0; /* lcall 80:1c */
  case 0x179c:
    KG_T(0x179c) t=((R[0]>>8)&0xffUL); v=(R[0]&0xffUL); R[0]=(R[0]&0xffff00ffUL)|(((v)&0xffUL)<<8); R[0]=(R[0]&0xffffff00UL)|((t)&0xffUL); /* xchg ah, al */
    KG_T(0x179e) WW(SB[3]+0x39eUL,(R[0]&0xffffUL)); /* mov wds:[0x39e], ax */
    KG_T(0x17a1) R[0]=(R[0]&0xffff00ffUL)|(((0x30UL)&0xffUL)<<8); /* mov ah, 0x30 */
    KG_T(0x17a3) u=(RW(SB[1]+0x171aUL))&(0x1UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test wcs:[0x171a], 0x1 */
    KG_T(0x17aa) if (ZF) goto L_17b3; /* jcc 0x17b3 */
    KG_T(0x17ac) PUSH16(SR[1]); PUSH16(0x17b1UL); FARJMP(0x0080,0x00d8); return 0; /* lcall 80:d8 */
  case 0x17b1:
    KG_T(0x17b1) goto L_17b5; /* jmp 0x17b5 */
 L_17b3:
    KG_T(0x17b3) IP=0x17b5; INTR(0x21); return 1; /* int 0x21 */
  case 0x17b5: L_17b5:
    KG_T(0x17b5) WW(SB[3]+0x3a2UL,(R[0]&0xffffUL)); /* mov wds:[0x3a2], ax */
    KG_T(0x17b8) t=((R[0]>>8)&0xffUL); v=(R[0]&0xffUL); R[0]=(R[0]&0xffff00ffUL)|(((v)&0xffUL)<<8); R[0]=(R[0]&0xffffff00UL)|((t)&0xffUL); /* xchg ah, al */
    KG_T(0x17ba) WW(SB[3]+0x3a0UL,(R[0]&0xffffUL)); /* mov wds:[0x3a0], ax */
    KG_T(0x17bd) u=(RW(SB[1]+0x171aUL))&(0x1UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test wcs:[0x171a], 0x1 */
    KG_T(0x17c4) if (!ZF) goto L_17cb; /* jcc 0x17cb */
    KG_T(0x17c6) R[0]=(R[0]&0xffffff00UL)|((0x0UL)&0xffUL); /* mov al, 0x0 */
    KG_T(0x17c8) WB(SB[3]+0x3a5UL,(R[0]&0xffUL)); /* mov bds:[0x3a5], al */
 L_17cb:
    KG_T(0x17cb) ; /* nop  */
    KG_T(0x17cc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x17cd) PUSH16(0x17d0UL); { IP=0x1ad0; return 1; } /* call 0x1ad0 */
  case 0x17d0:
    KG_T(0x17d0) ; /* nop  */
    KG_T(0x17d1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x17d2) PUSH16(0x17d5UL); { IP=0x1bd8; return 1; } /* call 0x1bd8 */
  case 0x17d5:
    KG_T(0x17d5) u=(RB(SB[3]+0x27cUL)+1)&0xffUL; OF=u==0x80UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); WB(SB[3]+0x27cUL,u); /* inc bds:[0x27c] */
    KG_T(0x17d9) t=RW(SB[3]+0x3c6UL); PUSH16(t); /* push wds:[0x3c6] */
    KG_T(0x17dd) t=RW(SB[3]+0x3c4UL); PUSH16(t); /* push wds:[0x3c4] */
    KG_T(0x17e1) t=RW(SB[3]+0x3c2UL); PUSH16(t); /* push wds:[0x3c2] */
    KG_T(0x17e5) t=RW(SB[3]+0x3c0UL); PUSH16(t); /* push wds:[0x3c0] */
    KG_T(0x17e9) t=RW(SB[3]+0x3beUL); PUSH16(t); /* push wds:[0x3be] */
    KG_T(0x17ed) ; /* nop  */
    KG_T(0x17ee) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x17ef) PUSH16(0x17f2UL); { IP=0x1aa4; return 1; } /* call 0x1aa4 */
  case 0x17f2:
    KG_T(0x17f2) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0x17f5) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x17f6) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
 L_17f7:
    KG_T(0x17f7) t=(R[5]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; CF=t<v; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* sub bp, 0x2 */
    KG_T(0x17fa) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x17fc) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x17fd) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x17fe) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0x17ff) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x1818:
    KG_T(0x1818) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0x1819) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x181a) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x181c) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x181d) t=(R[4]&0xffffUL); v=0x10UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x10 */
    KG_T(0x1820) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x1821) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x1822) R[7]=(R[7]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov di, 0xffff */
    KG_T(0x1825) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x1828) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x182a) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x182c) u=(RB(SB[3]+((R[3]+0xaUL)&0xffffUL)))&(0x40UL); ZF=(u)==0; CF=0; /* test bds:[bx+0xa], 0x40 */
    KG_T(0x1830) if (ZF) goto L_183a; /* jcc 0x183a */
    KG_T(0x1832) WB(SB[3]+((R[3]+0xaUL)&0xffffUL),0x0UL); /* mov bds:[bx+0xa], 0x0 */
    KG_T(0x1836) { IP=0x18e0; return 1; } /* jmp 0x18e0 */
 L_183a:
    KG_T(0x183a) u=(RB(SB[3]+((R[6]+0xaUL)&0xffffUL)))&(0x83UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[si+0xa], 0x83 */
    KG_T(0x183e) if (!ZF) goto L_1843; /* jcc 0x1843 */
    KG_T(0x1840) { IP=0x18dc; return 1; } /* jmp 0x18dc */
 L_1843:
    KG_T(0x1843) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x1844) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x1845) PUSH16(0x1848UL); { IP=0x1e44; return 1; } /* call 0x1e44 */
  case 0x1848:
    KG_T(0x1848) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0x184b) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x184d) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x184f) t=(R[3]&0xffffUL); v=0x416UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* sub bx, 0x416 */
    KG_T(0x1853) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x50aUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x50a] */
    KG_T(0x1857) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x185a) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x185b) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x185c) PUSH16(0x185fUL); { IP=0x1c70; return 1; } /* call 0x1c70 */
  case 0x185f:
    KG_T(0x185f) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0x1862) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0xbUL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0xb] */
    KG_T(0x1865) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x1867) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1868) ; /* nop  */
    KG_T(0x1869) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x186a) PUSH16(0x186dUL); { IP=0x1f98; return 1; } /* call 0x1f98 */
  case 0x186d:
    KG_T(0x186d) t=(R[4]&0xffffUL); v=0x2UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x2 */
    KG_T(0x1870) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); SF=((u)&0x8000UL)!=0; CF=0; OF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x1872) if (SF!=OF) { IP=0x18d9; return 1; } /* jcc 0x18d9 */
    KG_T(0x1874) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffc], 0x0 */
    KG_T(0x1878) if (ZF) { IP=0x18dc; return 1; } /* jcc 0x18dc */
    KG_T(0x187a) R[0]=(R[0]&0xffff0000UL)|((0x286UL)&0xffffUL); /* mov ax, 0x286 */
    KG_T(0x187d) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x187e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x187f) R[1]=(R[1]&0xffff0000UL)|((((R[5]+0xfff2UL)&0xffffUL))&0xffffUL); /* lea cx, wss:[bp+0xfff2] */
    KG_T(0x1882) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x1883) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0x1884) ; /* nop  */
    KG_T(0x1885) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1886) PUSH16(0x1889UL); { IP=0x199a; return 1; } /* call 0x199a */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

