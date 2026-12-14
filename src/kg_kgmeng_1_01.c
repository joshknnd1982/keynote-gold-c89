/* Generated from the original Keynote Gold Multimedia machine code of KGMENG.DLL
 * by gen.py.  Do not edit: regenerate instead. */
#include "kg_cpu.h"

/* KGMENG code segment 1, chunks 12-23 */

int kg_c00e0_12(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x1a47:
    KG_T(0x1a47) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x1a48) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x1a49) if (!ZF) goto L_1a4e; /* jcc 0x1a4e */
    KG_T(0x1a4b) goto L_1b24; /* jmp 0x1b24 */
 L_1a4e:
    KG_T(0x1a4e) goto L_1b30; /* jmp 0x1b30 */
  case 0x1a51:
    KG_T(0x1a51) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x5888UL))&0xffUL); /* mov al, bds:[0x5888] */
    KG_T(0x1a54) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x1a56) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x1a57) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x1a58) if (ZF) goto L_1a67; /* jcc 0x1a67 */
    KG_T(0x1a5a) t=(R[0]&0xffffUL); v=0x14UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x14 */
    KG_T(0x1a5d) if (SF!=OF) goto L_1a64; /* jcc 0x1a64 */
    KG_T(0x1a5f) if (OF) goto L_1a64; /* jcc 0x1a64 */
    KG_T(0x1a61) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x1a62) if ((ZF||(SF!=OF))) goto L_1a67; /* jcc 0x1a67 */
 L_1a64:
    KG_T(0x1a64) goto L_1b30; /* jmp 0x1b30 */
  case 0x1a67: L_1a67:
    KG_T(0x1a67) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x1a69) goto L_1b32; /* jmp 0x1b32 */
  case 0x1a6c:
    KG_T(0x1a6c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x5888UL))&0xffUL); /* mov al, bds:[0x5888] */
    KG_T(0x1a6f) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x1a71) t=(R[0]&0xffffUL); v=0x1bUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x1b */
    KG_T(0x1a74) if (ZF) goto L_1a67; /* jcc 0x1a67 */
    KG_T(0x1a76) if ((!CF&&!ZF)) goto L_1a7c; /* jcc 0x1a7c */
    KG_T(0x1a78) t=(R[0]&0xffUL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; SF=((u)&0x80UL)!=0; CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x2 */
    KG_T(0x1a7a) if (SF==OF) goto L_1a7f; /* jcc 0x1a7f */
 L_1a7c:
    KG_T(0x1a7c) goto L_1b30; /* jmp 0x1b30 */
 L_1a7f:
    KG_T(0x1a7f) u=((R[0]&0xffUL)-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0x1a81) if ((ZF||(SF!=OF))) goto L_1a67; /* jcc 0x1a67 */
    KG_T(0x1a83) t=(R[0]&0xffUL); v=0x8UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x8 */
    KG_T(0x1a85) if (ZF) goto L_1a67; /* jcc 0x1a67 */
    KG_T(0x1a87) t=(R[0]&0xffUL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x2 */
    KG_T(0x1a89) if (ZF) goto L_1a67; /* jcc 0x1a67 */
    KG_T(0x1a8b) t=(R[0]&0xffUL); v=0xbUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; SF=((u)&0x80UL)!=0; CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0xb */
    KG_T(0x1a8d) if (SF==OF) goto L_1a92; /* jcc 0x1a92 */
    KG_T(0x1a8f) goto L_1b30; /* jmp 0x1b30 */
 L_1a92:
    KG_T(0x1a92) u=((R[0]&0xffUL)-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
 L_1a94:
    KG_T(0x1a94) if ((ZF||(SF!=OF))) goto L_1a67; /* jcc 0x1a67 */
    KG_T(0x1a96) goto L_1b30; /* jmp 0x1b30 */
  case 0x1a99:
    KG_T(0x1a99) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x5888UL))&0xffUL); /* mov al, bds:[0x5888] */
    KG_T(0x1a9c) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x1a9e) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x1a9f) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x1aa0) if (ZF) goto L_1a67; /* jcc 0x1a67 */
    KG_T(0x1aa2) t=(R[0]&0xffffUL); v=0x1aUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x1a */
    KG_T(0x1aa5) if (SF==OF) goto L_1aaa; /* jcc 0x1aaa */
    KG_T(0x1aa7) goto L_1b30; /* jmp 0x1b30 */
 L_1aaa:
    KG_T(0x1aaa) if (OF) goto L_1aba; /* jcc 0x1aba */
 L_1aac:
    KG_T(0x1aac) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x1aad) goto L_1a94; /* jmp 0x1a94 */
  case 0x1aaf:
    KG_T(0x1aaf) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x5888UL))&0xffUL); /* mov al, bds:[0x5888] */
    KG_T(0x1ab2) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x1ab4) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x1ab5) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); SF=((u)&0x8000UL)!=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x1ab6) if (SF!=OF) goto L_1aba; /* jcc 0x1aba */
    KG_T(0x1ab8) if (!OF) goto L_1abc; /* jcc 0x1abc */
 L_1aba:
    KG_T(0x1aba) goto L_1b30; /* jmp 0x1b30 */
 L_1abc:
    KG_T(0x1abc) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x1abd) if ((ZF||(SF!=OF))) goto L_1a67; /* jcc 0x1a67 */
    KG_T(0x1abf) t=(R[0]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x8 */
    KG_T(0x1ac2) if (ZF) goto L_1a67; /* jcc 0x1a67 */
    KG_T(0x1ac4) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x1ac5) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x1ac6) if (ZF) goto L_1a67; /* jcc 0x1a67 */
    KG_T(0x1ac8) t=(R[0]&0xffffUL); v=0xbUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0xb */
    KG_T(0x1acb) if (SF!=OF) goto L_1b30; /* jcc 0x1b30 */
    KG_T(0x1acd) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x1ace) if ((ZF||(SF!=OF))) goto L_1a67; /* jcc 0x1a67 */
    KG_T(0x1ad0) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x1ad1) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); SF=((u)&0x8000UL)!=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x1ad2) if (SF!=OF) goto L_1b30; /* jcc 0x1b30 */
    KG_T(0x1ad4) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x1ad5) goto L_1aac; /* jmp 0x1aac */
  case 0x1ad7:
    KG_T(0x1ad7) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x5888UL))&0xffUL); /* mov al, bds:[0x5888] */
    KG_T(0x1ada) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x1adc) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x1add) t=(R[0]&0xffffUL); v=0x1cUL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0x1c */
    KG_T(0x1ae0) if ((!CF&&!ZF)) goto L_1b30; /* jcc 0x1b30 */
    KG_T(0x1ae2) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x1ae4) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0x1ae5) IP=(unsigned)RW(SB[1]+((R[3]+0x1aeaUL)&0xffffUL)); return 1; /* jmp_ind wcs:[bx+0x1aea] */
 L_1b24:
    KG_T(0x1b24) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x5888UL))&0xffUL); /* mov al, bds:[0x5888] */
    KG_T(0x1b27) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x1b29) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x1b2a) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x1b2b) if (!ZF) goto L_1b30; /* jcc 0x1b30 */
    KG_T(0x1b2d) goto L_1a67; /* jmp 0x1a67 */
  case 0x1b30: L_1b30:
    KG_T(0x1b30) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_1b32:
    KG_T(0x1b32) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x1b34) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x1b35) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x1b38:
    KG_T(0x1b38) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x1b39) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x1b3b) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1b3d) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x62a2UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[si+0x62a2] */
    KG_T(0x1b41) u=(RB(SB[3]+((R[3]+0xef8UL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bds:[bx+0xef8], 0x1 */
    KG_T(0x1b46) if (ZF) goto L_1b83; /* jcc 0x1b83 */
    KG_T(0x1b48) u=(RB(SB[3]+((R[3]+0xf76UL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bds:[bx+0xf76], 0x1 */
    KG_T(0x1b4d) if (ZF) goto L_1b58; /* jcc 0x1b58 */
    KG_T(0x1b4f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5a69UL))&0xffffUL); /* mov ax, wds:[0x5a69] */
    KG_T(0x1b52) t=RW(SB[3]+0x4b37UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x4b37], ax */
    KG_T(0x1b56) if (SF==OF) goto L_1b65; /* jcc 0x1b65 */
 L_1b58:
    KG_T(0x1b58) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x5a68UL))&0xffUL); /* mov bl, bds:[0x5a68] */
    KG_T(0x1b5c) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1b5e) u=(RB(SB[3]+((R[3]+0xef8UL)&0xffffUL)))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0xef8], 0x1 */
    KG_T(0x1b63) if (!ZF) goto L_1b7f; /* jcc 0x1b7f */
 L_1b65:
    KG_T(0x1b65) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x4e24UL))&0xffUL); /* mov bl, bds:[0x4e24] */
    KG_T(0x1b69) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1b6b) u=(RB(SB[3]+((R[3]+0xef8UL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bds:[bx+0xef8], 0x1 */
    KG_T(0x1b70) if (ZF) goto L_1b83; /* jcc 0x1b83 */
    KG_T(0x1b72) t=RB(SB[3]+0x3a7eUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x3a7e], bh */
    KG_T(0x1b76) if (ZF) goto L_1b7f; /* jcc 0x1b7f */
    KG_T(0x1b78) t=RB(SB[3]+0x5a32UL); v=0x5UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5a32], 0x5 */
    KG_T(0x1b7d) if (!CF) goto L_1b83; /* jcc 0x1b83 */
 L_1b7f:
    KG_T(0x1b7f) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x1b81) goto L_1b85; /* jmp 0x1b85 */
 L_1b83:
    KG_T(0x1b83) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_1b85:
    KG_T(0x1b85) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x1b86) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x1b88:
    KG_T(0x1b88) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x1b89) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x1b8b) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x1b8e) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x1b8f) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x1b91) t=RB(SB[3]+0x5a68UL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bds:[0x5a68], 0x1 */
    KG_T(0x1b96) if (CF) goto L_1c00; /* jcc 0x1c00 */
    KG_T(0x1b98) t=RB(SB[3]+0x5a68UL); v=0x2eUL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bds:[0x5a68], 0x2e */
    KG_T(0x1b9d) if ((!CF&&!ZF)) goto L_1c00; /* jcc 0x1c00 */
    KG_T(0x1b9f) t=RB(SB[3]+0x4e24UL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bds:[0x4e24], 0x1 */
    KG_T(0x1ba4) if (CF) goto L_1c00; /* jcc 0x1c00 */
    KG_T(0x1ba6) t=RB(SB[3]+0x4e24UL); v=0x2eUL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bds:[0x4e24], 0x2e */
    KG_T(0x1bab) if ((!CF&&!ZF)) goto L_1c00; /* jcc 0x1c00 */
    KG_T(0x1bad) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x62a2UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[si+0x62a2] */
    KG_T(0x1bb1) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[3]&0xffUL)); /* mov bss:[bp+0xffff], bl */
    KG_T(0x1bb4) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1bb6) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0xef8UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0xef8] */
    KG_T(0x1bba) u=((R[0]&0xffUL))&(0x44UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x44 */
    KG_T(0x1bbc) t=(R[0]&0xffUL); v=0x40UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x40 */
    KG_T(0x1bbe) if (!ZF) goto L_1c00; /* jcc 0x1c00 */
    KG_T(0x1bc0) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x5a68UL))&0xffUL); /* mov bl, bds:[0x5a68] */
    KG_T(0x1bc4) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0xef8UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0xef8] */
    KG_T(0x1bc8) u=((R[0]&0xffUL))&(0x44UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x44 */
    KG_T(0x1bca) t=(R[0]&0xffUL); v=0x40UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x40 */
    KG_T(0x1bcc) if (ZF) goto L_1bfc; /* jcc 0x1bfc */
    KG_T(0x1bce) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x4e24UL))&0xffUL); /* mov bl, bds:[0x4e24] */
    KG_T(0x1bd2) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0xef8UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0xef8] */
    KG_T(0x1bd6) u=((R[0]&0xffUL))&(0x44UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x44 */
    KG_T(0x1bd8) t=(R[0]&0xffUL); v=0x40UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x40 */
    KG_T(0x1bda) if (ZF) goto L_1bfc; /* jcc 0x1bfc */
    KG_T(0x1bdc) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x1bdf) R[2]=(R[2]&0xffffff00UL)|((RB(SB[3]+0x5a68UL))&0xffUL); /* mov dl, bds:[0x5a68] */
    KG_T(0x1be3) ; /* nop  */
    KG_T(0x1be4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1be5) PUSH16(0x1be8UL); goto L_1c08; /* call 0x1c08 */
  case 0x1be8:
    KG_T(0x1be8) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x1bea) if (!ZF) goto L_1bfc; /* jcc 0x1bfc */
    KG_T(0x1bec) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x1bef) R[2]=(R[2]&0xffffff00UL)|((RB(SB[3]+0x4e24UL))&0xffUL); /* mov dl, bds:[0x4e24] */
    KG_T(0x1bf3) ; /* nop  */
    KG_T(0x1bf4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1bf5) PUSH16(0x1bf8UL); goto L_1c08; /* call 0x1c08 */
  case 0x1bf8:
    KG_T(0x1bf8) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x1bfa) if (ZF) goto L_1c00; /* jcc 0x1c00 */
 L_1bfc:
    KG_T(0x1bfc) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x1bfe) goto L_1c02; /* jmp 0x1c02 */
 L_1c00:
    KG_T(0x1c00) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_1c02:
    KG_T(0x1c02) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x1c03) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x1c05) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x1c06) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x1c08: L_1c08:
    KG_T(0x1c08) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x1c09) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x1c0b) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x1c0c) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x1c0e) t=(R[0]&0xffffUL); v=0xdUL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0xd */
    KG_T(0x1c11) if (ZF) goto L_1c39; /* jcc 0x1c39 */
    KG_T(0x1c13) if ((!CF&&!ZF)) goto L_1c3f; /* jcc 0x1c3f */
    KG_T(0x1c15) u=((R[0]&0xffUL)-1)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0x1c17) if (ZF) goto L_1c23; /* jcc 0x1c23 */
    KG_T(0x1c19) u=((R[0]&0xffUL)-1)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0x1c1b) if (ZF) goto L_1c2d; /* jcc 0x1c2d */
    KG_T(0x1c1d) u=((R[0]&0xffUL)-1)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0x1c1f) if (ZF) goto L_1c33; /* jcc 0x1c33 */
    KG_T(0x1c21) goto L_1c3f; /* jmp 0x1c3f */
 L_1c23:
    KG_T(0x1c23) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x4UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffe], 0x4 */
 L_1c27:
    KG_T(0x1c27) if (!ZF) goto L_1c3f; /* jcc 0x1c3f */
    KG_T(0x1c29) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x1c2b) goto L_1c41; /* jmp 0x1c41 */
 L_1c2d:
    KG_T(0x1c2d) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x5UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffe], 0x5 */
    KG_T(0x1c31) goto L_1c27; /* jmp 0x1c27 */
 L_1c33:
    KG_T(0x1c33) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x7UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffe], 0x7 */
    KG_T(0x1c37) goto L_1c27; /* jmp 0x1c27 */
 L_1c39:
    KG_T(0x1c39) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x6UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffe], 0x6 */
    KG_T(0x1c3d) goto L_1c27; /* jmp 0x1c27 */
 L_1c3f:
    KG_T(0x1c3f) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_1c41:
    KG_T(0x1c41) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x1c43) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x1c44) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x1c46:
    KG_T(0x1c46) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x1c47) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x1c49) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x1c4c) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x1c4d) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x1c4e) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x1c50) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[7]+0x62a2UL)&0xffffUL)))&0xffUL); /* mov al, bds:[di+0x62a2] */
    KG_T(0x1c54) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x1c57) R[1]=(R[1]&0xffffff00UL)|((RB(SB[3]+0x4e24UL))&0xffUL); /* mov cl, bds:[0x4e24] */
    KG_T(0x1c5b) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[1]&0xffUL)); /* mov bss:[bp+0xfffe], cl */
    KG_T(0x1c5e) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0x1c60) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1c62) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0x1c64) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x1c66) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x1c68) R[0]=(R[0]&0xffffff00UL)|(((R[2]&0xffUL))&0xffUL); /* mov al, dl */
    KG_T(0x1c6a) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x1c6c) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x1c6e) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x438UL)&0xffffUL)))&0xffffUL); /* mov si, wds:[bx+0x438] */
    KG_T(0x1c72) ; /* nop  */
    KG_T(0x1c73) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1c74) PUSH16(0x1c77UL); { IP=0x1dbe; return 1; } /* call 0x1dbe */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_13(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x1c77:
    KG_T(0x1c77) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffd], al */
    KG_T(0x1c7a) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffe], 0x0 */
    KG_T(0x1c7e) if (ZF) goto L_1c9a; /* jcc 0x1c9a */
    KG_T(0x1c80) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffe] */
    KG_T(0x1c83) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1c85) u=(RB(SB[3]+((R[3]+0xef8UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0xef8], 0x4 */
    KG_T(0x1c8a) if (!ZF) goto L_1c9a; /* jcc 0x1c9a */
    KG_T(0x1c8c) t=(R[3]&0xffUL); v=0x2fUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bl, 0x2f */
    KG_T(0x1c8f) if (ZF) goto L_1c9a; /* jcc 0x1c9a */
    KG_T(0x1c91) t=RB(SB[3]+0x3a7eUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x3a7e], bh */
    KG_T(0x1c95) if (!ZF) goto L_1c9a; /* jcc 0x1c9a */
    KG_T(0x1c97) goto L_1d36; /* jmp 0x1d36 */
 L_1c9a:
    KG_T(0x1c9a) ; /* nop  */
    KG_T(0x1c9b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1c9c) PUSH16(0x1c9fUL); { IP=0x19d0; return 1; } /* call 0x19d0 */
  case 0x1c9f:
    KG_T(0x1c9f) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x1ca1) if (ZF) goto L_1ca6; /* jcc 0x1ca6 */
    KG_T(0x1ca3) goto L_1d36; /* jmp 0x1d36 */
 L_1ca6:
    KG_T(0x1ca6) R[0]=(R[0]&0xffff0000UL)|((0x5UL)&0xffffUL); /* mov ax, 0x5 */
    KG_T(0x1ca9) IMUL1(16,(R[6]&0xffffUL)); /* imul si */
    KG_T(0x1cab) R[1]=(R[1]&0xffff0000UL)|((0x4UL)&0xffffUL); /* mov cx, 0x4 */
    KG_T(0x1cae) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x1caf) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0x1caf; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0x1cb1) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x1cb3) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x2 */
    KG_T(0x1cb7) if (!ZF) goto L_1cc6; /* jcc 0x1cc6 */
    KG_T(0x1cb9) R[0]=(R[0]&0xffff0000UL)|((0x7UL)&0xffffUL); /* mov ax, 0x7 */
    KG_T(0x1cbc) IMUL1(16,(R[6]&0xffffUL)); /* imul si */
    KG_T(0x1cbe) R[1]=(R[1]&0xffff0000UL)|((0x5UL)&0xffffUL); /* mov cx, 0x5 */
    KG_T(0x1cc1) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x1cc2) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0x1cc2; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0x1cc4) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
 L_1cc6:
    KG_T(0x1cc6) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x5a32UL))&0xffUL); /* mov bl, bds:[0x5a32] */
    KG_T(0x1cca) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1ccc) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x1cce) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x1cd0) LSEG(0,RW(SB[3]+0x2922UL)); /* mov es, wds:[0x2922] */
    KG_T(0x1cd4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x1c8UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+0x1c8] */
    KG_T(0x1cd9) IMUL1(16,(R[6]&0xffffUL)); /* imul si */
    KG_T(0x1cdb) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x1cdc) if (!DIVS(16,RW(SB[0]+((R[3]+0x1caUL)&0xffffUL)))) { IP=0x1cdc; FAULT(IP,"divide error"); return 0; } /* idiv wes:[bx+0x1ca] */
    KG_T(0x1ce1) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x1ce3) t=RB(SB[3]+0x3a7eUL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x3a7e], 0x0 */
    KG_T(0x1ce8) if (ZF) goto L_1d06; /* jcc 0x1d06 */
    KG_T(0x1cea) t=(R[6]&0xffffUL); v=0x32UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x32 */
    KG_T(0x1ced) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x4e24UL))&0xffUL); /* mov bl, bds:[0x4e24] */
    KG_T(0x1cf1) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1cf3) u=(RB(SB[3]+((R[3]+0xef8UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bds:[bx+0xef8], 0x80 */
    KG_T(0x1cf8) if (ZF) goto L_1d56; /* jcc 0x1d56 */
    KG_T(0x1cfa) t=RB(SB[3]+0x5a32UL); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bds:[0x5a32], 0x3 */
    KG_T(0x1cff) if ((CF||ZF)) goto L_1d56; /* jcc 0x1d56 */
    KG_T(0x1d01) t=(R[6]&0xffffUL); v=0x1eUL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x1e */
    KG_T(0x1d04) goto L_1d56; /* jmp 0x1d56 */
 L_1d06:
    KG_T(0x1d06) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffe] */
    KG_T(0x1d09) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1d0b) u=(RB(SB[3]+((R[3]+0xef8UL)&0xffffUL)))&(0x40UL); ZF=(u)==0; /* test bds:[bx+0xef8], 0x40 */
    KG_T(0x1d10) if (ZF) goto L_1d56; /* jcc 0x1d56 */
    KG_T(0x1d12) t=RB(SB[3]+0x5a32UL); v=0x5UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bds:[0x5a32], 0x5 */
    KG_T(0x1d17) if ((CF||ZF)) goto L_1d56; /* jcc 0x1d56 */
    KG_T(0x1d19) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x2 */
    KG_T(0x1d1d) if (!ZF) goto L_1d31; /* jcc 0x1d31 */
    KG_T(0x1d1f) t=(R[6]&0xffffUL); v=0x5fUL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x5f */
    KG_T(0x1d22) R[0]=(R[0]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov ax, 0x3 */
    KG_T(0x1d25) IMUL1(16,(R[6]&0xffffUL)); /* imul si */
    KG_T(0x1d27) R[1]=(R[1]&0xffff0000UL)|((0x4UL)&0xffffUL); /* mov cx, 0x4 */
    KG_T(0x1d2a) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x1d2b) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0x1d2b; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0x1d2d) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x1d2f) goto L_1d56; /* jmp 0x1d56 */
 L_1d31:
    KG_T(0x1d31) t=(R[6]&0xffffUL); v=0x19UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x19 */
    KG_T(0x1d34) goto L_1d56; /* jmp 0x1d56 */
 L_1d36:
    KG_T(0x1d36) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffe] */
    KG_T(0x1d39) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1d3b) u=(RB(SB[3]+((R[3]+0xef8UL)&0xffffUL)))&(0x40UL); ZF=(u)==0; /* test bds:[bx+0xef8], 0x40 */
    KG_T(0x1d40) if (ZF) goto L_1d45; /* jcc 0x1d45 */
    KG_T(0x1d42) t=(R[6]&0xffffUL); v=0x19UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x19 */
 L_1d45:
    KG_T(0x1d45) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x5a32UL))&0xffUL); /* mov bl, bds:[0x5a32] */
    KG_T(0x1d49) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1d4b) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x1d4d) LSEG(0,RW(SB[3]+0x2924UL)); /* mov es, wds:[0x2924] */
    KG_T(0x1d51) t=(R[6]&0xffffUL); v=RW(SB[0]+((R[3]+0x1b6UL)&0xffffUL)); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, wes:[bx+0x1b6] */
 L_1d56:
    KG_T(0x1d56) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x2 */
    KG_T(0x1d5a) if (!ZF) goto L_1d61; /* jcc 0x1d61 */
    KG_T(0x1d5c) t=(R[6]&0xffffUL); v=0x41UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x41 */
    KG_T(0x1d5f) goto L_1d6a; /* jmp 0x1d6a */
 L_1d61:
    KG_T(0x1d61) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x0 */
    KG_T(0x1d65) if (!ZF) goto L_1d6a; /* jcc 0x1d6a */
    KG_T(0x1d67) t=(R[6]&0xffffUL); v=0x14UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x14 */
 L_1d6a:
    KG_T(0x1d6a) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[7]+0x62a2UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[di+0x62a2] */
    KG_T(0x1d6e) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1d70) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x1d72) LSEG(0,RW(SB[3]+0x2926UL)); /* mov es, wds:[0x2926] */
    KG_T(0x1d76) R[0]=(R[0]&0xffff0000UL)|((0x3cUL)&0xffffUL); /* mov ax, 0x3c */
    KG_T(0x1d79) t=(R[0]&0xffffUL); v=RW(SB[0]+((R[3]+0x154UL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wes:[bx+0x154] */
    KG_T(0x1d7e) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, ax */
    KG_T(0x1d80) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x1fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x1f */
    KG_T(0x1d84) if (ZF) goto L_1d92; /* jcc 0x1d92 */
    KG_T(0x1d86) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x20UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x20 */
    KG_T(0x1d8a) if (ZF) goto L_1d92; /* jcc 0x1d92 */
    KG_T(0x1d8c) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x21UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x21 */
    KG_T(0x1d90) if (!ZF) goto L_1d9c; /* jcc 0x1d9c */
 L_1d92:
    KG_T(0x1d92) t=(R[6]&0xffffUL); v=0x37UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp si, 0x37 */
    KG_T(0x1d95) if (SF==OF) goto L_1d9c; /* jcc 0x1d9c */
    KG_T(0x1d97) R[6]=(R[6]&0xffff0000UL)|((0x37UL)&0xffffUL); /* mov si, 0x37 */
    KG_T(0x1d9a) goto L_1db4; /* jmp 0x1db4 */
 L_1d9c:
    KG_T(0x1d9c) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x24UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x24 */
    KG_T(0x1da0) if (!ZF) goto L_1dac; /* jcc 0x1dac */
    KG_T(0x1da2) t=(R[6]&0xffffUL); v=0x5UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp si, 0x5 */
    KG_T(0x1da5) if (SF==OF) goto L_1dac; /* jcc 0x1dac */
    KG_T(0x1da7) R[6]=(R[6]&0xffff0000UL)|((0x5UL)&0xffffUL); /* mov si, 0x5 */
    KG_T(0x1daa) goto L_1db4; /* jmp 0x1db4 */
 L_1dac:
    KG_T(0x1dac) t=(R[6]&0xffffUL); v=0x1eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp si, 0x1e */
    KG_T(0x1daf) if (SF==OF) goto L_1db4; /* jcc 0x1db4 */
    KG_T(0x1db1) R[6]=(R[6]&0xffff0000UL)|((0x1eUL)&0xffffUL); /* mov si, 0x1e */
 L_1db4:
    KG_T(0x1db4) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x1db6) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; /* sar ax, 0x1 */
    KG_T(0x1db8) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x1db9) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x1dba) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x1dbc) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x1dbd) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x1dbe:
    KG_T(0x1dbe) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x1dbf) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x1dc1) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x1dc4) t=RB(SB[3]+0x2a55UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x2a55], 0x0 */
    KG_T(0x1dc9) if (!ZF) goto L_1dd8; /* jcc 0x1dd8 */
    KG_T(0x1dcb) t=RB(SB[3]+0x4b2cUL); v=0x4eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4b2c], 0x4e */
    KG_T(0x1dd0) if (!ZF) goto L_1dd8; /* jcc 0x1dd8 */
    KG_T(0x1dd2) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x2UL); /* mov bss:[bp+0xffff], 0x2 */
    KG_T(0x1dd6) goto L_1de4; /* jmp 0x1de4 */
 L_1dd8:
    KG_T(0x1dd8) t=RB(SB[3]+0x2a6aUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bds:[0x2a6a], 0x1 */
    KG_T(0x1ddd) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; CF=CF?(t<=v):(t<v); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x1ddf) u=((R[0]&0xffUL)+1)&0xffUL; OF=u==0x80UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* inc al */
    KG_T(0x1de1) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
 L_1de4:
    KG_T(0x1de4) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x1de7) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x1de9) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x1dea) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x1dec:
    KG_T(0x1dec) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x1ded) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x4e24UL))&0xffUL); /* mov bl, bds:[0x4e24] */
    KG_T(0x1df1) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1df3) u=(RB(SB[3]+((R[3]+0xef8UL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bds:[bx+0xef8], 0x1 */
    KG_T(0x1df8) if (ZF) goto L_1e43; /* jcc 0x1e43 */
    KG_T(0x1dfa) t=(R[3]&0xffUL); v=0x9UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bl, 0x9 */
    KG_T(0x1dfd) if (ZF) goto L_1e43; /* jcc 0x1e43 */
    KG_T(0x1dff) t=(R[3]&0xffUL); v=0x8UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bl, 0x8 */
    KG_T(0x1e02) if (ZF) goto L_1e43; /* jcc 0x1e43 */
    KG_T(0x1e04) u=(RB(SB[3]+((R[3]+0xef8UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bds:[bx+0xef8], 0x4 */
    KG_T(0x1e09) if (ZF) goto L_1e43; /* jcc 0x1e43 */
    KG_T(0x1e0b) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x4e25UL))&0xffffUL); /* mov si, wds:[0x4e25] */
    KG_T(0x1e0f) t=(R[6]&0xffffUL); v=RW(SB[3]+0x4b2dUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp si, wds:[0x4b2d] */
    KG_T(0x1e13) if ((!ZF&&(SF==OF))) goto L_1e43; /* jcc 0x1e43 */
 L_1e15:
    KG_T(0x1e15) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x62a2UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[si+0x62a2] */
    KG_T(0x1e19) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1e1b) u=(RB(SB[3]+((R[3]+0xef8UL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bds:[bx+0xef8], 0x1 */
    KG_T(0x1e20) if (ZF) goto L_1e29; /* jcc 0x1e29 */
    KG_T(0x1e22) u=(RB(SB[3]+((R[3]+0xef8UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0xef8], 0x4 */
    KG_T(0x1e27) if (ZF) goto L_1e3f; /* jcc 0x1e3f */
 L_1e29:
    KG_T(0x1e29) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x62a2UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[si+0x62a2] */
    KG_T(0x1e2d) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1e2f) u=(RB(SB[3]+((R[3]+0xef8UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0xef8], 0x80 */
    KG_T(0x1e34) if (!ZF) goto L_1e3f; /* jcc 0x1e3f */
    KG_T(0x1e36) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x1e37) t=(R[6]&0xffffUL); v=RW(SB[3]+0x4b2dUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp si, wds:[0x4b2d] */
    KG_T(0x1e3b) if ((ZF||(SF!=OF))) goto L_1e15; /* jcc 0x1e15 */
    KG_T(0x1e3d) goto L_1e43; /* jmp 0x1e43 */
 L_1e3f:
    KG_T(0x1e3f) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x1e41) goto L_1e45; /* jmp 0x1e45 */
 L_1e43:
    KG_T(0x1e43) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_1e45:
    KG_T(0x1e45) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x1e46) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x1e48:
    KG_T(0x1e48) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x1e49) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x1e4b) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x1e4e) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x1e4f) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x1e50) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
 L_1e52:
    KG_T(0x1e52) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x1e53) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x62a2UL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x62a2] */
    KG_T(0x1e57) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x1e5a) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x1e5c) if (ZF) goto L_1e52; /* jcc 0x1e52 */
    KG_T(0x1e5e) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0x1e60) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1e62) u=(RB(SB[3]+((R[3]+0xf76UL)&0xffffUL)))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0xf76], 0x1 */
    KG_T(0x1e67) if (!ZF) goto L_1e84; /* jcc 0x1e84 */
    KG_T(0x1e69) t=(R[0]&0xffUL); v=0x7cUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x7c */
    KG_T(0x1e6b) if (!ZF) goto L_1e72; /* jcc 0x1e72 */
    KG_T(0x1e6d) t=(R[6]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, 0x6 */
    KG_T(0x1e70) goto L_1e52; /* jmp 0x1e52 */
 L_1e72:
    KG_T(0x1e72) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x1e74) if ((ZF||(SF!=OF))) { IP=0x1e96; return 1; } /* jcc 0x1e96 */
    KG_T(0x1e76) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x4dUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x4d */
    KG_T(0x1e7a) if (ZF) { IP=0x1e96; return 1; } /* jcc 0x1e96 */
    KG_T(0x1e7c) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x4eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x4e */
    KG_T(0x1e80) if (!ZF) goto L_1e52; /* jcc 0x1e52 */
    KG_T(0x1e82) { IP=0x1e96; return 1; } /* jmp 0x1e96 */
 L_1e84:
    KG_T(0x1e84) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x1e87) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x1e8a) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x1e8d) WB(SB[0]+((R[7])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[di], al */
    KG_T(0x1e90) WW(SB[0]+((R[7]+0x1UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wes:[di+0x1], si */
    KG_T(0x1e94) { IP=0x1ea3; return 1; } /* jmp 0x1ea3 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_14(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x1e96:
    KG_T(0x1e96) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x1e99) WB(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov bes:[bx], 0x0 */
    KG_T(0x1e9d) WW(SB[0]+((R[3]+0x1UL)&0xffffUL),0x0UL); /* mov wes:[bx+0x1], 0x0 */
  case 0x1ea3:
    KG_T(0x1ea3) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x1ea4) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x1ea5) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x1ea7) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x1ea8) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x1eac: L_1eac:
    KG_T(0x1eac) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x1ead) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x1eaf) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x1eb2) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x1eb3) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x1eb4) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
 L_1eb6:
    KG_T(0x1eb6) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x1eb7) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x62a2UL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x62a2] */
    KG_T(0x1ebb) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x1ebe) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x1ec0) if (ZF) goto L_1eb6; /* jcc 0x1eb6 */
    KG_T(0x1ec2) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0x1ec4) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1ec6) u=(RB(SB[3]+((R[3]+0xf76UL)&0xffffUL)))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0xf76], 0x1 */
    KG_T(0x1ecb) if (!ZF) goto L_1eec; /* jcc 0x1eec */
    KG_T(0x1ecd) t=(R[0]&0xffUL); v=0x7cUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x7c */
    KG_T(0x1ecf) if (!ZF) goto L_1ed6; /* jcc 0x1ed6 */
    KG_T(0x1ed1) t=(R[6]&0xffffUL); v=0x6UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x6 */
    KG_T(0x1ed4) goto L_1eb6; /* jmp 0x1eb6 */
 L_1ed6:
    KG_T(0x1ed6) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x57c0UL))&0xffffUL); /* mov ax, wds:[0x57c0] */
    KG_T(0x1ed9) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x1eda) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, si */
    KG_T(0x1edc) if ((ZF||(SF!=OF))) goto L_1efe; /* jcc 0x1efe */
    KG_T(0x1ede) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x4dUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x4d */
    KG_T(0x1ee2) if (ZF) goto L_1efe; /* jcc 0x1efe */
    KG_T(0x1ee4) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x4eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x4e */
    KG_T(0x1ee8) if (!ZF) goto L_1eb6; /* jcc 0x1eb6 */
    KG_T(0x1eea) goto L_1efe; /* jmp 0x1efe */
 L_1eec:
    KG_T(0x1eec) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x1eef) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x1ef2) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x1ef5) WB(SB[0]+((R[7])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[di], al */
    KG_T(0x1ef8) WW(SB[0]+((R[7]+0x1UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wes:[di+0x1], si */
    KG_T(0x1efc) goto L_1f0b; /* jmp 0x1f0b */
 L_1efe:
    KG_T(0x1efe) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x1f01) WB(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov bes:[bx], 0x0 */
    KG_T(0x1f05) WW(SB[0]+((R[3]+0x1UL)&0xffffUL),0x0UL); /* mov wes:[bx+0x1], 0x0 */
 L_1f0b:
    KG_T(0x1f0b) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x1f0c) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x1f0d) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x1f0f) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x1f10) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x1f14:
    KG_T(0x1f14) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x1f15) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x1f17) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x1f1a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1f1b) WW(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffd], ax */
 L_1f1e:
    KG_T(0x1f1e) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffcUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffc] */
    KG_T(0x1f21) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x1f22) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1f23) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffd] */
    KG_T(0x1f26) ; /* nop  */
    KG_T(0x1f27) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1f28) PUSH16(0x1f2bUL); goto L_1eac; /* call 0x1eac */
  case 0x1f2b:
    KG_T(0x1f2b) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffc] */
    KG_T(0x1f2e) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1f30) u=(RB(SB[3]+((R[3]+0xef8UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0xef8], 0x80 */
    KG_T(0x1f35) if (!ZF) goto L_1f3b; /* jcc 0x1f3b */
    KG_T(0x1f37) t=(R[3]&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bl, bh */
    KG_T(0x1f39) if (!ZF) goto L_1f1e; /* jcc 0x1f1e */
 L_1f3b:
    KG_T(0x1f3b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x1f3e) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x1f41) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x1f44) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffd] */
    KG_T(0x1f47) WW(SB[0]+((R[3]+0x1UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx+0x1], ax */
    KG_T(0x1f4b) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x1f4d) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x1f4e) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x1f52:
    KG_T(0x1f52) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x1f53) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x1f55) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x1f58) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x1f59) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x1f5a) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
 L_1f5c:
    KG_T(0x1f5c) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x1f5d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x62a2UL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x62a2] */
    KG_T(0x1f61) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x1f64) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x1f66) if (ZF) goto L_1f5c; /* jcc 0x1f5c */
    KG_T(0x1f68) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0x1f6a) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1f6c) u=(RB(SB[3]+((R[3]+0xf76UL)&0xffffUL)))&(0x2UL); ZF=(u)==0; /* test bds:[bx+0xf76], 0x2 */
    KG_T(0x1f71) if (!ZF) goto L_1f86; /* jcc 0x1f86 */
    KG_T(0x1f73) t=(R[0]&0xffUL); v=0x7cUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x7c */
    KG_T(0x1f75) if (!ZF) goto L_1f7c; /* jcc 0x1f7c */
    KG_T(0x1f77) t=(R[6]&0xffffUL); v=0x6UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x6 */
    KG_T(0x1f7a) goto L_1f5c; /* jmp 0x1f5c */
 L_1f7c:
    KG_T(0x1f7c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x57c0UL))&0xffffUL); /* mov ax, wds:[0x57c0] */
    KG_T(0x1f7f) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x1f80) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, si */
    KG_T(0x1f82) if ((!ZF&&(SF==OF))) goto L_1f5c; /* jcc 0x1f5c */
    KG_T(0x1f84) goto L_1f9a; /* jmp 0x1f9a */
 L_1f86:
    KG_T(0x1f86) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x1f89) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x1f8c) t=(R[0]&0xffUL); v=0x30UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x30 */
    KG_T(0x1f8e) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x1f91) WB(SB[0]+((R[7])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[di], al */
    KG_T(0x1f94) WW(SB[0]+((R[7]+0x1UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wes:[di+0x1], si */
    KG_T(0x1f98) goto L_1faa; /* jmp 0x1faa */
 L_1f9a:
    KG_T(0x1f9a) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0x1f9d) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x1fa0) WB(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov bes:[bx], 0x0 */
    KG_T(0x1fa4) WW(SB[0]+((R[3]+0x1UL)&0xffffUL),0x0UL); /* mov wes:[bx+0x1], 0x0 */
 L_1faa:
    KG_T(0x1faa) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x1fab) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x1fac) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x1fae) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x1faf) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x1fb2:
    KG_T(0x1fb2) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x1fb3) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x1fb5) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x1fb8) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x1fb9) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x1fba) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
 L_1fbc:
    KG_T(0x1fbc) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x1fbd) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x62a2UL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x62a2] */
    KG_T(0x1fc1) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x1fc4) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x1fc6) if (ZF) goto L_1fbc; /* jcc 0x1fbc */
    KG_T(0x1fc8) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0x1fca) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1fcc) u=(RB(SB[3]+((R[3]+0xf76UL)&0xffffUL)))&(0x8UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0xf76], 0x8 */
    KG_T(0x1fd1) if (!ZF) goto L_1fe4; /* jcc 0x1fe4 */
    KG_T(0x1fd3) t=(R[0]&0xffUL); v=0x7cUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x7c */
    KG_T(0x1fd5) if (!ZF) goto L_1fdc; /* jcc 0x1fdc */
    KG_T(0x1fd7) t=(R[6]&0xffffUL); v=0x6UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x6 */
    KG_T(0x1fda) goto L_1fbc; /* jmp 0x1fbc */
 L_1fdc:
    KG_T(0x1fdc) t=RW(SB[3]+0x57c0UL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x57c0], si */
    KG_T(0x1fe0) if ((!ZF&&(SF==OF))) goto L_1fbc; /* jcc 0x1fbc */
    KG_T(0x1fe2) goto L_1ff6; /* jmp 0x1ff6 */
 L_1fe4:
    KG_T(0x1fe4) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x1fe7) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x1fea) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x1fed) WB(SB[0]+((R[7])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[di], al */
    KG_T(0x1ff0) WW(SB[0]+((R[7]+0x1UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wes:[di+0x1], si */
    KG_T(0x1ff4) goto L_2006; /* jmp 0x2006 */
 L_1ff6:
    KG_T(0x1ff6) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0x1ff9) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x1ffc) WB(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov bes:[bx], 0x0 */
    KG_T(0x2000) WW(SB[0]+((R[3]+0x1UL)&0xffffUL),0x0UL); /* mov wes:[bx+0x1], 0x0 */
 L_2006:
    KG_T(0x2006) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x2007) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x2008) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x200a) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x200b) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x200e:
    KG_T(0x200e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x200f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x2011) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x2014) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x2015) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x2016) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
 L_2018:
    KG_T(0x2018) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x2019) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x62a2UL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x62a2] */
    KG_T(0x201d) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x2020) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x2022) if (ZF) goto L_2018; /* jcc 0x2018 */
    KG_T(0x2024) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0x2026) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x2028) u=(RB(SB[3]+((R[3]+0xf76UL)&0xffffUL)))&(0x8UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0xf76], 0x8 */
    KG_T(0x202d) if (!ZF) goto L_203e; /* jcc 0x203e */
    KG_T(0x202f) t=(R[0]&0xffUL); v=0x7cUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x7c */
    KG_T(0x2031) if (!ZF) goto L_2038; /* jcc 0x2038 */
    KG_T(0x2033) t=(R[6]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, 0x6 */
    KG_T(0x2036) goto L_2018; /* jmp 0x2018 */
 L_2038:
    KG_T(0x2038) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x203a) if (SF==OF) goto L_2018; /* jcc 0x2018 */
    KG_T(0x203c) goto L_2050; /* jmp 0x2050 */
 L_203e:
    KG_T(0x203e) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x2041) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x2044) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x2047) WB(SB[0]+((R[7])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[di], al */
    KG_T(0x204a) WW(SB[0]+((R[7]+0x1UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wes:[di+0x1], si */
    KG_T(0x204e) goto L_2060; /* jmp 0x2060 */
 L_2050:
    KG_T(0x2050) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0x2053) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x2056) WB(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov bes:[bx], 0x0 */
    KG_T(0x205a) WW(SB[0]+((R[3]+0x1UL)&0xffffUL),0x0UL); /* mov wes:[bx+0x1], 0x0 */
 L_2060:
    KG_T(0x2060) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x2061) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x2062) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x2064) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x2065) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x2068:
    KG_T(0x2068) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x2069) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x206b) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x206e) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x206f) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x2071) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x2073) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x62a2UL)&0xffffUL)))&0xffUL); /* mov bl, bds:[si+0x62a2] */
    KG_T(0x2077) u=(RB(SB[3]+((R[3]+0xf76UL)&0xffffUL)))&(0x1UL); ZF=(u)==0; CF=0; /* test bds:[bx+0xf76], 0x1 */
    KG_T(0x207c) if (!ZF) { IP=0x2082; return 1; } /* jcc 0x2082 */
  case 0x207e:
    KG_T(0x207e) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x2080) { IP=0x20ae; return 1; } /* jmp 0x20ae */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_15(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x2082: L_2082:
    KG_T(0x2082) u=((R[6]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x2083) if (ZF) goto L_20ac; /* jcc 0x20ac */
    KG_T(0x2085) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x62a2UL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x62a2] */
    KG_T(0x2089) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x208c) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x208e) if (ZF) goto L_2082; /* jcc 0x2082 */
    KG_T(0x2090) t=(R[0]&0xffUL); v=0x7cUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x7c */
    KG_T(0x2092) if (!ZF) goto L_2099; /* jcc 0x2099 */
    KG_T(0x2094) t=(R[6]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; CF=t<v; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, 0x6 */
    KG_T(0x2097) goto L_2082; /* jmp 0x2082 */
 L_2099:
    KG_T(0x2099) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0x209c) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x209e) u=(RB(SB[3]+((R[3]+0xf76UL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bds:[bx+0xf76], 0x1 */
    KG_T(0x20a3) if (!ZF) { IP=0x207e; return 1; } /* jcc 0x207e */
    KG_T(0x20a5) u=(RB(SB[3]+((R[3]+0xf76UL)&0xffffUL)))&(0x8UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0xf76], 0x8 */
    KG_T(0x20aa) if (ZF) goto L_2082; /* jcc 0x2082 */
 L_20ac:
    KG_T(0x20ac) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
  case 0x20ae:
    KG_T(0x20ae) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x20af) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x20b1) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x20b2) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x20b4:
    KG_T(0x20b4) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x20b5) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x20b7) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x20ba) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x20bb) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x20bc) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x57c0UL))&0xffffUL); /* mov si, wds:[0x57c0] */
    KG_T(0x20c0) t=(R[6]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp si, dx */
    KG_T(0x20c2) if ((ZF||(SF!=OF))) goto L_20d1; /* jcc 0x20d1 */
 L_20c4:
    KG_T(0x20c4) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x62a1UL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x62a1] */
    KG_T(0x20c8) WB(SB[3]+((R[6]+0x62a2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[si+0x62a2], al */
    KG_T(0x20cc) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x20cd) t=(R[6]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp si, dx */
    KG_T(0x20cf) if ((!ZF&&(SF==OF))) goto L_20c4; /* jcc 0x20c4 */
 L_20d1:
    KG_T(0x20d1) R[3]=(R[3]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov bx, dx */
    KG_T(0x20d3) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x20d6) WB(SB[3]+((R[3]+0x62a2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x62a2], al */
    KG_T(0x20da) u=(RW(SB[3]+0x57c0UL)+1)&0xffffUL; WW(SB[3]+0x57c0UL,u); /* inc wds:[0x57c0] */
    KG_T(0x20de) t=(R[3]&0xffffUL); v=RW(SB[3]+0x57ccUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; CF=t<v; /* cmp bx, wds:[0x57cc] */
    KG_T(0x20e2) if ((!ZF&&(SF==OF))) goto L_20e8; /* jcc 0x20e8 */
    KG_T(0x20e4) u=(RW(SB[3]+0x57ccUL)+1)&0xffffUL; WW(SB[3]+0x57ccUL,u); /* inc wds:[0x57cc] */
 L_20e8:
    KG_T(0x20e8) u=(RW(SB[3]+0x4db0UL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x4db0UL,u); /* inc wds:[0x4db0] */
    KG_T(0x20ec) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x20ed) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x20ef) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x20f0) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x20f2:
    KG_T(0x20f2) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x20f4) WB(SB[3]+((R[3]+0x62a2UL)&0xffffUL),0x0UL); /* mov bds:[bx+0x62a2], 0x0 */
    KG_T(0x20f9) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x20fa:
    KG_T(0x20fa) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x20fb) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x20fd) t=(R[4]&0xffffUL); v=0xeUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xe */
    KG_T(0x2100) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x2101) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x2102) ; /* nop  */
    KG_T(0x2103) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2104) PUSH16(0x2107UL); { IP=0x0e66; return 1; } /* call 0xe66 */
  case 0x2107:
    KG_T(0x2107) ; /* nop  */
    KG_T(0x2108) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2109) PUSH16(0x210cUL); { IP=0x3766; return 1; } /* call 0x3766 */
  case 0x210c:
    KG_T(0x210c) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),0x80UL); /* mov bss:[bp+0xfffd], 0x80 */
    KG_T(0x2110) WW(SB[3]+0x57faUL,0x0UL); /* mov wds:[0x57fa], 0x0 */
    KG_T(0x2116) ; /* nop  */
    KG_T(0x2117) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2118) PUSH16(0x211bUL); { IP=0x0116; return 1; } /* call 0x116 */
  case 0x211b:
    KG_T(0x211b) R[0]=(R[0]&0xffff0000UL)|((0x4df2UL)&0xffffUL); /* mov ax, 0x4df2 */
    KG_T(0x211e) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x211f) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x2120) ; /* nop  */
    KG_T(0x2121) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2122) PUSH16(0x2125UL); { IP=0x3238; return 1; } /* call 0x3238 */
  case 0x2125:
    KG_T(0x2125) t=(R[0]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2 */
    KG_T(0x2128) if (ZF) goto L_2135; /* jcc 0x2135 */
    KG_T(0x212a) R[0]=(R[0]&0xffff0000UL)|((0x16UL)&0xffffUL); /* mov ax, 0x16 */
  case 0x212d:
    KG_T(0x212d) ; /* nop  */
    KG_T(0x212e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x212f) PUSH16(0x2132UL); { IP=0x38dc; return 1; } /* call 0x38dc */
  case 0x2132:
    KG_T(0x2132) { IP=0x240c; return 1; } /* jmp 0x240c */
 L_2135:
    KG_T(0x2135) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffdUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffd] */
    KG_T(0x2138) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff2], ax */
    KG_T(0x213b) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(unsigned long)SR[2]); /* mov wss:[bp+0xfff4], ss */
    KG_T(0x213e) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, ax */
    KG_T(0x2140) WW(SB[3]+0x3a84UL,(R[0]&0xffffUL)); /* mov wds:[0x3a84], ax */
    KG_T(0x2143) WW(SB[3]+0x3a82UL,(R[0]&0xffffUL)); /* mov wds:[0x3a82], ax */
    KG_T(0x2146) WW(SB[3]+0x2a6eUL,(R[0]&0xffffUL)); /* mov wds:[0x2a6e], ax */
    KG_T(0x2149) WW(SB[3]+0x3a86UL,(R[0]&0xffffUL)); /* mov wds:[0x3a86], ax */
    KG_T(0x214c) WW(SB[3]+0x3aa6UL,(R[0]&0xffffUL)); /* mov wds:[0x3aa6], ax */
    KG_T(0x214f) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff6], ax */
  case 0x2152:
    KG_T(0x2152) t=RW(SB[3]+0x3a86UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x3a86], 0x0 */
    KG_T(0x2157) if ((ZF||(SF!=OF))) goto L_215c; /* jcc 0x215c */
    KG_T(0x2159) goto L_2204; /* jmp 0x2204 */
 L_215c:
    KG_T(0x215c) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff6] */
 L_215f:
    KG_T(0x215f) ; /* nop  */
    KG_T(0x2160) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2161) PUSH16(0x2164UL); { IP=0x3346; return 1; } /* call 0x3346 */
  case 0x2164:
    KG_T(0x2164) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x2166) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffa], dx */
    KG_T(0x2169) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0x216b) if (!ZF) goto L_2170; /* jcc 0x2170 */
    KG_T(0x216d) { IP=0x240c; return 1; } /* jmp 0x240c */
 L_2170:
    KG_T(0x2170) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffa] */
    KG_T(0x2173) u=((R[0]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, di */
    KG_T(0x2175) if (!ZF) goto L_217a; /* jcc 0x217a */
    KG_T(0x2177) { IP=0x23d3; return 1; } /* jmp 0x23d3 */
 L_217a:
    KG_T(0x217a) LSEG(0,RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL))); /* mov es, wss:[bp+0xfffa] */
    KG_T(0x217d) u=(RB(SB[0]+((R[7]+0x7UL)&0xffffUL)))&(0xf0UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bes:[di+0x7], 0xf0 */
    KG_T(0x2182) if (ZF) goto L_219f; /* jcc 0x219f */
    KG_T(0x2184) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x2185) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x2186) ; /* nop  */
    KG_T(0x2187) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2188) PUSH16(0x218bUL); { IP=0x2844; return 1; } /* call 0x2844 */
  case 0x218b:
    KG_T(0x218b) u=(RW(SB[3]+0x4e2eUL)+1)&0xffffUL; WW(SB[3]+0x4e2eUL,u); /* inc wds:[0x4e2e] */
    KG_T(0x218f) t=RW(SB[3]+0x4e2eUL); v=0xa0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x4e2e], 0xa0 */
    KG_T(0x2195) if (SF!=OF) goto L_21f7; /* jcc 0x21f7 */
    KG_T(0x2197) t=RW(SB[3]+0x4e2eUL); v=0xa0UL; u=(t-v)&0xffffUL; WW(SB[3]+0x4e2eUL,u); /* sub wds:[0x4e2e], 0xa0 */
    KG_T(0x219d) goto L_21f7; /* jmp 0x21f7 */
 L_219f:
    KG_T(0x219f) R[7]=(R[7]&0xffff0000UL)|((RW(SB[3]+0x4dbeUL))&0xffffUL); /* mov di, wds:[0x4dbe] */
    KG_T(0x21a3) R[0]=(R[0]&0xffff0000UL)|((0x4dbeUL)&0xffffUL); /* mov ax, 0x4dbe */
    KG_T(0x21a6) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x21a7) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x21a8) ; /* nop  */
    KG_T(0x21a9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x21aa) PUSH16(0x21adUL); { IP=0x3274; return 1; } /* call 0x3274 */
  case 0x21ad:
    KG_T(0x21ad) t=(R[0]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2 */
    KG_T(0x21b0) if (ZF) goto L_21b5; /* jcc 0x21b5 */
    KG_T(0x21b2) { IP=0x23d9; return 1; } /* jmp 0x23d9 */
 L_21b5:
    KG_T(0x21b5) t=RB(SB[3]+0x4df2UL); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4df2], 0x1 */
    KG_T(0x21ba) if (!ZF) goto L_21dd; /* jcc 0x21dd */
    KG_T(0x21bc) t=RW(SB[3]+0x3a84UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x3a84], 0x0 */
    KG_T(0x21c1) if ((!ZF&&(SF==OF))) goto L_21dd; /* jcc 0x21dd */
    KG_T(0x21c3) if (SF!=OF) goto L_21cc; /* jcc 0x21cc */
    KG_T(0x21c5) t=RW(SB[3]+0x3a82UL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x3a82], 0x0 */
    KG_T(0x21ca) if (!ZF) goto L_21dd; /* jcc 0x21dd */
 L_21cc:
    KG_T(0x21cc) t=RW(SB[3]+0x3a86UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x3a86], 0x0 */
    KG_T(0x21d1) if ((!ZF&&(SF==OF))) goto L_21dd; /* jcc 0x21dd */
    KG_T(0x21d3) t=RW(SB[3]+0x2a6eUL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x2a6e], 0x0 */
    KG_T(0x21d8) if ((!ZF&&(SF==OF))) goto L_21dd; /* jcc 0x21dd */
    KG_T(0x21da) { IP=0x23df; return 1; } /* jmp 0x23df */
 L_21dd:
    KG_T(0x21dd) t=RW(SB[3]+0x4dbeUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x4dbeUL,u); /* add wds:[0x4dbe], di */
    KG_T(0x21e1) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4dc2UL))&0xffffUL); /* mov ax, wds:[0x4dc2] */
    KG_T(0x21e4) t=(R[0]&0xffffUL); v=RW(SB[3]+0x3a86UL); u=(t+v)&0xffffUL; SF=((u)&0x8000UL)!=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x3a86] */
    KG_T(0x21e8) if (!SF) goto L_21ec; /* jcc 0x21ec */
    KG_T(0x21ea) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
 L_21ec:
    KG_T(0x21ec) WW(SB[3]+0x3aa6UL,(R[0]&0xffffUL)); /* mov wds:[0x3aa6], ax */
    KG_T(0x21ef) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4dc0UL))&0xffffUL); /* mov ax, wds:[0x4dc0] */
    KG_T(0x21f2) t=RW(SB[3]+0x3a86UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x3a86UL,u); /* add wds:[0x3a86], ax */
    KG_T(0x21f6) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
 L_21f7:
    KG_T(0x21f7) t=RW(SB[3]+0x3a86UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x3a86], 0x0 */
    KG_T(0x21fc) if ((!ZF&&(SF==OF))) goto L_2201; /* jcc 0x2201 */
    KG_T(0x21fe) goto L_215f; /* jmp 0x215f */
 L_2201:
    KG_T(0x2201) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff6], si */
 L_2204:
    KG_T(0x2204) t=RW(SB[3]+0x3a84UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x3a84], 0x0 */
    KG_T(0x2209) if ((!ZF&&(SF==OF))) goto L_2268; /* jcc 0x2268 */
    KG_T(0x220b) if (SF!=OF) goto L_2214; /* jcc 0x2214 */
    KG_T(0x220d) t=RW(SB[3]+0x3a82UL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x3a82], 0x0 */
    KG_T(0x2212) if (!ZF) goto L_2268; /* jcc 0x2268 */
 L_2214:
    KG_T(0x2214) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4df4UL))&0xffffUL); /* mov ax, wds:[0x4df4] */
    KG_T(0x2217) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x221a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4dbaUL))&0xffffUL); /* mov ax, wds:[0x4dba] */
    KG_T(0x221d) t=RW(SB[3]+0x4df4UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x4df4UL,u); /* add wds:[0x4df4], ax */
    KG_T(0x2221) R[7]=(R[7]&0xffff0000UL)|((0x4db8UL)&0xffffUL); /* mov di, 0x4db8 */
    KG_T(0x2224) R[6]=(R[6]&0xffff0000UL)|((0x4df2UL)&0xffffUL); /* mov si, 0x4df2 */
    KG_T(0x2227) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x2228) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x2229) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x222a) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x222b) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x222c) t=RB(SB[3]+0x4db8UL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4db8], 0x1 */
    KG_T(0x2231) if (ZF) goto L_2245; /* jcc 0x2245 */
    KG_T(0x2233) R[0]=(R[0]&0xffff0000UL)|((0x4df2UL)&0xffffUL); /* mov ax, 0x4df2 */
    KG_T(0x2236) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x2237) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x2238) ; /* nop  */
    KG_T(0x2239) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x223a) PUSH16(0x223dUL); { IP=0x3238; return 1; } /* call 0x3238 */
  case 0x223d:
    KG_T(0x223d) t=(R[0]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2 */
    KG_T(0x2240) if (ZF) goto L_2245; /* jcc 0x2245 */
    KG_T(0x2242) { IP=0x23e5; return 1; } /* jmp 0x23e5 */
 L_2245:
    KG_T(0x2245) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfffe], 0x0 */
    KG_T(0x2249) if (!ZF) goto L_2259; /* jcc 0x2259 */
    KG_T(0x224b) t=RW(SB[3]+0x4dbcUL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4dbc], 0x0 */
    KG_T(0x2250) if (!ZF) goto L_2259; /* jcc 0x2259 */
    KG_T(0x2252) t=RB(SB[3]+0x4db8UL); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4db8], 0x1 */
    KG_T(0x2257) if (!ZF) goto L_2214; /* jcc 0x2214 */
 L_2259:
    KG_T(0x2259) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4db9UL))&0xffUL); /* mov al, bds:[0x4db9] */
    KG_T(0x225c) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x225e) WW(SB[3]+0x6650UL,(R[0]&0xffffUL)); /* mov wds:[0x6650], ax */
    KG_T(0x2261) R[0]=(R[0]&0xffff00ffUL)|((((R[0]&0xffUL))&0xffUL)<<8); /* mov ah, al */
    KG_T(0x2263) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, al */
    KG_T(0x2265) WW(SB[3]+0x4e1aUL,(R[0]&0xffffUL)); /* mov wds:[0x4e1a], ax */
 L_2268:
    KG_T(0x2268) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff6], 0x0 */
    KG_T(0x226c) if (ZF) { IP=0x2294; return 1; } /* jcc 0x2294 */
    KG_T(0x226e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff6] */
    KG_T(0x2271) t=RW(SB[3]+0x4dbaUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x4dbaUL,u); /* sub wds:[0x4dba], ax */
    KG_T(0x2275) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfff6], 0x0 */
    KG_T(0x227a) t=RW(SB[3]+0x4dbaUL); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4dba], 0xffff */
    KG_T(0x227f) if (SF==OF) { IP=0x228f; return 1; } /* jcc 0x228f */
    KG_T(0x2281) WW(SB[3]+0x4dbaUL,0xffffUL); /* mov wds:[0x4dba], 0xffff */
    KG_T(0x2287) R[0]=(R[0]&0xffff0000UL)|((0x1bUL)&0xffffUL); /* mov ax, 0x1b */
    KG_T(0x228a) ; /* nop  */
    KG_T(0x228b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x228c) PUSH16(0x228fUL); { IP=0x38dc; return 1; } /* call 0x38dc */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_16(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x228f:
    KG_T(0x228f) ; /* nop  */
    KG_T(0x2290) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2291) PUSH16(0x2294UL); goto L_2412; /* call 0x2412 */
  case 0x2294:
    KG_T(0x2294) t=RW(SB[3]+0x3a84UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x3a84], 0x0 */
    KG_T(0x2299) if ((!ZF&&(SF==OF))) goto L_22b1; /* jcc 0x22b1 */
    KG_T(0x229b) if (SF!=OF) goto L_22a4; /* jcc 0x22a4 */
    KG_T(0x229d) t=RW(SB[3]+0x3a82UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x3a82], 0x0 */
    KG_T(0x22a2) if (!ZF) goto L_22b1; /* jcc 0x22b1 */
 L_22a4:
    KG_T(0x22a4) ; /* nop  */
    KG_T(0x22a5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x22a6) PUSH16(0x22a9UL); goto L_2412; /* call 0x2412 */
  case 0x22a9:
    KG_T(0x22a9) t=(R[0]&0xffffUL); v=0xfffeUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0xfffe */
    KG_T(0x22ac) if (!ZF) goto L_22b1; /* jcc 0x22b1 */
    KG_T(0x22ae) goto L_23eb; /* jmp 0x23eb */
 L_22b1:
    KG_T(0x22b1) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff2] */
 L_22b4:
    KG_T(0x22b4) t=RW(SB[3]+0x2a6eUL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x2a6e], 0x0 */
    KG_T(0x22b9) if ((!ZF&&(SF==OF))) goto L_22e4; /* jcc 0x22e4 */
    KG_T(0x22bb) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff4] */
    KG_T(0x22be) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x22bf) ; /* nop  */
    KG_T(0x22c0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x22c1) PUSH16(0x22c4UL); { IP=0x36da; return 1; } /* call 0x36da */
  case 0x22c4:
    KG_T(0x22c4) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x22c6) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff4], dx */
    KG_T(0x22c9) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0x22cb) if (!ZF) goto L_22d0; /* jcc 0x22d0 */
    KG_T(0x22cd) goto L_23f1; /* jmp 0x23f1 */
 L_22d0:
    KG_T(0x22d0) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff4] */
    KG_T(0x22d3) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x22d4) ; /* nop  */
    KG_T(0x22d5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x22d6) PUSH16(0x22d9UL); { IP=0x3394; return 1; } /* call 0x3394 */
  case 0x22d9:
    KG_T(0x22d9) t=(R[0]&0xffffUL); v=0xfffeUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0xfffe */
    KG_T(0x22dc) if (!ZF) goto L_22b4; /* jcc 0x22b4 */
    KG_T(0x22de) R[0]=(R[0]&0xffff0000UL)|((0x1eUL)&0xffffUL); /* mov ax, 0x1e */
    KG_T(0x22e1) { IP=0x212d; return 1; } /* jmp 0x212d */
 L_22e4:
    KG_T(0x22e4) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff4] */
    KG_T(0x22e7) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x22e8) ; /* nop  */
    KG_T(0x22e9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x22ea) PUSH16(0x22edUL); { IP=0x2a86; return 1; } /* call 0x2a86 */
  case 0x22ed:
    KG_T(0x22ed) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x2a6eUL))&0xffffUL); /* mov ax, wds:[0x2a6e] */
    KG_T(0x22f0) t=RW(SB[3]+0x50faUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x50fa], ax */
    KG_T(0x22f4) if ((ZF||(SF!=OF))) goto L_2320; /* jcc 0x2320 */
    KG_T(0x22f6) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x50faUL))&0xffffUL); /* mov bx, wds:[0x50fa] */
    KG_T(0x22fa) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* sub bx, ax */
    KG_T(0x22fc) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x50faUL))&0xffffUL); /* mov ax, wds:[0x50fa] */
    KG_T(0x22ff) WW(SB[3]+0x2a6eUL,(R[0]&0xffffUL)); /* mov wds:[0x2a6e], ax */
    KG_T(0x2302) t=RW(SB[3]+0x3a86UL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x3a86UL,u); /* add wds:[0x3a86], bx */
    KG_T(0x2306) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0x2308) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x2309) t=RW(SB[3]+0x3a82UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; CF=u<t; WW(SB[3]+0x3a82UL,u); /* add wds:[0x3a82], ax */
    KG_T(0x230d) t=RW(SB[3]+0x3a84UL); v=(R[2]&0xffffUL); u=(t+v+CF)&0xffffUL; WW(SB[3]+0x3a84UL,u); /* adc wds:[0x3a84], dx */
    KG_T(0x2311) t=RW(SB[3]+0x3a88UL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x3a88UL,u); /* add wds:[0x3a88], bx */
    KG_T(0x2315) t=RW(SB[3]+0x57faUL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x57fa], 0x0 */
    KG_T(0x231a) if (ZF) goto L_2320; /* jcc 0x2320 */
    KG_T(0x231c) t=RW(SB[3]+0x3aa6UL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x3aa6UL,u); /* add wds:[0x3aa6], bx */
 L_2320:
    KG_T(0x2320) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x50faUL))&0xffffUL); /* mov ax, wds:[0x50fa] */
    KG_T(0x2323) t=RW(SB[3]+0x2a6eUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x2a6eUL,u); /* sub wds:[0x2a6e], ax */
    KG_T(0x2327) t=RW(SB[3]+0x57faUL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x57fa], 0x0 */
    KG_T(0x232c) if (ZF) goto L_2332; /* jcc 0x2332 */
    KG_T(0x232e) t=RW(SB[3]+0x3aa6UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x3aa6UL,u); /* sub wds:[0x3aa6], ax */
 L_2332:
    KG_T(0x2332) t=RW(SB[3]+0x3a88UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x3a88UL,u); /* sub wds:[0x3a88], ax */
    KG_T(0x2336) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x2338) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x2339) t=RW(SB[3]+0x3a82UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; WW(SB[3]+0x3a82UL,u); /* sub wds:[0x3a82], ax */
    KG_T(0x233d) t=RW(SB[3]+0x3a84UL); v=(R[2]&0xffffUL); u=(t-v-CF)&0xffffUL; WW(SB[3]+0x3a84UL,u); /* sbb wds:[0x3a84], dx */
    KG_T(0x2341) t=RW(SB[3]+0x3a86UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x3a86UL,u); /* sub wds:[0x3a86], ax */
    KG_T(0x2345) t=(R[1]&0xffffUL); v=0x37UL; u=(t-v)&0xffffUL; CF=t<v; /* cmp cx, 0x37 */
    KG_T(0x2348) if (!CF) goto L_238b; /* jcc 0x238b */
    KG_T(0x234a) t=RW(SB[3]+0x57faUL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x57fa], 0x0 */
    KG_T(0x234f) if (ZF) goto L_238b; /* jcc 0x238b */
    KG_T(0x2351) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x2353) t=(R[3]&0xffffUL); v=0x37UL; u=(t-v)&0xffffUL; CF=t<v; /* cmp bx, 0x37 */
    KG_T(0x2356) if (!CF) goto L_238b; /* jcc 0x238b */
    KG_T(0x2358) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff2], si */
 L_235b:
    KG_T(0x235b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x2a6eUL))&0xffffUL); /* mov ax, wds:[0x2a6e] */
    KG_T(0x235e) t=RW(SB[3]+0x50faUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x50fa], ax */
    KG_T(0x2362) if (SF==OF) goto L_238b; /* jcc 0x238b */
    KG_T(0x2364) u=(RB(SB[3]+0x2a58UL)+1)&0xffUL; WB(SB[3]+0x2a58UL,u); /* inc bds:[0x2a58] */
    KG_T(0x2368) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x50faUL))&0xffffUL); /* mov ax, wds:[0x50fa] */
    KG_T(0x236b) t=RW(SB[3]+0x3a88UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x3a88UL,u); /* sub wds:[0x3a88], ax */
    KG_T(0x236f) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x2370) t=RW(SB[3]+0x3a82UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; WW(SB[3]+0x3a82UL,u); /* sub wds:[0x3a82], ax */
    KG_T(0x2374) t=RW(SB[3]+0x3a84UL); v=(R[2]&0xffffUL); u=(t-v-CF)&0xffffUL; WW(SB[3]+0x3a84UL,u); /* sbb wds:[0x3a84], dx */
    KG_T(0x2378) t=RW(SB[3]+0x3a86UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x3a86UL,u); /* sub wds:[0x3a86], ax */
    KG_T(0x237c) t=RW(SB[3]+0x3aa6UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x3aa6UL,u); /* sub wds:[0x3aa6], ax */
    KG_T(0x2380) t=RW(SB[3]+0x2a6eUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x2a6eUL,u); /* sub wds:[0x2a6e], ax */
    KG_T(0x2384) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x2386) t=(R[3]&0xffffUL); v=0x37UL; u=(t-v)&0xffffUL; CF=t<v; /* cmp bx, 0x37 */
    KG_T(0x2389) if (CF) goto L_235b; /* jcc 0x235b */
 L_238b:
    KG_T(0x238b) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff2], si */
    KG_T(0x238e) t=RW(SB[3]+0x3a84UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x3a84], 0x0 */
    KG_T(0x2393) if ((!ZF&&(SF==OF))) goto L_23bf; /* jcc 0x23bf */
    KG_T(0x2395) if (SF!=OF) goto L_239e; /* jcc 0x239e */
    KG_T(0x2397) t=RW(SB[3]+0x3a82UL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x3a82], 0x0 */
    KG_T(0x239c) if (!ZF) goto L_23bf; /* jcc 0x23bf */
 L_239e:
    KG_T(0x239e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x3aa6UL))&0xffffUL); /* mov ax, wds:[0x3aa6] */
    KG_T(0x23a1) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x23a2) t=(R[0]&0xffffUL); v=RW(SB[3]+0x3a82UL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, wds:[0x3a82] */
    KG_T(0x23a6) if (!ZF) goto L_23bf; /* jcc 0x23bf */
    KG_T(0x23a8) t=(R[2]&0xffffUL); v=RW(SB[3]+0x3a84UL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp dx, wds:[0x3a84] */
    KG_T(0x23ac) if (!ZF) goto L_23bf; /* jcc 0x23bf */
    KG_T(0x23ae) t=RW(SB[3]+0x3a86UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x3a86], 0x0 */
    KG_T(0x23b3) if ((ZF||(SF!=OF))) goto L_23bf; /* jcc 0x23bf */
    KG_T(0x23b5) ; /* nop  */
    KG_T(0x23b6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x23b7) PUSH16(0x23baUL); goto L_2412; /* call 0x2412 */
  case 0x23ba:
    KG_T(0x23ba) t=(R[0]&0xffffUL); v=0xfffeUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0xfffe */
    KG_T(0x23bd) if (ZF) goto L_23f7; /* jcc 0x23f7 */
 L_23bf:
    KG_T(0x23bf) t=RB(SB[3]+0x57d0UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x57d0], 0x0 */
    KG_T(0x23c4) if (!ZF) goto L_23fd; /* jcc 0x23fd */
    KG_T(0x23c6) R[0]=(R[0]&0xffff0000UL)|((0x2a58UL)&0xffffUL); /* mov ax, 0x2a58 */
    KG_T(0x23c9) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x23ca) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x23cb) ; /* nop  */
    KG_T(0x23cc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x23cd) PUSH16(0x23d0UL); { IP=0x3562; return 1; } /* call 0x3562 */
  case 0x23d0:
    KG_T(0x23d0) { IP=0x2152; return 1; } /* jmp 0x2152 */
  case 0x23d3:
    KG_T(0x23d3) R[0]=(R[0]&0xffff0000UL)|((0x17UL)&0xffffUL); /* mov ax, 0x17 */
    KG_T(0x23d6) { IP=0x212d; return 1; } /* jmp 0x212d */
  case 0x23d9:
    KG_T(0x23d9) R[0]=(R[0]&0xffff0000UL)|((0x18UL)&0xffffUL); /* mov ax, 0x18 */
    KG_T(0x23dc) { IP=0x212d; return 1; } /* jmp 0x212d */
  case 0x23df:
    KG_T(0x23df) R[0]=(R[0]&0xffff0000UL)|((0x19UL)&0xffffUL); /* mov ax, 0x19 */
    KG_T(0x23e2) { IP=0x212d; return 1; } /* jmp 0x212d */
  case 0x23e5:
    KG_T(0x23e5) R[0]=(R[0]&0xffff0000UL)|((0x1aUL)&0xffffUL); /* mov ax, 0x1a */
    KG_T(0x23e8) { IP=0x212d; return 1; } /* jmp 0x212d */
 L_23eb:
    KG_T(0x23eb) R[0]=(R[0]&0xffff0000UL)|((0x1cUL)&0xffffUL); /* mov ax, 0x1c */
    KG_T(0x23ee) { IP=0x212d; return 1; } /* jmp 0x212d */
 L_23f1:
    KG_T(0x23f1) R[0]=(R[0]&0xffff0000UL)|((0x1dUL)&0xffffUL); /* mov ax, 0x1d */
    KG_T(0x23f4) { IP=0x212d; return 1; } /* jmp 0x212d */
 L_23f7:
    KG_T(0x23f7) R[0]=(R[0]&0xffff0000UL)|((0x1fUL)&0xffffUL); /* mov ax, 0x1f */
    KG_T(0x23fa) { IP=0x212d; return 1; } /* jmp 0x212d */
 L_23fd:
    KG_T(0x23fd) R[0]=(R[0]&0xffff0000UL)|((0x4db8UL)&0xffffUL); /* mov ax, 0x4db8 */
    KG_T(0x2400) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x2401) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x2402) ; /* nop  */
    KG_T(0x2403) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2404) PUSH16(0x2407UL); { IP=0x3238; return 1; } /* call 0x3238 */
  case 0x2407:
    KG_T(0x2407) t=(R[0]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2 */
    KG_T(0x240a) if (ZF) goto L_23fd; /* jcc 0x23fd */
  case 0x240c:
    KG_T(0x240c) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x240d) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x240e) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x2410) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x2411) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x2412: L_2412:
    KG_T(0x2412) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x2413) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x2415) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x2418) t=RW(SB[3]+0x4dbaUL); v=0xffffUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4dba], 0xffff */
    KG_T(0x241d) if (!ZF) goto L_2451; /* jcc 0x2451 */
    KG_T(0x241f) t=RW(SB[3]+0x3aa6UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x3aa6], 0x0 */
    KG_T(0x2424) if ((ZF||(SF!=OF))) goto L_2435; /* jcc 0x2435 */
    KG_T(0x2426) R[0]=(R[0]&0xffff0000UL)|((0x55UL)&0xffffUL); /* mov ax, 0x55 */
    KG_T(0x2429) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x242a) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x242b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x242c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4dbcUL))&0xffffUL); /* mov ax, wds:[0x4dbc] */
    KG_T(0x242f) IMUL1(16,RW(SB[3]+0x3aa6UL)); CF=OF=kg_lastcf; ZF=((R[0]&0xffffUL))==0; SF=(((R[0]&0xffffUL))&0x8000UL)!=0; PF=PAR((R[0]&0xffffUL)); AF=0; /* imul wds:[0x3aa6] */
    KG_T(0x2433) goto L_2442; /* jmp 0x2442 */
 L_2435:
    KG_T(0x2435) R[0]=(R[0]&0xffff0000UL)|((0x55UL)&0xffffUL); /* mov ax, 0x55 */
    KG_T(0x2438) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x2439) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x243a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x243b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4dbcUL))&0xffffUL); /* mov ax, wds:[0x4dbc] */
    KG_T(0x243e) IMUL1(16,RW(SB[3]+0x3a86UL)); CF=OF=kg_lastcf; ZF=((R[0]&0xffffUL))==0; SF=(((R[0]&0xffffUL))&0x8000UL)!=0; PF=PAR((R[0]&0xffffUL)); AF=0; /* imul wds:[0x3a86] */
 L_2442:
    KG_T(0x2442) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x2443) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x2444) ; /* nop  */
    KG_T(0x2445) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2446) PUSH16(0x2449UL); { IP=0xdc40; return 1; } /* call 0xdc40 */
  case 0x2449: L_2449:
    KG_T(0x2449) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x244c) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x244f) goto L_24a0; /* jmp 0x24a0 */
 L_2451:
    KG_T(0x2451) t=RW(SB[3]+0x4dbaUL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4dba], 0x0 */
    KG_T(0x2456) if (SF==OF) goto L_245b; /* jcc 0x245b */
    KG_T(0x2458) { IP=0x24f0; return 1; } /* jmp 0x24f0 */
 L_245b:
    KG_T(0x245b) t=RW(SB[3]+0x4dbcUL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4dbc], 0x0 */
    KG_T(0x2460) if (!ZF) goto L_2476; /* jcc 0x2476 */
    KG_T(0x2462) t=RW(SB[3]+0x4dbaUL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x4dba], 0x0 */
    KG_T(0x2467) if (!ZF) goto L_2476; /* jcc 0x2476 */
    KG_T(0x2469) t=RW(SB[3]+0x3aa6UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x3aa6], 0x0 */
    KG_T(0x246e) if ((ZF||(SF!=OF))) goto L_2476; /* jcc 0x2476 */
    KG_T(0x2470) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x3aa6UL))&0xffffUL); /* mov ax, wds:[0x3aa6] */
    KG_T(0x2473) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x2474) goto L_2449; /* jmp 0x2449 */
 L_2476:
    KG_T(0x2476) R[0]=(R[0]&0xffff0000UL)|((0xb1UL)&0xffffUL); /* mov ax, 0xb1 */
    KG_T(0x2479) IMUL1(16,RW(SB[3]+0x4dbcUL)); CF=OF=kg_lastcf; ZF=((R[0]&0xffffUL))==0; SF=(((R[0]&0xffffUL))&0x8000UL)!=0; PF=PAR((R[0]&0xffffUL)); AF=0; /* imul wds:[0x4dbc] */
    KG_T(0x247d) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x247f) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shr ax, cl */
    KG_T(0x2481) t=(R[2]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* sub dx, dx */
    KG_T(0x2483) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x2485) R[0]=(R[0]&0xffff0000UL)|((0x3acUL)&0xffffUL); /* mov ax, 0x3ac */
    KG_T(0x2488) R[3]=(R[3]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov bx, dx */
    KG_T(0x248a) IMUL1(16,RW(SB[3]+0x4dbaUL)); /* imul wds:[0x4dba] */
    KG_T(0x248e) t=(R[1]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; CF=u<t; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, ax */
    KG_T(0x2490) t=(R[3]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v+CF)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* adc bx, dx */
    KG_T(0x2492) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x3a86UL))&0xffffUL); /* mov ax, wds:[0x3a86] */
    KG_T(0x2495) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x2496) t=(R[1]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; CF=u<t; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, ax */
    KG_T(0x2498) t=(R[3]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v+CF)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=CF?(u<=t):(u<t); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* adc bx, dx */
    KG_T(0x249a) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfffc], cx */
    KG_T(0x249d) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[3]&0xffffUL)); /* mov wss:[bp+0xfffe], bx */
 L_24a0:
    KG_T(0x24a0) ; /* nop  */
    KG_T(0x24a1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x24a2) PUSH16(0x24a5UL); { IP=0xd6c0; return 1; } /* call 0xd6c0 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_17(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x24a5:
    KG_T(0x24a5) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0x24a8) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffe] */
    KG_T(0x24ab) WW(SB[3]+0x3a82UL,(R[0]&0xffffUL)); /* mov wds:[0x3a82], ax */
    KG_T(0x24ae) WW(SB[3]+0x3a84UL,(R[2]&0xffffUL)); /* mov wds:[0x3a84], dx */
    KG_T(0x24b2) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4db8UL))&0xffUL); /* mov al, bds:[0x4db8] */
    KG_T(0x24b5) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x24b7) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x24b9) if (!ZF) goto L_24d0; /* jcc 0x24d0 */
    KG_T(0x24bb) WB(SB[3]+0x4db8UL,0x2UL); /* mov bds:[0x4db8], 0x2 */
    KG_T(0x24c0) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4db9UL))&0xffUL); /* mov al, bds:[0x4db9] */
    KG_T(0x24c3) WW(SB[3]+0x4e1aUL,(R[0]&0xffffUL)); /* mov wds:[0x4e1a], ax */
    KG_T(0x24c6) WW(SB[3]+0x6650UL,(R[0]&0xffffUL)); /* mov wds:[0x6650], ax */
    KG_T(0x24c9) R[0]=(R[0]&0xffff00ffUL)|((((R[0]&0xffUL))&0xffUL)<<8); /* mov ah, al */
    KG_T(0x24cb) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, al */
    KG_T(0x24cd) WW(SB[3]+0x4e1aUL,(R[0]&0xffffUL)); /* mov wds:[0x4e1a], ax */
 L_24d0:
    KG_T(0x24d0) t=RB(SB[3]+0x4df2UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4df2], 0x0 */
    KG_T(0x24d5) if (!ZF) goto L_24dc; /* jcc 0x24dc */
    KG_T(0x24d7) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e1aUL))&0xffffUL); /* mov ax, wds:[0x4e1a] */
    KG_T(0x24da) goto L_24e8; /* jmp 0x24e8 */
 L_24dc:
    KG_T(0x24dc) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4df3UL))&0xffUL); /* mov al, bds:[0x4df3] */
    KG_T(0x24df) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x24e1) WW(SB[3]+0x57c6UL,(R[0]&0xffffUL)); /* mov wds:[0x57c6], ax */
    KG_T(0x24e4) R[0]=(R[0]&0xffff00ffUL)|((((R[0]&0xffUL))&0xffUL)<<8); /* mov ah, al */
    KG_T(0x24e6) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, al */
 L_24e8:
    KG_T(0x24e8) WW(SB[3]+0x57c6UL,(R[0]&0xffffUL)); /* mov wds:[0x57c6], ax */
    KG_T(0x24eb) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0x24ee) goto L_24f3; /* jmp 0x24f3 */
  case 0x24f0:
    KG_T(0x24f0) R[0]=(R[0]&0xffff0000UL)|((0xfffeUL)&0xffffUL); /* mov ax, 0xfffe */
 L_24f3:
    KG_T(0x24f3) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x24f5) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x24f6) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x24f8:
    KG_T(0x24f8) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x24f9) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x24fb) t=(R[4]&0xffffUL); v=0x12UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x12 */
    KG_T(0x24fe) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x24ff) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x2500) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x2503) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x2506) R[3]=(R[3]&0xffff0000UL)|((RW(SB[0]+((R[7]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wes:[di+0x6] */
    KG_T(0x250a) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x250c) LSEG(0,RW(SB[3]+0x2928UL)); /* mov es, wds:[0x2928] */
    KG_T(0x2510) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+0xa280UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+0xa280] */
    KG_T(0x2515) t=(R[0]&0xffffUL); v=0x6018UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x6018 */
    KG_T(0x2518) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff2], ax */
    KG_T(0x251b) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),0x150UL); /* mov wss:[bp+0xfff4], 0x150 */
    KG_T(0x2520) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e12UL))&0xffffUL); /* mov ax, wds:[0x4e12] */
    KG_T(0x2523) t=RW(SB[3]+0x4e06UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4e06], ax */
    KG_T(0x2527) if (ZF) goto L_2534; /* jcc 0x2534 */
    KG_T(0x2529) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e06UL))&0xffffUL); /* mov ax, wds:[0x4e06] */
    KG_T(0x252c) WW(SB[3]+0x4e12UL,(R[0]&0xffffUL)); /* mov wds:[0x4e12], ax */
    KG_T(0x252f) ; /* nop  */
    KG_T(0x2530) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2531) PUSH16(0x2534UL); { IP=0x2976; return 1; } /* call 0x2976 */
  case 0x2534: L_2534:
    KG_T(0x2534) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x2536) WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffee], ax */
    KG_T(0x2539) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff0], ax */
    KG_T(0x253c) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
    KG_T(0x253f) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x2542) t=RW(SB[0]+((R[7])&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wes:[di], ax */
    KG_T(0x2545) if ((!ZF&&(SF==OF))) goto L_254a; /* jcc 0x254a */
    KG_T(0x2547) goto L_2657; /* jmp 0x2657 */
 L_254a:
    KG_T(0x254a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b30UL))&0xffffUL); /* mov ax, wds:[0x4b30] */
    KG_T(0x254d) ; /* nop  */
    KG_T(0x254e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x254f) PUSH16(0x2552UL); { IP=0x31d8; return 1; } /* call 0x31d8 */
  case 0x2552:
    KG_T(0x2552) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0x2555) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffc], dx */
    KG_T(0x2558) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0x255a) if (!ZF) goto L_255f; /* jcc 0x255f */
    KG_T(0x255c) goto L_2645; /* jmp 0x2645 */
 L_255f:
    KG_T(0x255f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff8] */
    KG_T(0x2562) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff6], ax */
    KG_T(0x2565) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff2] */
 L_2568:
    KG_T(0x2568) LSEG(0,RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))); /* mov es, wss:[bp+0xfff4] */
    KG_T(0x256b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x256e) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x2570) u=((R[0]&0xffUL))&(0x80UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x80 */
    KG_T(0x2572) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x2575) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfffaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfffa] */
    KG_T(0x2578) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x1] */
    KG_T(0x257c) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x257d) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x257f) R[3]=(R[3]&0xffffff00UL)|(((R[1]&0xffUL))&0xffUL); /* mov bl, cl */
    KG_T(0x2581) u=((R[3]&0xffffUL))&(0xfUL); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* and bx, 0xf */
    KG_T(0x2584) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x2586) IMUL1(16,RW(SB[3]+((R[3]+0x6652UL)&0xffffUL))); CF=OF=kg_lastcf; ZF=((R[0]&0xffffUL))==0; SF=(((R[0]&0xffffUL))&0x8000UL)!=0; PF=PAR((R[0]&0xffffUL)); AF=0; /* imul wds:[bx+0x6652] */
    KG_T(0x258a) R[1]=(R[1]&0xffffff00UL)|((0x6UL)&0xffUL); /* mov cl, 0x6 */
    KG_T(0x258c) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shr ax, cl */
    KG_T(0x258e) R[1]=(R[1]&0xffff0000UL)|((0x38UL)&0xffffUL); /* mov cx, 0x38 */
    KG_T(0x2591) MUL1(16,(R[1]&0xffffUL)); /* mul cx */
    KG_T(0x2593) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x2595) t=(R[7]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL);  /* shr di, 0x1 */
    KG_T(0x2597) t=(R[7]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; /* shr di, 0x1 */
    KG_T(0x2599) ; /* nop  */
    KG_T(0x259a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x259b) PUSH16(0x259eUL); { IP=0xd6c0; return 1; } /* call 0xd6c0 */
  case 0x259e:
    KG_T(0x259e) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff4] */
    KG_T(0x25a1) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x25a2) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x25a4) ; /* nop  */
    KG_T(0x25a5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x25a6) PUSH16(0x25a9UL); { IP=0x26b8; return 1; } /* call 0x26b8 */
  case 0x25a9:
    KG_T(0x25a9) t=(R[0]&0xffffUL); v=0xfffeUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0xfffe */
    KG_T(0x25ac) if (!ZF) goto L_25b1; /* jcc 0x25b1 */
    KG_T(0x25ae) goto L_2652; /* jmp 0x2652 */
 L_25b1:
    KG_T(0x25b1) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),u); /* add wss:[bp+0xfff8], di */
    KG_T(0x25b4) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff4] */
    KG_T(0x25b7) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x25b8) ; /* nop  */
    KG_T(0x25b9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x25ba) PUSH16(0x25bdUL); goto L_2670; /* call 0x2670 */
  case 0x25bd:
    KG_T(0x25bd) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x25bf) if (ZF) goto L_25c4; /* jcc 0x25c4 */
    KG_T(0x25c1) t=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),u); /* add wss:[bp+0xfff0], di */
 L_25c4:
    KG_T(0x25c4) LSEG(0,RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))); /* mov es, wss:[bp+0xfff4] */
    KG_T(0x25c7) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x25ca) u=((R[0]&0xffUL))&(0x70UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x70 */
    KG_T(0x25cc) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x25ce) t=(R[0]&0xffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL);  } /* shr al, cl */
    KG_T(0x25d0) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x25d2) t=(R[0]&0xffffUL); v=0x5UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0x5 */
    KG_T(0x25d5) if ((!CF&&!ZF)) goto L_25f6; /* jcc 0x25f6 */
    KG_T(0x25d7) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x25d9) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0x25da) IP=(unsigned)RW(SB[1]+((R[3]+0x25dfUL)&0xffffUL)); return 1; /* jmp_ind wcs:[bx+0x25df] */
  case 0x25eb:
    KG_T(0x25eb) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x25ec) goto L_25f6; /* jmp 0x25f6 */
  case 0x25ee:
    KG_T(0x25ee) t=(R[6]&0xffffUL); v=0x3UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x3 */
    KG_T(0x25f1) goto L_25f6; /* jmp 0x25f6 */
  case 0x25f3:
    KG_T(0x25f3) t=(R[6]&0xffffUL); v=0x5UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x5 */
 L_25f6:
    KG_T(0x25f6) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x25fa) if (!ZF) goto L_25ff; /* jcc 0x25ff */
    KG_T(0x25fc) goto L_2568; /* jmp 0x2568 */
 L_25ff:
    KG_T(0x25ff) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff2], si */
    KG_T(0x2602) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x5a36UL))&0xffffUL); /* mov bx, wds:[0x5a36] */
    KG_T(0x2606) t=(R[3]&0xffffUL); v=RW(SB[3]+0x4b30UL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, wds:[0x4b30] */
    KG_T(0x260a) t=(R[3]&0xffffUL); v=0x190UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp bx, 0x190 */
    KG_T(0x260e) if (SF!=OF) goto L_2616; /* jcc 0x2616 */
    KG_T(0x2610) R[0]=(R[0]&0xffff0000UL)|((((R[3]+0xfe70UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[bx+0xfe70] */
    KG_T(0x2614) goto L_2618; /* jmp 0x2618 */
 L_2616:
    KG_T(0x2616) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
 L_2618:
    KG_T(0x2618) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x261b) R[1]=(R[1]&0xffff0000UL)|((0x6UL)&0xffffUL); /* mov cx, 0x6 */
    goto L_261e;
  case 0x261c:
    KG_T(0x261c) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x261d) t=((R[3]>>8)&0xffUL); v=((R[2]>>8)&0xffUL); u=(t+v)&0xffUL; OF=((t^u)&(v^u)&0x80UL)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* add bh, dh */
    goto L_261f;
 L_261e:
    KG_T(0x261e) IMUL1(16,(R[1]&0xffffUL)); /* imul cx */
    goto L_2620;
 L_261f:
    KG_T(0x261f) { IP=0x16ad; return 1; } /* jmp 0x16ad */
 L_2620:
    KG_T(0x2620) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x2622) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff8] */
    KG_T(0x2625) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfff6] */
    KG_T(0x2628) WW(SB[3]+((R[6]+0x2a86UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[si+0x2a86], ax */
    KG_T(0x262c) u=(RW(SB[3]+0x4b30UL)+1)&0xffffUL; WW(SB[3]+0x4b30UL,u); /* inc wds:[0x4b30] */
    KG_T(0x2630) u=(RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),u); /* inc wss:[bp+0xffee] */
    KG_T(0x2633) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xffee] */
    KG_T(0x2636) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x2639) t=RW(SB[0]+((R[3])&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wes:[bx], ax */
    KG_T(0x263c) if ((ZF||(SF!=OF))) goto L_2641; /* jcc 0x2641 */
    KG_T(0x263e) goto L_254a; /* jmp 0x254a */
 L_2641:
    KG_T(0x2641) R[7]=(R[7]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov di, bx */
    KG_T(0x2643) goto L_2657; /* jmp 0x2657 */
 L_2645:
    KG_T(0x2645) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
 L_2648:
    KG_T(0x2648) ; /* nop  */
    KG_T(0x2649) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x264a) PUSH16(0x264dUL); { IP=0x38dc; return 1; } /* call 0x38dc */
  case 0x264d:
    KG_T(0x264d) R[0]=(R[0]&0xffff0000UL)|((0xfffeUL)&0xffffUL); /* mov ax, 0xfffe */
    KG_T(0x2650) goto L_2668; /* jmp 0x2668 */
 L_2652:
    KG_T(0x2652) R[0]=(R[0]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov ax, 0x3 */
    KG_T(0x2655) goto L_2648; /* jmp 0x2648 */
 L_2657:
    KG_T(0x2657) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff8] */
    KG_T(0x265a) WW(SB[0]+((R[7]+0x2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[di+0x2], ax */
    KG_T(0x265e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff0] */
    KG_T(0x2661) WW(SB[0]+((R[7]+0x4UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[di+0x4], ax */
    KG_T(0x2665) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
 L_2668:
    KG_T(0x2668) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x2669) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x266a) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x266c) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x266d) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x2670: L_2670:
    KG_T(0x2670) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x2671) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x2673) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x2674) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x2675) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dss:[bp+0x6] */
    KG_T(0x2678) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x267a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x267d) u=((R[0]&0xffUL))&(0x70UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x70 */
    KG_T(0x267f) t=(R[0]&0xffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL);  } /* shr al, cl */
    KG_T(0x2681) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x2683) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x2685) u=((R[7]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, ax */
    KG_T(0x2687) if (!ZF) goto L_268d; /* jcc 0x268d */
    KG_T(0x2689) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x268b) goto L_26ad; /* jmp 0x26ad */
 L_268d:
    KG_T(0x268d) t=(R[7]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x2 */
    KG_T(0x2690) if (!ZF) goto L_2697; /* jcc 0x2697 */
    KG_T(0x2692) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5a8eUL))&0xffffUL); /* mov ax, wds:[0x5a8e] */
    KG_T(0x2695) goto L_26b0; /* jmp 0x26b0 */
 L_2697:
    KG_T(0x2697) R[3]=(R[3]&0xffff00ffUL)|(((RB(SB[0]+((R[6]+0x2UL)&0xffffUL)))&0xffUL)<<8); /* mov bh, bes:[si+0x2] */
    KG_T(0x269b) t=(R[3]&0xffUL); v=(R[3]&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* sub bl, bl */
    KG_T(0x269d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x1UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x1] */
    KG_T(0x26a1) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x26a3) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x26a5) R[1]=(R[1]&0xffffff00UL)|((0x9UL)&0xffUL); /* mov cl, 0x9 */
    KG_T(0x26a7) t=(R[3]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; } /* shr bx, cl */
    KG_T(0x26a9) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0xb80UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0xb80] */
 L_26ad:
    KG_T(0x26ad) WW(SB[3]+0x5a8eUL,(R[0]&0xffffUL)); /* mov wds:[0x5a8e], ax */
 L_26b0:
    KG_T(0x26b0) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x26b1) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x26b2) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x26b4) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x26b5) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_18(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x26b8:
    KG_T(0x26b8) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x26b9) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x26bb) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x26bc) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x26bd) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x26be) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x26c1) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0x26c4) R[1]=(R[1]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov cl, 0x3 */
    KG_T(0x26c6) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x65deUL))&0xffffUL); /* mov bx, wds:[0x65de] */
    KG_T(0x26ca) t=(R[3]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; } /* shl bx, cl */
    KG_T(0x26cc) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x26cd) R[7]=(R[7]&0xffff0000UL)|((((R[3]+0x65e0UL)&0xffffUL))&0xffffUL); /* lea di, wds:[bx+0x65e0] */
    KG_T(0x26d1) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x26d3) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x26d4) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x26d5) LSEG(3,(R[2]&0xffffUL)); /* mov ds, dx */
    KG_T(0x26d7) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x26d8) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x26d9) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0x26da) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x26db) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x26de) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x65deUL))&0xffffUL); /* mov bx, wds:[0x65de] */
    KG_T(0x26e2) t=(R[3]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  } /* shl bx, cl */
    KG_T(0x26e4) WW(SB[3]+((R[3]+0x65e6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx+0x65e6], ax */
    KG_T(0x26e8) u=(RW(SB[3]+0x65deUL)+1)&0xffffUL; WW(SB[3]+0x65deUL,u); /* inc wds:[0x65de] */
    KG_T(0x26ec) t=RW(SB[3]+0x65deUL); v=0xcUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x65de], 0xc */
    KG_T(0x26f1) if (SF!=OF) goto L_26f9; /* jcc 0x26f9 */
    KG_T(0x26f3) WW(SB[3]+0x65deUL,0x0UL); /* mov wds:[0x65de], 0x0 */
 L_26f9:
    KG_T(0x26f9) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x65dcUL))&0xffffUL); /* mov ax, wds:[0x65dc] */
    KG_T(0x26fc) t=RW(SB[3]+0x65deUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x65de], ax */
    KG_T(0x2700) if (!ZF) goto L_270f; /* jcc 0x270f */
    KG_T(0x2702) R[0]=(R[0]&0xffff0000UL)|((0x13UL)&0xffffUL); /* mov ax, 0x13 */
    KG_T(0x2705) ; /* nop  */
    KG_T(0x2706) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2707) PUSH16(0x270aUL); { IP=0x38dc; return 1; } /* call 0x38dc */
  case 0x270a:
    KG_T(0x270a) R[0]=(R[0]&0xffff0000UL)|((0xfffeUL)&0xffffUL); /* mov ax, 0xfffe */
    KG_T(0x270d) goto L_2712; /* jmp 0x2712 */
 L_270f:
    KG_T(0x270f) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
 L_2712:
    KG_T(0x2712) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x2713) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x2714) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x2716) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x2717) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x271a: L_271a:
    KG_T(0x271a) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x271b) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x271c) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x271e) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
    KG_T(0x2720) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x65dcUL))&0xffffUL); /* mov ax, wds:[0x65dc] */
    KG_T(0x2723) t=RW(SB[3]+0x65deUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x65de], ax */
    KG_T(0x2727) if (SF!=OF) goto L_272d; /* jcc 0x272d */
    KG_T(0x2729) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x272b) goto L_2730; /* jmp 0x2730 */
 L_272d:
    KG_T(0x272d) R[0]=(R[0]&0xffff0000UL)|((0xcUL)&0xffffUL); /* mov ax, 0xc */
 L_2730:
    KG_T(0x2730) t=(R[0]&0xffffUL); v=RW(SB[3]+0x65dcUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x65dc] */
    KG_T(0x2734) t=(R[0]&0xffffUL); v=RW(SB[3]+0x65deUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x65de] */
    KG_T(0x2738) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, di */
    KG_T(0x273a) if ((!ZF&&(SF==OF))) goto L_2764; /* jcc 0x2764 */
 L_273c:
    KG_T(0x273c) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x273e) ; /* nop  */
    KG_T(0x273f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2740) PUSH16(0x2743UL); { IP=0x32c2; return 1; } /* call 0x32c2 */
  case 0x2743:
    KG_T(0x2743) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0x2745) if (ZF) goto L_2774; /* jcc 0x2774 */
    KG_T(0x2747) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x2748) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x65dcUL))&0xffffUL); /* mov ax, wds:[0x65dc] */
    KG_T(0x274b) t=RW(SB[3]+0x65deUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x65de], ax */
    KG_T(0x274f) if (SF!=OF) goto L_2755; /* jcc 0x2755 */
    KG_T(0x2751) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x2753) goto L_2758; /* jmp 0x2758 */
 L_2755:
    KG_T(0x2755) R[0]=(R[0]&0xffff0000UL)|((0xcUL)&0xffffUL); /* mov ax, 0xc */
 L_2758:
    KG_T(0x2758) t=(R[0]&0xffffUL); v=RW(SB[3]+0x65dcUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x65dc] */
    KG_T(0x275c) t=(R[0]&0xffffUL); v=RW(SB[3]+0x65deUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x65de] */
    KG_T(0x2760) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, di */
    KG_T(0x2762) if ((ZF||(SF!=OF))) goto L_273c; /* jcc 0x273c */
 L_2764:
    KG_T(0x2764) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x65dcUL))&0xffffUL); /* mov bx, wds:[0x65dc] */
    KG_T(0x2768) t=(R[3]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, di */
    KG_T(0x276a) t=(R[3]&0xffffUL); v=0xcUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp bx, 0xc */
    KG_T(0x276d) if (SF!=OF) goto L_2781; /* jcc 0x2781 */
    KG_T(0x276f) R[0]=(R[0]&0xffff0000UL)|((((R[3]+0xfff4UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[bx+0xfff4] */
    KG_T(0x2772) goto L_2783; /* jmp 0x2783 */
 L_2774:
    KG_T(0x2774) R[0]=(R[0]&0xffff0000UL)|((0x14UL)&0xffffUL); /* mov ax, 0x14 */
    KG_T(0x2777) ; /* nop  */
    KG_T(0x2778) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2779) PUSH16(0x277cUL); { IP=0x38dc; return 1; } /* call 0x38dc */
  case 0x277c:
    KG_T(0x277c) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x277e) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x277f) goto L_278c; /* jmp 0x278c */
 L_2781:
    KG_T(0x2781) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
 L_2783:
    KG_T(0x2783) R[1]=(R[1]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov cl, 0x3 */
    KG_T(0x2785) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shl ax, cl */
    KG_T(0x2787) t=(R[0]&0xffffUL); v=0x65e0UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x65e0 */
    KG_T(0x278a) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
 L_278c:
    KG_T(0x278c) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x278d) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x278e) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x2790:
    KG_T(0x2790) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x2791) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x2793) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x2796) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x2797) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x65dcUL))&0xffffUL); /* mov ax, wds:[0x65dc] */
    KG_T(0x279a) t=RW(SB[3]+0x65deUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x65de], ax */
    KG_T(0x279e) if (!ZF) goto L_27ad; /* jcc 0x27ad */
    KG_T(0x27a0) R[0]=(R[0]&0xffff0000UL)|((0x15UL)&0xffffUL); /* mov ax, 0x15 */
    KG_T(0x27a3) ; /* nop  */
    KG_T(0x27a4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x27a5) PUSH16(0x27a8UL); { IP=0x38dc; return 1; } /* call 0x38dc */
  case 0x27a8:
    KG_T(0x27a8) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x27aa) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x27ab) goto L_2809; /* jmp 0x2809 */
 L_27ad:
    KG_T(0x27ad) R[1]=(R[1]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov cl, 0x3 */
    KG_T(0x27af) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x27b1) t=(R[3]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  } /* shl bx, cl */
    KG_T(0x27b3) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x65e6UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x65e6] */
    KG_T(0x27b7) t=RW(SB[3]+0x2a6eUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x2a6eUL,u); /* add wds:[0x2a6e], ax */
    KG_T(0x27bb) t=(R[3]&0xffffUL); v=0x65e0UL; u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, 0x65e0 */
    KG_T(0x27bf) R[6]=(R[6]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov si, bx */
    KG_T(0x27c1) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfffe], ds */
    KG_T(0x27c4) u=(RW(SB[3]+0x65dcUL)+1)&0xffffUL; WW(SB[3]+0x65dcUL,u); /* inc wds:[0x65dc] */
    KG_T(0x27c8) t=RW(SB[3]+0x65dcUL); v=0xcUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x65dc], 0xc */
    KG_T(0x27cd) if (SF!=OF) goto L_27d5; /* jcc 0x27d5 */
    KG_T(0x27cf) WW(SB[3]+0x65dcUL,0x0UL); /* mov wds:[0x65dc], 0x0 */
 L_27d5:
    KG_T(0x27d5) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x27d8) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x27db) u=((R[0]&0xffUL))&(0x70UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x70 */
    KG_T(0x27dd) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x27df) t=(R[0]&0xffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL);  } /* shr al, cl */
    KG_T(0x27e1) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x27e3) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x27e4) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x27e5) if (SF!=OF) goto L_27ec; /* jcc 0x27ec */
    KG_T(0x27e7) if (OF) goto L_27ec; /* jcc 0x27ec */
    KG_T(0x27e9) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x27ea) if ((ZF||(SF!=OF))) goto L_27f6; /* jcc 0x27f6 */
 L_27ec:
    KG_T(0x27ec) WW(SB[3]+0x5a8aUL,(R[3]&0xffffUL)); /* mov wds:[0x5a8a], bx */
    KG_T(0x27f0) WW(SB[3]+0x5a8cUL,(unsigned long)SR[0]); /* mov wds:[0x5a8c], es */
    KG_T(0x27f4) goto L_2804; /* jmp 0x2804 */
 L_27f6:
    KG_T(0x27f6) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x27f8) ; /* nop  */
    KG_T(0x27f9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x27fa) PUSH16(0x27fdUL); goto L_271a; /* call 0x271a */
  case 0x27fd:
    KG_T(0x27fd) WW(SB[3]+0x5a8aUL,(R[0]&0xffffUL)); /* mov wds:[0x5a8a], ax */
    KG_T(0x2800) WW(SB[3]+0x5a8cUL,(R[2]&0xffffUL)); /* mov wds:[0x5a8c], dx */
 L_2804:
    KG_T(0x2804) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x2806) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffe] */
 L_2809:
    KG_T(0x2809) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x280a) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x280c) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x280d) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x2844:
    KG_T(0x2844) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x2845) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x2847) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x2848) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0x284b) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x284e) R[6]=(R[6]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffffUL); /* mov si, wes:[bx+0x2] */
    KG_T(0x2852) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x6UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x6] */
    KG_T(0x2856) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x2858) t=(R[0]&0xffffUL); v=0x76UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x76 */
    KG_T(0x285b) if (!ZF) goto L_2860; /* jcc 0x2860 */
    KG_T(0x285d) { IP=0x28ed; return 1; } /* jmp 0x28ed */
 L_2860:
    KG_T(0x2860) if ((!CF&&!ZF)) goto L_2872; /* jcc 0x2872 */
    KG_T(0x2862) t=(R[0]&0xffUL); v=0x65UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x65 */
    KG_T(0x2864) if (ZF) goto L_2884; /* jcc 0x2884 */
    KG_T(0x2866) t=(R[0]&0xffUL); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x2 */
    KG_T(0x2868) if (ZF) goto L_28b0; /* jcc 0x28b0 */
    KG_T(0x286a) t=(R[0]&0xffUL); v=0xbUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0xb */
    KG_T(0x286c) if (ZF) goto L_28ca; /* jcc 0x28ca */
    KG_T(0x286e) t=(R[0]&0xffUL); v=0x3UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x3 */
    KG_T(0x2870) if (ZF) { IP=0x28d3; return 1; } /* jcc 0x28d3 */
 L_2872:
    KG_T(0x2872) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+0x6] */
    KG_T(0x2876) R[2]=(R[2]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov dx, si */
    KG_T(0x2878) R[3]=(R[3]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x4UL)&0xffffUL)))&0xffffUL); /* mov bx, wes:[bx+0x4] */
 L_287c:
    KG_T(0x287c) ; /* nop  */
    KG_T(0x287d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x287e) PUSH16(0x2881UL); { IP=0x290e; return 1; } /* call 0x290e */
  case 0x2881:
    KG_T(0x2881) { IP=0x2906; return 1; } /* jmp 0x2906 */
 L_2884:
    KG_T(0x2884) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x2886) t=(R[6]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL);  } /* shl si, cl */
    KG_T(0x2888) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x288a) if ((ZF||(SF!=OF))) goto L_28a1; /* jcc 0x28a1 */
    KG_T(0x288c) WW(SB[3]+0x5a6eUL,(R[6]&0xffffUL)); /* mov wds:[0x5a6e], si */
    KG_T(0x2890) t=(R[6]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x20 */
    KG_T(0x2893) if ((ZF||(SF!=OF))) { IP=0x2906; return 1; } /* jcc 0x2906 */
    KG_T(0x2895) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+0x6] */
    KG_T(0x2899) R[2]=(R[2]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffffUL); /* mov dx, wes:[bx+0x2] */
 L_289d:
    KG_T(0x289d) u=((R[3]&0xffffUL))^((R[3]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* xor bx, bx */
    KG_T(0x289f) goto L_287c; /* jmp 0x287c */
 L_28a1:
    KG_T(0x28a1) WW(SB[3]+0x5a6eUL,0x30UL); /* mov wds:[0x5a6e], 0x30 */
    KG_T(0x28a7) R[2]=(R[2]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov dx, 0x3 */
    KG_T(0x28aa) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+0x6] */
    KG_T(0x28ae) goto L_289d; /* jmp 0x289d */
 L_28b0:
    KG_T(0x28b0) t=(R[6]&0xffffUL); v=0xffbaUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xffba */
    KG_T(0x28b3) if (SF!=OF) goto L_28c2; /* jcc 0x28c2 */
    KG_T(0x28b5) t=(R[6]&0xffffUL); v=0x14UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x14 */
    KG_T(0x28b8) if ((!ZF&&(SF==OF))) goto L_28c2; /* jcc 0x28c2 */
    KG_T(0x28ba) R[0]=(R[0]&0xffff0000UL)|((((R[6]+0x10UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[si+0x10] */
    KG_T(0x28bd) WW(SB[3]+0x4dccUL,(R[0]&0xffffUL)); /* mov wds:[0x4dcc], ax */
    KG_T(0x28c0) { IP=0x2906; return 1; } /* jmp 0x2906 */
 L_28c2:
    KG_T(0x28c2) WW(SB[3]+0x4dccUL,0x10UL); /* mov wds:[0x4dcc], 0x10 */
    KG_T(0x28c8) { IP=0x2906; return 1; } /* jmp 0x2906 */
 L_28ca:
    KG_T(0x28ca) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x28cc) ; /* nop  */
    KG_T(0x28cd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x28ce) PUSH16(0x28d1UL); { IP=0x2976; return 1; } /* call 0x2976 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_19(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x28d1:
    KG_T(0x28d1) goto L_2906; /* jmp 0x2906 */
  case 0x28d3:
    KG_T(0x28d3) t=(R[6]&0xffffUL); v=0xffbaUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xffba */
    KG_T(0x28d6) if (SF!=OF) goto L_28e5; /* jcc 0x28e5 */
    KG_T(0x28d8) t=(R[6]&0xffffUL); v=0x14UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x14 */
    KG_T(0x28db) if ((!ZF&&(SF==OF))) goto L_28e5; /* jcc 0x28e5 */
    KG_T(0x28dd) R[0]=(R[0]&0xffff0000UL)|((((R[6]+0xffeeUL)&0xffffUL))&0xffffUL); /* lea ax, wds:[si+0xffee] */
    KG_T(0x28e0) WW(SB[3]+0x4db6UL,(R[0]&0xffffUL)); /* mov wds:[0x4db6], ax */
    KG_T(0x28e3) goto L_2906; /* jmp 0x2906 */
 L_28e5:
    KG_T(0x28e5) WW(SB[3]+0x4db6UL,0xffeeUL); /* mov wds:[0x4db6], 0xffee */
    KG_T(0x28eb) goto L_2906; /* jmp 0x2906 */
  case 0x28ed:
    KG_T(0x28ed) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x28ef) if ((ZF||(SF!=OF))) goto L_28fc; /* jcc 0x28fc */
    KG_T(0x28f1) t=(R[6]&0xffffUL); v=0x3UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x3 */
    KG_T(0x28f4) if ((!ZF&&(SF==OF))) goto L_28fc; /* jcc 0x28fc */
    KG_T(0x28f6) WW(SB[3]+0x4dc6UL,(R[6]&0xffffUL)); /* mov wds:[0x4dc6], si */
    KG_T(0x28fa) goto L_2906; /* jmp 0x2906 */
 L_28fc:
    KG_T(0x28fc) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x28fe) if (!ZF) goto L_2906; /* jcc 0x2906 */
    KG_T(0x2900) WW(SB[3]+0x4dc6UL,0x1UL); /* mov wds:[0x4dc6], 0x1 */
  case 0x2906: L_2906:
    KG_T(0x2906) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x2907) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x2909) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x290a) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x290e:
    KG_T(0x290e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x290f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x2911) t=(R[4]&0xffffUL); v=0x12UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x12 */
    KG_T(0x2914) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0x2915) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x2916) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x2917) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x2918) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x2919) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xffeeUL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xffee] */
    KG_T(0x291c) R[6]=(R[6]&0xffff0000UL)|((0x2a58UL)&0xffffUL); /* mov si, 0x2a58 */
    KG_T(0x291f) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x2920) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x2921) R[1]=(R[1]&0xffff0000UL)|((0x8UL)&0xffffUL); /* mov cx, 0x8 */
    KG_T(0x2924) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0x2926) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0x2927) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x2929) R[3]=(R[3]&0xffff0000UL)|((0x2a58UL)&0xffffUL); /* mov bx, 0x2a58 */
    KG_T(0x292c) R[1]=(R[1]&0xffff0000UL)|((0x8UL)&0xffffUL); /* mov cx, 0x8 */
    KG_T(0x292f) R[7]=(R[7]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov di, bx */
    KG_T(0x2931) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x2932) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x2933) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep stos  */
    KG_T(0x2935) WB(SB[0]+(R[7]&0xffffUL),(R[0]&0xffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* stos  */
    KG_T(0x2936) WB(SB[3]+0x2a58UL,0xffUL); /* mov bds:[0x2a58], 0xff */
    KG_T(0x293b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffe8UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffe8] */
    KG_T(0x293e) WB(SB[3]+0x2a59UL,(R[0]&0xffUL)); /* mov bds:[0x2a59], al */
    KG_T(0x2941) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffebUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffeb] */
    KG_T(0x2944) WB(SB[3]+0x2a5aUL,(R[0]&0xffUL)); /* mov bds:[0x2a5a], al */
    KG_T(0x2947) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffeaUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffea] */
    KG_T(0x294a) WB(SB[3]+0x2a5bUL,(R[0]&0xffUL)); /* mov bds:[0x2a5b], al */
    KG_T(0x294d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffedUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffed] */
    KG_T(0x2950) WB(SB[3]+0x2a5cUL,(R[0]&0xffUL)); /* mov bds:[0x2a5c], al */
    KG_T(0x2953) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffecUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffec] */
    KG_T(0x2956) WB(SB[3]+0x2a5dUL,(R[0]&0xffUL)); /* mov bds:[0x2a5d], al */
    KG_T(0x2959) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x295a) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0x295b) ; /* nop  */
    KG_T(0x295c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x295d) PUSH16(0x2960UL); { IP=0x3562; return 1; } /* call 0x3562 */
  case 0x2960:
    KG_T(0x2960) R[0]=(R[0]&0xffff0000UL)|((0x2a58UL)&0xffffUL); /* mov ax, 0x2a58 */
    KG_T(0x2963) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x2965) R[6]=(R[6]&0xffff0000UL)|((((R[5]+0xffeeUL)&0xffffUL))&0xffffUL); /* lea si, wss:[bp+0xffee] */
    KG_T(0x2968) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x2969) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x296a) R[1]=(R[1]&0xffff0000UL)|((0x8UL)&0xffffUL); /* mov cx, 0x8 */
    KG_T(0x296d) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0x296f) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0x2970) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x2971) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x2972) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x2974) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x2975) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x2976:
    KG_T(0x2976) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x2977) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x2979) t=(R[4]&0xffffUL); v=0xeUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xe */
    KG_T(0x297c) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x297d) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x297e) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x297f) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x2981) R[0]=(R[0]&0xffff0000UL)|((0xb60UL)&0xffffUL); /* mov ax, 0xb60 */
    KG_T(0x2984) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[2])&0xffffUL); /* mov dx, ss */
    KG_T(0x2986) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x2988) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
    KG_T(0x298a) R[0]=(R[0]&0xffff0000UL)|((0x6652UL)&0xffffUL); /* mov ax, 0x6652 */
    KG_T(0x298d) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x298f) LSEG(3,(R[2]&0xffffUL)); /* mov ds, dx */
    KG_T(0x2991) u=((R[1]&0xffffUL))|((R[1]&0xffffUL)); ZF=(u)==0; CF=0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* or cx, cx */
    KG_T(0x2993) if (!ZF) goto L_29ae; /* jcc 0x29ae */
    KG_T(0x2995) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x10UL); /* mov bss:[bp+0xffff], 0x10 */
 L_2999:
    KG_T(0x2999) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x299b) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x299c) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x299d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
    KG_T(0x29a0) WW(SB[3]+((R[6])&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[si], ax */
    KG_T(0x29a2) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x29a3) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x29a4) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL))-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),u); /* dec bss:[bp+0xffff] */
    KG_T(0x29a7) if (!ZF) goto L_2999; /* jcc 0x2999 */
    KG_T(0x29a9) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x29aa) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x29ab) { IP=0x2a7f; return 1; } /* jmp 0x2a7f */
 L_29ae:
    KG_T(0x29ae) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfff4], ds */
    KG_T(0x29b1) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfff8], es */
    KG_T(0x29b4) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff6], di */
    KG_T(0x29b7) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff2], si */
    KG_T(0x29ba) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x29bb) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x29bc) R[6]=(R[6]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov si, cx */
    KG_T(0x29be) t=(R[6]&0xffffUL); v=0xff9cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp si, 0xff9c */
    KG_T(0x29c1) if (SF==OF) goto L_29c6; /* jcc 0x29c6 */
    KG_T(0x29c3) R[6]=(R[6]&0xffff0000UL)|((0xff9cUL)&0xffffUL); /* mov si, 0xff9c */
 L_29c6:
    KG_T(0x29c6) t=(R[6]&0xffffUL); v=0xffb5UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp si, 0xffb5 */
    KG_T(0x29c9) if ((ZF||(SF!=OF))) goto L_29d0; /* jcc 0x29d0 */
    KG_T(0x29cb) R[7]=(R[7]&0xffff0000UL)|((0xcUL)&0xffffUL); /* mov di, 0xc */
    KG_T(0x29ce) goto L_29f7; /* jmp 0x29f7 */
 L_29d0:
    KG_T(0x29d0) t=(R[6]&0xffffUL); v=0xffa6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xffa6 */
    KG_T(0x29d3) if (SF==OF) goto L_29da; /* jcc 0x29da */
    KG_T(0x29d5) R[7]=(R[7]&0xffff0000UL)|((0x8UL)&0xffffUL); /* mov di, 0x8 */
    KG_T(0x29d8) goto L_29f7; /* jmp 0x29f7 */
 L_29da:
    KG_T(0x29da) R[0]=(R[0]&0xffff0000UL)|((0xfUL)&0xffffUL); /* mov ax, 0xf */
    KG_T(0x29dd) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x29de) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x29df) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x29e0) R[0]=(R[0]&0xffff0000UL)|((((R[6]+0x5aUL)&0xffffUL))&0xffffUL); /* lea ax, wds:[si+0x5a] */
    KG_T(0x29e3) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x29e4) R[1]=(R[1]&0xffffff00UL)|((0x2UL)&0xffUL); /* mov cl, 0x2 */
    KG_T(0x29e6) ; /* nop  */
    KG_T(0x29e7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x29e8) PUSH16(0x29ebUL); { IP=0xdd0c; return 1; } /* call 0xdd0c */
  case 0x29eb:
    KG_T(0x29eb) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x29ec) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x29ed) ; /* nop  */
    KG_T(0x29ee) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x29ef) PUSH16(0x29f2UL); { IP=0xdc40; return 1; } /* call 0xdc40 */
  case 0x29f2:
    KG_T(0x29f2) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x29f4) t=(R[7]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, 0x8 */
 L_29f7:
    KG_T(0x29f7) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); SF=((u)&0x8000UL)!=0; OF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x29f9) if (SF==OF) goto L_2a11; /* jcc 0x2a11 */
    KG_T(0x29fb) R[0]=(R[0]&0xffff0000UL)|((0x4bUL)&0xffffUL); /* mov ax, 0x4b */
    KG_T(0x29fe) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x29ff) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x2a00) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x2a01) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x2a03) R[1]=(R[1]&0xffff0000UL)|((0x5aUL)&0xffffUL); /* mov cx, 0x5a */
    KG_T(0x2a06) IMUL1(16,(R[1]&0xffffUL)); CF=OF=kg_lastcf; ZF=((R[0]&0xffffUL))==0; SF=(((R[0]&0xffffUL))&0x8000UL)!=0; PF=PAR((R[0]&0xffffUL)); AF=0; /* imul cx */
    KG_T(0x2a08) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x2a09) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x2a0a) ; /* nop  */
    KG_T(0x2a0b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2a0c) PUSH16(0x2a0fUL); { IP=0xdc40; return 1; } /* call 0xdc40 */
  case 0x2a0f:
    KG_T(0x2a0f) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
 L_2a11:
    KG_T(0x2a11) t=(R[6]&0xffffUL); v=0xff9cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp si, 0xff9c */
    KG_T(0x2a14) if (SF==OF) goto L_2a19; /* jcc 0x2a19 */
    KG_T(0x2a16) R[6]=(R[6]&0xffff0000UL)|((0xff9cUL)&0xffffUL); /* mov si, 0xff9c */
 L_2a19:
    KG_T(0x2a19) WW(SB[3]+0x4e1eUL,(R[6]&0xffffUL)); /* mov wds:[0x4e1e], si */
    KG_T(0x2a1d) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x10UL); /* mov bss:[bp+0xffff], 0x10 */
    KG_T(0x2a21) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff0], si */
    KG_T(0x2a24) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffc], di */
    KG_T(0x2a27) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfff6] */
    KG_T(0x2a2a) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffc] */
  case 0x2a2d:
    KG_T(0x2a2d) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x2a30) t=RW(SB[0]+((R[7])&0xffffUL)); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wes:[di], si */
    KG_T(0x2a33) if (SF==OF) goto L_2a3e; /* jcc 0x2a3e */
    KG_T(0x2a35) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x2a37) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x2a38) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x2a39) R[1]=(R[1]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov cx, wes:[bx] */
    KG_T(0x2a3c) { IP=0x2a70; return 1; } /* jmp 0x2a70 */
 L_2a3e:
    KG_T(0x2a3e) R[0]=(R[0]&0xffff0000UL)|((0x64UL)&0xffffUL); /* mov ax, 0x64 */
    KG_T(0x2a41) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x2a42) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x2a43) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x2a44) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff0] */
    KG_T(0x2a47) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x2a48) t=(R[0]&0xffffUL); v=0x64UL; u=(t+v)&0xffffUL; CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x64 */
    KG_T(0x2a4b) t=(R[2]&0xffffUL); v=0x0UL; u=(t+v+CF)&0xffffUL; CF=CF?(u<=t):(u<t); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* adc dx, 0x0 */
    KG_T(0x2a4e) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x2a4f) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x2a50) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x2a52) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x2a53) u=((R[7]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x2a54) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
    KG_T(0x2a57) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x2a58) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x2a59) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x2a5a) ; /* nop  */
    KG_T(0x2a5b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2a5c) PUSH16(0x2a5fUL); { IP=0xdcda; return 1; } /* call 0xdcda */
  case 0x2a5f:
    KG_T(0x2a5f) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x2a60) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x2a61) ; /* nop  */
    KG_T(0x2a62) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2a63) PUSH16(0x2a66UL); { IP=0xdc40; return 1; } /* call 0xdc40 */
  case 0x2a66:
    KG_T(0x2a66) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, si */
    KG_T(0x2a68) if (SF!=OF) { IP=0x2a6e; return 1; } /* jcc 0x2a6e */
    KG_T(0x2a6a) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x2a6c) { IP=0x2a70; return 1; } /* jmp 0x2a70 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_20(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x2a6e:
    KG_T(0x2a6e) R[1]=(R[1]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov cx, si */
  case 0x2a70:
    KG_T(0x2a70) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff2UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfff2] */
    KG_T(0x2a73) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); v=0x2UL; u=(t+v)&0xffffUL; CF=u<t; WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),u); /* add wss:[bp+0xfff2], 0x2 */
    KG_T(0x2a77) WW(SB[0]+((R[3])&0xffffUL),(R[1]&0xffffUL)); /* mov wes:[bx], cx */
    KG_T(0x2a7a) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL))-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),u); /* dec bss:[bp+0xffff] */
    KG_T(0x2a7d) if (!ZF) { IP=0x2a2d; return 1; } /* jcc 0x2a2d */
  case 0x2a7f:
    KG_T(0x2a7f) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x2a80) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x2a81) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x2a83) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x2a84) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x2a86:
    KG_T(0x2a86) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x2a87) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x2a89) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x2a8c) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x2a8d) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x2a8e) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x2a91) R[7]=(R[7]&0xffff0000UL)|((RW(SB[3]+0x57faUL))&0xffffUL); /* mov di, wds:[0x57fa] */
    KG_T(0x2a95) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0x2a98) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x2a9a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x2a9d) u=((R[0]&0xffUL))&(0x70UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x70 */
    KG_T(0x2a9f) t=(R[0]&0xffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL);  } /* shr al, cl */
    KG_T(0x2aa1) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x2aa3) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x2aa5) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x2aa6) if (ZF) goto L_2ab2; /* jcc 0x2ab2 */
    KG_T(0x2aa8) t=(R[6]&0xffffUL); v=0x5UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x5 */
    KG_T(0x2aab) if (ZF) goto L_2ab2; /* jcc 0x2ab2 */
    KG_T(0x2aad) t=(R[6]&0xffffUL); v=0x3UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x3 */
    KG_T(0x2ab0) if (!ZF) goto L_2ab5; /* jcc 0x2ab5 */
 L_2ab2:
    KG_T(0x2ab2) goto L_2b64; /* jmp 0x2b64 */
 L_2ab5:
    KG_T(0x2ab5) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x2ab7) if (ZF) goto L_2abc; /* jcc 0x2abc */
    KG_T(0x2ab9) goto L_2b92; /* jmp 0x2b92 */
 L_2abc:
    KG_T(0x2abc) WW(SB[3]+0x57fcUL,(R[6]&0xffffUL)); /* mov wds:[0x57fc], si */
    KG_T(0x2ac0) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x2a6eUL))&0xffffUL); /* mov ax, wds:[0x2a6e] */
    KG_T(0x2ac3) WW(SB[3]+0x50faUL,(R[0]&0xffffUL)); /* mov wds:[0x50fa], ax */
    KG_T(0x2ac6) t=(R[0]&0xffffUL); v=0x6eUL; u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, 0x6e */
    KG_T(0x2ac9) if (!CF) goto L_2ae7; /* jcc 0x2ae7 */
    KG_T(0x2acb) WB(SB[3]+0x2a58UL,0xd1UL); /* mov bds:[0x2a58], 0xd1 */
    KG_T(0x2ad0) WB(SB[3]+0x2a5aUL,0x0UL); /* mov bds:[0x2a5a], 0x0 */
    KG_T(0x2ad5) t=(R[0]&0xffffUL); v=0x42UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x42 */
    KG_T(0x2ad8) if (!CF) goto L_2ade; /* jcc 0x2ade */
    KG_T(0x2ada) R[0]=(R[0]&0xffffff00UL)|((0x42UL)&0xffUL); /* mov al, 0x42 */
    KG_T(0x2adc) goto L_2ae1; /* jmp 0x2ae1 */
 L_2ade:
    KG_T(0x2ade) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x50faUL))&0xffUL); /* mov al, bds:[0x50fa] */
 L_2ae1:
    KG_T(0x2ae1) WB(SB[3]+0x2a5bUL,(R[0]&0xffUL)); /* mov bds:[0x2a5b], al */
    KG_T(0x2ae4) { IP=0x2ef7; return 1; } /* jmp 0x2ef7 */
 L_2ae7:
    KG_T(0x2ae7) u=((R[7]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x2ae8) if (!ZF) goto L_2b08; /* jcc 0x2b08 */
    KG_T(0x2aea) WB(SB[3]+0x2a58UL,0xd1UL); /* mov bds:[0x2a58], 0xd1 */
    KG_T(0x2aef) WB(SB[3]+0x2a5aUL,0x0UL); /* mov bds:[0x2a5a], 0x0 */
    KG_T(0x2af4) WB(SB[3]+0x2a5bUL,0x42UL); /* mov bds:[0x2a5b], 0x42 */
    KG_T(0x2af9) t=RW(SB[3]+0x50faUL); v=0x42UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; WW(SB[3]+0x50faUL,u); /* sub wds:[0x50fa], 0x42 */
    KG_T(0x2afe) R[0]=(R[0]&0xffff0000UL)|((0x2a58UL)&0xffffUL); /* mov ax, 0x2a58 */
    KG_T(0x2b01) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x2b02) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x2b03) ; /* nop  */
    KG_T(0x2b04) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2b05) PUSH16(0x2b08UL); { IP=0x3562; return 1; } /* call 0x3562 */
  case 0x2b08: L_2b08:
    KG_T(0x2b08) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x2b0a) R[1]=(R[1]&0xffff0000UL)|((0x8UL)&0xffffUL); /* mov cx, 0x8 */
    KG_T(0x2b0d) R[7]=(R[7]&0xffff0000UL)|((0x2a58UL)&0xffffUL); /* mov di, 0x2a58 */
    KG_T(0x2b10) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x2b11) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x2b12) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep stos  */
    KG_T(0x2b14) WB(SB[0]+(R[7]&0xffffUL),(R[0]&0xffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* stos  */
    KG_T(0x2b15) WB(SB[3]+0x2a58UL,0xd1UL); /* mov bds:[0x2a58], 0xd1 */
    KG_T(0x2b1a) WB(SB[3]+0x2a5bUL,0x6eUL); /* mov bds:[0x2a5b], 0x6e */
    KG_T(0x2b1f) t=RW(SB[3]+0x50faUL); v=0x6eUL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp wds:[0x50fa], 0x6e */
    KG_T(0x2b24) if ((CF||ZF)) goto L_2b43; /* jcc 0x2b43 */
 L_2b26:
    KG_T(0x2b26) t=RB(SB[3]+0x57d0UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x57d0], 0x0 */
    KG_T(0x2b2b) if (!ZF) goto L_2b43; /* jcc 0x2b43 */
    KG_T(0x2b2d) R[0]=(R[0]&0xffff0000UL)|((0x2a58UL)&0xffffUL); /* mov ax, 0x2a58 */
    KG_T(0x2b30) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x2b31) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x2b32) ; /* nop  */
    KG_T(0x2b33) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2b34) PUSH16(0x2b37UL); { IP=0x3562; return 1; } /* call 0x3562 */
  case 0x2b37:
    KG_T(0x2b37) t=RW(SB[3]+0x50faUL); v=0x6eUL; u=(t-v)&0xffffUL; WW(SB[3]+0x50faUL,u); /* sub wds:[0x50fa], 0x6e */
    KG_T(0x2b3c) t=RW(SB[3]+0x50faUL); v=0x6eUL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp wds:[0x50fa], 0x6e */
    KG_T(0x2b41) if ((!CF&&!ZF)) goto L_2b26; /* jcc 0x2b26 */
 L_2b43:
    KG_T(0x2b43) t=RW(SB[3]+0x50faUL); v=0x6eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x50fa], 0x6e */
    KG_T(0x2b48) if (!CF) goto L_2b5b; /* jcc 0x2b5b */
    KG_T(0x2b4a) t=RW(SB[3]+0x50faUL); v=0x42UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x50fa], 0x42 */
    KG_T(0x2b4f) if (!CF) goto L_2b55; /* jcc 0x2b55 */
    KG_T(0x2b51) R[0]=(R[0]&0xffffff00UL)|((0x42UL)&0xffUL); /* mov al, 0x42 */
    KG_T(0x2b53) goto L_2b58; /* jmp 0x2b58 */
 L_2b55:
    KG_T(0x2b55) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x50faUL))&0xffUL); /* mov al, bds:[0x50fa] */
 L_2b58:
    KG_T(0x2b58) WB(SB[3]+0x2a5bUL,(R[0]&0xffUL)); /* mov bds:[0x2a5b], al */
 L_2b5b:
    KG_T(0x2b5b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x2a6eUL))&0xffffUL); /* mov ax, wds:[0x2a6e] */
    KG_T(0x2b5e) WW(SB[3]+0x50faUL,(R[0]&0xffffUL)); /* mov wds:[0x50fa], ax */
    KG_T(0x2b61) { IP=0x2ef7; return 1; } /* jmp 0x2ef7 */
 L_2b64:
    KG_T(0x2b64) R[1]=(R[1]&0xffffff00UL)|((0x9UL)&0xffUL); /* mov cl, 0x9 */
    KG_T(0x2b66) R[0]=(R[0]&0xffff00ffUL)|(((RB(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffUL)<<8); /* mov ah, bes:[bx+0x2] */
    KG_T(0x2b6a) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, al */
    KG_T(0x2b6c) R[2]=(R[2]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&0xffUL); /* mov dl, bes:[bx+0x1] */
    KG_T(0x2b70) t=((R[2]>>8)&0xffUL); v=((R[2]>>8)&0xffUL); u=(t-v)&0xffUL; R[2]=(R[2]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub dh, dh */
    KG_T(0x2b72) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, dx */
    KG_T(0x2b74) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shr ax, cl */
    KG_T(0x2b76) WW(SB[3]+0x3a8cUL,(R[0]&0xffffUL)); /* mov wds:[0x3a8c], ax */
    KG_T(0x2b79) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x2b7b) if (ZF) goto L_2b8c; /* jcc 0x2b8c */
    KG_T(0x2b7d) t=(R[0]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, 0x4 */
    KG_T(0x2b80) if (ZF) goto L_2b8c; /* jcc 0x2b8c */
    KG_T(0x2b82) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x2b84) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x2b86) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0xb86UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0xb86] */
    KG_T(0x2b8a) goto L_2b8f; /* jmp 0x2b8f */
 L_2b8c:
    KG_T(0x2b8c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5a6eUL))&0xffffUL); /* mov ax, wds:[0x5a6e] */
 L_2b8f:
    KG_T(0x2b8f) WW(SB[3]+0x57fcUL,(R[0]&0xffffUL)); /* mov wds:[0x57fc], ax */
 L_2b92:
    KG_T(0x2b92) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x3a8cUL))&0xffffUL); /* mov bx, wds:[0x3a8c] */
    KG_T(0x2b96) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x2b98) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0xb80UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0xb80] */
    KG_T(0x2b9c) WW(SB[3]+0x57faUL,(R[0]&0xffffUL)); /* mov wds:[0x57fa], ax */
    KG_T(0x2b9f) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x2ba0) if (!ZF) goto L_2be0; /* jcc 0x2be0 */
    KG_T(0x2ba2) u=((R[7]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x2ba3) if (ZF) goto L_2bbe; /* jcc 0x2bbe */
    KG_T(0x2ba5) WB(SB[3]+0x2a5aUL,0x0UL); /* mov bds:[0x2a5a], 0x0 */
    KG_T(0x2baa) WB(SB[3]+0x2a58UL,0xd1UL); /* mov bds:[0x2a58], 0xd1 */
    KG_T(0x2baf) WB(SB[3]+0x2a5bUL,0x42UL); /* mov bds:[0x2a5b], 0x42 */
    KG_T(0x2bb4) R[0]=(R[0]&0xffff0000UL)|((0x2a58UL)&0xffffUL); /* mov ax, 0x2a58 */
    KG_T(0x2bb7) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x2bb8) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x2bb9) ; /* nop  */
    KG_T(0x2bba) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2bbb) PUSH16(0x2bbeUL); { IP=0x3562; return 1; } /* call 0x3562 */
  case 0x2bbe: L_2bbe:
    KG_T(0x2bbe) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x6650UL))&0xffffUL); /* mov ax, wds:[0x6650] */
    KG_T(0x2bc1) WW(SB[3]+0x50faUL,(R[0]&0xffffUL)); /* mov wds:[0x50fa], ax */
    KG_T(0x2bc4) t=(R[0]&0xffffUL); v=0xffUL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0xff */
    KG_T(0x2bc7) if ((CF||ZF)) goto L_2bd1; /* jcc 0x2bd1 */
    KG_T(0x2bc9) WW(SB[3]+0x50faUL,0xffUL); /* mov wds:[0x50fa], 0xff */
    KG_T(0x2bcf) goto L_2c02; /* jmp 0x2c02 */
 L_2bd1:
    KG_T(0x2bd1) t=RW(SB[3]+0x50faUL); v=0x14UL; u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x50fa], 0x14 */
    KG_T(0x2bd6) if (!CF) goto L_2c02; /* jcc 0x2c02 */
    KG_T(0x2bd8) WW(SB[3]+0x50faUL,0x14UL); /* mov wds:[0x50fa], 0x14 */
    KG_T(0x2bde) goto L_2c02; /* jmp 0x2c02 */
 L_2be0:
    KG_T(0x2be0) u=((R[7]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x2be1) if (!ZF) goto L_2bfc; /* jcc 0x2bfc */
    KG_T(0x2be3) WB(SB[3]+0x2a5aUL,0x0UL); /* mov bds:[0x2a5a], 0x0 */
    KG_T(0x2be8) WB(SB[3]+0x2a58UL,0xd1UL); /* mov bds:[0x2a58], 0xd1 */
    KG_T(0x2bed) WB(SB[3]+0x2a5bUL,0x42UL); /* mov bds:[0x2a5b], 0x42 */
    KG_T(0x2bf2) R[0]=(R[0]&0xffff0000UL)|((0x2a58UL)&0xffffUL); /* mov ax, 0x2a58 */
    KG_T(0x2bf5) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x2bf6) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x2bf7) ; /* nop  */
    KG_T(0x2bf8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2bf9) PUSH16(0x2bfcUL); { IP=0x3562; return 1; } /* call 0x3562 */
  case 0x2bfc: L_2bfc:
    KG_T(0x2bfc) WW(SB[3]+0x50faUL,0x6eUL); /* mov wds:[0x50fa], 0x6e */
 L_2c02:
    KG_T(0x2c02) t=RW(SB[3]+0x57fcUL); v=0x30UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x57fc], 0x30 */
    KG_T(0x2c07) if (SF!=OF) goto L_2c10; /* jcc 0x2c10 */
    KG_T(0x2c09) WB(SB[3]+0x2a58UL,0xd1UL); /* mov bds:[0x2a58], 0xd1 */
    KG_T(0x2c0e) goto L_2c20; /* jmp 0x2c20 */
 L_2c10:
    KG_T(0x2c10) t=RW(SB[3]+0x57fcUL); v=0x20UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x57fc], 0x20 */
    KG_T(0x2c15) if (!ZF) goto L_2c1b; /* jcc 0x2c1b */
    KG_T(0x2c17) R[0]=(R[0]&0xffffff00UL)|((0xe1UL)&0xffUL); /* mov al, 0xe1 */
    KG_T(0x2c19) goto L_2c1d; /* jmp 0x2c1d */
 L_2c1b:
    KG_T(0x2c1b) R[0]=(R[0]&0xffffff00UL)|((0xd1UL)&0xffUL); /* mov al, 0xd1 */
 L_2c1d:
    KG_T(0x2c1d) WB(SB[3]+0x2a58UL,(R[0]&0xffUL)); /* mov bds:[0x2a58], al */
 L_2c20:
    KG_T(0x2c20) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x50faUL))&0xffUL); /* mov al, bds:[0x50fa] */
    KG_T(0x2c23) WB(SB[3]+0x2a5bUL,(R[0]&0xffUL)); /* mov bds:[0x2a5b], al */
    KG_T(0x2c26) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x2c28) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e1aUL))&0xffffUL); /* mov ax, wds:[0x4e1a] */
    KG_T(0x2c2b) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shr ax, cl */
    KG_T(0x2c2d) u=((R[0]&0xffUL))&(0xfUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf */
    KG_T(0x2c2f) WB(SB[3]+0x2a59UL,(R[0]&0xffUL)); /* mov bds:[0x2a59], al */
    KG_T(0x2c32) t=RB(SB[3]+0x4dcaUL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4dca], 0x0 */
    KG_T(0x2c37) if (ZF) goto L_2c49; /* jcc 0x2c49 */
    KG_T(0x2c39) R[7]=(R[7]&0xffff0000UL)|((0x5a70UL)&0xffffUL); /* mov di, 0x5a70 */
    KG_T(0x2c3c) R[6]=(R[6]&0xffff0000UL)|((0x5a4aUL)&0xffffUL); /* mov si, 0x5a4a */
 L_2c3f:
    KG_T(0x2c3f) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x2c40) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x2c41) R[1]=(R[1]&0xffff0000UL)|((0xaUL)&0xffffUL); /* mov cx, 0xa */
    KG_T(0x2c44) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0x2c46) { IP=0x2e89; return 1; } /* jmp 0x2e89 */
 L_2c49:
    KG_T(0x2c49) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x2a6eUL))&0xffffUL); /* mov ax, wds:[0x2a6e] */
    KG_T(0x2c4c) t=RW(SB[3]+0x50faUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x50fa], ax */
    KG_T(0x2c50) if (CF) goto L_2c5a; /* jcc 0x2c5a */
    KG_T(0x2c52) R[7]=(R[7]&0xffff0000UL)|((0x5a70UL)&0xffffUL); /* mov di, 0x5a70 */
    KG_T(0x2c55) R[6]=(R[6]&0xffff0000UL)|((0x4e3aUL)&0xffffUL); /* mov si, 0x4e3a */
    KG_T(0x2c58) goto L_2c3f; /* jmp 0x2c3f */
 L_2c5a:
    KG_T(0x2c5a) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x2c5d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x2c60) u=((R[0]&0xffUL))&(0x70UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x70 */
    KG_T(0x2c62) t=(R[0]&0xffUL); v=0x10UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x10 */
    KG_T(0x2c64) if (!ZF) goto L_2c69; /* jcc 0x2c69 */
    KG_T(0x2c66) { IP=0x2e89; return 1; } /* jmp 0x2e89 */
 L_2c69:
    KG_T(0x2c69) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x50faUL))&0xffffUL); /* mov ax, wds:[0x50fa] */
    KG_T(0x2c6c) PUSH16(0x2c6fUL); { IP=0x309c; return 1; } /* call 0x309c */
  case 0x2c6f:
    KG_T(0x2c6f) R[1]=(R[1]&0xffff0000UL)|((RW(SB[3]+0x2a6eUL))&0xffffUL); /* mov cx, wds:[0x2a6e] */
    KG_T(0x2c73) t=(R[1]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL);  /* sar cx, 0x1 */
    KG_T(0x2c75) t=(R[1]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL);  /* sar cx, 0x1 */
    KG_T(0x2c77) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x2c79) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x50faUL))&0xffffUL); /* mov ax, wds:[0x50fa] */
    KG_T(0x2c7c) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, cx */
    KG_T(0x2c7e) t=(R[0]&0xffffUL); v=RW(SB[3]+0x2a6eUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x2a6e] */
    KG_T(0x2c82) R[1]=(R[1]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov cl, 0x5 */
    KG_T(0x2c84) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  CF=kg_lastcf; } /* shr ax, cl */
    KG_T(0x2c86) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x2c87) R[6]=(R[6]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov si, dx */
    KG_T(0x2c89) PUSH16(0x2c8cUL); { IP=0x309c; return 1; } /* call 0x309c */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_21(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x2c8c:
    KG_T(0x2c8c) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, ax */
    KG_T(0x2c8e) t=(R[6]&0xffffUL); v=0x80UL; u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, 0x80 */
    KG_T(0x2c92) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffe], si */
    KG_T(0x2c95) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x4e3aUL))&0xffffUL); /* mov si, wds:[0x4e3a] */
    KG_T(0x2c99) t=(R[6]&0xffffUL); v=RW(SB[3]+0x5a70UL); u=(t-v)&0xffffUL; SF=((u)&0x8000UL)!=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, wds:[0x5a70] */
    KG_T(0x2c9d) if (!SF) goto L_2cb6; /* jcc 0x2cb6 */
    KG_T(0x2c9f) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x2ca1) v=(R[3]&0xffffUL); u=(0-v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* neg bx */
    KG_T(0x2ca3) u=((R[3]&0xffUL))&(0xfeUL); R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* and bl, 0xfe */
    KG_T(0x2ca6) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x760UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x760] */
    KG_T(0x2caa) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x2cad) PUSH16(0x2cb0UL); { IP=0x307c; return 1; } /* call 0x307c */
  case 0x2cb0:
    KG_T(0x2cb0) t=RW(SB[3]+0x5a70UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x5a70UL,u); /* sub wds:[0x5a70], ax */
    KG_T(0x2cb4) goto L_2cc7; /* jmp 0x2cc7 */
 L_2cb6:
    KG_T(0x2cb6) u=((R[6]&0xffffUL))&(0xfffeUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xfffe */
    KG_T(0x2cb9) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[6]+0x760UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[si+0x760] */
    KG_T(0x2cbd) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x2cc0) PUSH16(0x2cc3UL); { IP=0x307c; return 1; } /* call 0x307c */
  case 0x2cc3:
    KG_T(0x2cc3) t=RW(SB[3]+0x5a70UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x5a70UL,u); /* add wds:[0x5a70], ax */
 L_2cc7:
    KG_T(0x2cc7) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x4e3cUL))&0xffffUL); /* mov si, wds:[0x4e3c] */
    KG_T(0x2ccb) t=(R[6]&0xffffUL); v=RW(SB[3]+0x5a72UL); u=(t-v)&0xffffUL; SF=((u)&0x8000UL)!=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, wds:[0x5a72] */
    KG_T(0x2ccf) if (!SF) goto L_2ce8; /* jcc 0x2ce8 */
    KG_T(0x2cd1) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x2cd3) v=(R[3]&0xffffUL); u=(0-v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* neg bx */
    KG_T(0x2cd5) u=((R[3]&0xffUL))&(0xfeUL); R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* and bl, 0xfe */
    KG_T(0x2cd8) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x760UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x760] */
    KG_T(0x2cdc) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x2cdf) PUSH16(0x2ce2UL); { IP=0x307c; return 1; } /* call 0x307c */
  case 0x2ce2:
    KG_T(0x2ce2) t=RW(SB[3]+0x5a72UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x5a72UL,u); /* sub wds:[0x5a72], ax */
    KG_T(0x2ce6) goto L_2cf9; /* jmp 0x2cf9 */
 L_2ce8:
    KG_T(0x2ce8) u=((R[6]&0xffffUL))&(0xfffeUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xfffe */
    KG_T(0x2ceb) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[6]+0x760UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[si+0x760] */
    KG_T(0x2cef) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x2cf2) PUSH16(0x2cf5UL); { IP=0x307c; return 1; } /* call 0x307c */
  case 0x2cf5:
    KG_T(0x2cf5) t=RW(SB[3]+0x5a72UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x5a72UL,u); /* add wds:[0x5a72], ax */
 L_2cf9:
    KG_T(0x2cf9) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x4e3eUL))&0xffffUL); /* mov si, wds:[0x4e3e] */
    KG_T(0x2cfd) t=(R[6]&0xffffUL); v=RW(SB[3]+0x5a74UL); u=(t-v)&0xffffUL; SF=((u)&0x8000UL)!=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, wds:[0x5a74] */
    KG_T(0x2d01) if (!SF) goto L_2d1a; /* jcc 0x2d1a */
    KG_T(0x2d03) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x2d05) v=(R[3]&0xffffUL); u=(0-v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* neg bx */
    KG_T(0x2d07) u=((R[3]&0xffUL))&(0xfeUL); R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* and bl, 0xfe */
    KG_T(0x2d0a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x760UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x760] */
    KG_T(0x2d0e) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x2d11) PUSH16(0x2d14UL); { IP=0x307c; return 1; } /* call 0x307c */
  case 0x2d14:
    KG_T(0x2d14) t=RW(SB[3]+0x5a74UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x5a74UL,u); /* sub wds:[0x5a74], ax */
    KG_T(0x2d18) goto L_2d2b; /* jmp 0x2d2b */
 L_2d1a:
    KG_T(0x2d1a) u=((R[6]&0xffffUL))&(0xfffeUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xfffe */
    KG_T(0x2d1d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[6]+0x760UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[si+0x760] */
    KG_T(0x2d21) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x2d24) PUSH16(0x2d27UL); { IP=0x307c; return 1; } /* call 0x307c */
  case 0x2d27:
    KG_T(0x2d27) t=RW(SB[3]+0x5a74UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x5a74UL,u); /* add wds:[0x5a74], ax */
 L_2d2b:
    KG_T(0x2d2b) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x4e40UL))&0xffffUL); /* mov si, wds:[0x4e40] */
    KG_T(0x2d2f) t=(R[6]&0xffffUL); v=RW(SB[3]+0x5a76UL); u=(t-v)&0xffffUL; SF=((u)&0x8000UL)!=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, wds:[0x5a76] */
    KG_T(0x2d33) if (!SF) goto L_2d4c; /* jcc 0x2d4c */
    KG_T(0x2d35) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x2d37) v=(R[3]&0xffffUL); u=(0-v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* neg bx */
    KG_T(0x2d39) u=((R[3]&0xffUL))&(0xfeUL); R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* and bl, 0xfe */
    KG_T(0x2d3c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x760UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x760] */
    KG_T(0x2d40) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x2d43) PUSH16(0x2d46UL); { IP=0x307c; return 1; } /* call 0x307c */
  case 0x2d46:
    KG_T(0x2d46) t=RW(SB[3]+0x5a76UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x5a76UL,u); /* sub wds:[0x5a76], ax */
    KG_T(0x2d4a) goto L_2d5d; /* jmp 0x2d5d */
 L_2d4c:
    KG_T(0x2d4c) u=((R[6]&0xffffUL))&(0xfffeUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xfffe */
    KG_T(0x2d4f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[6]+0x760UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[si+0x760] */
    KG_T(0x2d53) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x2d56) PUSH16(0x2d59UL); { IP=0x307c; return 1; } /* call 0x307c */
  case 0x2d59:
    KG_T(0x2d59) t=RW(SB[3]+0x5a76UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x5a76UL,u); /* add wds:[0x5a76], ax */
 L_2d5d:
    KG_T(0x2d5d) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x4e42UL))&0xffffUL); /* mov si, wds:[0x4e42] */
    KG_T(0x2d61) t=(R[6]&0xffffUL); v=RW(SB[3]+0x5a78UL); u=(t-v)&0xffffUL; SF=((u)&0x8000UL)!=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, wds:[0x5a78] */
    KG_T(0x2d65) if (!SF) goto L_2d7e; /* jcc 0x2d7e */
    KG_T(0x2d67) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x2d69) v=(R[3]&0xffffUL); u=(0-v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* neg bx */
    KG_T(0x2d6b) u=((R[3]&0xffUL))&(0xfeUL); R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* and bl, 0xfe */
    KG_T(0x2d6e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x760UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x760] */
    KG_T(0x2d72) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x2d75) PUSH16(0x2d78UL); { IP=0x307c; return 1; } /* call 0x307c */
  case 0x2d78:
    KG_T(0x2d78) t=RW(SB[3]+0x5a78UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x5a78UL,u); /* sub wds:[0x5a78], ax */
    KG_T(0x2d7c) goto L_2d8f; /* jmp 0x2d8f */
 L_2d7e:
    KG_T(0x2d7e) u=((R[6]&0xffffUL))&(0xfffeUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xfffe */
    KG_T(0x2d81) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[6]+0x760UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[si+0x760] */
    KG_T(0x2d85) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x2d88) PUSH16(0x2d8bUL); { IP=0x307c; return 1; } /* call 0x307c */
  case 0x2d8b:
    KG_T(0x2d8b) t=RW(SB[3]+0x5a78UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x5a78UL,u); /* add wds:[0x5a78], ax */
 L_2d8f:
    KG_T(0x2d8f) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x4e44UL))&0xffffUL); /* mov si, wds:[0x4e44] */
    KG_T(0x2d93) t=(R[6]&0xffffUL); v=RW(SB[3]+0x5a7aUL); u=(t-v)&0xffffUL; SF=((u)&0x8000UL)!=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, wds:[0x5a7a] */
    KG_T(0x2d97) if (!SF) goto L_2db0; /* jcc 0x2db0 */
    KG_T(0x2d99) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x2d9b) v=(R[3]&0xffffUL); u=(0-v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* neg bx */
    KG_T(0x2d9d) u=((R[3]&0xffUL))&(0xfeUL); R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* and bl, 0xfe */
    KG_T(0x2da0) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x760UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x760] */
    KG_T(0x2da4) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x2da7) PUSH16(0x2daaUL); { IP=0x307c; return 1; } /* call 0x307c */
  case 0x2daa:
    KG_T(0x2daa) t=RW(SB[3]+0x5a7aUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x5a7aUL,u); /* sub wds:[0x5a7a], ax */
    KG_T(0x2dae) goto L_2dc1; /* jmp 0x2dc1 */
 L_2db0:
    KG_T(0x2db0) u=((R[6]&0xffffUL))&(0xfffeUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xfffe */
    KG_T(0x2db3) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[6]+0x760UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[si+0x760] */
    KG_T(0x2db7) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x2dba) PUSH16(0x2dbdUL); { IP=0x307c; return 1; } /* call 0x307c */
  case 0x2dbd:
    KG_T(0x2dbd) t=RW(SB[3]+0x5a7aUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x5a7aUL,u); /* add wds:[0x5a7a], ax */
 L_2dc1:
    KG_T(0x2dc1) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x4e46UL))&0xffffUL); /* mov si, wds:[0x4e46] */
    KG_T(0x2dc5) t=(R[6]&0xffffUL); v=RW(SB[3]+0x5a7cUL); u=(t-v)&0xffffUL; SF=((u)&0x8000UL)!=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, wds:[0x5a7c] */
    KG_T(0x2dc9) if (!SF) goto L_2de2; /* jcc 0x2de2 */
    KG_T(0x2dcb) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x2dcd) v=(R[3]&0xffffUL); u=(0-v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* neg bx */
    KG_T(0x2dcf) u=((R[3]&0xffUL))&(0xfeUL); R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* and bl, 0xfe */
    KG_T(0x2dd2) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x760UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x760] */
    KG_T(0x2dd6) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x2dd9) PUSH16(0x2ddcUL); { IP=0x307c; return 1; } /* call 0x307c */
  case 0x2ddc:
    KG_T(0x2ddc) t=RW(SB[3]+0x5a7cUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x5a7cUL,u); /* sub wds:[0x5a7c], ax */
    KG_T(0x2de0) goto L_2df3; /* jmp 0x2df3 */
 L_2de2:
    KG_T(0x2de2) u=((R[6]&0xffffUL))&(0xfffeUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xfffe */
    KG_T(0x2de5) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[6]+0x760UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[si+0x760] */
    KG_T(0x2de9) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x2dec) PUSH16(0x2defUL); { IP=0x307c; return 1; } /* call 0x307c */
  case 0x2def:
    KG_T(0x2def) t=RW(SB[3]+0x5a7cUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x5a7cUL,u); /* add wds:[0x5a7c], ax */
 L_2df3:
    KG_T(0x2df3) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x4e48UL))&0xffffUL); /* mov si, wds:[0x4e48] */
    KG_T(0x2df7) t=(R[6]&0xffffUL); v=RW(SB[3]+0x5a7eUL); u=(t-v)&0xffffUL; SF=((u)&0x8000UL)!=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, wds:[0x5a7e] */
    KG_T(0x2dfb) if (!SF) goto L_2e14; /* jcc 0x2e14 */
    KG_T(0x2dfd) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x2dff) v=(R[3]&0xffffUL); u=(0-v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* neg bx */
    KG_T(0x2e01) u=((R[3]&0xffUL))&(0xfeUL); R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* and bl, 0xfe */
    KG_T(0x2e04) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x760UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x760] */
    KG_T(0x2e08) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x2e0b) PUSH16(0x2e0eUL); { IP=0x307c; return 1; } /* call 0x307c */
  case 0x2e0e:
    KG_T(0x2e0e) t=RW(SB[3]+0x5a7eUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x5a7eUL,u); /* sub wds:[0x5a7e], ax */
    KG_T(0x2e12) goto L_2e25; /* jmp 0x2e25 */
 L_2e14:
    KG_T(0x2e14) u=((R[6]&0xffffUL))&(0xfffeUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xfffe */
    KG_T(0x2e17) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[6]+0x760UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[si+0x760] */
    KG_T(0x2e1b) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x2e1e) PUSH16(0x2e21UL); { IP=0x307c; return 1; } /* call 0x307c */
  case 0x2e21:
    KG_T(0x2e21) t=RW(SB[3]+0x5a7eUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x5a7eUL,u); /* add wds:[0x5a7e], ax */
 L_2e25:
    KG_T(0x2e25) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x4e4aUL))&0xffffUL); /* mov si, wds:[0x4e4a] */
    KG_T(0x2e29) t=(R[6]&0xffffUL); v=RW(SB[3]+0x5a80UL); u=(t-v)&0xffffUL; SF=((u)&0x8000UL)!=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, wds:[0x5a80] */
    KG_T(0x2e2d) if (!SF) goto L_2e46; /* jcc 0x2e46 */
    KG_T(0x2e2f) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x2e31) v=(R[3]&0xffffUL); u=(0-v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* neg bx */
    KG_T(0x2e33) u=((R[3]&0xffUL))&(0xfeUL); R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* and bl, 0xfe */
    KG_T(0x2e36) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x760UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x760] */
    KG_T(0x2e3a) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x2e3d) PUSH16(0x2e40UL); { IP=0x307c; return 1; } /* call 0x307c */
  case 0x2e40:
    KG_T(0x2e40) t=RW(SB[3]+0x5a80UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x5a80UL,u); /* sub wds:[0x5a80], ax */
    KG_T(0x2e44) goto L_2e57; /* jmp 0x2e57 */
 L_2e46:
    KG_T(0x2e46) u=((R[6]&0xffffUL))&(0xfffeUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xfffe */
    KG_T(0x2e49) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[6]+0x760UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[si+0x760] */
    KG_T(0x2e4d) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x2e50) PUSH16(0x2e53UL); { IP=0x307c; return 1; } /* call 0x307c */
  case 0x2e53:
    KG_T(0x2e53) t=RW(SB[3]+0x5a80UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x5a80UL,u); /* add wds:[0x5a80], ax */
 L_2e57:
    KG_T(0x2e57) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x4e4cUL))&0xffffUL); /* mov si, wds:[0x4e4c] */
    KG_T(0x2e5b) t=(R[6]&0xffffUL); v=RW(SB[3]+0x5a82UL); u=(t-v)&0xffffUL; SF=((u)&0x8000UL)!=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, wds:[0x5a82] */
    KG_T(0x2e5f) if (!SF) goto L_2e78; /* jcc 0x2e78 */
    KG_T(0x2e61) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x2e63) v=(R[3]&0xffffUL); u=(0-v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* neg bx */
    KG_T(0x2e65) u=((R[3]&0xffUL))&(0xfeUL); R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* and bl, 0xfe */
    KG_T(0x2e68) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x760UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x760] */
    KG_T(0x2e6c) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x2e6f) PUSH16(0x2e72UL); { IP=0x307c; return 1; } /* call 0x307c */
  case 0x2e72:
    KG_T(0x2e72) t=RW(SB[3]+0x5a82UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x5a82UL,u); /* sub wds:[0x5a82], ax */
    KG_T(0x2e76) goto L_2e89; /* jmp 0x2e89 */
 L_2e78:
    KG_T(0x2e78) u=((R[6]&0xffffUL))&(0xfffeUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xfffe */
    KG_T(0x2e7b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[6]+0x760UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[si+0x760] */
    KG_T(0x2e7f) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x2e82) PUSH16(0x2e85UL); { IP=0x307c; return 1; } /* call 0x307c */
  case 0x2e85:
    KG_T(0x2e85) t=RW(SB[3]+0x5a82UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x5a82UL,u); /* add wds:[0x5a82], ax */
  case 0x2e89: L_2e89:
    KG_T(0x2e89) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5a70UL))&0xffffUL); /* mov ax, wds:[0x5a70] */
    KG_T(0x2e8c) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* shr ax, 0x1 */
    KG_T(0x2e8e) WB(SB[3]+0x2a5cUL,(R[0]&0xffUL)); /* mov bds:[0x2a5c], al */
    KG_T(0x2e91) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5a72UL))&0xffffUL); /* mov ax, wds:[0x5a72] */
    KG_T(0x2e94) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* shr ax, 0x1 */
    KG_T(0x2e96) WB(SB[3]+0x2a5dUL,(R[0]&0xffUL)); /* mov bds:[0x2a5d], al */
    KG_T(0x2e99) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5a74UL))&0xffffUL); /* mov ax, wds:[0x5a74] */
    KG_T(0x2e9c) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* shr ax, 0x1 */
    KG_T(0x2e9e) WB(SB[3]+0x2a5eUL,(R[0]&0xffUL)); /* mov bds:[0x2a5e], al */
    KG_T(0x2ea1) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5a76UL))&0xffffUL); /* mov ax, wds:[0x5a76] */
    KG_T(0x2ea4) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* shr ax, 0x1 */
    KG_T(0x2ea6) WB(SB[3]+0x2a5fUL,(R[0]&0xffUL)); /* mov bds:[0x2a5f], al */
    KG_T(0x2ea9) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5a78UL))&0xffffUL); /* mov ax, wds:[0x5a78] */
    KG_T(0x2eac) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* shr ax, 0x1 */
    KG_T(0x2eae) WB(SB[3]+0x2a60UL,(R[0]&0xffUL)); /* mov bds:[0x2a60], al */
    KG_T(0x2eb1) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5a7aUL))&0xffffUL); /* mov ax, wds:[0x5a7a] */
    KG_T(0x2eb4) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* shr ax, 0x1 */
    KG_T(0x2eb6) WB(SB[3]+0x2a61UL,(R[0]&0xffUL)); /* mov bds:[0x2a61], al */
    KG_T(0x2eb9) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5a7cUL))&0xffffUL); /* mov ax, wds:[0x5a7c] */
    KG_T(0x2ebc) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* shr ax, 0x1 */
    KG_T(0x2ebe) WB(SB[3]+0x2a62UL,(R[0]&0xffUL)); /* mov bds:[0x2a62], al */
    KG_T(0x2ec1) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5a7eUL))&0xffffUL); /* mov ax, wds:[0x5a7e] */
    KG_T(0x2ec4) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* shr ax, 0x1 */
    KG_T(0x2ec6) WB(SB[3]+0x2a63UL,(R[0]&0xffUL)); /* mov bds:[0x2a63], al */
    KG_T(0x2ec9) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5a80UL))&0xffffUL); /* mov ax, wds:[0x5a80] */
    KG_T(0x2ecc) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* shr ax, 0x1 */
    KG_T(0x2ece) WB(SB[3]+0x2a64UL,(R[0]&0xffUL)); /* mov bds:[0x2a64], al */
    KG_T(0x2ed1) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5a82UL))&0xffffUL); /* mov ax, wds:[0x5a82] */
    KG_T(0x2ed4) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* shr ax, 0x1 */
    KG_T(0x2ed6) WB(SB[3]+0x2a65UL,(R[0]&0xffUL)); /* mov bds:[0x2a65], al */
    KG_T(0x2ed9) u=(RB(SB[3]+0x5a70UL))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[0x5a70], 0x1 */
    KG_T(0x2ede) if (ZF) goto L_2ee5; /* jcc 0x2ee5 */
    KG_T(0x2ee0) u=(RB(SB[3]+0x2a59UL))|(0x80UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; WB(SB[3]+0x2a59UL,u); /* or bds:[0x2a59], 0x80 */
 L_2ee5:
    KG_T(0x2ee5) ; /* nop  */
    KG_T(0x2ee6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2ee7) PUSH16(0x2eeaUL); { IP=0x2f00; return 1; } /* call 0x2f00 */
  case 0x2eea:
    KG_T(0x2eea) WB(SB[3]+0x2a5aUL,(R[0]&0xffUL)); /* mov bds:[0x2a5a], al */
    KG_T(0x2eed) ; /* nop  */
    KG_T(0x2eee) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2eef) PUSH16(0x2ef2UL); { IP=0x30bc; return 1; } /* call 0x30bc */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_22(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x2ef2:
    KG_T(0x2ef2) WB(SB[3]+0x4dcaUL,0x0UL); /* mov bds:[0x4dca], 0x0 */
  case 0x2ef7:
    KG_T(0x2ef7) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x2ef8) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x2ef9) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x2efb) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x2efc) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x2f00:
    KG_T(0x2f00) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x2f01) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x2f03) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x2f06) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x2f07) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x2f08) t=RW(SB[3]+0x57faUL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x57fa], 0x0 */
    KG_T(0x2f0d) if (ZF) goto L_2f13; /* jcc 0x2f13 */
    KG_T(0x2f0f) u=((R[2]&0xffffUL))^((R[2]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* xor dx, dx */
    KG_T(0x2f11) goto L_2f17; /* jmp 0x2f17 */
 L_2f13:
    KG_T(0x2f13) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4db6UL))&0xffffUL); /* mov dx, wds:[0x4db6] */
 L_2f17:
    KG_T(0x2f17) R[1]=(R[1]&0xffffff00UL)|((0x8UL)&0xffUL); /* mov cl, 0x8 */
    KG_T(0x2f19) R[7]=(R[7]&0xffff0000UL)|((RW(SB[3]+0x5a92UL))&0xffffUL); /* mov di, wds:[0x5a92] */
    KG_T(0x2f1d) t=(R[7]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL);  } /* shr di, cl */
    KG_T(0x2f1f) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x2f21) t=(R[7]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, dx */
    KG_T(0x2f23) t=(R[7]&0xffffUL); v=RW(SB[3]+0x4dccUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, wds:[0x4dcc] */
    KG_T(0x2f27) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x5a96UL))&0xffffUL); /* mov si, wds:[0x5a96] */
    KG_T(0x2f2b) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, ax */
    KG_T(0x2f2d) if (ZF) goto L_2fae; /* jcc 0x2fae */
    KG_T(0x2f2f) t=RB(SB[3]+0x4dcaUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4dca], 0x0 */
    KG_T(0x2f34) if (!ZF) goto L_2fae; /* jcc 0x2fae */
    KG_T(0x2f36) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x2f38) if (SF==OF) goto L_2f77; /* jcc 0x2f77 */
    KG_T(0x2f3a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x50faUL))&0xffffUL); /* mov ax, wds:[0x50fa] */
    KG_T(0x2f3d) PUSH16(0x2f40UL); goto L_309c; /* call 0x309c */
  case 0x2f40:
    KG_T(0x2f40) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x2f42) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x50faUL))&0xffffUL); /* mov ax, wds:[0x50fa] */
    KG_T(0x2f45) t=(R[0]&0xffffUL); v=RW(SB[3]+0x3a88UL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x3a88] */
    KG_T(0x2f49) R[2]=(R[2]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov dx, cx */
    KG_T(0x2f4b) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x2f4d) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  CF=kg_lastcf; } /* shr ax, cl */
    KG_T(0x2f4f) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x2f50) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x2f53) PUSH16(0x2f56UL); goto L_309c; /* call 0x309c */
  case 0x2f56:
    KG_T(0x2f56) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x2f58) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x2f5a) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; CF=v!=0; OF=(v&u&0x8000UL)!=0; AF=((v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0x2f5c) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfffc], cx */
    KG_T(0x2f5f) PUSH16(0x2f62UL); goto L_309c; /* call 0x309c */
  case 0x2f62:
    KG_T(0x2f62) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfffe] */
    KG_T(0x2f65) t=(R[1]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); u=(t-v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* sub cx, wss:[bp+0xfffc] */
    KG_T(0x2f68) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0x2f6a) PUSH16(0x2f6dUL); goto L_307c; /* call 0x307c */
  case 0x2f6d:
    KG_T(0x2f6d) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x2f6f) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shl ax, cl */
    KG_T(0x2f71) t=RW(SB[3]+0x5a92UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; WW(SB[3]+0x5a92UL,u); /* sub wds:[0x5a92], ax */
    KG_T(0x2f75) goto L_2fae; /* jmp 0x2fae */
 L_2f77:
    KG_T(0x2f77) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x50faUL))&0xffffUL); /* mov ax, wds:[0x50fa] */
    KG_T(0x2f7a) PUSH16(0x2f7dUL); goto L_309c; /* call 0x309c */
  case 0x2f7d:
    KG_T(0x2f7d) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x2f7f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x50faUL))&0xffffUL); /* mov ax, wds:[0x50fa] */
    KG_T(0x2f82) t=(R[0]&0xffffUL); v=RW(SB[3]+0x3a88UL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x3a88] */
    KG_T(0x2f86) R[2]=(R[2]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov dx, cx */
    KG_T(0x2f88) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x2f8a) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  CF=kg_lastcf; } /* shr ax, cl */
    KG_T(0x2f8c) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x2f8d) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffa], dx */
    KG_T(0x2f90) PUSH16(0x2f93UL); goto L_309c; /* call 0x309c */
  case 0x2f93:
    KG_T(0x2f93) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x2f95) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x2f97) R[6]=(R[6]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov si, cx */
    KG_T(0x2f99) PUSH16(0x2f9cUL); goto L_309c; /* call 0x309c */
  case 0x2f9c:
    KG_T(0x2f9c) t=(R[6]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, wss:[bp+0xfffa] */
    KG_T(0x2f9f) v=(R[6]&0xffffUL); u=(0-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* neg si */
    KG_T(0x2fa1) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, si */
    KG_T(0x2fa3) PUSH16(0x2fa6UL); goto L_307c; /* call 0x307c */
  case 0x2fa6:
    KG_T(0x2fa6) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x2fa8) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shl ax, cl */
    KG_T(0x2faa) t=RW(SB[3]+0x5a92UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; WW(SB[3]+0x5a92UL,u); /* add wds:[0x5a92], ax */
 L_2fae:
    KG_T(0x2fae) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x2fb0) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x2fb1) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x2fb2) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x2fb4) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x2fb5) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x2fb8:
    KG_T(0x2fb8) R[0]=(R[0]&0xffff0000UL)|((0x3a96UL)&0xffffUL); /* mov ax, 0x3a96 */
    KG_T(0x2fbb) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x2fbc) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x2fbd) ; /* nop  */
    KG_T(0x2fbe) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2fbf) PUSH16(0x2fc2UL); { IP=0x3192; return 1; } /* call 0x3192 */
  case 0x2fc2:
    KG_T(0x2fc2) t=(R[0]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2 */
    KG_T(0x2fc5) if (ZF) goto L_2fd4; /* jcc 0x2fd4 */
    KG_T(0x2fc7) R[0]=(R[0]&0xffff0000UL)|((0x20UL)&0xffffUL); /* mov ax, 0x20 */
 L_2fca:
    KG_T(0x2fca) ; /* nop  */
    KG_T(0x2fcb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2fcc) PUSH16(0x2fcfUL); { IP=0x38dc; return 1; } /* call 0x38dc */
  case 0x2fcf:
    KG_T(0x2fcf) R[0]=(R[0]&0xffff0000UL)|((0xfffeUL)&0xffffUL); /* mov ax, 0xfffe */
    KG_T(0x2fd2) goto L_2ffe; /* jmp 0x2ffe */
 L_2fd4:
    KG_T(0x2fd4) u=(RB(SB[3]+0x4e0eUL))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[0x4e0e], 0x1 */
    KG_T(0x2fd9) if (ZF) goto L_2fec; /* jcc 0x2fec */
    KG_T(0x2fdb) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x3a96UL))&0xffUL); /* mov bl, bds:[0x3a96] */
    KG_T(0x2fdf) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x2fe1) R[0]=(R[0]&0xffff0000UL)|((0x73UL)&0xffffUL); /* mov ax, 0x73 */
    KG_T(0x2fe4) R[2]=(R[2]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov dx, 0x1 */
    KG_T(0x2fe7) ; /* nop  */
    KG_T(0x2fe8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2fe9) PUSH16(0x2fecUL); { IP=0x290e; return 1; } /* call 0x290e */
  case 0x2fec: L_2fec:
    KG_T(0x2fec) ; /* nop  */
    KG_T(0x2fed) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2fee) PUSH16(0x2ff1UL); goto L_3000; /* call 0x3000 */
  case 0x2ff1:
    KG_T(0x2ff1) t=(R[0]&0xffffUL); v=0xfffeUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0xfffe */
    KG_T(0x2ff4) if (!ZF) goto L_2ffb; /* jcc 0x2ffb */
    KG_T(0x2ff6) R[0]=(R[0]&0xffff0000UL)|((0x21UL)&0xffffUL); /* mov ax, 0x21 */
    KG_T(0x2ff9) goto L_2fca; /* jmp 0x2fca */
 L_2ffb:
    KG_T(0x2ffb) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
 L_2ffe:
    KG_T(0x2ffe) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x3000: L_3000:
    KG_T(0x3000) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x3001) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x3003) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x3006) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x3007) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x3008) t=RB(SB[3]+0x3a98UL); v=0x7fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x3a98], 0x7f */
    KG_T(0x300d) if (ZF) goto L_3018; /* jcc 0x3018 */
    KG_T(0x300f) R[0]=(R[0]&0xffff00ffUL)|(((RB(SB[3]+0x3a98UL))&0xffUL)<<8); /* mov ah, bds:[0x3a98] */
    KG_T(0x3013) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, al */
    KG_T(0x3015) WW(SB[3]+0x5a92UL,(R[0]&0xffffUL)); /* mov wds:[0x5a92], ax */
 L_3018:
    KG_T(0x3018) R[1]=(R[1]&0xffffff00UL)|((RB(SB[3]+0x3a99UL))&0xffUL); /* mov cl, bds:[0x3a99] */
    KG_T(0x301c) t=((R[1]>>8)&0xffUL); v=((R[1]>>8)&0xffUL); u=(t-v)&0xffUL; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ch, ch */
    KG_T(0x301e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x3a9aUL))&0xffffUL); /* mov ax, wds:[0x3a9a] */
    KG_T(0x3021) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0x3024) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0x3026) t=(R[1]&0xffffUL); v=0x7fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, 0x7f */
    KG_T(0x3029) if (!ZF) goto L_3069; /* jcc 0x3069 */
 L_302b:
    KG_T(0x302b) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x302d) ; /* nop  */
    KG_T(0x302e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x302f) PUSH16(0x3032UL); { IP=0x31e8; return 1; } /* call 0x31e8 */
  case 0x3032:
    KG_T(0x3032) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x3034) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x3037) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0x3039) if (ZF) goto L_305c; /* jcc 0x305c */
    KG_T(0x303b) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x303e) R[1]=(R[1]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x2UL)&0xffffUL)))&0xffUL); /* mov cl, bes:[si+0x2] */
    KG_T(0x3042) t=((R[1]>>8)&0xffUL); v=((R[1]>>8)&0xffUL); u=(t-v)&0xffUL; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ch, ch */
    KG_T(0x3044) t=(R[1]&0xffffUL); v=0x7fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, 0x7f */
    KG_T(0x3047) if (!ZF) goto L_3069; /* jcc 0x3069 */
    KG_T(0x3049) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[6]+0x4UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[si+0x4] */
    KG_T(0x304d) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),u); /* add wss:[bp+0xfffa], ax */
    KG_T(0x3050) R[1]=(R[1]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x3UL)&0xffffUL)))&0xffUL); /* mov cl, bes:[si+0x3] */
    KG_T(0x3054) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x3055) t=(R[1]&0xffffUL); v=0x7fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, 0x7f */
    KG_T(0x3058) if (ZF) goto L_302b; /* jcc 0x302b */
    KG_T(0x305a) goto L_3069; /* jmp 0x3069 */
 L_305c:
    KG_T(0x305c) R[0]=(R[0]&0xffff0000UL)|((0x22UL)&0xffffUL); /* mov ax, 0x22 */
    KG_T(0x305f) ; /* nop  */
    KG_T(0x3060) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3061) PUSH16(0x3064UL); { IP=0x38dc; return 1; } /* call 0x38dc */
  case 0x3064:
    KG_T(0x3064) R[0]=(R[0]&0xffff0000UL)|((0xfffeUL)&0xffffUL); /* mov ax, 0xfffe */
    KG_T(0x3067) goto L_3076; /* jmp 0x3076 */
 L_3069:
    KG_T(0x3069) WW(SB[3]+0x5a96UL,(R[1]&0xffffUL)); /* mov wds:[0x5a96], cx */
    KG_T(0x306d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffa] */
    KG_T(0x3070) WW(SB[3]+0x3a88UL,(R[0]&0xffffUL)); /* mov wds:[0x3a88], ax */
    KG_T(0x3073) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
 L_3076:
    KG_T(0x3076) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x3077) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x3078) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x307a) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x307b) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x307c: L_307c:
    KG_T(0x307c) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x307d) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x307f) u=(((R[3]>>8)&0xffUL))&(0xffUL); ZF=(u)==0; /* test bh, 0xff */
    KG_T(0x3082) if (ZF) goto L_3091; /* jcc 0x3091 */
    KG_T(0x3084) u=((R[3]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* or bx, ax */
    KG_T(0x3086) if (SF==OF) goto L_308c; /* jcc 0x308c */
    KG_T(0x3088) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x308a) goto L_3099; /* jmp 0x3099 */
 L_308c:
    KG_T(0x308c) R[0]=(R[0]&0xffff0000UL)|((0xffUL)&0xffffUL); /* mov ax, 0xff */
    KG_T(0x308f) goto L_3099; /* jmp 0x3099 */
 L_3091:
    KG_T(0x3091) R[6]=(R[6]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov si, bx */
    KG_T(0x3093) t=(R[6]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, bx */
    KG_T(0x3095) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[6]+0x960UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[si+0x960] */
 L_3099:
    KG_T(0x3099) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x309a) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0x309c: L_309c:
    KG_T(0x309c) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x309d) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x309f) u=(((R[3]>>8)&0xffUL))&(0xffUL); ZF=(u)==0; /* test bh, 0xff */
    KG_T(0x30a2) if (ZF) goto L_30b1; /* jcc 0x30b1 */
    KG_T(0x30a4) u=((R[3]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* or bx, ax */
    KG_T(0x30a6) if (SF==OF) goto L_30ac; /* jcc 0x30ac */
    KG_T(0x30a8) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x30aa) goto L_30b9; /* jmp 0x30b9 */
 L_30ac:
    KG_T(0x30ac) R[0]=(R[0]&0xffff0000UL)|((0xffUL)&0xffffUL); /* mov ax, 0xff */
    KG_T(0x30af) goto L_30b9; /* jmp 0x30b9 */
 L_30b1:
    KG_T(0x30b1) R[6]=(R[6]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov si, bx */
    KG_T(0x30b3) t=(R[6]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, bx */
    KG_T(0x30b5) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[6]+0x760UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[si+0x760] */
 L_30b9:
    KG_T(0x30b9) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x30ba) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0x30bc:
    KG_T(0x30bc) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x30bd) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x30bf) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x30c2) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x30c3) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x30c4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x50faUL))&0xffffUL); /* mov ax, wds:[0x50fa] */
    KG_T(0x30c7) t=(R[2]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* sub dx, dx */
    KG_T(0x30c9) t=(R[0]&0xffffUL); v=RW(SB[3]+0x3a82UL); u=(t+v)&0xffffUL; CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x3a82] */
    KG_T(0x30cd) t=(R[2]&0xffffUL); v=RW(SB[3]+0x3a84UL); u=(t+v+CF)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=CF?(u<=t):(u<t); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* adc dx, wds:[0x3a84] */
    KG_T(0x30d1) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x30d3) ; /* nop  */
    KG_T(0x30d4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x30d5) PUSH16(0x30d8UL); { IP=0xdd42; return 1; } /* call 0xdd42 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_23(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x30d8:
    KG_T(0x30d8) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x30db) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x30de) u=((R[2]&0xffffUL))|((R[2]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, dx */
    KG_T(0x30e0) if (!ZF) goto L_30e7; /* jcc 0x30e7 */
    KG_T(0x30e2) t=(R[0]&0xffffUL); v=0xffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0xff */
    KG_T(0x30e5) if ((CF||ZF)) goto L_30fa; /* jcc 0x30fa */
 L_30e7:
    KG_T(0x30e7) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfffa], 0x1 */
    KG_T(0x30ec) R[0]=(R[0]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov al, 0x4 */
    KG_T(0x30ee) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x30ef) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffcUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffc] */
    KG_T(0x30f2) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x30f3) ; /* nop  */
    KG_T(0x30f4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x30f5) PUSH16(0x30f8UL); { IP=0xdd24; return 1; } /* call 0xdd24 */
  case 0x30f8:
    KG_T(0x30f8) goto L_30ff; /* jmp 0x30ff */
 L_30fa:
    KG_T(0x30fa) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffa], 0x0 */
 L_30ff:
    KG_T(0x30ff) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x50faUL))&0xffffUL); /* mov ax, wds:[0x50fa] */
    KG_T(0x3102) PUSH16(0x3105UL); { IP=0x309c; return 1; } /* call 0x309c */
  case 0x3105:
    KG_T(0x3105) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x3107) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0x310a) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x310b) PUSH16(0x310eUL); { IP=0x309c; return 1; } /* call 0x309c */
  case 0x310e:
    KG_T(0x310e) t=(R[7]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* sub di, ax */
    KG_T(0x3110) R[1]=(R[1]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov cl, 0x5 */
    KG_T(0x3112) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x57c6UL))&0xffffUL); /* mov si, wds:[0x57c6] */
    KG_T(0x3116) t=(R[6]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; } /* shr si, cl */
    KG_T(0x3118) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e1aUL))&0xffffUL); /* mov ax, wds:[0x4e1a] */
    KG_T(0x311b) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shr ax, cl */
    KG_T(0x311d) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; SF=((u)&0x8000UL)!=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, ax */
    KG_T(0x311f) if (!SF) goto L_3153; /* jcc 0x3153 */
    KG_T(0x3121) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfffa], 0x0 */
    KG_T(0x3125) if (ZF) goto L_313a; /* jcc 0x313a */
    KG_T(0x3127) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x3129) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; CF=v!=0; OF=(v&u&0x8000UL)!=0; AF=((v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0x312b) PUSH16(0x312eUL); { IP=0x309c; return 1; } /* call 0x309c */
  case 0x312e:
    KG_T(0x312e) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, di */
    KG_T(0x3130) t=(R[0]&0xffffUL); v=0x80UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x80 */
    KG_T(0x3133) PUSH16(0x3136UL); { IP=0x307c; return 1; } /* call 0x307c */
  case 0x3136:
    KG_T(0x3136) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x3138) goto L_314d; /* jmp 0x314d */
 L_313a:
    KG_T(0x313a) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x313c) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; CF=v!=0; OF=(v&u&0x8000UL)!=0; AF=((v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0x313e) PUSH16(0x3141UL); { IP=0x309c; return 1; } /* call 0x309c */
  case 0x3141:
    KG_T(0x3141) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, di */
    KG_T(0x3143) t=(R[0]&0xffffUL); v=0x80UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x80 */
    KG_T(0x3146) PUSH16(0x3149UL); { IP=0x307c; return 1; } /* call 0x307c */
  case 0x3149:
    KG_T(0x3149) R[1]=(R[1]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov cl, 0x5 */
    KG_T(0x314b) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shl ax, cl */
 L_314d:
    KG_T(0x314d) t=RW(SB[3]+0x4e1aUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x4e1aUL,u); /* sub wds:[0x4e1a], ax */
    KG_T(0x3151) goto L_3183; /* jmp 0x3183 */
 L_3153:
    KG_T(0x3153) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x3155) if ((ZF||(SF!=OF))) goto L_3183; /* jcc 0x3183 */
    KG_T(0x3157) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffa], 0x0 */
    KG_T(0x315b) if (ZF) goto L_316e; /* jcc 0x316e */
    KG_T(0x315d) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x315f) PUSH16(0x3162UL); { IP=0x309c; return 1; } /* call 0x309c */
  case 0x3162:
    KG_T(0x3162) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, di */
    KG_T(0x3164) t=(R[0]&0xffffUL); v=0x80UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x80 */
    KG_T(0x3167) PUSH16(0x316aUL); { IP=0x307c; return 1; } /* call 0x307c */
  case 0x316a:
    KG_T(0x316a) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x316c) goto L_317f; /* jmp 0x317f */
 L_316e:
    KG_T(0x316e) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x3170) PUSH16(0x3173UL); { IP=0x309c; return 1; } /* call 0x309c */
  case 0x3173:
    KG_T(0x3173) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, di */
    KG_T(0x3175) t=(R[0]&0xffffUL); v=0x80UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x80 */
    KG_T(0x3178) PUSH16(0x317bUL); { IP=0x307c; return 1; } /* call 0x307c */
  case 0x317b:
    KG_T(0x317b) R[1]=(R[1]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov cl, 0x5 */
    KG_T(0x317d) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shl ax, cl */
 L_317f:
    KG_T(0x317f) t=RW(SB[3]+0x4e1aUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x4e1aUL,u); /* add wds:[0x4e1a], ax */
 L_3183:
    KG_T(0x3183) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4e1bUL))&0xffUL); /* mov al, bds:[0x4e1b] */
    KG_T(0x3186) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x3188) WW(SB[3]+0x6650UL,(R[0]&0xffffUL)); /* mov wds:[0x6650], ax */
    KG_T(0x318b) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x318c) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x318d) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x318f) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x3190) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x3192:
    KG_T(0x3192) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x3193) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x3195) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x3198) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x3199) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x319a) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x319c) ; /* nop  */
    KG_T(0x319d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x319e) PUSH16(0x31a1UL); goto L_31e8; /* call 0x31e8 */
  case 0x31a1:
    KG_T(0x31a1) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x31a4) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0x31a6) if (!ZF) goto L_31b5; /* jcc 0x31b5 */
    KG_T(0x31a8) R[0]=(R[0]&0xffff0000UL)|((0x26UL)&0xffffUL); /* mov ax, 0x26 */
    KG_T(0x31ab) ; /* nop  */
    KG_T(0x31ac) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x31ad) PUSH16(0x31b0UL); { IP=0x38dc; return 1; } /* call 0x38dc */
  case 0x31b0:
    KG_T(0x31b0) R[0]=(R[0]&0xffff0000UL)|((0xfffeUL)&0xffffUL); /* mov ax, 0xfffe */
    KG_T(0x31b3) goto L_31cf; /* jmp 0x31cf */
 L_31b5:
    KG_T(0x31b5) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffe] */
    KG_T(0x31b8) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x31b9) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x31bb) LSEG(3,(R[2]&0xffffUL)); /* mov ds, dx */
    KG_T(0x31bd) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0x6] */
    KG_T(0x31c0) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x31c1) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x31c2) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x31c3) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x31c4) u=(RW(SB[3]+0x5a36UL)+1)&0xffffUL; WW(SB[3]+0x5a36UL,u); /* inc wds:[0x5a36] */
    KG_T(0x31c8) u=(RW(SB[3]+0x4b30UL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x4b30UL,u); /* dec wds:[0x4b30] */
    KG_T(0x31cc) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
 L_31cf:
    KG_T(0x31cf) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x31d0) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x31d1) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x31d3) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x31d4) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x31d8:
    KG_T(0x31d8) R[1]=(R[1]&0xffff0000UL)|((0x6UL)&0xffffUL); /* mov cx, 0x6 */
    KG_T(0x31db) t=(R[0]&0xffffUL); v=RW(SB[3]+0x5a36UL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x5a36] */
    KG_T(0x31df) IMUL1(16,(R[1]&0xffffUL)); /* imul cx */
    KG_T(0x31e1) t=(R[0]&0xffffUL); v=0x2a82UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x2a82 */
    KG_T(0x31e4) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0x31e6) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x31e8: L_31e8:
    KG_T(0x31e8) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x31e9) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x31ea) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
    KG_T(0x31ec) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
 L_31ee:
    KG_T(0x31ee) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x3a94UL))&0xffffUL); /* mov ax, wds:[0x3a94] */
    KG_T(0x31f1) t=(R[0]&0xffffUL); v=RW(SB[3]+0x5a36UL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x5a36] */
    KG_T(0x31f5) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, di */
    KG_T(0x31f7) if ((ZF||(SF!=OF))) goto L_320c; /* jcc 0x320c */
    KG_T(0x31f9) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5a36UL))&0xffffUL); /* mov ax, wds:[0x5a36] */
    KG_T(0x31fc) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, di */
    KG_T(0x31fe) R[1]=(R[1]&0xffff0000UL)|((0x6UL)&0xffffUL); /* mov cx, 0x6 */
    KG_T(0x3201) IMUL1(16,(R[1]&0xffffUL)); /* imul cx */
    KG_T(0x3203) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x3205) t=RW(SB[3]+((R[3]+0x2a86UL)&0xffffUL)); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[bx+0x2a86], 0xffff */
    KG_T(0x320a) if (!ZF) goto L_321a; /* jcc 0x321a */
 L_320c:
    KG_T(0x320c) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x320e) ; /* nop  */
    KG_T(0x320f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3210) PUSH16(0x3213UL); { IP=0x32c2; return 1; } /* call 0x32c2 */
  case 0x3213:
    KG_T(0x3213) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0x3215) if (ZF) goto L_3229; /* jcc 0x3229 */
    KG_T(0x3217) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x3218) goto L_31ee; /* jmp 0x31ee */
 L_321a:
    KG_T(0x321a) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x321c) t=(R[0]&0xffffUL); v=RW(SB[3]+0x5a36UL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x5a36] */
    KG_T(0x3220) IMUL1(16,(R[1]&0xffffUL)); /* imul cx */
    KG_T(0x3222) t=(R[0]&0xffffUL); v=0x2a82UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x2a82 */
    KG_T(0x3225) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0x3227) goto L_3234; /* jmp 0x3234 */
 L_3229:
    KG_T(0x3229) R[0]=(R[0]&0xffff0000UL)|((0x28UL)&0xffffUL); /* mov ax, 0x28 */
    KG_T(0x322c) ; /* nop  */
    KG_T(0x322d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x322e) PUSH16(0x3231UL); { IP=0x38dc; return 1; } /* call 0x38dc */
  case 0x3231:
    KG_T(0x3231) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x3233) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
 L_3234:
    KG_T(0x3234) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x3235) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x3236) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x3238:
    KG_T(0x3238) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x3239) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x323b) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x323c) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x323d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e30UL))&0xffffUL); /* mov ax, wds:[0x4e30] */
    KG_T(0x3240) t=RW(SB[3]+0x3b16UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x3b16], ax */
    KG_T(0x3244) if (!ZF) goto L_3252; /* jcc 0x3252 */
    KG_T(0x3246) R[0]=(R[0]&0xffff0000UL)|((0x29UL)&0xffffUL); /* mov ax, 0x29 */
    KG_T(0x3249) ; /* nop  */
    KG_T(0x324a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x324b) PUSH16(0x324eUL); { IP=0x38dc; return 1; } /* call 0x38dc */
  case 0x324e:
    KG_T(0x324e) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x3250) goto L_326b; /* jmp 0x326b */
 L_3252:
    KG_T(0x3252) R[0]=(R[0]&0xffff0000UL)|((0x6UL)&0xffffUL); /* mov ax, 0x6 */
    KG_T(0x3255) IMUL1(16,RW(SB[3]+0x4e30UL)); /* imul wds:[0x4e30] */
    KG_T(0x3259) t=(R[0]&0xffffUL); v=0x38f0UL; u=(t+v)&0xffffUL; CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x38f0 */
    KG_T(0x325c) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x325e) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0x6] */
    KG_T(0x3261) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x3262) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x3263) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x3264) u=(RW(SB[3]+0x4e30UL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x4e30UL,u); /* inc wds:[0x4e30] */
    KG_T(0x3268) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
 L_326b:
    KG_T(0x326b) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x326c) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x326d) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x326f) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x3270) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x3274:
    KG_T(0x3274) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x3275) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x3277) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x327a) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x327b) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x327c) ; /* nop  */
    KG_T(0x327d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x327e) PUSH16(0x3281UL); { IP=0x3346; return 1; } /* call 0x3346 */
  case 0x3281:
    KG_T(0x3281) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x3284) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x3287) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0x3289) if (ZF) { IP=0x32af; return 1; } /* jcc 0x32af */
    KG_T(0x328b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x328e) u=((R[0]&0xffffUL))|(RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, wss:[bp+0xfffc] */
    KG_T(0x3291) if (ZF) { IP=0x32af; return 1; } /* jcc 0x32af */
    KG_T(0x3293) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0x3296) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffe] */
    KG_T(0x3299) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x329a) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x329c) LSEG(3,(R[2]&0xffffUL)); /* mov ds, dx */
    KG_T(0x329e) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0x6] */
    KG_T(0x32a1) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x32a2) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x32a3) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x32a4) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x32a5) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x32a6) u=(RW(SB[3]+0x4e2eUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x4e2eUL,u); /* inc wds:[0x4e2e] */
    KG_T(0x32aa) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0x32ad) { IP=0x32ba; return 1; } /* jmp 0x32ba */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

