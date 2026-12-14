/* Generated from the original Keynote Gold Multimedia machine code of KGMFRN.DLL
 * by gen.py.  Do not edit: regenerate instead. */
#include "kg_cpu.h"

/* KGMFRN code segment 1, chunks 12-23 */

int kg_c01c0_12(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x199b:
    KG_T(0x199b) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffd], al */
    KG_T(0x199e) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x559eUL))&0xffUL); /* mov bl, bds:[0x559e] */
    KG_T(0x19a2) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x19a4) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x19a6) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x19a8) LSEG(0,RW(SB[3]+0x2486UL)); /* mov es, wds:[0x2486] */
    KG_T(0x19ac) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x1daUL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+0x1da] */
    KG_T(0x19b1) IMUL1(16,(R[6]&0xffffUL)); /* imul si */
    KG_T(0x19b3) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x19b4) if (!DIVS(16,RW(SB[0]+((R[3]+0x1dcUL)&0xffffUL)))) { IP=0x19b4; FAULT(IP,"divide error"); return 0; } /* idiv wes:[bx+0x1dc] */
    KG_T(0x19b9) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x19bb) t=RB(SB[3]+0x35deUL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x35de], 0x0 */
    KG_T(0x19c0) if (!ZF) goto L_1a2e; /* jcc 0x1a2e */
    KG_T(0x19c2) t=RB(SB[3]+0x559eUL); v=0x5UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bds:[0x559e], 0x5 */
    KG_T(0x19c7) if ((CF||ZF)) goto L_1a0e; /* jcc 0x1a0e */
    KG_T(0x19c9) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x12UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffe], 0x12 */
    KG_T(0x19cd) if (ZF) goto L_19ff; /* jcc 0x19ff */
    KG_T(0x19cf) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x13UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffe], 0x13 */
    KG_T(0x19d3) if (ZF) goto L_19ff; /* jcc 0x19ff */
    KG_T(0x19d5) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0xeUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffe], 0xe */
    KG_T(0x19d9) if (ZF) goto L_19ff; /* jcc 0x19ff */
    KG_T(0x19db) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0xfUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffe], 0xf */
    KG_T(0x19df) if (ZF) goto L_19ff; /* jcc 0x19ff */
    KG_T(0x19e1) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x10UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffe], 0x10 */
    KG_T(0x19e5) if (ZF) goto L_19ff; /* jcc 0x19ff */
    KG_T(0x19e7) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x22UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x22 */
    KG_T(0x19eb) if (ZF) goto L_19ff; /* jcc 0x19ff */
    KG_T(0x19ed) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x23UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x23 */
    KG_T(0x19f1) if (ZF) goto L_19ff; /* jcc 0x19ff */
    KG_T(0x19f3) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x24UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x24 */
    KG_T(0x19f7) if (ZF) goto L_19ff; /* jcc 0x19ff */
    KG_T(0x19f9) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x25UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x25 */
    KG_T(0x19fd) if (!ZF) goto L_1a0e; /* jcc 0x1a0e */
 L_19ff:
    KG_T(0x19ff) R[0]=(R[0]&0xffff0000UL)|((0x5UL)&0xffffUL); /* mov ax, 0x5 */
    KG_T(0x1a02) IMUL1(16,(R[6]&0xffffUL)); /* imul si */
    KG_T(0x1a04) R[1]=(R[1]&0xffff0000UL)|((0x4UL)&0xffffUL); /* mov cx, 0x4 */
    KG_T(0x1a07) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x1a08) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0x1a08; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0x1a0a) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x1a0c) goto L_1a31; /* jmp 0x1a31 */
 L_1a0e:
    KG_T(0x1a0e) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffe] */
    KG_T(0x1a11) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1a13) u=(RB(SB[3]+((R[3]+0xe1eUL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bds:[bx+0xe1e], 0x4 */
    KG_T(0x1a18) if (ZF) goto L_1a1d; /* jcc 0x1a1d */
    KG_T(0x1a1a) t=(R[6]&0xffffUL); v=0x14UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x14 */
 L_1a1d:
    KG_T(0x1a1d) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffe] */
    KG_T(0x1a20) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1a22) u=(RB(SB[3]+((R[3]+0xe1eUL)&0xffffUL)))&(0x40UL); ZF=(u)==0; /* test bds:[bx+0xe1e], 0x40 */
    KG_T(0x1a27) if (ZF) goto L_1a31; /* jcc 0x1a31 */
    KG_T(0x1a29) t=(R[6]&0xffffUL); v=0x19UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x19 */
    KG_T(0x1a2c) goto L_1a31; /* jmp 0x1a31 */
 L_1a2e:
    KG_T(0x1a2e) t=(R[6]&0xffffUL); v=0x32UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x32 */
 L_1a31:
    KG_T(0x1a31) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x2 */
    KG_T(0x1a35) if (!ZF) goto L_1a3c; /* jcc 0x1a3c */
    KG_T(0x1a37) t=(R[6]&0xffffUL); v=0x41UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x41 */
    KG_T(0x1a3a) goto L_1a45; /* jmp 0x1a45 */
 L_1a3c:
    KG_T(0x1a3c) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x0 */
    KG_T(0x1a40) if (!ZF) goto L_1a45; /* jcc 0x1a45 */
    KG_T(0x1a42) t=(R[6]&0xffffUL); v=0x14UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x14 */
 L_1a45:
    KG_T(0x1a45) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[7]+0x5e0eUL)&0xffffUL)))&0xffUL); /* mov bl, bds:[di+0x5e0e] */
    KG_T(0x1a49) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1a4b) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x1a4d) LSEG(0,RW(SB[3]+0x2488UL)); /* mov es, wds:[0x2488] */
    KG_T(0x1a51) R[0]=(R[0]&0xffff0000UL)|((0x3cUL)&0xffffUL); /* mov ax, 0x3c */
    KG_T(0x1a54) t=(R[0]&0xffffUL); v=RW(SB[0]+((R[3]+0x176UL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wes:[bx+0x176] */
    KG_T(0x1a59) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, ax */
    KG_T(0x1a5b) t=(R[6]&0xffffUL); v=0x1eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp si, 0x1e */
    KG_T(0x1a5e) if (SF==OF) goto L_1a63; /* jcc 0x1a63 */
    KG_T(0x1a60) R[6]=(R[6]&0xffff0000UL)|((0x1eUL)&0xffffUL); /* mov si, 0x1e */
 L_1a63:
    KG_T(0x1a63) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x1a65) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; /* sar ax, 0x1 */
    KG_T(0x1a67) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x1a68) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x1a69) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x1a6b) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x1a6c) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x1a6e:
    KG_T(0x1a6e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x1a6f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x1a71) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x1a74) t=RB(SB[3]+0x25b5UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x25b5], 0x0 */
    KG_T(0x1a79) if (!ZF) goto L_1a88; /* jcc 0x1a88 */
    KG_T(0x1a7b) t=RB(SB[3]+0x468cUL); v=0x46UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x468c], 0x46 */
    KG_T(0x1a80) if (!ZF) goto L_1a88; /* jcc 0x1a88 */
    KG_T(0x1a82) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x2UL); /* mov bss:[bp+0xffff], 0x2 */
    KG_T(0x1a86) goto L_1a94; /* jmp 0x1a94 */
 L_1a88:
    KG_T(0x1a88) t=RB(SB[3]+0x25caUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bds:[0x25ca], 0x1 */
    KG_T(0x1a8d) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; CF=CF?(t<=v):(t<v); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x1a8f) u=((R[0]&0xffUL)+1)&0xffUL; OF=u==0x80UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* inc al */
    KG_T(0x1a91) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
 L_1a94:
    KG_T(0x1a94) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x1a97) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x1a99) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x1a9a) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x1a9c:
    KG_T(0x1a9c) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x1a9d) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x4990UL))&0xffUL); /* mov bl, bds:[0x4990] */
    KG_T(0x1aa1) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1aa3) u=(RB(SB[3]+((R[3]+0xe1eUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bds:[bx+0xe1e], 0x1 */
    KG_T(0x1aa8) if (ZF) goto L_1af3; /* jcc 0x1af3 */
    KG_T(0x1aaa) t=(R[3]&0xffUL); v=0x18UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bl, 0x18 */
    KG_T(0x1aad) if (ZF) goto L_1af3; /* jcc 0x1af3 */
    KG_T(0x1aaf) t=(R[3]&0xffUL); v=0x16UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bl, 0x16 */
    KG_T(0x1ab2) if (ZF) goto L_1af3; /* jcc 0x1af3 */
    KG_T(0x1ab4) u=(RB(SB[3]+((R[3]+0xe1eUL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bds:[bx+0xe1e], 0x4 */
    KG_T(0x1ab9) if (ZF) goto L_1af3; /* jcc 0x1af3 */
    KG_T(0x1abb) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x4991UL))&0xffffUL); /* mov si, wds:[0x4991] */
    KG_T(0x1abf) t=(R[6]&0xffffUL); v=RW(SB[3]+0x468dUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp si, wds:[0x468d] */
    KG_T(0x1ac3) if ((!ZF&&(SF==OF))) goto L_1af3; /* jcc 0x1af3 */
 L_1ac5:
    KG_T(0x1ac5) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x5e0eUL)&0xffffUL)))&0xffUL); /* mov bl, bds:[si+0x5e0e] */
    KG_T(0x1ac9) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1acb) u=(RB(SB[3]+((R[3]+0xe1eUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bds:[bx+0xe1e], 0x1 */
    KG_T(0x1ad0) if (ZF) goto L_1ad9; /* jcc 0x1ad9 */
    KG_T(0x1ad2) u=(RB(SB[3]+((R[3]+0xe1eUL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0xe1e], 0x4 */
    KG_T(0x1ad7) if (ZF) goto L_1aef; /* jcc 0x1aef */
 L_1ad9:
    KG_T(0x1ad9) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x5e0eUL)&0xffffUL)))&0xffUL); /* mov bl, bds:[si+0x5e0e] */
    KG_T(0x1add) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1adf) u=(RB(SB[3]+((R[3]+0xe1eUL)&0xffffUL)))&(0x80UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0xe1e], 0x80 */
    KG_T(0x1ae4) if (!ZF) goto L_1aef; /* jcc 0x1aef */
    KG_T(0x1ae6) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x1ae7) t=(R[6]&0xffffUL); v=RW(SB[3]+0x468dUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp si, wds:[0x468d] */
    KG_T(0x1aeb) if ((ZF||(SF!=OF))) goto L_1ac5; /* jcc 0x1ac5 */
    KG_T(0x1aed) goto L_1af3; /* jmp 0x1af3 */
 L_1aef:
    KG_T(0x1aef) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x1af1) goto L_1af5; /* jmp 0x1af5 */
 L_1af3:
    KG_T(0x1af3) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_1af5:
    KG_T(0x1af5) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x1af6) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x1af8:
    KG_T(0x1af8) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x1af9) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x1afb) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x1afe) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x1aff) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x1b00) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
 L_1b02:
    KG_T(0x1b02) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x1b03) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x5e0eUL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x5e0e] */
    KG_T(0x1b07) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x1b0a) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x1b0c) if (ZF) goto L_1b02; /* jcc 0x1b02 */
    KG_T(0x1b0e) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0x1b10) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1b12) u=(RB(SB[3]+((R[3]+0xe8eUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0xe8e], 0x1 */
    KG_T(0x1b17) if (!ZF) goto L_1b34; /* jcc 0x1b34 */
    KG_T(0x1b19) t=(R[0]&0xffUL); v=0x6eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x6e */
    KG_T(0x1b1b) if (!ZF) goto L_1b22; /* jcc 0x1b22 */
    KG_T(0x1b1d) t=(R[6]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, 0x6 */
    KG_T(0x1b20) goto L_1b02; /* jmp 0x1b02 */
 L_1b22:
    KG_T(0x1b22) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x1b24) if ((ZF||(SF!=OF))) goto L_1b46; /* jcc 0x1b46 */
    KG_T(0x1b26) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x45UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x45 */
    KG_T(0x1b2a) if (ZF) goto L_1b46; /* jcc 0x1b46 */
    KG_T(0x1b2c) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x46UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x46 */
    KG_T(0x1b30) if (!ZF) goto L_1b02; /* jcc 0x1b02 */
    KG_T(0x1b32) goto L_1b46; /* jmp 0x1b46 */
 L_1b34:
    KG_T(0x1b34) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x1b37) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x1b3a) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x1b3d) WB(SB[0]+((R[7])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[di], al */
    KG_T(0x1b40) WW(SB[0]+((R[7]+0x1UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wes:[di+0x1], si */
    KG_T(0x1b44) goto L_1b53; /* jmp 0x1b53 */
 L_1b46:
    KG_T(0x1b46) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x1b49) WB(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov bes:[bx], 0x0 */
    KG_T(0x1b4d) WW(SB[0]+((R[3]+0x1UL)&0xffffUL),0x0UL); /* mov wes:[bx+0x1], 0x0 */
 L_1b53:
    KG_T(0x1b53) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x1b54) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x1b55) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x1b57) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x1b58) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x1b5c:
    KG_T(0x1b5c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x1b5d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x1b5f) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x1b62) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x1b63) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x1b64) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
 L_1b66:
    KG_T(0x1b66) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x1b67) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x5e0eUL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x5e0e] */
    KG_T(0x1b6b) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x1b6e) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x1b70) if (ZF) goto L_1b66; /* jcc 0x1b66 */
    KG_T(0x1b72) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0x1b74) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1b76) u=(RB(SB[3]+((R[3]+0xe8eUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0xe8e], 0x1 */
    KG_T(0x1b7b) if (!ZF) goto L_1b9c; /* jcc 0x1b9c */
    KG_T(0x1b7d) t=(R[0]&0xffUL); v=0x6eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x6e */
    KG_T(0x1b7f) if (!ZF) goto L_1b86; /* jcc 0x1b86 */
    KG_T(0x1b81) t=(R[6]&0xffffUL); v=0x6UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x6 */
    KG_T(0x1b84) goto L_1b66; /* jmp 0x1b66 */
 L_1b86:
    KG_T(0x1b86) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x532cUL))&0xffffUL); /* mov ax, wds:[0x532c] */
    KG_T(0x1b89) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x1b8a) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, si */
    KG_T(0x1b8c) if ((ZF||(SF!=OF))) { IP=0x1bae; return 1; } /* jcc 0x1bae */
    KG_T(0x1b8e) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x45UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x45 */
    KG_T(0x1b92) if (ZF) { IP=0x1bae; return 1; } /* jcc 0x1bae */
    KG_T(0x1b94) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x46UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x46 */
    KG_T(0x1b98) if (!ZF) goto L_1b66; /* jcc 0x1b66 */
    KG_T(0x1b9a) { IP=0x1bae; return 1; } /* jmp 0x1bae */
 L_1b9c:
    KG_T(0x1b9c) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x1b9f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x1ba2) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x1ba5) WB(SB[0]+((R[7])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[di], al */
    KG_T(0x1ba8) WW(SB[0]+((R[7]+0x1UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wes:[di+0x1], si */
    KG_T(0x1bac) { IP=0x1bbb; return 1; } /* jmp 0x1bbb */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c01c0_13(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x1bae:
    KG_T(0x1bae) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x1bb1) WB(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov bes:[bx], 0x0 */
    KG_T(0x1bb5) WW(SB[0]+((R[3]+0x1UL)&0xffffUL),0x0UL); /* mov wes:[bx+0x1], 0x0 */
  case 0x1bbb:
    KG_T(0x1bbb) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x1bbc) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x1bbd) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x1bbf) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x1bc0) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x1bc4:
    KG_T(0x1bc4) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x1bc5) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x1bc7) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x1bca) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1bcb) WW(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffd], ax */
 L_1bce:
    KG_T(0x1bce) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffcUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffc] */
    KG_T(0x1bd1) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x1bd2) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1bd3) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffd] */
    KG_T(0x1bd6) ; /* nop  */
    KG_T(0x1bd7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1bd8) PUSH16(0x1bdbUL); { IP=0x1b5c; return 1; } /* call 0x1b5c */
  case 0x1bdb:
    KG_T(0x1bdb) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffc] */
    KG_T(0x1bde) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1be0) u=(RB(SB[3]+((R[3]+0xe1eUL)&0xffffUL)))&(0x80UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0xe1e], 0x80 */
    KG_T(0x1be5) if (!ZF) goto L_1beb; /* jcc 0x1beb */
    KG_T(0x1be7) t=(R[3]&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bl, bh */
    KG_T(0x1be9) if (!ZF) goto L_1bce; /* jcc 0x1bce */
 L_1beb:
    KG_T(0x1beb) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x1bee) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x1bf1) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x1bf4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffdUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffd] */
    KG_T(0x1bf7) WW(SB[0]+((R[3]+0x1UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx+0x1], ax */
    KG_T(0x1bfb) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x1bfd) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x1bfe) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x1c02:
    KG_T(0x1c02) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x1c03) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x1c05) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x1c08) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x1c09) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x1c0a) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
 L_1c0c:
    KG_T(0x1c0c) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x1c0d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x5e0eUL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x5e0e] */
    KG_T(0x1c11) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x1c14) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x1c16) if (ZF) goto L_1c0c; /* jcc 0x1c0c */
    KG_T(0x1c18) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0x1c1a) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1c1c) u=(RB(SB[3]+((R[3]+0xe8eUL)&0xffffUL)))&(0x2UL); ZF=(u)==0; /* test bds:[bx+0xe8e], 0x2 */
    KG_T(0x1c21) if (!ZF) goto L_1c36; /* jcc 0x1c36 */
    KG_T(0x1c23) t=(R[0]&0xffUL); v=0x6eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x6e */
    KG_T(0x1c25) if (!ZF) goto L_1c2c; /* jcc 0x1c2c */
    KG_T(0x1c27) t=(R[6]&0xffffUL); v=0x6UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x6 */
    KG_T(0x1c2a) goto L_1c0c; /* jmp 0x1c0c */
 L_1c2c:
    KG_T(0x1c2c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x532cUL))&0xffffUL); /* mov ax, wds:[0x532c] */
    KG_T(0x1c2f) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x1c30) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, si */
    KG_T(0x1c32) if ((!ZF&&(SF==OF))) goto L_1c0c; /* jcc 0x1c0c */
    KG_T(0x1c34) goto L_1c4a; /* jmp 0x1c4a */
 L_1c36:
    KG_T(0x1c36) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x1c39) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x1c3c) t=(R[0]&0xffUL); v=0x28UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x28 */
    KG_T(0x1c3e) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x1c41) WB(SB[0]+((R[7])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[di], al */
    KG_T(0x1c44) WW(SB[0]+((R[7]+0x1UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wes:[di+0x1], si */
    KG_T(0x1c48) goto L_1c5a; /* jmp 0x1c5a */
 L_1c4a:
    KG_T(0x1c4a) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0x1c4d) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x1c50) WB(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov bes:[bx], 0x0 */
    KG_T(0x1c54) WW(SB[0]+((R[3]+0x1UL)&0xffffUL),0x0UL); /* mov wes:[bx+0x1], 0x0 */
 L_1c5a:
    KG_T(0x1c5a) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x1c5b) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x1c5c) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x1c5e) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x1c5f) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x1c62:
    KG_T(0x1c62) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x1c63) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x1c65) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x1c68) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x1c69) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x1c6a) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
 L_1c6c:
    KG_T(0x1c6c) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x1c6d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x5e0eUL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x5e0e] */
    KG_T(0x1c71) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x1c74) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x1c76) if (ZF) goto L_1c6c; /* jcc 0x1c6c */
    KG_T(0x1c78) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0x1c7a) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1c7c) u=(RB(SB[3]+((R[3]+0xe8eUL)&0xffffUL)))&(0x8UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0xe8e], 0x8 */
    KG_T(0x1c81) if (!ZF) goto L_1c94; /* jcc 0x1c94 */
    KG_T(0x1c83) t=(R[0]&0xffUL); v=0x6eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x6e */
    KG_T(0x1c85) if (!ZF) goto L_1c8c; /* jcc 0x1c8c */
    KG_T(0x1c87) t=(R[6]&0xffffUL); v=0x6UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x6 */
    KG_T(0x1c8a) goto L_1c6c; /* jmp 0x1c6c */
 L_1c8c:
    KG_T(0x1c8c) t=RW(SB[3]+0x532cUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x532c], si */
    KG_T(0x1c90) if ((!ZF&&(SF==OF))) goto L_1c6c; /* jcc 0x1c6c */
    KG_T(0x1c92) goto L_1ca6; /* jmp 0x1ca6 */
 L_1c94:
    KG_T(0x1c94) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x1c97) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x1c9a) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x1c9d) WB(SB[0]+((R[7])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[di], al */
    KG_T(0x1ca0) WW(SB[0]+((R[7]+0x1UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wes:[di+0x1], si */
    KG_T(0x1ca4) goto L_1cb6; /* jmp 0x1cb6 */
 L_1ca6:
    KG_T(0x1ca6) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0x1ca9) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x1cac) WB(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov bes:[bx], 0x0 */
    KG_T(0x1cb0) WW(SB[0]+((R[3]+0x1UL)&0xffffUL),0x0UL); /* mov wes:[bx+0x1], 0x0 */
 L_1cb6:
    KG_T(0x1cb6) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x1cb7) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x1cb8) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x1cba) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x1cbb) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x1cbe:
    KG_T(0x1cbe) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x1cbf) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x1cc1) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x1cc4) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x1cc5) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x1cc6) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
 L_1cc8:
    KG_T(0x1cc8) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x1cc9) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x5e0eUL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x5e0e] */
    KG_T(0x1ccd) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x1cd0) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x1cd2) if (ZF) goto L_1cc8; /* jcc 0x1cc8 */
    KG_T(0x1cd4) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0x1cd6) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1cd8) u=(RB(SB[3]+((R[3]+0xe8eUL)&0xffffUL)))&(0x8UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0xe8e], 0x8 */
    KG_T(0x1cdd) if (!ZF) goto L_1cee; /* jcc 0x1cee */
    KG_T(0x1cdf) t=(R[0]&0xffUL); v=0x6eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x6e */
    KG_T(0x1ce1) if (!ZF) goto L_1ce8; /* jcc 0x1ce8 */
    KG_T(0x1ce3) t=(R[6]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, 0x6 */
    KG_T(0x1ce6) goto L_1cc8; /* jmp 0x1cc8 */
 L_1ce8:
    KG_T(0x1ce8) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x1cea) if (SF==OF) goto L_1cc8; /* jcc 0x1cc8 */
    KG_T(0x1cec) goto L_1d00; /* jmp 0x1d00 */
 L_1cee:
    KG_T(0x1cee) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x1cf1) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x1cf4) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x1cf7) WB(SB[0]+((R[7])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[di], al */
    KG_T(0x1cfa) WW(SB[0]+((R[7]+0x1UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wes:[di+0x1], si */
    KG_T(0x1cfe) goto L_1d10; /* jmp 0x1d10 */
 L_1d00:
    KG_T(0x1d00) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0x1d03) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x1d06) WB(SB[0]+((R[3])&0xffffUL),0x0UL); /* mov bes:[bx], 0x0 */
    KG_T(0x1d0a) WW(SB[0]+((R[3]+0x1UL)&0xffffUL),0x0UL); /* mov wes:[bx+0x1], 0x0 */
 L_1d10:
    KG_T(0x1d10) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x1d11) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x1d12) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x1d14) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x1d15) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x1d18:
    KG_T(0x1d18) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x1d19) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x1d1b) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x1d1e) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x1d1f) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x1d21) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1d23) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x5e0eUL)&0xffffUL)))&0xffUL); /* mov bl, bds:[si+0x5e0e] */
    KG_T(0x1d27) u=(RB(SB[3]+((R[3]+0xe8eUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; CF=0; /* test bds:[bx+0xe8e], 0x1 */
    KG_T(0x1d2c) if (!ZF) goto L_1d32; /* jcc 0x1d32 */
 L_1d2e:
    KG_T(0x1d2e) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x1d30) goto L_1d5e; /* jmp 0x1d5e */
 L_1d32:
    KG_T(0x1d32) u=((R[6]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x1d33) if (ZF) goto L_1d5c; /* jcc 0x1d5c */
    KG_T(0x1d35) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x5e0eUL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x5e0e] */
    KG_T(0x1d39) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x1d3c) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x1d3e) if (ZF) goto L_1d32; /* jcc 0x1d32 */
    KG_T(0x1d40) t=(R[0]&0xffUL); v=0x6eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x6e */
    KG_T(0x1d42) if (!ZF) goto L_1d49; /* jcc 0x1d49 */
    KG_T(0x1d44) t=(R[6]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; CF=t<v; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, 0x6 */
    KG_T(0x1d47) goto L_1d32; /* jmp 0x1d32 */
 L_1d49:
    KG_T(0x1d49) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0x1d4c) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x1d4e) u=(RB(SB[3]+((R[3]+0xe8eUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bds:[bx+0xe8e], 0x1 */
    KG_T(0x1d53) if (!ZF) goto L_1d2e; /* jcc 0x1d2e */
    KG_T(0x1d55) u=(RB(SB[3]+((R[3]+0xe8eUL)&0xffffUL)))&(0x8UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0xe8e], 0x8 */
    KG_T(0x1d5a) if (ZF) goto L_1d32; /* jcc 0x1d32 */
 L_1d5c:
    KG_T(0x1d5c) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_1d5e:
    KG_T(0x1d5e) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x1d5f) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x1d61) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x1d62) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x1da2:
    KG_T(0x1da2) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x1da4) WB(SB[3]+((R[3]+0x5e0eUL)&0xffffUL),0x0UL); /* mov bds:[bx+0x5e0e], 0x0 */
    KG_T(0x1da9) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x1daa:
    KG_T(0x1daa) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x1dab) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x1dad) t=(R[4]&0xffffUL); v=0xeUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xe */
    KG_T(0x1db0) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x1db1) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x1db2) ; /* nop  */
    KG_T(0x1db3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1db4) PUSH16(0x1db7UL); { IP=0x0f14; return 1; } /* call 0xf14 */
  case 0x1db7:
    KG_T(0x1db7) ; /* nop  */
    KG_T(0x1db8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1db9) PUSH16(0x1dbcUL); { IP=0x3416; return 1; } /* call 0x3416 */
  case 0x1dbc:
    KG_T(0x1dbc) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),0x80UL); /* mov bss:[bp+0xfffd], 0x80 */
    KG_T(0x1dc0) WW(SB[3]+0x5366UL,0x0UL); /* mov wds:[0x5366], 0x0 */
    KG_T(0x1dc6) ; /* nop  */
    KG_T(0x1dc7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1dc8) PUSH16(0x1dcbUL); { IP=0x0116; return 1; } /* call 0x116 */
  case 0x1dcb:
    KG_T(0x1dcb) R[0]=(R[0]&0xffff0000UL)|((0x4952UL)&0xffffUL); /* mov ax, 0x4952 */
    KG_T(0x1dce) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x1dcf) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1dd0) ; /* nop  */
    KG_T(0x1dd1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1dd2) PUSH16(0x1dd5UL); { IP=0x2ee8; return 1; } /* call 0x2ee8 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c01c0_14(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x1dd5:
    KG_T(0x1dd5) t=(R[0]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2 */
    KG_T(0x1dd8) if (ZF) goto L_1de5; /* jcc 0x1de5 */
    KG_T(0x1dda) R[0]=(R[0]&0xffff0000UL)|((0x16UL)&0xffffUL); /* mov ax, 0x16 */
  case 0x1ddd: L_1ddd:
    KG_T(0x1ddd) ; /* nop  */
    KG_T(0x1dde) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1ddf) PUSH16(0x1de2UL); { IP=0x358c; return 1; } /* call 0x358c */
  case 0x1de2:
    KG_T(0x1de2) { IP=0x20bc; return 1; } /* jmp 0x20bc */
 L_1de5:
    KG_T(0x1de5) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffdUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffd] */
    KG_T(0x1de8) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff2], ax */
    KG_T(0x1deb) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(unsigned long)SR[2]); /* mov wss:[bp+0xfff4], ss */
    KG_T(0x1dee) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, ax */
    KG_T(0x1df0) WW(SB[3]+0x35e4UL,(R[0]&0xffffUL)); /* mov wds:[0x35e4], ax */
    KG_T(0x1df3) WW(SB[3]+0x35e2UL,(R[0]&0xffffUL)); /* mov wds:[0x35e2], ax */
    KG_T(0x1df6) WW(SB[3]+0x25ceUL,(R[0]&0xffffUL)); /* mov wds:[0x25ce], ax */
    KG_T(0x1df9) WW(SB[3]+0x35e6UL,(R[0]&0xffffUL)); /* mov wds:[0x35e6], ax */
    KG_T(0x1dfc) WW(SB[3]+0x3606UL,(R[0]&0xffffUL)); /* mov wds:[0x3606], ax */
    KG_T(0x1dff) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff6], ax */
  case 0x1e02:
    KG_T(0x1e02) t=RW(SB[3]+0x35e6UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x35e6], 0x0 */
    KG_T(0x1e07) if ((ZF||(SF!=OF))) goto L_1e0c; /* jcc 0x1e0c */
    KG_T(0x1e09) goto L_1eb4; /* jmp 0x1eb4 */
 L_1e0c:
    KG_T(0x1e0c) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff6] */
 L_1e0f:
    KG_T(0x1e0f) ; /* nop  */
    KG_T(0x1e10) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1e11) PUSH16(0x1e14UL); { IP=0x2ff6; return 1; } /* call 0x2ff6 */
  case 0x1e14:
    KG_T(0x1e14) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x1e16) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffa], dx */
    KG_T(0x1e19) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0x1e1b) if (!ZF) goto L_1e20; /* jcc 0x1e20 */
    KG_T(0x1e1d) { IP=0x20bc; return 1; } /* jmp 0x20bc */
 L_1e20:
    KG_T(0x1e20) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffa] */
    KG_T(0x1e23) u=((R[0]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, di */
    KG_T(0x1e25) if (!ZF) goto L_1e2a; /* jcc 0x1e2a */
    KG_T(0x1e27) { IP=0x2083; return 1; } /* jmp 0x2083 */
 L_1e2a:
    KG_T(0x1e2a) LSEG(0,RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL))); /* mov es, wss:[bp+0xfffa] */
    KG_T(0x1e2d) u=(RB(SB[0]+((R[7]+0x7UL)&0xffffUL)))&(0xf0UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bes:[di+0x7], 0xf0 */
    KG_T(0x1e32) if (ZF) goto L_1e4f; /* jcc 0x1e4f */
    KG_T(0x1e34) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x1e35) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x1e36) ; /* nop  */
    KG_T(0x1e37) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1e38) PUSH16(0x1e3bUL); { IP=0x24f4; return 1; } /* call 0x24f4 */
  case 0x1e3b:
    KG_T(0x1e3b) u=(RW(SB[3]+0x499aUL)+1)&0xffffUL; WW(SB[3]+0x499aUL,u); /* inc wds:[0x499a] */
    KG_T(0x1e3f) t=RW(SB[3]+0x499aUL); v=0xa0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x499a], 0xa0 */
    KG_T(0x1e45) if (SF!=OF) goto L_1ea7; /* jcc 0x1ea7 */
    KG_T(0x1e47) t=RW(SB[3]+0x499aUL); v=0xa0UL; u=(t-v)&0xffffUL; WW(SB[3]+0x499aUL,u); /* sub wds:[0x499a], 0xa0 */
    KG_T(0x1e4d) goto L_1ea7; /* jmp 0x1ea7 */
 L_1e4f:
    KG_T(0x1e4f) R[7]=(R[7]&0xffff0000UL)|((RW(SB[3]+0x491eUL))&0xffffUL); /* mov di, wds:[0x491e] */
    KG_T(0x1e53) R[0]=(R[0]&0xffff0000UL)|((0x491eUL)&0xffffUL); /* mov ax, 0x491e */
    KG_T(0x1e56) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x1e57) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1e58) ; /* nop  */
    KG_T(0x1e59) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1e5a) PUSH16(0x1e5dUL); { IP=0x2f24; return 1; } /* call 0x2f24 */
  case 0x1e5d:
    KG_T(0x1e5d) t=(R[0]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2 */
    KG_T(0x1e60) if (ZF) goto L_1e65; /* jcc 0x1e65 */
    KG_T(0x1e62) { IP=0x2089; return 1; } /* jmp 0x2089 */
 L_1e65:
    KG_T(0x1e65) t=RB(SB[3]+0x4952UL); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4952], 0x1 */
    KG_T(0x1e6a) if (!ZF) goto L_1e8d; /* jcc 0x1e8d */
    KG_T(0x1e6c) t=RW(SB[3]+0x35e4UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x35e4], 0x0 */
    KG_T(0x1e71) if ((!ZF&&(SF==OF))) goto L_1e8d; /* jcc 0x1e8d */
    KG_T(0x1e73) if (SF!=OF) goto L_1e7c; /* jcc 0x1e7c */
    KG_T(0x1e75) t=RW(SB[3]+0x35e2UL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x35e2], 0x0 */
    KG_T(0x1e7a) if (!ZF) goto L_1e8d; /* jcc 0x1e8d */
 L_1e7c:
    KG_T(0x1e7c) t=RW(SB[3]+0x35e6UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x35e6], 0x0 */
    KG_T(0x1e81) if ((!ZF&&(SF==OF))) goto L_1e8d; /* jcc 0x1e8d */
    KG_T(0x1e83) t=RW(SB[3]+0x25ceUL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x25ce], 0x0 */
    KG_T(0x1e88) if ((!ZF&&(SF==OF))) goto L_1e8d; /* jcc 0x1e8d */
    KG_T(0x1e8a) { IP=0x208f; return 1; } /* jmp 0x208f */
 L_1e8d:
    KG_T(0x1e8d) t=RW(SB[3]+0x491eUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x491eUL,u); /* add wds:[0x491e], di */
    KG_T(0x1e91) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4922UL))&0xffffUL); /* mov ax, wds:[0x4922] */
    KG_T(0x1e94) t=(R[0]&0xffffUL); v=RW(SB[3]+0x35e6UL); u=(t+v)&0xffffUL; SF=((u)&0x8000UL)!=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x35e6] */
    KG_T(0x1e98) if (!SF) goto L_1e9c; /* jcc 0x1e9c */
    KG_T(0x1e9a) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
 L_1e9c:
    KG_T(0x1e9c) WW(SB[3]+0x3606UL,(R[0]&0xffffUL)); /* mov wds:[0x3606], ax */
    KG_T(0x1e9f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4920UL))&0xffffUL); /* mov ax, wds:[0x4920] */
    KG_T(0x1ea2) t=RW(SB[3]+0x35e6UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x35e6UL,u); /* add wds:[0x35e6], ax */
    KG_T(0x1ea6) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
 L_1ea7:
    KG_T(0x1ea7) t=RW(SB[3]+0x35e6UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x35e6], 0x0 */
    KG_T(0x1eac) if ((!ZF&&(SF==OF))) goto L_1eb1; /* jcc 0x1eb1 */
    KG_T(0x1eae) goto L_1e0f; /* jmp 0x1e0f */
 L_1eb1:
    KG_T(0x1eb1) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff6], si */
 L_1eb4:
    KG_T(0x1eb4) t=RW(SB[3]+0x35e4UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x35e4], 0x0 */
    KG_T(0x1eb9) if ((!ZF&&(SF==OF))) goto L_1f18; /* jcc 0x1f18 */
    KG_T(0x1ebb) if (SF!=OF) goto L_1ec4; /* jcc 0x1ec4 */
    KG_T(0x1ebd) t=RW(SB[3]+0x35e2UL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x35e2], 0x0 */
    KG_T(0x1ec2) if (!ZF) goto L_1f18; /* jcc 0x1f18 */
 L_1ec4:
    KG_T(0x1ec4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4954UL))&0xffffUL); /* mov ax, wds:[0x4954] */
    KG_T(0x1ec7) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x1eca) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x491aUL))&0xffffUL); /* mov ax, wds:[0x491a] */
    KG_T(0x1ecd) t=RW(SB[3]+0x4954UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x4954UL,u); /* add wds:[0x4954], ax */
    KG_T(0x1ed1) R[7]=(R[7]&0xffff0000UL)|((0x4918UL)&0xffffUL); /* mov di, 0x4918 */
    KG_T(0x1ed4) R[6]=(R[6]&0xffff0000UL)|((0x4952UL)&0xffffUL); /* mov si, 0x4952 */
    KG_T(0x1ed7) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x1ed8) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x1ed9) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x1eda) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x1edb) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x1edc) t=RB(SB[3]+0x4918UL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4918], 0x1 */
    KG_T(0x1ee1) if (ZF) goto L_1ef5; /* jcc 0x1ef5 */
    KG_T(0x1ee3) R[0]=(R[0]&0xffff0000UL)|((0x4952UL)&0xffffUL); /* mov ax, 0x4952 */
    KG_T(0x1ee6) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x1ee7) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1ee8) ; /* nop  */
    KG_T(0x1ee9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1eea) PUSH16(0x1eedUL); { IP=0x2ee8; return 1; } /* call 0x2ee8 */
  case 0x1eed:
    KG_T(0x1eed) t=(R[0]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2 */
    KG_T(0x1ef0) if (ZF) goto L_1ef5; /* jcc 0x1ef5 */
    KG_T(0x1ef2) { IP=0x2095; return 1; } /* jmp 0x2095 */
 L_1ef5:
    KG_T(0x1ef5) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfffe], 0x0 */
    KG_T(0x1ef9) if (!ZF) goto L_1f09; /* jcc 0x1f09 */
    KG_T(0x1efb) t=RW(SB[3]+0x491cUL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x491c], 0x0 */
    KG_T(0x1f00) if (!ZF) goto L_1f09; /* jcc 0x1f09 */
    KG_T(0x1f02) t=RB(SB[3]+0x4918UL); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4918], 0x1 */
    KG_T(0x1f07) if (!ZF) goto L_1ec4; /* jcc 0x1ec4 */
 L_1f09:
    KG_T(0x1f09) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4919UL))&0xffUL); /* mov al, bds:[0x4919] */
    KG_T(0x1f0c) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x1f0e) WW(SB[3]+0x61bcUL,(R[0]&0xffffUL)); /* mov wds:[0x61bc], ax */
    KG_T(0x1f11) R[0]=(R[0]&0xffff00ffUL)|((((R[0]&0xffUL))&0xffUL)<<8); /* mov ah, al */
    KG_T(0x1f13) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, al */
    KG_T(0x1f15) WW(SB[3]+0x4986UL,(R[0]&0xffffUL)); /* mov wds:[0x4986], ax */
 L_1f18:
    KG_T(0x1f18) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff6], 0x0 */
    KG_T(0x1f1c) if (ZF) goto L_1f44; /* jcc 0x1f44 */
    KG_T(0x1f1e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff6] */
    KG_T(0x1f21) t=RW(SB[3]+0x491aUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x491aUL,u); /* sub wds:[0x491a], ax */
    KG_T(0x1f25) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfff6], 0x0 */
    KG_T(0x1f2a) t=RW(SB[3]+0x491aUL); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x491a], 0xffff */
    KG_T(0x1f2f) if (SF==OF) goto L_1f3f; /* jcc 0x1f3f */
    KG_T(0x1f31) WW(SB[3]+0x491aUL,0xffffUL); /* mov wds:[0x491a], 0xffff */
    KG_T(0x1f37) R[0]=(R[0]&0xffff0000UL)|((0x1bUL)&0xffffUL); /* mov ax, 0x1b */
    KG_T(0x1f3a) ; /* nop  */
    KG_T(0x1f3b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1f3c) PUSH16(0x1f3fUL); { IP=0x358c; return 1; } /* call 0x358c */
  case 0x1f3f: L_1f3f:
    KG_T(0x1f3f) ; /* nop  */
    KG_T(0x1f40) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1f41) PUSH16(0x1f44UL); { IP=0x20c2; return 1; } /* call 0x20c2 */
  case 0x1f44: L_1f44:
    KG_T(0x1f44) t=RW(SB[3]+0x35e4UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x35e4], 0x0 */
    KG_T(0x1f49) if ((!ZF&&(SF==OF))) goto L_1f61; /* jcc 0x1f61 */
    KG_T(0x1f4b) if (SF!=OF) goto L_1f54; /* jcc 0x1f54 */
    KG_T(0x1f4d) t=RW(SB[3]+0x35e2UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x35e2], 0x0 */
    KG_T(0x1f52) if (!ZF) goto L_1f61; /* jcc 0x1f61 */
 L_1f54:
    KG_T(0x1f54) ; /* nop  */
    KG_T(0x1f55) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1f56) PUSH16(0x1f59UL); { IP=0x20c2; return 1; } /* call 0x20c2 */
  case 0x1f59:
    KG_T(0x1f59) t=(R[0]&0xffffUL); v=0xfffeUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0xfffe */
    KG_T(0x1f5c) if (!ZF) goto L_1f61; /* jcc 0x1f61 */
    KG_T(0x1f5e) { IP=0x209b; return 1; } /* jmp 0x209b */
 L_1f61:
    KG_T(0x1f61) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff2] */
 L_1f64:
    KG_T(0x1f64) t=RW(SB[3]+0x25ceUL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x25ce], 0x0 */
    KG_T(0x1f69) if ((!ZF&&(SF==OF))) goto L_1f94; /* jcc 0x1f94 */
    KG_T(0x1f6b) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff4] */
    KG_T(0x1f6e) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x1f6f) ; /* nop  */
    KG_T(0x1f70) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1f71) PUSH16(0x1f74UL); { IP=0x338a; return 1; } /* call 0x338a */
  case 0x1f74:
    KG_T(0x1f74) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x1f76) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff4], dx */
    KG_T(0x1f79) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0x1f7b) if (!ZF) goto L_1f80; /* jcc 0x1f80 */
    KG_T(0x1f7d) { IP=0x20a1; return 1; } /* jmp 0x20a1 */
 L_1f80:
    KG_T(0x1f80) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff4] */
    KG_T(0x1f83) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1f84) ; /* nop  */
    KG_T(0x1f85) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1f86) PUSH16(0x1f89UL); { IP=0x3044; return 1; } /* call 0x3044 */
  case 0x1f89:
    KG_T(0x1f89) t=(R[0]&0xffffUL); v=0xfffeUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0xfffe */
    KG_T(0x1f8c) if (!ZF) goto L_1f64; /* jcc 0x1f64 */
    KG_T(0x1f8e) R[0]=(R[0]&0xffff0000UL)|((0x1eUL)&0xffffUL); /* mov ax, 0x1e */
    KG_T(0x1f91) goto L_1ddd; /* jmp 0x1ddd */
 L_1f94:
    KG_T(0x1f94) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff4] */
    KG_T(0x1f97) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x1f98) ; /* nop  */
    KG_T(0x1f99) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1f9a) PUSH16(0x1f9dUL); { IP=0x2736; return 1; } /* call 0x2736 */
  case 0x1f9d:
    KG_T(0x1f9d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x25ceUL))&0xffffUL); /* mov ax, wds:[0x25ce] */
    KG_T(0x1fa0) t=RW(SB[3]+0x4c66UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x4c66], ax */
    KG_T(0x1fa4) if ((ZF||(SF!=OF))) goto L_1fd0; /* jcc 0x1fd0 */
    KG_T(0x1fa6) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x4c66UL))&0xffffUL); /* mov bx, wds:[0x4c66] */
    KG_T(0x1faa) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* sub bx, ax */
    KG_T(0x1fac) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4c66UL))&0xffffUL); /* mov ax, wds:[0x4c66] */
    KG_T(0x1faf) WW(SB[3]+0x25ceUL,(R[0]&0xffffUL)); /* mov wds:[0x25ce], ax */
    KG_T(0x1fb2) t=RW(SB[3]+0x35e6UL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x35e6UL,u); /* add wds:[0x35e6], bx */
    KG_T(0x1fb6) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0x1fb8) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x1fb9) t=RW(SB[3]+0x35e2UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; CF=u<t; WW(SB[3]+0x35e2UL,u); /* add wds:[0x35e2], ax */
    KG_T(0x1fbd) t=RW(SB[3]+0x35e4UL); v=(R[2]&0xffffUL); u=(t+v+CF)&0xffffUL; WW(SB[3]+0x35e4UL,u); /* adc wds:[0x35e4], dx */
    KG_T(0x1fc1) t=RW(SB[3]+0x35e8UL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x35e8UL,u); /* add wds:[0x35e8], bx */
    KG_T(0x1fc5) t=RW(SB[3]+0x5366UL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x5366], 0x0 */
    KG_T(0x1fca) if (ZF) goto L_1fd0; /* jcc 0x1fd0 */
    KG_T(0x1fcc) t=RW(SB[3]+0x3606UL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x3606UL,u); /* add wds:[0x3606], bx */
 L_1fd0:
    KG_T(0x1fd0) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4c66UL))&0xffffUL); /* mov ax, wds:[0x4c66] */
    KG_T(0x1fd3) t=RW(SB[3]+0x25ceUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x25ceUL,u); /* sub wds:[0x25ce], ax */
    KG_T(0x1fd7) t=RW(SB[3]+0x5366UL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x5366], 0x0 */
    KG_T(0x1fdc) if (ZF) goto L_1fe2; /* jcc 0x1fe2 */
    KG_T(0x1fde) t=RW(SB[3]+0x3606UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x3606UL,u); /* sub wds:[0x3606], ax */
 L_1fe2:
    KG_T(0x1fe2) t=RW(SB[3]+0x35e8UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x35e8UL,u); /* sub wds:[0x35e8], ax */
    KG_T(0x1fe6) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x1fe8) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x1fe9) t=RW(SB[3]+0x35e2UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; WW(SB[3]+0x35e2UL,u); /* sub wds:[0x35e2], ax */
    KG_T(0x1fed) t=RW(SB[3]+0x35e4UL); v=(R[2]&0xffffUL); u=(t-v-CF)&0xffffUL; WW(SB[3]+0x35e4UL,u); /* sbb wds:[0x35e4], dx */
    KG_T(0x1ff1) t=RW(SB[3]+0x35e6UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x35e6UL,u); /* sub wds:[0x35e6], ax */
    KG_T(0x1ff5) t=(R[1]&0xffffUL); v=0x37UL; u=(t-v)&0xffffUL; CF=t<v; /* cmp cx, 0x37 */
    KG_T(0x1ff8) if (!CF) goto L_203b; /* jcc 0x203b */
    KG_T(0x1ffa) t=RW(SB[3]+0x5366UL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x5366], 0x0 */
    KG_T(0x1fff) if (ZF) goto L_203b; /* jcc 0x203b */
    KG_T(0x2001) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x2003) t=(R[3]&0xffffUL); v=0x37UL; u=(t-v)&0xffffUL; CF=t<v; /* cmp bx, 0x37 */
    KG_T(0x2006) if (!CF) goto L_203b; /* jcc 0x203b */
    KG_T(0x2008) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff2], si */
 L_200b:
    KG_T(0x200b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x25ceUL))&0xffffUL); /* mov ax, wds:[0x25ce] */
    KG_T(0x200e) t=RW(SB[3]+0x4c66UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x4c66], ax */
    KG_T(0x2012) if (SF==OF) goto L_203b; /* jcc 0x203b */
    KG_T(0x2014) u=(RB(SB[3]+0x25b8UL)+1)&0xffUL; WB(SB[3]+0x25b8UL,u); /* inc bds:[0x25b8] */
    KG_T(0x2018) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4c66UL))&0xffffUL); /* mov ax, wds:[0x4c66] */
    KG_T(0x201b) t=RW(SB[3]+0x35e8UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x35e8UL,u); /* sub wds:[0x35e8], ax */
    KG_T(0x201f) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x2020) t=RW(SB[3]+0x35e2UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; WW(SB[3]+0x35e2UL,u); /* sub wds:[0x35e2], ax */
    KG_T(0x2024) t=RW(SB[3]+0x35e4UL); v=(R[2]&0xffffUL); u=(t-v-CF)&0xffffUL; WW(SB[3]+0x35e4UL,u); /* sbb wds:[0x35e4], dx */
    KG_T(0x2028) t=RW(SB[3]+0x35e6UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x35e6UL,u); /* sub wds:[0x35e6], ax */
    KG_T(0x202c) t=RW(SB[3]+0x3606UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x3606UL,u); /* sub wds:[0x3606], ax */
    KG_T(0x2030) t=RW(SB[3]+0x25ceUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x25ceUL,u); /* sub wds:[0x25ce], ax */
    KG_T(0x2034) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x2036) t=(R[3]&0xffffUL); v=0x37UL; u=(t-v)&0xffffUL; CF=t<v; /* cmp bx, 0x37 */
    KG_T(0x2039) if (CF) goto L_200b; /* jcc 0x200b */
 L_203b:
    KG_T(0x203b) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff2], si */
    KG_T(0x203e) t=RW(SB[3]+0x35e4UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x35e4], 0x0 */
    KG_T(0x2043) if ((!ZF&&(SF==OF))) { IP=0x206f; return 1; } /* jcc 0x206f */
    KG_T(0x2045) if (SF!=OF) goto L_204e; /* jcc 0x204e */
    KG_T(0x2047) t=RW(SB[3]+0x35e2UL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x35e2], 0x0 */
    KG_T(0x204c) if (!ZF) { IP=0x206f; return 1; } /* jcc 0x206f */
 L_204e:
    KG_T(0x204e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x3606UL))&0xffffUL); /* mov ax, wds:[0x3606] */
    KG_T(0x2051) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x2052) t=(R[0]&0xffffUL); v=RW(SB[3]+0x35e2UL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, wds:[0x35e2] */
    KG_T(0x2056) if (!ZF) { IP=0x206f; return 1; } /* jcc 0x206f */
    KG_T(0x2058) t=(R[2]&0xffffUL); v=RW(SB[3]+0x35e4UL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp dx, wds:[0x35e4] */
    KG_T(0x205c) if (!ZF) { IP=0x206f; return 1; } /* jcc 0x206f */
    KG_T(0x205e) t=RW(SB[3]+0x35e6UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x35e6], 0x0 */
    KG_T(0x2063) if ((ZF||(SF!=OF))) { IP=0x206f; return 1; } /* jcc 0x206f */
    KG_T(0x2065) ; /* nop  */
    KG_T(0x2066) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2067) PUSH16(0x206aUL); { IP=0x20c2; return 1; } /* call 0x20c2 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c01c0_15(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x206a:
    KG_T(0x206a) t=(R[0]&0xffffUL); v=0xfffeUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0xfffe */
    KG_T(0x206d) if (ZF) goto L_20a7; /* jcc 0x20a7 */
  case 0x206f:
    KG_T(0x206f) t=RB(SB[3]+0x533cUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x533c], 0x0 */
    KG_T(0x2074) if (!ZF) goto L_20ad; /* jcc 0x20ad */
    KG_T(0x2076) R[0]=(R[0]&0xffff0000UL)|((0x25b8UL)&0xffffUL); /* mov ax, 0x25b8 */
    KG_T(0x2079) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x207a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x207b) ; /* nop  */
    KG_T(0x207c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x207d) PUSH16(0x2080UL); { IP=0x3212; return 1; } /* call 0x3212 */
  case 0x2080:
    KG_T(0x2080) { IP=0x1e02; return 1; } /* jmp 0x1e02 */
  case 0x2083:
    KG_T(0x2083) R[0]=(R[0]&0xffff0000UL)|((0x17UL)&0xffffUL); /* mov ax, 0x17 */
    KG_T(0x2086) { IP=0x1ddd; return 1; } /* jmp 0x1ddd */
  case 0x2089:
    KG_T(0x2089) R[0]=(R[0]&0xffff0000UL)|((0x18UL)&0xffffUL); /* mov ax, 0x18 */
    KG_T(0x208c) { IP=0x1ddd; return 1; } /* jmp 0x1ddd */
  case 0x208f:
    KG_T(0x208f) R[0]=(R[0]&0xffff0000UL)|((0x19UL)&0xffffUL); /* mov ax, 0x19 */
    KG_T(0x2092) { IP=0x1ddd; return 1; } /* jmp 0x1ddd */
  case 0x2095:
    KG_T(0x2095) R[0]=(R[0]&0xffff0000UL)|((0x1aUL)&0xffffUL); /* mov ax, 0x1a */
    KG_T(0x2098) { IP=0x1ddd; return 1; } /* jmp 0x1ddd */
  case 0x209b:
    KG_T(0x209b) R[0]=(R[0]&0xffff0000UL)|((0x1cUL)&0xffffUL); /* mov ax, 0x1c */
    KG_T(0x209e) { IP=0x1ddd; return 1; } /* jmp 0x1ddd */
  case 0x20a1:
    KG_T(0x20a1) R[0]=(R[0]&0xffff0000UL)|((0x1dUL)&0xffffUL); /* mov ax, 0x1d */
    KG_T(0x20a4) { IP=0x1ddd; return 1; } /* jmp 0x1ddd */
 L_20a7:
    KG_T(0x20a7) R[0]=(R[0]&0xffff0000UL)|((0x1fUL)&0xffffUL); /* mov ax, 0x1f */
    KG_T(0x20aa) { IP=0x1ddd; return 1; } /* jmp 0x1ddd */
 L_20ad:
    KG_T(0x20ad) R[0]=(R[0]&0xffff0000UL)|((0x4918UL)&0xffffUL); /* mov ax, 0x4918 */
    KG_T(0x20b0) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x20b1) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x20b2) ; /* nop  */
    KG_T(0x20b3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x20b4) PUSH16(0x20b7UL); { IP=0x2ee8; return 1; } /* call 0x2ee8 */
  case 0x20b7:
    KG_T(0x20b7) t=(R[0]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2 */
    KG_T(0x20ba) if (ZF) goto L_20ad; /* jcc 0x20ad */
  case 0x20bc:
    KG_T(0x20bc) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x20bd) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x20be) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x20c0) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x20c1) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x20c2:
    KG_T(0x20c2) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x20c3) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x20c5) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x20c8) t=RW(SB[3]+0x491aUL); v=0xffffUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x491a], 0xffff */
    KG_T(0x20cd) if (!ZF) goto L_2101; /* jcc 0x2101 */
    KG_T(0x20cf) t=RW(SB[3]+0x3606UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x3606], 0x0 */
    KG_T(0x20d4) if ((ZF||(SF!=OF))) goto L_20e5; /* jcc 0x20e5 */
    KG_T(0x20d6) R[0]=(R[0]&0xffff0000UL)|((0x55UL)&0xffffUL); /* mov ax, 0x55 */
    KG_T(0x20d9) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x20da) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x20db) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x20dc) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x491cUL))&0xffffUL); /* mov ax, wds:[0x491c] */
    KG_T(0x20df) IMUL1(16,RW(SB[3]+0x3606UL)); CF=OF=kg_lastcf; ZF=((R[0]&0xffffUL))==0; SF=(((R[0]&0xffffUL))&0x8000UL)!=0; PF=PAR((R[0]&0xffffUL)); AF=0; /* imul wds:[0x3606] */
    KG_T(0x20e3) goto L_20f2; /* jmp 0x20f2 */
 L_20e5:
    KG_T(0x20e5) R[0]=(R[0]&0xffff0000UL)|((0x55UL)&0xffffUL); /* mov ax, 0x55 */
    KG_T(0x20e8) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x20e9) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x20ea) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x20eb) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x491cUL))&0xffffUL); /* mov ax, wds:[0x491c] */
    KG_T(0x20ee) IMUL1(16,RW(SB[3]+0x35e6UL)); CF=OF=kg_lastcf; ZF=((R[0]&0xffffUL))==0; SF=(((R[0]&0xffffUL))&0x8000UL)!=0; PF=PAR((R[0]&0xffffUL)); AF=0; /* imul wds:[0x35e6] */
 L_20f2:
    KG_T(0x20f2) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x20f3) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x20f4) ; /* nop  */
    KG_T(0x20f5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x20f6) PUSH16(0x20f9UL); { IP=0xcc1a; return 1; } /* call 0xcc1a */
  case 0x20f9: L_20f9:
    KG_T(0x20f9) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x20fc) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x20ff) goto L_2150; /* jmp 0x2150 */
 L_2101:
    KG_T(0x2101) t=RW(SB[3]+0x491aUL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x491a], 0x0 */
    KG_T(0x2106) if (SF==OF) goto L_210b; /* jcc 0x210b */
    KG_T(0x2108) goto L_21a0; /* jmp 0x21a0 */
 L_210b:
    KG_T(0x210b) t=RW(SB[3]+0x491cUL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x491c], 0x0 */
    KG_T(0x2110) if (!ZF) goto L_2126; /* jcc 0x2126 */
    KG_T(0x2112) t=RW(SB[3]+0x491aUL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x491a], 0x0 */
    KG_T(0x2117) if (!ZF) goto L_2126; /* jcc 0x2126 */
    KG_T(0x2119) t=RW(SB[3]+0x3606UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x3606], 0x0 */
    KG_T(0x211e) if ((ZF||(SF!=OF))) goto L_2126; /* jcc 0x2126 */
    KG_T(0x2120) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x3606UL))&0xffffUL); /* mov ax, wds:[0x3606] */
    KG_T(0x2123) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x2124) goto L_20f9; /* jmp 0x20f9 */
 L_2126:
    KG_T(0x2126) R[0]=(R[0]&0xffff0000UL)|((0xb1UL)&0xffffUL); /* mov ax, 0xb1 */
    KG_T(0x2129) IMUL1(16,RW(SB[3]+0x491cUL)); CF=OF=kg_lastcf; ZF=((R[0]&0xffffUL))==0; SF=(((R[0]&0xffffUL))&0x8000UL)!=0; PF=PAR((R[0]&0xffffUL)); AF=0; /* imul wds:[0x491c] */
    KG_T(0x212d) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x212f) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shr ax, cl */
    KG_T(0x2131) t=(R[2]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* sub dx, dx */
    KG_T(0x2133) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x2135) R[0]=(R[0]&0xffff0000UL)|((0x3acUL)&0xffffUL); /* mov ax, 0x3ac */
    KG_T(0x2138) R[3]=(R[3]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov bx, dx */
    KG_T(0x213a) IMUL1(16,RW(SB[3]+0x491aUL)); /* imul wds:[0x491a] */
    KG_T(0x213e) t=(R[1]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; CF=u<t; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, ax */
    KG_T(0x2140) t=(R[3]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v+CF)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* adc bx, dx */
    KG_T(0x2142) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x35e6UL))&0xffffUL); /* mov ax, wds:[0x35e6] */
    KG_T(0x2145) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x2146) t=(R[1]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; CF=u<t; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, ax */
    KG_T(0x2148) t=(R[3]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v+CF)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=CF?(u<=t):(u<t); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* adc bx, dx */
    KG_T(0x214a) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfffc], cx */
    KG_T(0x214d) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[3]&0xffffUL)); /* mov wss:[bp+0xfffe], bx */
 L_2150:
    KG_T(0x2150) ; /* nop  */
    KG_T(0x2151) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2152) PUSH16(0x2155UL); { IP=0xc69a; return 1; } /* call 0xc69a */
  case 0x2155:
    KG_T(0x2155) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0x2158) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffe] */
    KG_T(0x215b) WW(SB[3]+0x35e2UL,(R[0]&0xffffUL)); /* mov wds:[0x35e2], ax */
    KG_T(0x215e) WW(SB[3]+0x35e4UL,(R[2]&0xffffUL)); /* mov wds:[0x35e4], dx */
    KG_T(0x2162) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4918UL))&0xffUL); /* mov al, bds:[0x4918] */
    KG_T(0x2165) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x2167) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x2169) if (!ZF) goto L_2180; /* jcc 0x2180 */
    KG_T(0x216b) WB(SB[3]+0x4918UL,0x2UL); /* mov bds:[0x4918], 0x2 */
    KG_T(0x2170) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4919UL))&0xffUL); /* mov al, bds:[0x4919] */
    KG_T(0x2173) WW(SB[3]+0x4986UL,(R[0]&0xffffUL)); /* mov wds:[0x4986], ax */
    KG_T(0x2176) WW(SB[3]+0x61bcUL,(R[0]&0xffffUL)); /* mov wds:[0x61bc], ax */
    KG_T(0x2179) R[0]=(R[0]&0xffff00ffUL)|((((R[0]&0xffUL))&0xffUL)<<8); /* mov ah, al */
    KG_T(0x217b) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, al */
    KG_T(0x217d) WW(SB[3]+0x4986UL,(R[0]&0xffffUL)); /* mov wds:[0x4986], ax */
 L_2180:
    KG_T(0x2180) t=RB(SB[3]+0x4952UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4952], 0x0 */
    KG_T(0x2185) if (!ZF) goto L_218c; /* jcc 0x218c */
    KG_T(0x2187) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4986UL))&0xffffUL); /* mov ax, wds:[0x4986] */
    KG_T(0x218a) goto L_2198; /* jmp 0x2198 */
 L_218c:
    KG_T(0x218c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4953UL))&0xffUL); /* mov al, bds:[0x4953] */
    KG_T(0x218f) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x2191) WW(SB[3]+0x5332UL,(R[0]&0xffffUL)); /* mov wds:[0x5332], ax */
    KG_T(0x2194) R[0]=(R[0]&0xffff00ffUL)|((((R[0]&0xffUL))&0xffUL)<<8); /* mov ah, al */
    KG_T(0x2196) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, al */
 L_2198:
    KG_T(0x2198) WW(SB[3]+0x5332UL,(R[0]&0xffffUL)); /* mov wds:[0x5332], ax */
    KG_T(0x219b) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0x219e) goto L_21a3; /* jmp 0x21a3 */
 L_21a0:
    KG_T(0x21a0) R[0]=(R[0]&0xffff0000UL)|((0xfffeUL)&0xffffUL); /* mov ax, 0xfffe */
 L_21a3:
    KG_T(0x21a3) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x21a5) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x21a6) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x21a8:
    KG_T(0x21a8) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x21a9) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x21ab) t=(R[4]&0xffffUL); v=0x12UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x12 */
    KG_T(0x21ae) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x21af) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x21b0) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x21b3) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x21b6) R[3]=(R[3]&0xffff0000UL)|((RW(SB[0]+((R[7]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wes:[di+0x6] */
    KG_T(0x21ba) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x21bc) LSEG(0,RW(SB[3]+0x248aUL)); /* mov es, wds:[0x248a] */
    KG_T(0x21c0) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x53fcUL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+0x53fc] */
    KG_T(0x21c5) t=(R[0]&0xffffUL); v=0x1d4cUL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x1d4c */
    KG_T(0x21c8) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff2], ax */
    KG_T(0x21cb) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),0x200UL); /* mov wss:[bp+0xfff4], 0x200 */
    KG_T(0x21d0) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x497eUL))&0xffffUL); /* mov ax, wds:[0x497e] */
    KG_T(0x21d3) t=RW(SB[3]+0x4972UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4972], ax */
    KG_T(0x21d7) if (ZF) goto L_21e4; /* jcc 0x21e4 */
    KG_T(0x21d9) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4972UL))&0xffffUL); /* mov ax, wds:[0x4972] */
    KG_T(0x21dc) WW(SB[3]+0x497eUL,(R[0]&0xffffUL)); /* mov wds:[0x497e], ax */
    KG_T(0x21df) ; /* nop  */
    KG_T(0x21e0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x21e1) PUSH16(0x21e4UL); { IP=0x2626; return 1; } /* call 0x2626 */
  case 0x21e4: L_21e4:
    KG_T(0x21e4) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x21e6) WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffee], ax */
    KG_T(0x21e9) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff0], ax */
    KG_T(0x21ec) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
    KG_T(0x21ef) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x21f2) t=RW(SB[0]+((R[7])&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wes:[di], ax */
    KG_T(0x21f5) if ((!ZF&&(SF==OF))) goto L_21fa; /* jcc 0x21fa */
    KG_T(0x21f7) { IP=0x2307; return 1; } /* jmp 0x2307 */
  case 0x21fa: L_21fa:
    KG_T(0x21fa) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4690UL))&0xffffUL); /* mov ax, wds:[0x4690] */
    KG_T(0x21fd) ; /* nop  */
    KG_T(0x21fe) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x21ff) PUSH16(0x2202UL); { IP=0x2e88; return 1; } /* call 0x2e88 */
  case 0x2202:
    KG_T(0x2202) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0x2205) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffc], dx */
    KG_T(0x2208) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0x220a) if (!ZF) goto L_220f; /* jcc 0x220f */
    KG_T(0x220c) { IP=0x22f5; return 1; } /* jmp 0x22f5 */
 L_220f:
    KG_T(0x220f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff8] */
    KG_T(0x2212) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff6], ax */
    KG_T(0x2215) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff2] */
  case 0x2218:
    KG_T(0x2218) LSEG(0,RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))); /* mov es, wss:[bp+0xfff4] */
    KG_T(0x221b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x221e) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x2220) u=((R[0]&0xffUL))&(0x80UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x80 */
    KG_T(0x2222) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x2225) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfffaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfffa] */
    KG_T(0x2228) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x1] */
    KG_T(0x222c) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x222d) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x222f) R[3]=(R[3]&0xffffff00UL)|(((R[1]&0xffUL))&0xffUL); /* mov bl, cl */
    KG_T(0x2231) u=((R[3]&0xffffUL))&(0xfUL); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* and bx, 0xf */
    KG_T(0x2234) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x2236) IMUL1(16,RW(SB[3]+((R[3]+0x61beUL)&0xffffUL))); CF=OF=kg_lastcf; ZF=((R[0]&0xffffUL))==0; SF=(((R[0]&0xffffUL))&0x8000UL)!=0; PF=PAR((R[0]&0xffffUL)); AF=0; /* imul wds:[bx+0x61be] */
    KG_T(0x223a) R[1]=(R[1]&0xffffff00UL)|((0x6UL)&0xffUL); /* mov cl, 0x6 */
    KG_T(0x223c) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shr ax, cl */
    KG_T(0x223e) R[1]=(R[1]&0xffff0000UL)|((0x38UL)&0xffffUL); /* mov cx, 0x38 */
    KG_T(0x2241) MUL1(16,(R[1]&0xffffUL)); /* mul cx */
    KG_T(0x2243) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x2245) t=(R[7]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL);  /* shr di, 0x1 */
    KG_T(0x2247) t=(R[7]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; /* shr di, 0x1 */
    KG_T(0x2249) ; /* nop  */
    KG_T(0x224a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x224b) PUSH16(0x224eUL); { IP=0xc69a; return 1; } /* call 0xc69a */
  case 0x224e:
    KG_T(0x224e) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff4] */
    KG_T(0x2251) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x2252) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x2254) ; /* nop  */
    KG_T(0x2255) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2256) PUSH16(0x2259UL); { IP=0x2368; return 1; } /* call 0x2368 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c01c0_16(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x2259:
    KG_T(0x2259) t=(R[0]&0xffffUL); v=0xfffeUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0xfffe */
    KG_T(0x225c) if (!ZF) goto L_2261; /* jcc 0x2261 */
    KG_T(0x225e) goto L_2302; /* jmp 0x2302 */
 L_2261:
    KG_T(0x2261) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),u); /* add wss:[bp+0xfff8], di */
    KG_T(0x2264) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff4] */
    KG_T(0x2267) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x2268) ; /* nop  */
    KG_T(0x2269) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x226a) PUSH16(0x226dUL); goto L_2320; /* call 0x2320 */
  case 0x226d:
    KG_T(0x226d) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x226f) if (ZF) goto L_2274; /* jcc 0x2274 */
    KG_T(0x2271) t=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),u); /* add wss:[bp+0xfff0], di */
 L_2274:
    KG_T(0x2274) LSEG(0,RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))); /* mov es, wss:[bp+0xfff4] */
    KG_T(0x2277) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x227a) u=((R[0]&0xffUL))&(0x70UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x70 */
    KG_T(0x227c) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x227e) t=(R[0]&0xffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL);  } /* shr al, cl */
    KG_T(0x2280) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x2282) t=(R[0]&0xffffUL); v=0x5UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0x5 */
    KG_T(0x2285) if ((!CF&&!ZF)) goto L_22a6; /* jcc 0x22a6 */
    KG_T(0x2287) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x2289) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0x228a) IP=(unsigned)RW(SB[1]+((R[3]+0x228fUL)&0xffffUL)); return 1; /* jmp_ind wcs:[bx+0x228f] */
  case 0x229b:
    KG_T(0x229b) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x229c) goto L_22a6; /* jmp 0x22a6 */
  case 0x229e:
    KG_T(0x229e) t=(R[6]&0xffffUL); v=0x3UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x3 */
    KG_T(0x22a1) goto L_22a6; /* jmp 0x22a6 */
  case 0x22a3:
    KG_T(0x22a3) t=(R[6]&0xffffUL); v=0x5UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x5 */
 L_22a6:
    KG_T(0x22a6) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x22aa) if (!ZF) goto L_22af; /* jcc 0x22af */
    KG_T(0x22ac) { IP=0x2218; return 1; } /* jmp 0x2218 */
 L_22af:
    KG_T(0x22af) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff2], si */
    KG_T(0x22b2) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x55a2UL))&0xffffUL); /* mov bx, wds:[0x55a2] */
    KG_T(0x22b6) t=(R[3]&0xffffUL); v=RW(SB[3]+0x4690UL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, wds:[0x4690] */
    KG_T(0x22ba) t=(R[3]&0xffffUL); v=0x190UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp bx, 0x190 */
    KG_T(0x22be) if (SF!=OF) goto L_22c6; /* jcc 0x22c6 */
    KG_T(0x22c0) R[0]=(R[0]&0xffff0000UL)|((((R[3]+0xfe70UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[bx+0xfe70] */
    KG_T(0x22c4) goto L_22c8; /* jmp 0x22c8 */
 L_22c6:
    KG_T(0x22c6) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
 L_22c8:
    KG_T(0x22c8) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x22cb) R[1]=(R[1]&0xffff0000UL)|((0x6UL)&0xffffUL); /* mov cx, 0x6 */
    KG_T(0x22ce) IMUL1(16,(R[1]&0xffffUL)); /* imul cx */
    KG_T(0x22d0) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x22d2) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff8] */
    KG_T(0x22d5) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfff6] */
    KG_T(0x22d8) WW(SB[3]+((R[6]+0x25e6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[si+0x25e6], ax */
    KG_T(0x22dc) u=(RW(SB[3]+0x4690UL)+1)&0xffffUL; WW(SB[3]+0x4690UL,u); /* inc wds:[0x4690] */
    KG_T(0x22e0) u=(RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),u); /* inc wss:[bp+0xffee] */
    KG_T(0x22e3) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xffee] */
    KG_T(0x22e6) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x22e9) t=RW(SB[0]+((R[3])&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wes:[bx], ax */
    KG_T(0x22ec) if ((ZF||(SF!=OF))) goto L_22f1; /* jcc 0x22f1 */
    KG_T(0x22ee) { IP=0x21fa; return 1; } /* jmp 0x21fa */
 L_22f1:
    KG_T(0x22f1) R[7]=(R[7]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov di, bx */
    KG_T(0x22f3) goto L_2307; /* jmp 0x2307 */
  case 0x22f5:
    KG_T(0x22f5) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
 L_22f8:
    KG_T(0x22f8) ; /* nop  */
    KG_T(0x22f9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x22fa) PUSH16(0x22fdUL); { IP=0x358c; return 1; } /* call 0x358c */
  case 0x22fd:
    KG_T(0x22fd) R[0]=(R[0]&0xffff0000UL)|((0xfffeUL)&0xffffUL); /* mov ax, 0xfffe */
    KG_T(0x2300) goto L_2318; /* jmp 0x2318 */
 L_2302:
    KG_T(0x2302) R[0]=(R[0]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov ax, 0x3 */
    KG_T(0x2305) goto L_22f8; /* jmp 0x22f8 */
  case 0x2307: L_2307:
    KG_T(0x2307) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff8] */
    KG_T(0x230a) WW(SB[0]+((R[7]+0x2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[di+0x2], ax */
    KG_T(0x230e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff0] */
    KG_T(0x2311) WW(SB[0]+((R[7]+0x4UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[di+0x4], ax */
    KG_T(0x2315) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
 L_2318:
    KG_T(0x2318) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x2319) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x231a) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x231c) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x231d) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x2320: L_2320:
    KG_T(0x2320) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x2321) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x2323) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x2324) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x2325) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dss:[bp+0x6] */
    KG_T(0x2328) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x232a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x232d) u=((R[0]&0xffUL))&(0x70UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x70 */
    KG_T(0x232f) t=(R[0]&0xffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL);  } /* shr al, cl */
    KG_T(0x2331) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x2333) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x2335) u=((R[7]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, ax */
    KG_T(0x2337) if (!ZF) goto L_233d; /* jcc 0x233d */
    KG_T(0x2339) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x233b) goto L_235d; /* jmp 0x235d */
 L_233d:
    KG_T(0x233d) t=(R[7]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x2 */
    KG_T(0x2340) if (!ZF) goto L_2347; /* jcc 0x2347 */
    KG_T(0x2342) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x55faUL))&0xffffUL); /* mov ax, wds:[0x55fa] */
    KG_T(0x2345) goto L_2360; /* jmp 0x2360 */
 L_2347:
    KG_T(0x2347) R[3]=(R[3]&0xffff00ffUL)|(((RB(SB[0]+((R[6]+0x2UL)&0xffffUL)))&0xffUL)<<8); /* mov bh, bes:[si+0x2] */
    KG_T(0x234b) t=(R[3]&0xffUL); v=(R[3]&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* sub bl, bl */
    KG_T(0x234d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x1UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x1] */
    KG_T(0x2351) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x2353) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0x2355) R[1]=(R[1]&0xffffff00UL)|((0x9UL)&0xffUL); /* mov cl, 0x9 */
    KG_T(0x2357) t=(R[3]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; } /* shr bx, cl */
    KG_T(0x2359) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0xb02UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0xb02] */
 L_235d:
    KG_T(0x235d) WW(SB[3]+0x55faUL,(R[0]&0xffffUL)); /* mov wds:[0x55fa], ax */
 L_2360:
    KG_T(0x2360) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x2361) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x2362) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x2364) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x2365) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x2368:
    KG_T(0x2368) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x2369) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x236b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x236c) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x236d) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x236e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x2371) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0x2374) R[1]=(R[1]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov cl, 0x3 */
    KG_T(0x2376) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x614aUL))&0xffffUL); /* mov bx, wds:[0x614a] */
    KG_T(0x237a) t=(R[3]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; } /* shl bx, cl */
    KG_T(0x237c) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x237d) R[7]=(R[7]&0xffff0000UL)|((((R[3]+0x614cUL)&0xffffUL))&0xffffUL); /* lea di, wds:[bx+0x614c] */
    KG_T(0x2381) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x2383) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x2384) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x2385) LSEG(3,(R[2]&0xffffUL)); /* mov ds, dx */
    KG_T(0x2387) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x2388) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x2389) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0x238a) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x238b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x238e) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x614aUL))&0xffffUL); /* mov bx, wds:[0x614a] */
    KG_T(0x2392) t=(R[3]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  } /* shl bx, cl */
    KG_T(0x2394) WW(SB[3]+((R[3]+0x6152UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx+0x6152], ax */
    KG_T(0x2398) u=(RW(SB[3]+0x614aUL)+1)&0xffffUL; WW(SB[3]+0x614aUL,u); /* inc wds:[0x614a] */
    KG_T(0x239c) t=RW(SB[3]+0x614aUL); v=0xcUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x614a], 0xc */
    KG_T(0x23a1) if (SF!=OF) goto L_23a9; /* jcc 0x23a9 */
    KG_T(0x23a3) WW(SB[3]+0x614aUL,0x0UL); /* mov wds:[0x614a], 0x0 */
 L_23a9:
    KG_T(0x23a9) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x6148UL))&0xffffUL); /* mov ax, wds:[0x6148] */
    KG_T(0x23ac) t=RW(SB[3]+0x614aUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x614a], ax */
    KG_T(0x23b0) if (!ZF) goto L_23bf; /* jcc 0x23bf */
    KG_T(0x23b2) R[0]=(R[0]&0xffff0000UL)|((0x13UL)&0xffffUL); /* mov ax, 0x13 */
    KG_T(0x23b5) ; /* nop  */
    KG_T(0x23b6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x23b7) PUSH16(0x23baUL); { IP=0x358c; return 1; } /* call 0x358c */
  case 0x23ba:
    KG_T(0x23ba) R[0]=(R[0]&0xffff0000UL)|((0xfffeUL)&0xffffUL); /* mov ax, 0xfffe */
    KG_T(0x23bd) goto L_23c2; /* jmp 0x23c2 */
 L_23bf:
    KG_T(0x23bf) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
 L_23c2:
    KG_T(0x23c2) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x23c3) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x23c4) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x23c6) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x23c7) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x23ca:
    KG_T(0x23ca) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x23cb) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x23cc) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x23ce) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
    KG_T(0x23d0) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x6148UL))&0xffffUL); /* mov ax, wds:[0x6148] */
    KG_T(0x23d3) t=RW(SB[3]+0x614aUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x614a], ax */
    KG_T(0x23d7) if (SF!=OF) goto L_23dd; /* jcc 0x23dd */
    KG_T(0x23d9) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x23db) goto L_23e0; /* jmp 0x23e0 */
 L_23dd:
    KG_T(0x23dd) R[0]=(R[0]&0xffff0000UL)|((0xcUL)&0xffffUL); /* mov ax, 0xc */
 L_23e0:
    KG_T(0x23e0) t=(R[0]&0xffffUL); v=RW(SB[3]+0x6148UL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x6148] */
    KG_T(0x23e4) t=(R[0]&0xffffUL); v=RW(SB[3]+0x614aUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x614a] */
    KG_T(0x23e8) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, di */
    KG_T(0x23ea) if ((!ZF&&(SF==OF))) goto L_2414; /* jcc 0x2414 */
 L_23ec:
    KG_T(0x23ec) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x23ee) ; /* nop  */
    KG_T(0x23ef) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x23f0) PUSH16(0x23f3UL); { IP=0x2f72; return 1; } /* call 0x2f72 */
  case 0x23f3:
    KG_T(0x23f3) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0x23f5) if (ZF) goto L_2424; /* jcc 0x2424 */
    KG_T(0x23f7) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x23f8) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x6148UL))&0xffffUL); /* mov ax, wds:[0x6148] */
    KG_T(0x23fb) t=RW(SB[3]+0x614aUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x614a], ax */
    KG_T(0x23ff) if (SF!=OF) goto L_2405; /* jcc 0x2405 */
    KG_T(0x2401) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x2403) goto L_2408; /* jmp 0x2408 */
 L_2405:
    KG_T(0x2405) R[0]=(R[0]&0xffff0000UL)|((0xcUL)&0xffffUL); /* mov ax, 0xc */
 L_2408:
    KG_T(0x2408) t=(R[0]&0xffffUL); v=RW(SB[3]+0x6148UL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x6148] */
    KG_T(0x240c) t=(R[0]&0xffffUL); v=RW(SB[3]+0x614aUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x614a] */
    KG_T(0x2410) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, di */
    KG_T(0x2412) if ((ZF||(SF!=OF))) goto L_23ec; /* jcc 0x23ec */
 L_2414:
    KG_T(0x2414) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x6148UL))&0xffffUL); /* mov bx, wds:[0x6148] */
    KG_T(0x2418) t=(R[3]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, di */
    KG_T(0x241a) t=(R[3]&0xffffUL); v=0xcUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp bx, 0xc */
    KG_T(0x241d) if (SF!=OF) goto L_2431; /* jcc 0x2431 */
    KG_T(0x241f) R[0]=(R[0]&0xffff0000UL)|((((R[3]+0xfff4UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[bx+0xfff4] */
    KG_T(0x2422) goto L_2433; /* jmp 0x2433 */
 L_2424:
    KG_T(0x2424) R[0]=(R[0]&0xffff0000UL)|((0x14UL)&0xffffUL); /* mov ax, 0x14 */
    KG_T(0x2427) ; /* nop  */
    KG_T(0x2428) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2429) PUSH16(0x242cUL); { IP=0x358c; return 1; } /* call 0x358c */
  case 0x242c:
    KG_T(0x242c) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x242e) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x242f) goto L_243c; /* jmp 0x243c */
 L_2431:
    KG_T(0x2431) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
 L_2433:
    KG_T(0x2433) R[1]=(R[1]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov cl, 0x3 */
    KG_T(0x2435) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shl ax, cl */
    KG_T(0x2437) t=(R[0]&0xffffUL); v=0x614cUL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x614c */
    KG_T(0x243a) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
 L_243c:
    KG_T(0x243c) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x243d) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x243e) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c01c0_17(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x2440:
    KG_T(0x2440) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x2441) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x2443) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x2446) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x2447) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x6148UL))&0xffffUL); /* mov ax, wds:[0x6148] */
    KG_T(0x244a) t=RW(SB[3]+0x614aUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x614a], ax */
    KG_T(0x244e) if (!ZF) goto L_245d; /* jcc 0x245d */
    KG_T(0x2450) R[0]=(R[0]&0xffff0000UL)|((0x15UL)&0xffffUL); /* mov ax, 0x15 */
    KG_T(0x2453) ; /* nop  */
    KG_T(0x2454) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2455) PUSH16(0x2458UL); { IP=0x358c; return 1; } /* call 0x358c */
  case 0x2458:
    KG_T(0x2458) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x245a) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x245b) goto L_24b9; /* jmp 0x24b9 */
 L_245d:
    KG_T(0x245d) R[1]=(R[1]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov cl, 0x3 */
    KG_T(0x245f) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x2461) t=(R[3]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  } /* shl bx, cl */
    KG_T(0x2463) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x6152UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x6152] */
    KG_T(0x2467) t=RW(SB[3]+0x25ceUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x25ceUL,u); /* add wds:[0x25ce], ax */
    KG_T(0x246b) t=(R[3]&0xffffUL); v=0x614cUL; u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, 0x614c */
    KG_T(0x246f) R[6]=(R[6]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov si, bx */
    KG_T(0x2471) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfffe], ds */
    KG_T(0x2474) u=(RW(SB[3]+0x6148UL)+1)&0xffffUL; WW(SB[3]+0x6148UL,u); /* inc wds:[0x6148] */
    KG_T(0x2478) t=RW(SB[3]+0x6148UL); v=0xcUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wds:[0x6148], 0xc */
    KG_T(0x247d) if (SF!=OF) goto L_2485; /* jcc 0x2485 */
    KG_T(0x247f) WW(SB[3]+0x6148UL,0x0UL); /* mov wds:[0x6148], 0x0 */
 L_2485:
    KG_T(0x2485) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x2488) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x248b) u=((R[0]&0xffUL))&(0x70UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x70 */
    KG_T(0x248d) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x248f) t=(R[0]&0xffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL);  } /* shr al, cl */
    KG_T(0x2491) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x2493) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x2494) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x2495) if (SF!=OF) goto L_249c; /* jcc 0x249c */
    KG_T(0x2497) if (OF) goto L_249c; /* jcc 0x249c */
    KG_T(0x2499) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x249a) if ((ZF||(SF!=OF))) goto L_24a6; /* jcc 0x24a6 */
 L_249c:
    KG_T(0x249c) WW(SB[3]+0x55f6UL,(R[3]&0xffffUL)); /* mov wds:[0x55f6], bx */
    KG_T(0x24a0) WW(SB[3]+0x55f8UL,(unsigned long)SR[0]); /* mov wds:[0x55f8], es */
    KG_T(0x24a4) goto L_24b4; /* jmp 0x24b4 */
 L_24a6:
    KG_T(0x24a6) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x24a8) ; /* nop  */
    KG_T(0x24a9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x24aa) PUSH16(0x24adUL); { IP=0x23ca; return 1; } /* call 0x23ca */
  case 0x24ad:
    KG_T(0x24ad) WW(SB[3]+0x55f6UL,(R[0]&0xffffUL)); /* mov wds:[0x55f6], ax */
    KG_T(0x24b0) WW(SB[3]+0x55f8UL,(R[2]&0xffffUL)); /* mov wds:[0x55f8], dx */
 L_24b4:
    KG_T(0x24b4) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x24b6) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffe] */
 L_24b9:
    KG_T(0x24b9) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x24ba) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x24bc) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x24bd) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x24f4:
    KG_T(0x24f4) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x24f5) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x24f7) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x24f8) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0x24fb) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x24fe) R[6]=(R[6]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffffUL); /* mov si, wes:[bx+0x2] */
    KG_T(0x2502) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x6UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x6] */
    KG_T(0x2506) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x2508) t=(R[0]&0xffffUL); v=0x76UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x76 */
    KG_T(0x250b) if (!ZF) goto L_2510; /* jcc 0x2510 */
    KG_T(0x250d) goto L_259d; /* jmp 0x259d */
 L_2510:
    KG_T(0x2510) if ((!CF&&!ZF)) goto L_2522; /* jcc 0x2522 */
    KG_T(0x2512) t=(R[0]&0xffUL); v=0x65UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x65 */
    KG_T(0x2514) if (ZF) goto L_2534; /* jcc 0x2534 */
    KG_T(0x2516) t=(R[0]&0xffUL); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x2 */
    KG_T(0x2518) if (ZF) goto L_2560; /* jcc 0x2560 */
    KG_T(0x251a) t=(R[0]&0xffUL); v=0xbUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0xb */
    KG_T(0x251c) if (ZF) goto L_257a; /* jcc 0x257a */
    KG_T(0x251e) t=(R[0]&0xffUL); v=0x3UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x3 */
    KG_T(0x2520) if (ZF) goto L_2583; /* jcc 0x2583 */
 L_2522:
    KG_T(0x2522) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+0x6] */
    KG_T(0x2526) R[2]=(R[2]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov dx, si */
    KG_T(0x2528) R[3]=(R[3]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x4UL)&0xffffUL)))&0xffffUL); /* mov bx, wes:[bx+0x4] */
 L_252c:
    KG_T(0x252c) ; /* nop  */
    KG_T(0x252d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x252e) PUSH16(0x2531UL); goto L_25be; /* call 0x25be */
  case 0x2531:
    KG_T(0x2531) goto L_25b6; /* jmp 0x25b6 */
 L_2534:
    KG_T(0x2534) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x2536) t=(R[6]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL);  } /* shl si, cl */
    KG_T(0x2538) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x253a) if ((ZF||(SF!=OF))) goto L_2551; /* jcc 0x2551 */
    KG_T(0x253c) WW(SB[3]+0x55daUL,(R[6]&0xffffUL)); /* mov wds:[0x55da], si */
    KG_T(0x2540) t=(R[6]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x20 */
    KG_T(0x2543) if ((ZF||(SF!=OF))) goto L_25b6; /* jcc 0x25b6 */
    KG_T(0x2545) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+0x6] */
    KG_T(0x2549) R[2]=(R[2]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffffUL); /* mov dx, wes:[bx+0x2] */
 L_254d:
    KG_T(0x254d) u=((R[3]&0xffffUL))^((R[3]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* xor bx, bx */
    KG_T(0x254f) goto L_252c; /* jmp 0x252c */
 L_2551:
    KG_T(0x2551) WW(SB[3]+0x55daUL,0x30UL); /* mov wds:[0x55da], 0x30 */
    KG_T(0x2557) R[2]=(R[2]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov dx, 0x3 */
    KG_T(0x255a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx+0x6] */
    KG_T(0x255e) goto L_254d; /* jmp 0x254d */
 L_2560:
    KG_T(0x2560) t=(R[6]&0xffffUL); v=0xffbaUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xffba */
    KG_T(0x2563) if (SF!=OF) goto L_2572; /* jcc 0x2572 */
    KG_T(0x2565) t=(R[6]&0xffffUL); v=0x14UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x14 */
    KG_T(0x2568) if ((!ZF&&(SF==OF))) goto L_2572; /* jcc 0x2572 */
    KG_T(0x256a) R[0]=(R[0]&0xffff0000UL)|((((R[6]+0x10UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[si+0x10] */
    KG_T(0x256d) WW(SB[3]+0x492cUL,(R[0]&0xffffUL)); /* mov wds:[0x492c], ax */
    KG_T(0x2570) goto L_25b6; /* jmp 0x25b6 */
 L_2572:
    KG_T(0x2572) WW(SB[3]+0x492cUL,0x10UL); /* mov wds:[0x492c], 0x10 */
    KG_T(0x2578) goto L_25b6; /* jmp 0x25b6 */
 L_257a:
    KG_T(0x257a) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x257c) ; /* nop  */
    KG_T(0x257d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x257e) PUSH16(0x2581UL); goto L_2626; /* call 0x2626 */
  case 0x2581:
    KG_T(0x2581) goto L_25b6; /* jmp 0x25b6 */
 L_2583:
    KG_T(0x2583) t=(R[6]&0xffffUL); v=0xffbaUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xffba */
    KG_T(0x2586) if (SF!=OF) goto L_2595; /* jcc 0x2595 */
    KG_T(0x2588) t=(R[6]&0xffffUL); v=0x14UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x14 */
    KG_T(0x258b) if ((!ZF&&(SF==OF))) goto L_2595; /* jcc 0x2595 */
    KG_T(0x258d) R[0]=(R[0]&0xffff0000UL)|((((R[6]+0xffeeUL)&0xffffUL))&0xffffUL); /* lea ax, wds:[si+0xffee] */
    KG_T(0x2590) WW(SB[3]+0x4916UL,(R[0]&0xffffUL)); /* mov wds:[0x4916], ax */
    KG_T(0x2593) goto L_25b6; /* jmp 0x25b6 */
 L_2595:
    KG_T(0x2595) WW(SB[3]+0x4916UL,0xffeeUL); /* mov wds:[0x4916], 0xffee */
    KG_T(0x259b) goto L_25b6; /* jmp 0x25b6 */
 L_259d:
    KG_T(0x259d) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x259f) if ((ZF||(SF!=OF))) goto L_25ac; /* jcc 0x25ac */
    KG_T(0x25a1) t=(R[6]&0xffffUL); v=0x3UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x3 */
    KG_T(0x25a4) if ((!ZF&&(SF==OF))) goto L_25ac; /* jcc 0x25ac */
    KG_T(0x25a6) WW(SB[3]+0x4926UL,(R[6]&0xffffUL)); /* mov wds:[0x4926], si */
    KG_T(0x25aa) goto L_25b6; /* jmp 0x25b6 */
 L_25ac:
    KG_T(0x25ac) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x25ae) if (!ZF) goto L_25b6; /* jcc 0x25b6 */
    KG_T(0x25b0) WW(SB[3]+0x4926UL,0x1UL); /* mov wds:[0x4926], 0x1 */
 L_25b6:
    KG_T(0x25b6) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x25b7) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x25b9) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x25ba) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x25be: L_25be:
    KG_T(0x25be) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x25bf) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x25c1) t=(R[4]&0xffffUL); v=0x12UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x12 */
    KG_T(0x25c4) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0x25c5) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x25c6) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x25c7) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x25c8) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x25c9) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xffeeUL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xffee] */
    KG_T(0x25cc) R[6]=(R[6]&0xffff0000UL)|((0x25b8UL)&0xffffUL); /* mov si, 0x25b8 */
    KG_T(0x25cf) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x25d0) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x25d1) R[1]=(R[1]&0xffff0000UL)|((0x8UL)&0xffffUL); /* mov cx, 0x8 */
    KG_T(0x25d4) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0x25d6) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0x25d7) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x25d9) R[3]=(R[3]&0xffff0000UL)|((0x25b8UL)&0xffffUL); /* mov bx, 0x25b8 */
    KG_T(0x25dc) R[1]=(R[1]&0xffff0000UL)|((0x8UL)&0xffffUL); /* mov cx, 0x8 */
    KG_T(0x25df) R[7]=(R[7]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov di, bx */
    KG_T(0x25e1) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x25e2) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x25e3) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep stos  */
    KG_T(0x25e5) WB(SB[0]+(R[7]&0xffffUL),(R[0]&0xffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* stos  */
    KG_T(0x25e6) WB(SB[3]+0x25b8UL,0xffUL); /* mov bds:[0x25b8], 0xff */
    KG_T(0x25eb) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffe8UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffe8] */
    KG_T(0x25ee) WB(SB[3]+0x25b9UL,(R[0]&0xffUL)); /* mov bds:[0x25b9], al */
    KG_T(0x25f1) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffebUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffeb] */
    KG_T(0x25f4) WB(SB[3]+0x25baUL,(R[0]&0xffUL)); /* mov bds:[0x25ba], al */
    KG_T(0x25f7) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffeaUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffea] */
    KG_T(0x25fa) WB(SB[3]+0x25bbUL,(R[0]&0xffUL)); /* mov bds:[0x25bb], al */
    KG_T(0x25fd) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffedUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffed] */
    KG_T(0x2600) WB(SB[3]+0x25bcUL,(R[0]&0xffUL)); /* mov bds:[0x25bc], al */
    KG_T(0x2603) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffecUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffec] */
    KG_T(0x2606) WB(SB[3]+0x25bdUL,(R[0]&0xffUL)); /* mov bds:[0x25bd], al */
    KG_T(0x2609) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x260a) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0x260b) ; /* nop  */
    KG_T(0x260c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x260d) PUSH16(0x2610UL); { IP=0x3212; return 1; } /* call 0x3212 */
  case 0x2610:
    KG_T(0x2610) R[0]=(R[0]&0xffff0000UL)|((0x25b8UL)&0xffffUL); /* mov ax, 0x25b8 */
    KG_T(0x2613) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x2615) R[6]=(R[6]&0xffff0000UL)|((((R[5]+0xffeeUL)&0xffffUL))&0xffffUL); /* lea si, wss:[bp+0xffee] */
    KG_T(0x2618) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x2619) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x261a) R[1]=(R[1]&0xffff0000UL)|((0x8UL)&0xffffUL); /* mov cx, 0x8 */
    goto L_261d;
  case 0x261c:
    KG_T(0x261c) t=(R[3]&0xffUL); v=((R[2]>>8)&0xffUL); u=(t+v)&0xffUL; OF=((t^u)&(v^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* add bl, dh */
    goto L_261e;
 L_261d:
    KG_T(0x261d) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    goto L_261f;
 L_261e:
    KG_T(0x261e) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
 L_261f:
    KG_T(0x261f) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0x2620) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x2621) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x2622) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x2624) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x2625) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x2626: L_2626:
    KG_T(0x2626) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x2627) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x2629) t=(R[4]&0xffffUL); v=0xeUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xe */
    KG_T(0x262c) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x262d) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x262e) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x262f) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x2631) R[0]=(R[0]&0xffff0000UL)|((0xae2UL)&0xffffUL); /* mov ax, 0xae2 */
    KG_T(0x2634) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[2])&0xffffUL); /* mov dx, ss */
    KG_T(0x2636) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x2638) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
    KG_T(0x263a) R[0]=(R[0]&0xffff0000UL)|((0x61beUL)&0xffffUL); /* mov ax, 0x61be */
    KG_T(0x263d) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x263f) LSEG(3,(R[2]&0xffffUL)); /* mov ds, dx */
    KG_T(0x2641) u=((R[1]&0xffffUL))|((R[1]&0xffffUL)); ZF=(u)==0; CF=0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* or cx, cx */
    KG_T(0x2643) if (!ZF) { IP=0x265e; return 1; } /* jcc 0x265e */
    KG_T(0x2645) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x10UL); /* mov bss:[bp+0xffff], 0x10 */
 L_2649:
    KG_T(0x2649) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x264b) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x264c) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x264d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
    KG_T(0x2650) WW(SB[3]+((R[6])&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[si], ax */
    KG_T(0x2652) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x2653) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x2654) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL))-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),u); /* dec bss:[bp+0xffff] */
    KG_T(0x2657) if (!ZF) goto L_2649; /* jcc 0x2649 */
    KG_T(0x2659) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x265a) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x265b) { IP=0x272f; return 1; } /* jmp 0x272f */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c01c0_18(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x265e:
    KG_T(0x265e) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfff4], ds */
    KG_T(0x2661) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfff8], es */
    KG_T(0x2664) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff6], di */
    KG_T(0x2667) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff2], si */
    KG_T(0x266a) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x266b) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x266c) R[6]=(R[6]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov si, cx */
    KG_T(0x266e) t=(R[6]&0xffffUL); v=0xff9cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp si, 0xff9c */
    KG_T(0x2671) if (SF==OF) goto L_2676; /* jcc 0x2676 */
    KG_T(0x2673) R[6]=(R[6]&0xffff0000UL)|((0xff9cUL)&0xffffUL); /* mov si, 0xff9c */
 L_2676:
    KG_T(0x2676) t=(R[6]&0xffffUL); v=0xffb5UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp si, 0xffb5 */
    KG_T(0x2679) if ((ZF||(SF!=OF))) goto L_2680; /* jcc 0x2680 */
    KG_T(0x267b) R[7]=(R[7]&0xffff0000UL)|((0xcUL)&0xffffUL); /* mov di, 0xc */
    KG_T(0x267e) goto L_26a7; /* jmp 0x26a7 */
 L_2680:
    KG_T(0x2680) t=(R[6]&0xffffUL); v=0xffa6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xffa6 */
    KG_T(0x2683) if (SF==OF) goto L_268a; /* jcc 0x268a */
    KG_T(0x2685) R[7]=(R[7]&0xffff0000UL)|((0x8UL)&0xffffUL); /* mov di, 0x8 */
    KG_T(0x2688) goto L_26a7; /* jmp 0x26a7 */
 L_268a:
    KG_T(0x268a) R[0]=(R[0]&0xffff0000UL)|((0xfUL)&0xffffUL); /* mov ax, 0xf */
    KG_T(0x268d) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x268e) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x268f) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x2690) R[0]=(R[0]&0xffff0000UL)|((((R[6]+0x5aUL)&0xffffUL))&0xffffUL); /* lea ax, wds:[si+0x5a] */
    KG_T(0x2693) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x2694) R[1]=(R[1]&0xffffff00UL)|((0x2UL)&0xffUL); /* mov cl, 0x2 */
    KG_T(0x2696) ; /* nop  */
    KG_T(0x2697) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2698) PUSH16(0x269bUL); { IP=0xcce6; return 1; } /* call 0xcce6 */
  case 0x269b:
    KG_T(0x269b) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x269c) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x269d) ; /* nop  */
    KG_T(0x269e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x269f) PUSH16(0x26a2UL); { IP=0xcc1a; return 1; } /* call 0xcc1a */
  case 0x26a2:
    KG_T(0x26a2) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x26a4) t=(R[7]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, 0x8 */
 L_26a7:
    KG_T(0x26a7) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); SF=((u)&0x8000UL)!=0; OF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x26a9) if (SF==OF) goto L_26c1; /* jcc 0x26c1 */
    KG_T(0x26ab) R[0]=(R[0]&0xffff0000UL)|((0x4bUL)&0xffffUL); /* mov ax, 0x4b */
    KG_T(0x26ae) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x26af) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x26b0) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x26b1) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x26b3) R[1]=(R[1]&0xffff0000UL)|((0x5aUL)&0xffffUL); /* mov cx, 0x5a */
    KG_T(0x26b6) IMUL1(16,(R[1]&0xffffUL)); CF=OF=kg_lastcf; ZF=((R[0]&0xffffUL))==0; SF=(((R[0]&0xffffUL))&0x8000UL)!=0; PF=PAR((R[0]&0xffffUL)); AF=0; /* imul cx */
    KG_T(0x26b8) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x26b9) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x26ba) ; /* nop  */
    KG_T(0x26bb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x26bc) PUSH16(0x26bfUL); { IP=0xcc1a; return 1; } /* call 0xcc1a */
  case 0x26bf:
    KG_T(0x26bf) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
 L_26c1:
    KG_T(0x26c1) t=(R[6]&0xffffUL); v=0xff9cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp si, 0xff9c */
    KG_T(0x26c4) if (SF==OF) goto L_26c9; /* jcc 0x26c9 */
    KG_T(0x26c6) R[6]=(R[6]&0xffff0000UL)|((0xff9cUL)&0xffffUL); /* mov si, 0xff9c */
 L_26c9:
    KG_T(0x26c9) WW(SB[3]+0x498aUL,(R[6]&0xffffUL)); /* mov wds:[0x498a], si */
    KG_T(0x26cd) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x10UL); /* mov bss:[bp+0xffff], 0x10 */
    KG_T(0x26d1) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff0], si */
    KG_T(0x26d4) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffc], di */
    KG_T(0x26d7) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfff6] */
    KG_T(0x26da) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffc] */
 L_26dd:
    KG_T(0x26dd) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x26e0) t=RW(SB[0]+((R[7])&0xffffUL)); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wes:[di], si */
    KG_T(0x26e3) if (SF==OF) goto L_26ee; /* jcc 0x26ee */
    KG_T(0x26e5) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x26e7) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x26e8) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x26e9) R[1]=(R[1]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov cx, wes:[bx] */
    KG_T(0x26ec) goto L_2720; /* jmp 0x2720 */
 L_26ee:
    KG_T(0x26ee) R[0]=(R[0]&0xffff0000UL)|((0x64UL)&0xffffUL); /* mov ax, 0x64 */
    KG_T(0x26f1) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x26f2) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x26f3) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x26f4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff0] */
    KG_T(0x26f7) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x26f8) t=(R[0]&0xffffUL); v=0x64UL; u=(t+v)&0xffffUL; CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x64 */
    KG_T(0x26fb) t=(R[2]&0xffffUL); v=0x0UL; u=(t+v+CF)&0xffffUL; CF=CF?(u<=t):(u<t); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* adc dx, 0x0 */
    KG_T(0x26fe) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x26ff) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x2700) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x2702) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x2703) u=((R[7]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x2704) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
    KG_T(0x2707) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x2708) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x2709) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x270a) ; /* nop  */
    KG_T(0x270b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x270c) PUSH16(0x270fUL); { IP=0xccb4; return 1; } /* call 0xccb4 */
  case 0x270f:
    KG_T(0x270f) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x2710) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x2711) ; /* nop  */
    KG_T(0x2712) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2713) PUSH16(0x2716UL); { IP=0xcc1a; return 1; } /* call 0xcc1a */
  case 0x2716:
    KG_T(0x2716) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, si */
    KG_T(0x2718) if (SF!=OF) goto L_271e; /* jcc 0x271e */
    KG_T(0x271a) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x271c) goto L_2720; /* jmp 0x2720 */
 L_271e:
    KG_T(0x271e) R[1]=(R[1]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov cx, si */
 L_2720:
    KG_T(0x2720) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff2UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfff2] */
    KG_T(0x2723) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); v=0x2UL; u=(t+v)&0xffffUL; CF=u<t; WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),u); /* add wss:[bp+0xfff2], 0x2 */
    KG_T(0x2727) WW(SB[0]+((R[3])&0xffffUL),(R[1]&0xffffUL)); /* mov wes:[bx], cx */
    KG_T(0x272a) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL))-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),u); /* dec bss:[bp+0xffff] */
    KG_T(0x272d) if (!ZF) goto L_26dd; /* jcc 0x26dd */
  case 0x272f:
    KG_T(0x272f) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x2730) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x2731) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x2733) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x2734) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x2736:
    KG_T(0x2736) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x2737) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x2739) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x273c) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x273d) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x273e) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x2741) R[7]=(R[7]&0xffff0000UL)|((RW(SB[3]+0x5366UL))&0xffffUL); /* mov di, wds:[0x5366] */
    KG_T(0x2745) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0x2748) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x274a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x274d) u=((R[0]&0xffUL))&(0x70UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x70 */
    KG_T(0x274f) t=(R[0]&0xffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL);  } /* shr al, cl */
    KG_T(0x2751) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x2753) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x2755) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x2756) if (ZF) goto L_2762; /* jcc 0x2762 */
    KG_T(0x2758) t=(R[6]&0xffffUL); v=0x5UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x5 */
    KG_T(0x275b) if (ZF) goto L_2762; /* jcc 0x2762 */
    KG_T(0x275d) t=(R[6]&0xffffUL); v=0x3UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x3 */
    KG_T(0x2760) if (!ZF) goto L_2765; /* jcc 0x2765 */
 L_2762:
    KG_T(0x2762) goto L_2814; /* jmp 0x2814 */
 L_2765:
    KG_T(0x2765) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x2767) if (ZF) goto L_276c; /* jcc 0x276c */
    KG_T(0x2769) { IP=0x2842; return 1; } /* jmp 0x2842 */
 L_276c:
    KG_T(0x276c) WW(SB[3]+0x5368UL,(R[6]&0xffffUL)); /* mov wds:[0x5368], si */
    KG_T(0x2770) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x25ceUL))&0xffffUL); /* mov ax, wds:[0x25ce] */
    KG_T(0x2773) WW(SB[3]+0x4c66UL,(R[0]&0xffffUL)); /* mov wds:[0x4c66], ax */
    KG_T(0x2776) t=(R[0]&0xffffUL); v=0x6eUL; u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, 0x6e */
    KG_T(0x2779) if (!CF) goto L_2797; /* jcc 0x2797 */
    KG_T(0x277b) WB(SB[3]+0x25b8UL,0xd1UL); /* mov bds:[0x25b8], 0xd1 */
    KG_T(0x2780) WB(SB[3]+0x25baUL,0x0UL); /* mov bds:[0x25ba], 0x0 */
    KG_T(0x2785) t=(R[0]&0xffffUL); v=0x42UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x42 */
    KG_T(0x2788) if (!CF) goto L_278e; /* jcc 0x278e */
    KG_T(0x278a) R[0]=(R[0]&0xffffff00UL)|((0x42UL)&0xffUL); /* mov al, 0x42 */
    KG_T(0x278c) goto L_2791; /* jmp 0x2791 */
 L_278e:
    KG_T(0x278e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4c66UL))&0xffUL); /* mov al, bds:[0x4c66] */
 L_2791:
    KG_T(0x2791) WB(SB[3]+0x25bbUL,(R[0]&0xffUL)); /* mov bds:[0x25bb], al */
    KG_T(0x2794) { IP=0x2ba7; return 1; } /* jmp 0x2ba7 */
 L_2797:
    KG_T(0x2797) u=((R[7]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x2798) if (!ZF) goto L_27b8; /* jcc 0x27b8 */
    KG_T(0x279a) WB(SB[3]+0x25b8UL,0xd1UL); /* mov bds:[0x25b8], 0xd1 */
    KG_T(0x279f) WB(SB[3]+0x25baUL,0x0UL); /* mov bds:[0x25ba], 0x0 */
    KG_T(0x27a4) WB(SB[3]+0x25bbUL,0x42UL); /* mov bds:[0x25bb], 0x42 */
    KG_T(0x27a9) t=RW(SB[3]+0x4c66UL); v=0x42UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; WW(SB[3]+0x4c66UL,u); /* sub wds:[0x4c66], 0x42 */
    KG_T(0x27ae) R[0]=(R[0]&0xffff0000UL)|((0x25b8UL)&0xffffUL); /* mov ax, 0x25b8 */
    KG_T(0x27b1) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x27b2) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x27b3) ; /* nop  */
    KG_T(0x27b4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x27b5) PUSH16(0x27b8UL); { IP=0x3212; return 1; } /* call 0x3212 */
  case 0x27b8: L_27b8:
    KG_T(0x27b8) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x27ba) R[1]=(R[1]&0xffff0000UL)|((0x8UL)&0xffffUL); /* mov cx, 0x8 */
    KG_T(0x27bd) R[7]=(R[7]&0xffff0000UL)|((0x25b8UL)&0xffffUL); /* mov di, 0x25b8 */
    KG_T(0x27c0) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x27c1) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x27c2) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep stos  */
    KG_T(0x27c4) WB(SB[0]+(R[7]&0xffffUL),(R[0]&0xffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* stos  */
    KG_T(0x27c5) WB(SB[3]+0x25b8UL,0xd1UL); /* mov bds:[0x25b8], 0xd1 */
    KG_T(0x27ca) WB(SB[3]+0x25bbUL,0x6eUL); /* mov bds:[0x25bb], 0x6e */
    KG_T(0x27cf) t=RW(SB[3]+0x4c66UL); v=0x6eUL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp wds:[0x4c66], 0x6e */
    KG_T(0x27d4) if ((CF||ZF)) goto L_27f3; /* jcc 0x27f3 */
 L_27d6:
    KG_T(0x27d6) t=RB(SB[3]+0x533cUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x533c], 0x0 */
    KG_T(0x27db) if (!ZF) goto L_27f3; /* jcc 0x27f3 */
    KG_T(0x27dd) R[0]=(R[0]&0xffff0000UL)|((0x25b8UL)&0xffffUL); /* mov ax, 0x25b8 */
    KG_T(0x27e0) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x27e1) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x27e2) ; /* nop  */
    KG_T(0x27e3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x27e4) PUSH16(0x27e7UL); { IP=0x3212; return 1; } /* call 0x3212 */
  case 0x27e7:
    KG_T(0x27e7) t=RW(SB[3]+0x4c66UL); v=0x6eUL; u=(t-v)&0xffffUL; WW(SB[3]+0x4c66UL,u); /* sub wds:[0x4c66], 0x6e */
    KG_T(0x27ec) t=RW(SB[3]+0x4c66UL); v=0x6eUL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp wds:[0x4c66], 0x6e */
    KG_T(0x27f1) if ((!CF&&!ZF)) goto L_27d6; /* jcc 0x27d6 */
 L_27f3:
    KG_T(0x27f3) t=RW(SB[3]+0x4c66UL); v=0x6eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4c66], 0x6e */
    KG_T(0x27f8) if (!CF) goto L_280b; /* jcc 0x280b */
    KG_T(0x27fa) t=RW(SB[3]+0x4c66UL); v=0x42UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4c66], 0x42 */
    KG_T(0x27ff) if (!CF) goto L_2805; /* jcc 0x2805 */
    KG_T(0x2801) R[0]=(R[0]&0xffffff00UL)|((0x42UL)&0xffUL); /* mov al, 0x42 */
    KG_T(0x2803) goto L_2808; /* jmp 0x2808 */
 L_2805:
    KG_T(0x2805) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4c66UL))&0xffUL); /* mov al, bds:[0x4c66] */
 L_2808:
    KG_T(0x2808) WB(SB[3]+0x25bbUL,(R[0]&0xffUL)); /* mov bds:[0x25bb], al */
 L_280b:
    KG_T(0x280b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x25ceUL))&0xffffUL); /* mov ax, wds:[0x25ce] */
    KG_T(0x280e) WW(SB[3]+0x4c66UL,(R[0]&0xffffUL)); /* mov wds:[0x4c66], ax */
    KG_T(0x2811) { IP=0x2ba7; return 1; } /* jmp 0x2ba7 */
 L_2814:
    KG_T(0x2814) R[1]=(R[1]&0xffffff00UL)|((0x9UL)&0xffUL); /* mov cl, 0x9 */
    KG_T(0x2816) R[0]=(R[0]&0xffff00ffUL)|(((RB(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffUL)<<8); /* mov ah, bes:[bx+0x2] */
    KG_T(0x281a) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, al */
    KG_T(0x281c) R[2]=(R[2]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&0xffUL); /* mov dl, bes:[bx+0x1] */
    KG_T(0x2820) t=((R[2]>>8)&0xffUL); v=((R[2]>>8)&0xffUL); u=(t-v)&0xffUL; R[2]=(R[2]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub dh, dh */
    KG_T(0x2822) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, dx */
    KG_T(0x2824) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shr ax, cl */
    KG_T(0x2826) WW(SB[3]+0x35ecUL,(R[0]&0xffffUL)); /* mov wds:[0x35ec], ax */
    KG_T(0x2829) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x282b) if (ZF) { IP=0x283c; return 1; } /* jcc 0x283c */
    KG_T(0x282d) t=(R[0]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, 0x4 */
    KG_T(0x2830) if (ZF) { IP=0x283c; return 1; } /* jcc 0x283c */
    KG_T(0x2832) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x2834) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x2836) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0xb08UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0xb08] */
    KG_T(0x283a) { IP=0x283f; return 1; } /* jmp 0x283f */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c01c0_19(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x283c:
    KG_T(0x283c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x55daUL))&0xffffUL); /* mov ax, wds:[0x55da] */
  case 0x283f:
    KG_T(0x283f) WW(SB[3]+0x5368UL,(R[0]&0xffffUL)); /* mov wds:[0x5368], ax */
  case 0x2842:
    KG_T(0x2842) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x35ecUL))&0xffffUL); /* mov bx, wds:[0x35ec] */
    KG_T(0x2846) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x2848) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0xb02UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0xb02] */
    KG_T(0x284c) WW(SB[3]+0x5366UL,(R[0]&0xffffUL)); /* mov wds:[0x5366], ax */
    KG_T(0x284f) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x2850) if (!ZF) goto L_2890; /* jcc 0x2890 */
    KG_T(0x2852) u=((R[7]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x2853) if (ZF) goto L_286e; /* jcc 0x286e */
    KG_T(0x2855) WB(SB[3]+0x25baUL,0x0UL); /* mov bds:[0x25ba], 0x0 */
    KG_T(0x285a) WB(SB[3]+0x25b8UL,0xd1UL); /* mov bds:[0x25b8], 0xd1 */
    KG_T(0x285f) WB(SB[3]+0x25bbUL,0x42UL); /* mov bds:[0x25bb], 0x42 */
    KG_T(0x2864) R[0]=(R[0]&0xffff0000UL)|((0x25b8UL)&0xffffUL); /* mov ax, 0x25b8 */
    KG_T(0x2867) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x2868) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x2869) ; /* nop  */
    KG_T(0x286a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x286b) PUSH16(0x286eUL); { IP=0x3212; return 1; } /* call 0x3212 */
  case 0x286e: L_286e:
    KG_T(0x286e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x61bcUL))&0xffffUL); /* mov ax, wds:[0x61bc] */
    KG_T(0x2871) WW(SB[3]+0x4c66UL,(R[0]&0xffffUL)); /* mov wds:[0x4c66], ax */
    KG_T(0x2874) t=(R[0]&0xffffUL); v=0xffUL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0xff */
    KG_T(0x2877) if ((CF||ZF)) goto L_2881; /* jcc 0x2881 */
    KG_T(0x2879) WW(SB[3]+0x4c66UL,0xffUL); /* mov wds:[0x4c66], 0xff */
    KG_T(0x287f) goto L_28b2; /* jmp 0x28b2 */
 L_2881:
    KG_T(0x2881) t=RW(SB[3]+0x4c66UL); v=0x14UL; u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x4c66], 0x14 */
    KG_T(0x2886) if (!CF) goto L_28b2; /* jcc 0x28b2 */
    KG_T(0x2888) WW(SB[3]+0x4c66UL,0x14UL); /* mov wds:[0x4c66], 0x14 */
    KG_T(0x288e) goto L_28b2; /* jmp 0x28b2 */
 L_2890:
    KG_T(0x2890) u=((R[7]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x2891) if (!ZF) goto L_28ac; /* jcc 0x28ac */
    KG_T(0x2893) WB(SB[3]+0x25baUL,0x0UL); /* mov bds:[0x25ba], 0x0 */
    KG_T(0x2898) WB(SB[3]+0x25b8UL,0xd1UL); /* mov bds:[0x25b8], 0xd1 */
    KG_T(0x289d) WB(SB[3]+0x25bbUL,0x42UL); /* mov bds:[0x25bb], 0x42 */
    KG_T(0x28a2) R[0]=(R[0]&0xffff0000UL)|((0x25b8UL)&0xffffUL); /* mov ax, 0x25b8 */
    KG_T(0x28a5) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x28a6) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x28a7) ; /* nop  */
    KG_T(0x28a8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x28a9) PUSH16(0x28acUL); { IP=0x3212; return 1; } /* call 0x3212 */
  case 0x28ac: L_28ac:
    KG_T(0x28ac) WW(SB[3]+0x4c66UL,0x6eUL); /* mov wds:[0x4c66], 0x6e */
 L_28b2:
    KG_T(0x28b2) t=RW(SB[3]+0x5368UL); v=0x30UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x5368], 0x30 */
    KG_T(0x28b7) if (SF!=OF) goto L_28c0; /* jcc 0x28c0 */
    KG_T(0x28b9) WB(SB[3]+0x25b8UL,0xd1UL); /* mov bds:[0x25b8], 0xd1 */
    KG_T(0x28be) goto L_28d0; /* jmp 0x28d0 */
 L_28c0:
    KG_T(0x28c0) t=RW(SB[3]+0x5368UL); v=0x20UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x5368], 0x20 */
    KG_T(0x28c5) if (!ZF) goto L_28cb; /* jcc 0x28cb */
    KG_T(0x28c7) R[0]=(R[0]&0xffffff00UL)|((0xe1UL)&0xffUL); /* mov al, 0xe1 */
    KG_T(0x28c9) goto L_28cd; /* jmp 0x28cd */
 L_28cb:
    KG_T(0x28cb) R[0]=(R[0]&0xffffff00UL)|((0xd1UL)&0xffUL); /* mov al, 0xd1 */
 L_28cd:
    KG_T(0x28cd) WB(SB[3]+0x25b8UL,(R[0]&0xffUL)); /* mov bds:[0x25b8], al */
 L_28d0:
    KG_T(0x28d0) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4c66UL))&0xffUL); /* mov al, bds:[0x4c66] */
    KG_T(0x28d3) WB(SB[3]+0x25bbUL,(R[0]&0xffUL)); /* mov bds:[0x25bb], al */
    KG_T(0x28d6) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x28d8) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4986UL))&0xffffUL); /* mov ax, wds:[0x4986] */
    KG_T(0x28db) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shr ax, cl */
    KG_T(0x28dd) u=((R[0]&0xffUL))&(0xfUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xf */
    KG_T(0x28df) WB(SB[3]+0x25b9UL,(R[0]&0xffUL)); /* mov bds:[0x25b9], al */
    KG_T(0x28e2) t=RB(SB[3]+0x492aUL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x492a], 0x0 */
    KG_T(0x28e7) if (ZF) goto L_28f9; /* jcc 0x28f9 */
    KG_T(0x28e9) R[7]=(R[7]&0xffff0000UL)|((0x55dcUL)&0xffffUL); /* mov di, 0x55dc */
    KG_T(0x28ec) R[6]=(R[6]&0xffff0000UL)|((0x55b6UL)&0xffffUL); /* mov si, 0x55b6 */
 L_28ef:
    KG_T(0x28ef) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x28f0) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x28f1) R[1]=(R[1]&0xffff0000UL)|((0xaUL)&0xffffUL); /* mov cx, 0xa */
    KG_T(0x28f4) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0x28f6) { IP=0x2b39; return 1; } /* jmp 0x2b39 */
 L_28f9:
    KG_T(0x28f9) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x25ceUL))&0xffffUL); /* mov ax, wds:[0x25ce] */
    KG_T(0x28fc) t=RW(SB[3]+0x4c66UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x4c66], ax */
    KG_T(0x2900) if (CF) goto L_290a; /* jcc 0x290a */
    KG_T(0x2902) R[7]=(R[7]&0xffff0000UL)|((0x55dcUL)&0xffffUL); /* mov di, 0x55dc */
    KG_T(0x2905) R[6]=(R[6]&0xffff0000UL)|((0x49a6UL)&0xffffUL); /* mov si, 0x49a6 */
    KG_T(0x2908) goto L_28ef; /* jmp 0x28ef */
 L_290a:
    KG_T(0x290a) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x290d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x2910) u=((R[0]&0xffUL))&(0x70UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x70 */
    KG_T(0x2912) t=(R[0]&0xffUL); v=0x10UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x10 */
    KG_T(0x2914) if (!ZF) goto L_2919; /* jcc 0x2919 */
    KG_T(0x2916) { IP=0x2b39; return 1; } /* jmp 0x2b39 */
 L_2919:
    KG_T(0x2919) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4c66UL))&0xffffUL); /* mov ax, wds:[0x4c66] */
    KG_T(0x291c) PUSH16(0x291fUL); { IP=0x2d4c; return 1; } /* call 0x2d4c */
  case 0x291f:
    KG_T(0x291f) R[1]=(R[1]&0xffff0000UL)|((RW(SB[3]+0x25ceUL))&0xffffUL); /* mov cx, wds:[0x25ce] */
    KG_T(0x2923) t=(R[1]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL);  /* sar cx, 0x1 */
    KG_T(0x2925) t=(R[1]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL);  /* sar cx, 0x1 */
    KG_T(0x2927) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x2929) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4c66UL))&0xffffUL); /* mov ax, wds:[0x4c66] */
    KG_T(0x292c) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, cx */
    KG_T(0x292e) t=(R[0]&0xffffUL); v=RW(SB[3]+0x25ceUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x25ce] */
    KG_T(0x2932) R[1]=(R[1]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov cl, 0x5 */
    KG_T(0x2934) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  CF=kg_lastcf; } /* shr ax, cl */
    KG_T(0x2936) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x2937) R[6]=(R[6]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov si, dx */
    KG_T(0x2939) PUSH16(0x293cUL); { IP=0x2d4c; return 1; } /* call 0x2d4c */
  case 0x293c:
    KG_T(0x293c) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, ax */
    KG_T(0x293e) t=(R[6]&0xffffUL); v=0x80UL; u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, 0x80 */
    KG_T(0x2942) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffe], si */
    KG_T(0x2945) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x49a6UL))&0xffffUL); /* mov si, wds:[0x49a6] */
    KG_T(0x2949) t=(R[6]&0xffffUL); v=RW(SB[3]+0x55dcUL); u=(t-v)&0xffffUL; SF=((u)&0x8000UL)!=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, wds:[0x55dc] */
    KG_T(0x294d) if (!SF) goto L_2966; /* jcc 0x2966 */
    KG_T(0x294f) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x2951) v=(R[3]&0xffffUL); u=(0-v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* neg bx */
    KG_T(0x2953) u=((R[3]&0xffUL))&(0xfeUL); R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* and bl, 0xfe */
    KG_T(0x2956) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x6e2UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x6e2] */
    KG_T(0x295a) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x295d) PUSH16(0x2960UL); { IP=0x2d2c; return 1; } /* call 0x2d2c */
  case 0x2960:
    KG_T(0x2960) t=RW(SB[3]+0x55dcUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x55dcUL,u); /* sub wds:[0x55dc], ax */
    KG_T(0x2964) goto L_2977; /* jmp 0x2977 */
 L_2966:
    KG_T(0x2966) u=((R[6]&0xffffUL))&(0xfffeUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xfffe */
    KG_T(0x2969) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[6]+0x6e2UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[si+0x6e2] */
    KG_T(0x296d) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x2970) PUSH16(0x2973UL); { IP=0x2d2c; return 1; } /* call 0x2d2c */
  case 0x2973:
    KG_T(0x2973) t=RW(SB[3]+0x55dcUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x55dcUL,u); /* add wds:[0x55dc], ax */
 L_2977:
    KG_T(0x2977) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x49a8UL))&0xffffUL); /* mov si, wds:[0x49a8] */
    KG_T(0x297b) t=(R[6]&0xffffUL); v=RW(SB[3]+0x55deUL); u=(t-v)&0xffffUL; SF=((u)&0x8000UL)!=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, wds:[0x55de] */
    KG_T(0x297f) if (!SF) goto L_2998; /* jcc 0x2998 */
    KG_T(0x2981) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x2983) v=(R[3]&0xffffUL); u=(0-v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* neg bx */
    KG_T(0x2985) u=((R[3]&0xffUL))&(0xfeUL); R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* and bl, 0xfe */
    KG_T(0x2988) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x6e2UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x6e2] */
    KG_T(0x298c) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x298f) PUSH16(0x2992UL); { IP=0x2d2c; return 1; } /* call 0x2d2c */
  case 0x2992:
    KG_T(0x2992) t=RW(SB[3]+0x55deUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x55deUL,u); /* sub wds:[0x55de], ax */
    KG_T(0x2996) goto L_29a9; /* jmp 0x29a9 */
 L_2998:
    KG_T(0x2998) u=((R[6]&0xffffUL))&(0xfffeUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xfffe */
    KG_T(0x299b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[6]+0x6e2UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[si+0x6e2] */
    KG_T(0x299f) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x29a2) PUSH16(0x29a5UL); { IP=0x2d2c; return 1; } /* call 0x2d2c */
  case 0x29a5:
    KG_T(0x29a5) t=RW(SB[3]+0x55deUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x55deUL,u); /* add wds:[0x55de], ax */
 L_29a9:
    KG_T(0x29a9) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x49aaUL))&0xffffUL); /* mov si, wds:[0x49aa] */
    KG_T(0x29ad) t=(R[6]&0xffffUL); v=RW(SB[3]+0x55e0UL); u=(t-v)&0xffffUL; SF=((u)&0x8000UL)!=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, wds:[0x55e0] */
    KG_T(0x29b1) if (!SF) goto L_29ca; /* jcc 0x29ca */
    KG_T(0x29b3) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x29b5) v=(R[3]&0xffffUL); u=(0-v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* neg bx */
    KG_T(0x29b7) u=((R[3]&0xffUL))&(0xfeUL); R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* and bl, 0xfe */
    KG_T(0x29ba) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x6e2UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x6e2] */
    KG_T(0x29be) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x29c1) PUSH16(0x29c4UL); { IP=0x2d2c; return 1; } /* call 0x2d2c */
  case 0x29c4:
    KG_T(0x29c4) t=RW(SB[3]+0x55e0UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x55e0UL,u); /* sub wds:[0x55e0], ax */
    KG_T(0x29c8) goto L_29db; /* jmp 0x29db */
 L_29ca:
    KG_T(0x29ca) u=((R[6]&0xffffUL))&(0xfffeUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xfffe */
    KG_T(0x29cd) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[6]+0x6e2UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[si+0x6e2] */
    KG_T(0x29d1) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x29d4) PUSH16(0x29d7UL); { IP=0x2d2c; return 1; } /* call 0x2d2c */
  case 0x29d7:
    KG_T(0x29d7) t=RW(SB[3]+0x55e0UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x55e0UL,u); /* add wds:[0x55e0], ax */
 L_29db:
    KG_T(0x29db) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x49acUL))&0xffffUL); /* mov si, wds:[0x49ac] */
    KG_T(0x29df) t=(R[6]&0xffffUL); v=RW(SB[3]+0x55e2UL); u=(t-v)&0xffffUL; SF=((u)&0x8000UL)!=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, wds:[0x55e2] */
    KG_T(0x29e3) if (!SF) goto L_29fc; /* jcc 0x29fc */
    KG_T(0x29e5) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x29e7) v=(R[3]&0xffffUL); u=(0-v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* neg bx */
    KG_T(0x29e9) u=((R[3]&0xffUL))&(0xfeUL); R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* and bl, 0xfe */
    KG_T(0x29ec) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x6e2UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x6e2] */
    KG_T(0x29f0) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x29f3) PUSH16(0x29f6UL); { IP=0x2d2c; return 1; } /* call 0x2d2c */
  case 0x29f6:
    KG_T(0x29f6) t=RW(SB[3]+0x55e2UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x55e2UL,u); /* sub wds:[0x55e2], ax */
    KG_T(0x29fa) goto L_2a0d; /* jmp 0x2a0d */
 L_29fc:
    KG_T(0x29fc) u=((R[6]&0xffffUL))&(0xfffeUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xfffe */
    KG_T(0x29ff) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[6]+0x6e2UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[si+0x6e2] */
    KG_T(0x2a03) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x2a06) PUSH16(0x2a09UL); { IP=0x2d2c; return 1; } /* call 0x2d2c */
  case 0x2a09:
    KG_T(0x2a09) t=RW(SB[3]+0x55e2UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x55e2UL,u); /* add wds:[0x55e2], ax */
 L_2a0d:
    KG_T(0x2a0d) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x49aeUL))&0xffffUL); /* mov si, wds:[0x49ae] */
    KG_T(0x2a11) t=(R[6]&0xffffUL); v=RW(SB[3]+0x55e4UL); u=(t-v)&0xffffUL; SF=((u)&0x8000UL)!=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, wds:[0x55e4] */
    KG_T(0x2a15) if (!SF) goto L_2a2e; /* jcc 0x2a2e */
    KG_T(0x2a17) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x2a19) v=(R[3]&0xffffUL); u=(0-v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* neg bx */
    KG_T(0x2a1b) u=((R[3]&0xffUL))&(0xfeUL); R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* and bl, 0xfe */
    KG_T(0x2a1e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x6e2UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x6e2] */
    KG_T(0x2a22) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x2a25) PUSH16(0x2a28UL); { IP=0x2d2c; return 1; } /* call 0x2d2c */
  case 0x2a28:
    KG_T(0x2a28) t=RW(SB[3]+0x55e4UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x55e4UL,u); /* sub wds:[0x55e4], ax */
    KG_T(0x2a2c) goto L_2a3f; /* jmp 0x2a3f */
 L_2a2e:
    KG_T(0x2a2e) u=((R[6]&0xffffUL))&(0xfffeUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xfffe */
    KG_T(0x2a31) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[6]+0x6e2UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[si+0x6e2] */
    KG_T(0x2a35) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x2a38) PUSH16(0x2a3bUL); { IP=0x2d2c; return 1; } /* call 0x2d2c */
  case 0x2a3b:
    KG_T(0x2a3b) t=RW(SB[3]+0x55e4UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x55e4UL,u); /* add wds:[0x55e4], ax */
 L_2a3f:
    KG_T(0x2a3f) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x49b0UL))&0xffffUL); /* mov si, wds:[0x49b0] */
    KG_T(0x2a43) t=(R[6]&0xffffUL); v=RW(SB[3]+0x55e6UL); u=(t-v)&0xffffUL; SF=((u)&0x8000UL)!=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, wds:[0x55e6] */
    KG_T(0x2a47) if (!SF) goto L_2a60; /* jcc 0x2a60 */
    KG_T(0x2a49) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x2a4b) v=(R[3]&0xffffUL); u=(0-v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* neg bx */
    KG_T(0x2a4d) u=((R[3]&0xffUL))&(0xfeUL); R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* and bl, 0xfe */
    KG_T(0x2a50) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x6e2UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x6e2] */
    KG_T(0x2a54) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x2a57) PUSH16(0x2a5aUL); { IP=0x2d2c; return 1; } /* call 0x2d2c */
  case 0x2a5a:
    KG_T(0x2a5a) t=RW(SB[3]+0x55e6UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x55e6UL,u); /* sub wds:[0x55e6], ax */
    KG_T(0x2a5e) goto L_2a71; /* jmp 0x2a71 */
 L_2a60:
    KG_T(0x2a60) u=((R[6]&0xffffUL))&(0xfffeUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xfffe */
    KG_T(0x2a63) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[6]+0x6e2UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[si+0x6e2] */
    KG_T(0x2a67) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x2a6a) PUSH16(0x2a6dUL); { IP=0x2d2c; return 1; } /* call 0x2d2c */
  case 0x2a6d:
    KG_T(0x2a6d) t=RW(SB[3]+0x55e6UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x55e6UL,u); /* add wds:[0x55e6], ax */
 L_2a71:
    KG_T(0x2a71) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x49b2UL))&0xffffUL); /* mov si, wds:[0x49b2] */
    KG_T(0x2a75) t=(R[6]&0xffffUL); v=RW(SB[3]+0x55e8UL); u=(t-v)&0xffffUL; SF=((u)&0x8000UL)!=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, wds:[0x55e8] */
    KG_T(0x2a79) if (!SF) { IP=0x2a92; return 1; } /* jcc 0x2a92 */
    KG_T(0x2a7b) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x2a7d) v=(R[3]&0xffffUL); u=(0-v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* neg bx */
    KG_T(0x2a7f) u=((R[3]&0xffUL))&(0xfeUL); R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* and bl, 0xfe */
    KG_T(0x2a82) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x6e2UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x6e2] */
    KG_T(0x2a86) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x2a89) PUSH16(0x2a8cUL); { IP=0x2d2c; return 1; } /* call 0x2d2c */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c01c0_20(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x2a8c:
    KG_T(0x2a8c) t=RW(SB[3]+0x55e8UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x55e8UL,u); /* sub wds:[0x55e8], ax */
    KG_T(0x2a90) goto L_2aa3; /* jmp 0x2aa3 */
  case 0x2a92:
    KG_T(0x2a92) u=((R[6]&0xffffUL))&(0xfffeUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xfffe */
    KG_T(0x2a95) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[6]+0x6e2UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[si+0x6e2] */
    KG_T(0x2a99) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x2a9c) PUSH16(0x2a9fUL); { IP=0x2d2c; return 1; } /* call 0x2d2c */
  case 0x2a9f:
    KG_T(0x2a9f) t=RW(SB[3]+0x55e8UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x55e8UL,u); /* add wds:[0x55e8], ax */
 L_2aa3:
    KG_T(0x2aa3) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x49b4UL))&0xffffUL); /* mov si, wds:[0x49b4] */
    KG_T(0x2aa7) t=(R[6]&0xffffUL); v=RW(SB[3]+0x55eaUL); u=(t-v)&0xffffUL; SF=((u)&0x8000UL)!=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, wds:[0x55ea] */
    KG_T(0x2aab) if (!SF) goto L_2ac4; /* jcc 0x2ac4 */
    KG_T(0x2aad) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x2aaf) v=(R[3]&0xffffUL); u=(0-v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* neg bx */
    KG_T(0x2ab1) u=((R[3]&0xffUL))&(0xfeUL); R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* and bl, 0xfe */
    KG_T(0x2ab4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x6e2UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x6e2] */
    KG_T(0x2ab8) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x2abb) PUSH16(0x2abeUL); { IP=0x2d2c; return 1; } /* call 0x2d2c */
  case 0x2abe:
    KG_T(0x2abe) t=RW(SB[3]+0x55eaUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x55eaUL,u); /* sub wds:[0x55ea], ax */
    KG_T(0x2ac2) goto L_2ad5; /* jmp 0x2ad5 */
 L_2ac4:
    KG_T(0x2ac4) u=((R[6]&0xffffUL))&(0xfffeUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xfffe */
    KG_T(0x2ac7) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[6]+0x6e2UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[si+0x6e2] */
    KG_T(0x2acb) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x2ace) PUSH16(0x2ad1UL); { IP=0x2d2c; return 1; } /* call 0x2d2c */
  case 0x2ad1:
    KG_T(0x2ad1) t=RW(SB[3]+0x55eaUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x55eaUL,u); /* add wds:[0x55ea], ax */
 L_2ad5:
    KG_T(0x2ad5) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x49b6UL))&0xffffUL); /* mov si, wds:[0x49b6] */
    KG_T(0x2ad9) t=(R[6]&0xffffUL); v=RW(SB[3]+0x55ecUL); u=(t-v)&0xffffUL; SF=((u)&0x8000UL)!=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, wds:[0x55ec] */
    KG_T(0x2add) if (!SF) goto L_2af6; /* jcc 0x2af6 */
    KG_T(0x2adf) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x2ae1) v=(R[3]&0xffffUL); u=(0-v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* neg bx */
    KG_T(0x2ae3) u=((R[3]&0xffUL))&(0xfeUL); R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* and bl, 0xfe */
    KG_T(0x2ae6) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x6e2UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x6e2] */
    KG_T(0x2aea) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x2aed) PUSH16(0x2af0UL); { IP=0x2d2c; return 1; } /* call 0x2d2c */
  case 0x2af0:
    KG_T(0x2af0) t=RW(SB[3]+0x55ecUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x55ecUL,u); /* sub wds:[0x55ec], ax */
    KG_T(0x2af4) goto L_2b07; /* jmp 0x2b07 */
 L_2af6:
    KG_T(0x2af6) u=((R[6]&0xffffUL))&(0xfffeUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xfffe */
    KG_T(0x2af9) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[6]+0x6e2UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[si+0x6e2] */
    KG_T(0x2afd) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x2b00) PUSH16(0x2b03UL); { IP=0x2d2c; return 1; } /* call 0x2d2c */
  case 0x2b03:
    KG_T(0x2b03) t=RW(SB[3]+0x55ecUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x55ecUL,u); /* add wds:[0x55ec], ax */
 L_2b07:
    KG_T(0x2b07) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x49b8UL))&0xffffUL); /* mov si, wds:[0x49b8] */
    KG_T(0x2b0b) t=(R[6]&0xffffUL); v=RW(SB[3]+0x55eeUL); u=(t-v)&0xffffUL; SF=((u)&0x8000UL)!=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, wds:[0x55ee] */
    KG_T(0x2b0f) if (!SF) goto L_2b28; /* jcc 0x2b28 */
    KG_T(0x2b11) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x2b13) v=(R[3]&0xffffUL); u=(0-v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* neg bx */
    KG_T(0x2b15) u=((R[3]&0xffUL))&(0xfeUL); R[3]=(R[3]&0xffffff00UL)|((u)&0xffUL); /* and bl, 0xfe */
    KG_T(0x2b18) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x6e2UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x6e2] */
    KG_T(0x2b1c) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x2b1f) PUSH16(0x2b22UL); { IP=0x2d2c; return 1; } /* call 0x2d2c */
  case 0x2b22:
    KG_T(0x2b22) t=RW(SB[3]+0x55eeUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x55eeUL,u); /* sub wds:[0x55ee], ax */
    KG_T(0x2b26) goto L_2b39; /* jmp 0x2b39 */
 L_2b28:
    KG_T(0x2b28) u=((R[6]&0xffffUL))&(0xfffeUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xfffe */
    KG_T(0x2b2b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[6]+0x6e2UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[si+0x6e2] */
    KG_T(0x2b2f) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffe] */
    KG_T(0x2b32) PUSH16(0x2b35UL); { IP=0x2d2c; return 1; } /* call 0x2d2c */
  case 0x2b35:
    KG_T(0x2b35) t=RW(SB[3]+0x55eeUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x55eeUL,u); /* add wds:[0x55ee], ax */
  case 0x2b39: L_2b39:
    KG_T(0x2b39) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x55dcUL))&0xffffUL); /* mov ax, wds:[0x55dc] */
    KG_T(0x2b3c) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* shr ax, 0x1 */
    KG_T(0x2b3e) WB(SB[3]+0x25bcUL,(R[0]&0xffUL)); /* mov bds:[0x25bc], al */
    KG_T(0x2b41) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x55deUL))&0xffffUL); /* mov ax, wds:[0x55de] */
    KG_T(0x2b44) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* shr ax, 0x1 */
    KG_T(0x2b46) WB(SB[3]+0x25bdUL,(R[0]&0xffUL)); /* mov bds:[0x25bd], al */
    KG_T(0x2b49) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x55e0UL))&0xffffUL); /* mov ax, wds:[0x55e0] */
    KG_T(0x2b4c) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* shr ax, 0x1 */
    KG_T(0x2b4e) WB(SB[3]+0x25beUL,(R[0]&0xffUL)); /* mov bds:[0x25be], al */
    KG_T(0x2b51) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x55e2UL))&0xffffUL); /* mov ax, wds:[0x55e2] */
    KG_T(0x2b54) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* shr ax, 0x1 */
    KG_T(0x2b56) WB(SB[3]+0x25bfUL,(R[0]&0xffUL)); /* mov bds:[0x25bf], al */
    KG_T(0x2b59) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x55e4UL))&0xffffUL); /* mov ax, wds:[0x55e4] */
    KG_T(0x2b5c) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* shr ax, 0x1 */
    KG_T(0x2b5e) WB(SB[3]+0x25c0UL,(R[0]&0xffUL)); /* mov bds:[0x25c0], al */
    KG_T(0x2b61) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x55e6UL))&0xffffUL); /* mov ax, wds:[0x55e6] */
    KG_T(0x2b64) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* shr ax, 0x1 */
    KG_T(0x2b66) WB(SB[3]+0x25c1UL,(R[0]&0xffUL)); /* mov bds:[0x25c1], al */
    KG_T(0x2b69) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x55e8UL))&0xffffUL); /* mov ax, wds:[0x55e8] */
    KG_T(0x2b6c) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* shr ax, 0x1 */
    KG_T(0x2b6e) WB(SB[3]+0x25c2UL,(R[0]&0xffUL)); /* mov bds:[0x25c2], al */
    KG_T(0x2b71) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x55eaUL))&0xffffUL); /* mov ax, wds:[0x55ea] */
    KG_T(0x2b74) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* shr ax, 0x1 */
    KG_T(0x2b76) WB(SB[3]+0x25c3UL,(R[0]&0xffUL)); /* mov bds:[0x25c3], al */
    KG_T(0x2b79) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x55ecUL))&0xffffUL); /* mov ax, wds:[0x55ec] */
    KG_T(0x2b7c) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* shr ax, 0x1 */
    KG_T(0x2b7e) WB(SB[3]+0x25c4UL,(R[0]&0xffUL)); /* mov bds:[0x25c4], al */
    KG_T(0x2b81) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x55eeUL))&0xffffUL); /* mov ax, wds:[0x55ee] */
    KG_T(0x2b84) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* shr ax, 0x1 */
    KG_T(0x2b86) WB(SB[3]+0x25c5UL,(R[0]&0xffUL)); /* mov bds:[0x25c5], al */
    KG_T(0x2b89) u=(RB(SB[3]+0x55dcUL))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[0x55dc], 0x1 */
    KG_T(0x2b8e) if (ZF) goto L_2b95; /* jcc 0x2b95 */
    KG_T(0x2b90) u=(RB(SB[3]+0x25b9UL))|(0x80UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; WB(SB[3]+0x25b9UL,u); /* or bds:[0x25b9], 0x80 */
 L_2b95:
    KG_T(0x2b95) ; /* nop  */
    KG_T(0x2b96) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2b97) PUSH16(0x2b9aUL); goto L_2bb0; /* call 0x2bb0 */
  case 0x2b9a:
    KG_T(0x2b9a) WB(SB[3]+0x25baUL,(R[0]&0xffUL)); /* mov bds:[0x25ba], al */
    KG_T(0x2b9d) ; /* nop  */
    KG_T(0x2b9e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2b9f) PUSH16(0x2ba2UL); { IP=0x2d6c; return 1; } /* call 0x2d6c */
  case 0x2ba2:
    KG_T(0x2ba2) WB(SB[3]+0x492aUL,0x0UL); /* mov bds:[0x492a], 0x0 */
  case 0x2ba7:
    KG_T(0x2ba7) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x2ba8) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x2ba9) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x2bab) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x2bac) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x2bb0: L_2bb0:
    KG_T(0x2bb0) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x2bb1) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x2bb3) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x2bb6) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x2bb7) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x2bb8) t=RW(SB[3]+0x5366UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x5366], 0x0 */
    KG_T(0x2bbd) if (ZF) goto L_2bc3; /* jcc 0x2bc3 */
    KG_T(0x2bbf) u=((R[2]&0xffffUL))^((R[2]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* xor dx, dx */
    KG_T(0x2bc1) goto L_2bc7; /* jmp 0x2bc7 */
 L_2bc3:
    KG_T(0x2bc3) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4916UL))&0xffffUL); /* mov dx, wds:[0x4916] */
 L_2bc7:
    KG_T(0x2bc7) R[1]=(R[1]&0xffffff00UL)|((0x8UL)&0xffUL); /* mov cl, 0x8 */
    KG_T(0x2bc9) R[7]=(R[7]&0xffff0000UL)|((RW(SB[3]+0x55feUL))&0xffffUL); /* mov di, wds:[0x55fe] */
    KG_T(0x2bcd) t=(R[7]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL);  } /* shr di, cl */
    KG_T(0x2bcf) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x2bd1) t=(R[7]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, dx */
    KG_T(0x2bd3) t=(R[7]&0xffffUL); v=RW(SB[3]+0x492cUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, wds:[0x492c] */
    KG_T(0x2bd7) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x5602UL))&0xffffUL); /* mov si, wds:[0x5602] */
    KG_T(0x2bdb) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, ax */
    KG_T(0x2bdd) if (ZF) goto L_2c5e; /* jcc 0x2c5e */
    KG_T(0x2bdf) t=RB(SB[3]+0x492aUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x492a], 0x0 */
    KG_T(0x2be4) if (!ZF) goto L_2c5e; /* jcc 0x2c5e */
    KG_T(0x2be6) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x2be8) if (SF==OF) goto L_2c27; /* jcc 0x2c27 */
    KG_T(0x2bea) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4c66UL))&0xffffUL); /* mov ax, wds:[0x4c66] */
    KG_T(0x2bed) PUSH16(0x2bf0UL); { IP=0x2d4c; return 1; } /* call 0x2d4c */
  case 0x2bf0:
    KG_T(0x2bf0) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x2bf2) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4c66UL))&0xffffUL); /* mov ax, wds:[0x4c66] */
    KG_T(0x2bf5) t=(R[0]&0xffffUL); v=RW(SB[3]+0x35e8UL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x35e8] */
    KG_T(0x2bf9) R[2]=(R[2]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov dx, cx */
    KG_T(0x2bfb) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x2bfd) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  CF=kg_lastcf; } /* shr ax, cl */
    KG_T(0x2bff) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x2c00) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x2c03) PUSH16(0x2c06UL); { IP=0x2d4c; return 1; } /* call 0x2d4c */
  case 0x2c06:
    KG_T(0x2c06) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x2c08) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x2c0a) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; CF=v!=0; OF=(v&u&0x8000UL)!=0; AF=((v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0x2c0c) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfffc], cx */
    KG_T(0x2c0f) PUSH16(0x2c12UL); { IP=0x2d4c; return 1; } /* call 0x2d4c */
  case 0x2c12:
    KG_T(0x2c12) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfffe] */
    KG_T(0x2c15) t=(R[1]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); u=(t-v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* sub cx, wss:[bp+0xfffc] */
    KG_T(0x2c18) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0x2c1a) PUSH16(0x2c1dUL); { IP=0x2d2c; return 1; } /* call 0x2d2c */
  case 0x2c1d:
    KG_T(0x2c1d) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x2c1f) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shl ax, cl */
    KG_T(0x2c21) t=RW(SB[3]+0x55feUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; WW(SB[3]+0x55feUL,u); /* sub wds:[0x55fe], ax */
    KG_T(0x2c25) goto L_2c5e; /* jmp 0x2c5e */
 L_2c27:
    KG_T(0x2c27) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4c66UL))&0xffffUL); /* mov ax, wds:[0x4c66] */
    KG_T(0x2c2a) PUSH16(0x2c2dUL); { IP=0x2d4c; return 1; } /* call 0x2d4c */
  case 0x2c2d:
    KG_T(0x2c2d) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x2c2f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4c66UL))&0xffffUL); /* mov ax, wds:[0x4c66] */
    KG_T(0x2c32) t=(R[0]&0xffffUL); v=RW(SB[3]+0x35e8UL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x35e8] */
    KG_T(0x2c36) R[2]=(R[2]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov dx, cx */
    KG_T(0x2c38) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x2c3a) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  CF=kg_lastcf; } /* shr ax, cl */
    KG_T(0x2c3c) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x2c3d) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffa], dx */
    KG_T(0x2c40) PUSH16(0x2c43UL); { IP=0x2d4c; return 1; } /* call 0x2d4c */
  case 0x2c43:
    KG_T(0x2c43) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x2c45) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x2c47) R[6]=(R[6]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov si, cx */
    KG_T(0x2c49) PUSH16(0x2c4cUL); { IP=0x2d4c; return 1; } /* call 0x2d4c */
  case 0x2c4c:
    KG_T(0x2c4c) t=(R[6]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, wss:[bp+0xfffa] */
    KG_T(0x2c4f) v=(R[6]&0xffffUL); u=(0-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* neg si */
    KG_T(0x2c51) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, si */
    KG_T(0x2c53) PUSH16(0x2c56UL); { IP=0x2d2c; return 1; } /* call 0x2d2c */
  case 0x2c56:
    KG_T(0x2c56) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x2c58) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shl ax, cl */
    KG_T(0x2c5a) t=RW(SB[3]+0x55feUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; WW(SB[3]+0x55feUL,u); /* add wds:[0x55fe], ax */
 L_2c5e:
    KG_T(0x2c5e) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x2c60) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x2c61) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x2c62) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x2c64) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x2c65) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x2c68:
    KG_T(0x2c68) R[0]=(R[0]&0xffff0000UL)|((0x35f6UL)&0xffffUL); /* mov ax, 0x35f6 */
    KG_T(0x2c6b) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x2c6c) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x2c6d) ; /* nop  */
    KG_T(0x2c6e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2c6f) PUSH16(0x2c72UL); { IP=0x2e42; return 1; } /* call 0x2e42 */
  case 0x2c72:
    KG_T(0x2c72) t=(R[0]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2 */
    KG_T(0x2c75) if (ZF) goto L_2c84; /* jcc 0x2c84 */
    KG_T(0x2c77) R[0]=(R[0]&0xffff0000UL)|((0x20UL)&0xffffUL); /* mov ax, 0x20 */
  case 0x2c7a:
    KG_T(0x2c7a) ; /* nop  */
    KG_T(0x2c7b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2c7c) PUSH16(0x2c7fUL); { IP=0x358c; return 1; } /* call 0x358c */
  case 0x2c7f:
    KG_T(0x2c7f) R[0]=(R[0]&0xffff0000UL)|((0xfffeUL)&0xffffUL); /* mov ax, 0xfffe */
    KG_T(0x2c82) { IP=0x2cae; return 1; } /* jmp 0x2cae */
 L_2c84:
    KG_T(0x2c84) u=(RB(SB[3]+0x497aUL))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[0x497a], 0x1 */
    KG_T(0x2c89) if (ZF) goto L_2c9c; /* jcc 0x2c9c */
    KG_T(0x2c8b) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x35f6UL))&0xffUL); /* mov bl, bds:[0x35f6] */
    KG_T(0x2c8f) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x2c91) R[0]=(R[0]&0xffff0000UL)|((0x73UL)&0xffffUL); /* mov ax, 0x73 */
    KG_T(0x2c94) R[2]=(R[2]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov dx, 0x1 */
    KG_T(0x2c97) ; /* nop  */
    KG_T(0x2c98) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2c99) PUSH16(0x2c9cUL); { IP=0x25be; return 1; } /* call 0x25be */
  case 0x2c9c: L_2c9c:
    KG_T(0x2c9c) ; /* nop  */
    KG_T(0x2c9d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2c9e) PUSH16(0x2ca1UL); { IP=0x2cb0; return 1; } /* call 0x2cb0 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c01c0_21(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x2ca1:
    KG_T(0x2ca1) t=(R[0]&0xffffUL); v=0xfffeUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0xfffe */
    KG_T(0x2ca4) if (!ZF) goto L_2cab; /* jcc 0x2cab */
    KG_T(0x2ca6) R[0]=(R[0]&0xffff0000UL)|((0x21UL)&0xffffUL); /* mov ax, 0x21 */
    KG_T(0x2ca9) { IP=0x2c7a; return 1; } /* jmp 0x2c7a */
 L_2cab:
    KG_T(0x2cab) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
  case 0x2cae:
    KG_T(0x2cae) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x2cb0:
    KG_T(0x2cb0) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x2cb1) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x2cb3) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x2cb6) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x2cb7) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x2cb8) t=RB(SB[3]+0x35f8UL); v=0x7fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x35f8], 0x7f */
    KG_T(0x2cbd) if (ZF) goto L_2cc8; /* jcc 0x2cc8 */
    KG_T(0x2cbf) R[0]=(R[0]&0xffff00ffUL)|(((RB(SB[3]+0x35f8UL))&0xffUL)<<8); /* mov ah, bds:[0x35f8] */
    KG_T(0x2cc3) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, al */
    KG_T(0x2cc5) WW(SB[3]+0x55feUL,(R[0]&0xffffUL)); /* mov wds:[0x55fe], ax */
 L_2cc8:
    KG_T(0x2cc8) R[1]=(R[1]&0xffffff00UL)|((RB(SB[3]+0x35f9UL))&0xffUL); /* mov cl, bds:[0x35f9] */
    KG_T(0x2ccc) t=((R[1]>>8)&0xffUL); v=((R[1]>>8)&0xffUL); u=(t-v)&0xffUL; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ch, ch */
    KG_T(0x2cce) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x35faUL))&0xffffUL); /* mov ax, wds:[0x35fa] */
    KG_T(0x2cd1) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0x2cd4) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0x2cd6) t=(R[1]&0xffffUL); v=0x7fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, 0x7f */
    KG_T(0x2cd9) if (!ZF) goto L_2d19; /* jcc 0x2d19 */
 L_2cdb:
    KG_T(0x2cdb) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x2cdd) ; /* nop  */
    KG_T(0x2cde) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2cdf) PUSH16(0x2ce2UL); { IP=0x2e98; return 1; } /* call 0x2e98 */
  case 0x2ce2:
    KG_T(0x2ce2) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x2ce4) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x2ce7) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0x2ce9) if (ZF) goto L_2d0c; /* jcc 0x2d0c */
    KG_T(0x2ceb) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x2cee) R[1]=(R[1]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x2UL)&0xffffUL)))&0xffUL); /* mov cl, bes:[si+0x2] */
    KG_T(0x2cf2) t=((R[1]>>8)&0xffUL); v=((R[1]>>8)&0xffUL); u=(t-v)&0xffUL; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ch, ch */
    KG_T(0x2cf4) t=(R[1]&0xffffUL); v=0x7fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, 0x7f */
    KG_T(0x2cf7) if (!ZF) goto L_2d19; /* jcc 0x2d19 */
    KG_T(0x2cf9) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[6]+0x4UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[si+0x4] */
    KG_T(0x2cfd) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),u); /* add wss:[bp+0xfffa], ax */
    KG_T(0x2d00) R[1]=(R[1]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x3UL)&0xffffUL)))&0xffUL); /* mov cl, bes:[si+0x3] */
    KG_T(0x2d04) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x2d05) t=(R[1]&0xffffUL); v=0x7fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, 0x7f */
    KG_T(0x2d08) if (ZF) goto L_2cdb; /* jcc 0x2cdb */
    KG_T(0x2d0a) goto L_2d19; /* jmp 0x2d19 */
 L_2d0c:
    KG_T(0x2d0c) R[0]=(R[0]&0xffff0000UL)|((0x22UL)&0xffffUL); /* mov ax, 0x22 */
    KG_T(0x2d0f) ; /* nop  */
    KG_T(0x2d10) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2d11) PUSH16(0x2d14UL); { IP=0x358c; return 1; } /* call 0x358c */
  case 0x2d14:
    KG_T(0x2d14) R[0]=(R[0]&0xffff0000UL)|((0xfffeUL)&0xffffUL); /* mov ax, 0xfffe */
    KG_T(0x2d17) goto L_2d26; /* jmp 0x2d26 */
 L_2d19:
    KG_T(0x2d19) WW(SB[3]+0x5602UL,(R[1]&0xffffUL)); /* mov wds:[0x5602], cx */
    KG_T(0x2d1d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffa] */
    KG_T(0x2d20) WW(SB[3]+0x35e8UL,(R[0]&0xffffUL)); /* mov wds:[0x35e8], ax */
    KG_T(0x2d23) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
 L_2d26:
    KG_T(0x2d26) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x2d27) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x2d28) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x2d2a) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x2d2b) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x2d2c: L_2d2c:
    KG_T(0x2d2c) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x2d2d) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x2d2f) u=(((R[3]>>8)&0xffUL))&(0xffUL); ZF=(u)==0; /* test bh, 0xff */
    KG_T(0x2d32) if (ZF) goto L_2d41; /* jcc 0x2d41 */
    KG_T(0x2d34) u=((R[3]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* or bx, ax */
    KG_T(0x2d36) if (SF==OF) goto L_2d3c; /* jcc 0x2d3c */
    KG_T(0x2d38) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x2d3a) goto L_2d49; /* jmp 0x2d49 */
 L_2d3c:
    KG_T(0x2d3c) R[0]=(R[0]&0xffff0000UL)|((0xffUL)&0xffffUL); /* mov ax, 0xff */
    KG_T(0x2d3f) goto L_2d49; /* jmp 0x2d49 */
 L_2d41:
    KG_T(0x2d41) R[6]=(R[6]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov si, bx */
    KG_T(0x2d43) t=(R[6]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, bx */
    KG_T(0x2d45) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[6]+0x8e2UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[si+0x8e2] */
 L_2d49:
    KG_T(0x2d49) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x2d4a) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0x2d4c: L_2d4c:
    KG_T(0x2d4c) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x2d4d) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x2d4f) u=(((R[3]>>8)&0xffUL))&(0xffUL); ZF=(u)==0; /* test bh, 0xff */
    KG_T(0x2d52) if (ZF) goto L_2d61; /* jcc 0x2d61 */
    KG_T(0x2d54) u=((R[3]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* or bx, ax */
    KG_T(0x2d56) if (SF==OF) goto L_2d5c; /* jcc 0x2d5c */
    KG_T(0x2d58) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x2d5a) goto L_2d69; /* jmp 0x2d69 */
 L_2d5c:
    KG_T(0x2d5c) R[0]=(R[0]&0xffff0000UL)|((0xffUL)&0xffffUL); /* mov ax, 0xff */
    KG_T(0x2d5f) goto L_2d69; /* jmp 0x2d69 */
 L_2d61:
    KG_T(0x2d61) R[6]=(R[6]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov si, bx */
    KG_T(0x2d63) t=(R[6]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, bx */
    KG_T(0x2d65) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[6]+0x6e2UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[si+0x6e2] */
 L_2d69:
    KG_T(0x2d69) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x2d6a) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0x2d6c:
    KG_T(0x2d6c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x2d6d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x2d6f) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x2d72) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x2d73) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x2d74) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4c66UL))&0xffffUL); /* mov ax, wds:[0x4c66] */
    KG_T(0x2d77) t=(R[2]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* sub dx, dx */
    KG_T(0x2d79) t=(R[0]&0xffffUL); v=RW(SB[3]+0x35e2UL); u=(t+v)&0xffffUL; CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x35e2] */
    KG_T(0x2d7d) t=(R[2]&0xffffUL); v=RW(SB[3]+0x35e4UL); u=(t+v+CF)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=CF?(u<=t):(u<t); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* adc dx, wds:[0x35e4] */
    KG_T(0x2d81) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x2d83) ; /* nop  */
    KG_T(0x2d84) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2d85) PUSH16(0x2d88UL); { IP=0xcd1c; return 1; } /* call 0xcd1c */
  case 0x2d88:
    KG_T(0x2d88) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x2d8b) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x2d8e) u=((R[2]&0xffffUL))|((R[2]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, dx */
    KG_T(0x2d90) if (!ZF) goto L_2d97; /* jcc 0x2d97 */
    KG_T(0x2d92) t=(R[0]&0xffffUL); v=0xffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0xff */
    KG_T(0x2d95) if ((CF||ZF)) goto L_2daa; /* jcc 0x2daa */
 L_2d97:
    KG_T(0x2d97) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfffa], 0x1 */
    KG_T(0x2d9c) R[0]=(R[0]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov al, 0x4 */
    KG_T(0x2d9e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x2d9f) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffcUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffc] */
    KG_T(0x2da2) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x2da3) ; /* nop  */
    KG_T(0x2da4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2da5) PUSH16(0x2da8UL); { IP=0xccfe; return 1; } /* call 0xccfe */
  case 0x2da8:
    KG_T(0x2da8) goto L_2daf; /* jmp 0x2daf */
 L_2daa:
    KG_T(0x2daa) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffa], 0x0 */
 L_2daf:
    KG_T(0x2daf) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4c66UL))&0xffffUL); /* mov ax, wds:[0x4c66] */
    KG_T(0x2db2) PUSH16(0x2db5UL); goto L_2d4c; /* call 0x2d4c */
  case 0x2db5:
    KG_T(0x2db5) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x2db7) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0x2dba) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x2dbb) PUSH16(0x2dbeUL); goto L_2d4c; /* call 0x2d4c */
  case 0x2dbe:
    KG_T(0x2dbe) t=(R[7]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* sub di, ax */
    KG_T(0x2dc0) R[1]=(R[1]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov cl, 0x5 */
    KG_T(0x2dc2) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x5332UL))&0xffffUL); /* mov si, wds:[0x5332] */
    KG_T(0x2dc6) t=(R[6]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; } /* shr si, cl */
    KG_T(0x2dc8) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4986UL))&0xffffUL); /* mov ax, wds:[0x4986] */
    KG_T(0x2dcb) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shr ax, cl */
    KG_T(0x2dcd) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; SF=((u)&0x8000UL)!=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, ax */
    KG_T(0x2dcf) if (!SF) goto L_2e03; /* jcc 0x2e03 */
    KG_T(0x2dd1) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfffa], 0x0 */
    KG_T(0x2dd5) if (ZF) goto L_2dea; /* jcc 0x2dea */
    KG_T(0x2dd7) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x2dd9) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; CF=v!=0; OF=(v&u&0x8000UL)!=0; AF=((v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0x2ddb) PUSH16(0x2ddeUL); goto L_2d4c; /* call 0x2d4c */
  case 0x2dde:
    KG_T(0x2dde) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, di */
    KG_T(0x2de0) t=(R[0]&0xffffUL); v=0x80UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x80 */
    KG_T(0x2de3) PUSH16(0x2de6UL); goto L_2d2c; /* call 0x2d2c */
  case 0x2de6:
    KG_T(0x2de6) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x2de8) goto L_2dfd; /* jmp 0x2dfd */
 L_2dea:
    KG_T(0x2dea) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x2dec) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; CF=v!=0; OF=(v&u&0x8000UL)!=0; AF=((v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0x2dee) PUSH16(0x2df1UL); goto L_2d4c; /* call 0x2d4c */
  case 0x2df1:
    KG_T(0x2df1) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, di */
    KG_T(0x2df3) t=(R[0]&0xffffUL); v=0x80UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x80 */
    KG_T(0x2df6) PUSH16(0x2df9UL); goto L_2d2c; /* call 0x2d2c */
  case 0x2df9:
    KG_T(0x2df9) R[1]=(R[1]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov cl, 0x5 */
    KG_T(0x2dfb) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shl ax, cl */
 L_2dfd:
    KG_T(0x2dfd) t=RW(SB[3]+0x4986UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; WW(SB[3]+0x4986UL,u); /* sub wds:[0x4986], ax */
    KG_T(0x2e01) goto L_2e33; /* jmp 0x2e33 */
 L_2e03:
    KG_T(0x2e03) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x2e05) if ((ZF||(SF!=OF))) goto L_2e33; /* jcc 0x2e33 */
    KG_T(0x2e07) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffa], 0x0 */
    KG_T(0x2e0b) if (ZF) goto L_2e1e; /* jcc 0x2e1e */
    KG_T(0x2e0d) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x2e0f) PUSH16(0x2e12UL); goto L_2d4c; /* call 0x2d4c */
  case 0x2e12:
    KG_T(0x2e12) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, di */
    KG_T(0x2e14) t=(R[0]&0xffffUL); v=0x80UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x80 */
    KG_T(0x2e17) PUSH16(0x2e1aUL); goto L_2d2c; /* call 0x2d2c */
  case 0x2e1a:
    KG_T(0x2e1a) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x2e1c) goto L_2e2f; /* jmp 0x2e2f */
 L_2e1e:
    KG_T(0x2e1e) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x2e20) PUSH16(0x2e23UL); goto L_2d4c; /* call 0x2d4c */
  case 0x2e23:
    KG_T(0x2e23) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, di */
    KG_T(0x2e25) t=(R[0]&0xffffUL); v=0x80UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x80 */
    KG_T(0x2e28) PUSH16(0x2e2bUL); goto L_2d2c; /* call 0x2d2c */
  case 0x2e2b:
    KG_T(0x2e2b) R[1]=(R[1]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov cl, 0x5 */
    KG_T(0x2e2d) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shl ax, cl */
 L_2e2f:
    KG_T(0x2e2f) t=RW(SB[3]+0x4986UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x4986UL,u); /* add wds:[0x4986], ax */
 L_2e33:
    KG_T(0x2e33) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4987UL))&0xffUL); /* mov al, bds:[0x4987] */
    KG_T(0x2e36) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x2e38) WW(SB[3]+0x61bcUL,(R[0]&0xffffUL)); /* mov wds:[0x61bc], ax */
    KG_T(0x2e3b) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x2e3c) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x2e3d) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x2e3f) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x2e40) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x2e42:
    KG_T(0x2e42) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x2e43) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x2e45) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x2e48) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x2e49) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x2e4a) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x2e4c) ; /* nop  */
    KG_T(0x2e4d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2e4e) PUSH16(0x2e51UL); { IP=0x2e98; return 1; } /* call 0x2e98 */
  case 0x2e51:
    KG_T(0x2e51) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x2e54) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0x2e56) if (!ZF) goto L_2e65; /* jcc 0x2e65 */
    KG_T(0x2e58) R[0]=(R[0]&0xffff0000UL)|((0x26UL)&0xffffUL); /* mov ax, 0x26 */
    KG_T(0x2e5b) ; /* nop  */
    KG_T(0x2e5c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2e5d) PUSH16(0x2e60UL); { IP=0x358c; return 1; } /* call 0x358c */
  case 0x2e60:
    KG_T(0x2e60) R[0]=(R[0]&0xffff0000UL)|((0xfffeUL)&0xffffUL); /* mov ax, 0xfffe */
    KG_T(0x2e63) goto L_2e7f; /* jmp 0x2e7f */
 L_2e65:
    KG_T(0x2e65) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffe] */
    KG_T(0x2e68) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x2e69) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x2e6b) LSEG(3,(R[2]&0xffffUL)); /* mov ds, dx */
    KG_T(0x2e6d) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0x6] */
    KG_T(0x2e70) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x2e71) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x2e72) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x2e73) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x2e74) u=(RW(SB[3]+0x55a2UL)+1)&0xffffUL; WW(SB[3]+0x55a2UL,u); /* inc wds:[0x55a2] */
    KG_T(0x2e78) u=(RW(SB[3]+0x4690UL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x4690UL,u); /* dec wds:[0x4690] */
    KG_T(0x2e7c) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
 L_2e7f:
    KG_T(0x2e7f) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x2e80) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x2e81) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x2e83) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x2e84) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c01c0_22(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x2e88:
    KG_T(0x2e88) R[1]=(R[1]&0xffff0000UL)|((0x6UL)&0xffffUL); /* mov cx, 0x6 */
    KG_T(0x2e8b) t=(R[0]&0xffffUL); v=RW(SB[3]+0x55a2UL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x55a2] */
    KG_T(0x2e8f) IMUL1(16,(R[1]&0xffffUL)); /* imul cx */
    KG_T(0x2e91) t=(R[0]&0xffffUL); v=0x25e2UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x25e2 */
    KG_T(0x2e94) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0x2e96) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x2e98:
    KG_T(0x2e98) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x2e99) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x2e9a) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
    KG_T(0x2e9c) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
 L_2e9e:
    KG_T(0x2e9e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x35f4UL))&0xffffUL); /* mov ax, wds:[0x35f4] */
    KG_T(0x2ea1) t=(R[0]&0xffffUL); v=RW(SB[3]+0x55a2UL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x55a2] */
    KG_T(0x2ea5) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, di */
    KG_T(0x2ea7) if ((ZF||(SF!=OF))) goto L_2ebc; /* jcc 0x2ebc */
    KG_T(0x2ea9) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x55a2UL))&0xffffUL); /* mov ax, wds:[0x55a2] */
    KG_T(0x2eac) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, di */
    KG_T(0x2eae) R[1]=(R[1]&0xffff0000UL)|((0x6UL)&0xffffUL); /* mov cx, 0x6 */
    KG_T(0x2eb1) IMUL1(16,(R[1]&0xffffUL)); /* imul cx */
    KG_T(0x2eb3) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x2eb5) t=RW(SB[3]+((R[3]+0x25e6UL)&0xffffUL)); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[bx+0x25e6], 0xffff */
    KG_T(0x2eba) if (!ZF) goto L_2eca; /* jcc 0x2eca */
 L_2ebc:
    KG_T(0x2ebc) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x2ebe) ; /* nop  */
    KG_T(0x2ebf) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2ec0) PUSH16(0x2ec3UL); goto L_2f72; /* call 0x2f72 */
  case 0x2ec3:
    KG_T(0x2ec3) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0x2ec5) if (ZF) goto L_2ed9; /* jcc 0x2ed9 */
    KG_T(0x2ec7) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x2ec8) goto L_2e9e; /* jmp 0x2e9e */
 L_2eca:
    KG_T(0x2eca) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x2ecc) t=(R[0]&0xffffUL); v=RW(SB[3]+0x55a2UL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x55a2] */
    KG_T(0x2ed0) IMUL1(16,(R[1]&0xffffUL)); /* imul cx */
    KG_T(0x2ed2) t=(R[0]&0xffffUL); v=0x25e2UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x25e2 */
    KG_T(0x2ed5) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0x2ed7) goto L_2ee4; /* jmp 0x2ee4 */
 L_2ed9:
    KG_T(0x2ed9) R[0]=(R[0]&0xffff0000UL)|((0x28UL)&0xffffUL); /* mov ax, 0x28 */
    KG_T(0x2edc) ; /* nop  */
    KG_T(0x2edd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2ede) PUSH16(0x2ee1UL); { IP=0x358c; return 1; } /* call 0x358c */
  case 0x2ee1:
    KG_T(0x2ee1) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x2ee3) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
 L_2ee4:
    KG_T(0x2ee4) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x2ee5) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x2ee6) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x2ee8:
    KG_T(0x2ee8) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x2ee9) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x2eeb) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x2eec) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x2eed) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x499cUL))&0xffffUL); /* mov ax, wds:[0x499c] */
    KG_T(0x2ef0) t=RW(SB[3]+0x3676UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x3676], ax */
    KG_T(0x2ef4) if (!ZF) goto L_2f02; /* jcc 0x2f02 */
    KG_T(0x2ef6) R[0]=(R[0]&0xffff0000UL)|((0x29UL)&0xffffUL); /* mov ax, 0x29 */
    KG_T(0x2ef9) ; /* nop  */
    KG_T(0x2efa) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2efb) PUSH16(0x2efeUL); { IP=0x358c; return 1; } /* call 0x358c */
  case 0x2efe:
    KG_T(0x2efe) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x2f00) goto L_2f1b; /* jmp 0x2f1b */
 L_2f02:
    KG_T(0x2f02) R[0]=(R[0]&0xffff0000UL)|((0x6UL)&0xffffUL); /* mov ax, 0x6 */
    KG_T(0x2f05) IMUL1(16,RW(SB[3]+0x499cUL)); /* imul wds:[0x499c] */
    KG_T(0x2f09) t=(R[0]&0xffffUL); v=0x3450UL; u=(t+v)&0xffffUL; CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x3450 */
    KG_T(0x2f0c) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x2f0e) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0x6] */
    KG_T(0x2f11) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x2f12) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x2f13) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x2f14) u=(RW(SB[3]+0x499cUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x499cUL,u); /* inc wds:[0x499c] */
    KG_T(0x2f18) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
 L_2f1b:
    KG_T(0x2f1b) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x2f1c) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x2f1d) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x2f1f) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x2f20) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x2f24:
    KG_T(0x2f24) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x2f25) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x2f27) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x2f2a) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x2f2b) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x2f2c) ; /* nop  */
    KG_T(0x2f2d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2f2e) PUSH16(0x2f31UL); goto L_2ff6; /* call 0x2ff6 */
  case 0x2f31:
    KG_T(0x2f31) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x2f34) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x2f37) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0x2f39) if (ZF) goto L_2f5f; /* jcc 0x2f5f */
    KG_T(0x2f3b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x2f3e) u=((R[0]&0xffffUL))|(RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, wss:[bp+0xfffc] */
    KG_T(0x2f41) if (ZF) goto L_2f5f; /* jcc 0x2f5f */
    KG_T(0x2f43) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0x2f46) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffe] */
    KG_T(0x2f49) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x2f4a) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x2f4c) LSEG(3,(R[2]&0xffffUL)); /* mov ds, dx */
    KG_T(0x2f4e) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0x6] */
    KG_T(0x2f51) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x2f52) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x2f53) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x2f54) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x2f55) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x2f56) u=(RW(SB[3]+0x499aUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x499aUL,u); /* inc wds:[0x499a] */
    KG_T(0x2f5a) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0x2f5d) goto L_2f6a; /* jmp 0x2f6a */
 L_2f5f:
    KG_T(0x2f5f) R[0]=(R[0]&0xffff0000UL)|((0xcUL)&0xffffUL); /* mov ax, 0xc */
    KG_T(0x2f62) ; /* nop  */
    KG_T(0x2f63) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2f64) PUSH16(0x2f67UL); { IP=0x358c; return 1; } /* call 0x358c */
  case 0x2f67:
    KG_T(0x2f67) R[0]=(R[0]&0xffff0000UL)|((0xfffeUL)&0xffffUL); /* mov ax, 0xfffe */
 L_2f6a:
    KG_T(0x2f6a) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x2f6b) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x2f6c) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x2f6e) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x2f6f) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x2f72: L_2f72:
    KG_T(0x2f72) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x2f73) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x2f75) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x2f78) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x2f79) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x2f7a) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x2f7c) if ((ZF||(SF!=OF))) goto L_2f95; /* jcc 0x2f95 */
    KG_T(0x2f7e) R[1]=(R[1]&0xffff0000UL)|((RW(SB[3]+0x499aUL))&0xffffUL); /* mov cx, wds:[0x499a] */
    KG_T(0x2f82) t=RW(SB[3]+0x3608UL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x3608], cx */
    KG_T(0x2f86) if (!ZF) goto L_2f95; /* jcc 0x2f95 */
    KG_T(0x2f88) R[0]=(R[0]&0xffff0000UL)|((0xdUL)&0xffffUL); /* mov ax, 0xd */
 L_2f8b:
    KG_T(0x2f8b) ; /* nop  */
    KG_T(0x2f8c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2f8d) PUSH16(0x2f90UL); { IP=0x358c; return 1; } /* call 0x358c */
  case 0x2f90:
    KG_T(0x2f90) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x2f92) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x2f93) goto L_2ff0; /* jmp 0x2ff0 */
 L_2f95:
    KG_T(0x2f95) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
    KG_T(0x2f97) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); SF=((u)&0x8000UL)!=0; OF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x2f99) if (SF==OF) goto L_2f9f; /* jcc 0x2f9f */
    KG_T(0x2f9b) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x2f9d) goto L_2fe1; /* jmp 0x2fe1 */
 L_2f9f:
    KG_T(0x2f9f) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
 L_2fa1:
    KG_T(0x2fa1) R[1]=(R[1]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov cl, 0x3 */
    KG_T(0x2fa3) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x499aUL))&0xffffUL); /* mov bx, wds:[0x499a] */
    KG_T(0x2fa7) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x2fa9) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[3]&0xffffUL)); /* mov wss:[bp+0xfffe], bx */
    KG_T(0x2fac) t=(R[3]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  } /* shl bx, cl */
    KG_T(0x2fae) t=RW(SB[3]+((R[3]+0x2f48UL)&0xffffUL)); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[bx+0x2f48], 0xffff */
    KG_T(0x2fb3) if (!ZF) goto L_2fd5; /* jcc 0x2fd5 */
    KG_T(0x2fb5) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0x2fb8) t=(R[3]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  } /* shl bx, cl */
    KG_T(0x2fba) u=(RB(SB[3]+((R[3]+0x2f4dUL)&0xffffUL)))&(0xf0UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x2f4d], 0xf0 */
    KG_T(0x2fbf) if (!ZF) goto L_2fd5; /* jcc 0x2fd5 */
    KG_T(0x2fc1) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x2fc4) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shl ax, cl */
    KG_T(0x2fc6) t=(R[0]&0xffffUL); v=0x2f46UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x2f46 */
    KG_T(0x2fc9) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x2fca) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x2fcb) ; /* nop  */
    KG_T(0x2fcc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2fcd) PUSH16(0x2fd0UL); { IP=0x21a8; return 1; } /* call 0x21a8 */
  case 0x2fd0:
    KG_T(0x2fd0) t=(R[0]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2 */
    KG_T(0x2fd3) if (!ZF) goto L_2fdc; /* jcc 0x2fdc */
 L_2fd5:
    KG_T(0x2fd5) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x2fd6) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp si, di */
    KG_T(0x2fd8) if ((ZF||(SF!=OF))) goto L_2fa1; /* jcc 0x2fa1 */
    KG_T(0x2fda) goto L_2fe1; /* jmp 0x2fe1 */
 L_2fdc:
    KG_T(0x2fdc) R[0]=(R[0]&0xffff0000UL)|((0xeUL)&0xffffUL); /* mov ax, 0xe */
    KG_T(0x2fdf) goto L_2f8b; /* jmp 0x2f8b */
 L_2fe1:
    KG_T(0x2fe1) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x2fe3) t=(R[0]&0xffffUL); v=RW(SB[3]+0x499aUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wds:[0x499a] */
    KG_T(0x2fe7) R[1]=(R[1]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov cl, 0x3 */
    KG_T(0x2fe9) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shl ax, cl */
    KG_T(0x2feb) t=(R[0]&0xffffUL); v=0x2f46UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x2f46 */
    KG_T(0x2fee) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
 L_2ff0:
    KG_T(0x2ff0) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x2ff1) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x2ff2) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x2ff4) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x2ff5) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x2ff6: L_2ff6:
    KG_T(0x2ff6) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x499aUL))&0xffffUL); /* mov ax, wds:[0x499a] */
    KG_T(0x2ff9) t=RW(SB[3]+0x3608UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x3608], ax */
    KG_T(0x2ffd) if (!ZF) goto L_3004; /* jcc 0x3004 */
  case 0x2fff:
    KG_T(0x2fff) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x3001) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x3002) { IP=0x3043; return 1; } /* jmp 0x3043 */
 L_3004:
    KG_T(0x3004) R[1]=(R[1]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov cl, 0x3 */
    KG_T(0x3006) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x3008) t=(R[3]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  } /* shl bx, cl */
    KG_T(0x300a) t=RW(SB[3]+((R[3]+0x2f48UL)&0xffffUL)); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[bx+0x2f48], 0xffff */
    KG_T(0x300f) if (!ZF) { IP=0x3037; return 1; } /* jcc 0x3037 */
    KG_T(0x3011) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x3013) t=(R[3]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  } /* shl bx, cl */
    KG_T(0x3015) u=(RB(SB[3]+((R[3]+0x2f4dUL)&0xffffUL)))&(0xf0UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x2f4d], 0xf0 */
    KG_T(0x301a) if (!ZF) { IP=0x3037; return 1; } /* jcc 0x3037 */
    KG_T(0x301c) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shl ax, cl */
    KG_T(0x301e) t=(R[0]&0xffffUL); v=0x2f46UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x2f46 */
    KG_T(0x3021) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x3022) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x3023) ; /* nop  */
    KG_T(0x3024) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3025) PUSH16(0x3028UL); { IP=0x21a8; return 1; } /* call 0x21a8 */
  case 0x3028:
    KG_T(0x3028) t=(R[0]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2 */
    KG_T(0x302b) if (ZF) { IP=0x3037; return 1; } /* jcc 0x3037 */
    KG_T(0x302d) R[0]=(R[0]&0xffff0000UL)|((0x11UL)&0xffffUL); /* mov ax, 0x11 */
    KG_T(0x3030) ; /* nop  */
    KG_T(0x3031) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3032) PUSH16(0x3035UL); { IP=0x358c; return 1; } /* call 0x358c */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c01c0_23(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x3035:
    KG_T(0x3035) { IP=0x2fff; return 1; } /* jmp 0x2fff */
  case 0x3037:
    KG_T(0x3037) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x499aUL))&0xffffUL); /* mov ax, wds:[0x499a] */
    KG_T(0x303a) R[1]=(R[1]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov cl, 0x3 */
    KG_T(0x303c) t=(R[0]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHL16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  } /* shl ax, cl */
    KG_T(0x303e) t=(R[0]&0xffffUL); v=0x2f46UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x2f46 */
    KG_T(0x3041) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
  case 0x3043:
    KG_T(0x3043) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x3044:
    KG_T(0x3044) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x3045) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x3047) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x304a) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x304b) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x304c) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x304f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x3052) u=((R[0]&0xffUL))&(0x70UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x70 */
    KG_T(0x3054) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x3056) t=(R[0]&0xffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL);  } /* shr al, cl */
    KG_T(0x3058) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x305a) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x305b) if (ZF) goto L_3071; /* jcc 0x3071 */
    KG_T(0x305d) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x305e) if (ZF) goto L_308c; /* jcc 0x308c */
    KG_T(0x3060) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x3061) if (ZF) goto L_3071; /* jcc 0x3071 */
    KG_T(0x3063) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x3064) if (ZF) goto L_308c; /* jcc 0x308c */
    KG_T(0x3066) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x3067) if (ZF) goto L_3071; /* jcc 0x3071 */
    KG_T(0x3069) WW(SB[3]+0x496aUL,0xffffUL); /* mov wds:[0x496a], 0xffff */
    KG_T(0x306f) goto L_309f; /* jmp 0x309f */
 L_3071:
    KG_T(0x3071) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, al */
    KG_T(0x3073) R[0]=(R[0]&0xffff00ffUL)|(((RB(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffUL)<<8); /* mov ah, bes:[bx+0x2] */
    KG_T(0x3077) R[1]=(R[1]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&0xffUL); /* mov cl, bes:[bx+0x1] */
    KG_T(0x307b) t=((R[1]>>8)&0xffUL); v=((R[1]>>8)&0xffUL); u=(t-v)&0xffUL; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ch, ch */
    KG_T(0x307d) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0x307f) u=(((R[0]>>8)&0xffUL))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* and ah, 0x1 */
    KG_T(0x3082) WW(SB[3]+0x496aUL,(R[0]&0xffffUL)); /* mov wds:[0x496a], ax */
    KG_T(0x3085) ; /* nop  */
    KG_T(0x3086) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x3087) PUSH16(0x308aUL); goto L_3196; /* call 0x3196 */
  case 0x308a:
    KG_T(0x308a) goto L_309f; /* jmp 0x309f */
 L_308c:
    KG_T(0x308c) R[7]=(R[7]&0xffff0000UL)|((0x55b6UL)&0xffffUL); /* mov di, 0x55b6 */
    KG_T(0x308f) R[6]=(R[6]&0xffff0000UL)|((0x49a6UL)&0xffffUL); /* mov si, 0x49a6 */
    KG_T(0x3092) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x3093) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x3094) R[1]=(R[1]&0xffff0000UL)|((0xaUL)&0xffffUL); /* mov cx, 0xa */
    KG_T(0x3097) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0x3099) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x61b6UL))&0xffffUL); /* mov ax, wds:[0x61b6] */
    KG_T(0x309c) WW(SB[3]+0x496aUL,(R[0]&0xffffUL)); /* mov wds:[0x496a], ax */
 L_309f:
    KG_T(0x309f) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x30a2) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x30a5) u=((R[0]&0xffUL))&(0x70UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x70 */
    KG_T(0x30a7) R[1]=(R[1]&0xffffff00UL)|((0x4UL)&0xffUL); /* mov cl, 0x4 */
    KG_T(0x30a9) t=(R[0]&0xffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR8(t,w); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL);  } /* shr al, cl */
    KG_T(0x30ab) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x30ad) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x30ae) if (ZF) goto L_30c6; /* jcc 0x30c6 */
    KG_T(0x30b0) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); SF=((u)&0x8000UL)!=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x30b1) if (SF!=OF) goto L_30be; /* jcc 0x30be */
    KG_T(0x30b3) if (OF) goto L_30be; /* jcc 0x30be */
    KG_T(0x30b5) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); ZF=(u)==0; SF=((u)&0x8000UL)!=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x30b6) if ((ZF||(SF!=OF))) goto L_30db; /* jcc 0x30db */
    KG_T(0x30b8) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x30b9) if (ZF) goto L_30fa; /* jcc 0x30fa */
    KG_T(0x30bb) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x30bc) if (ZF) goto L_3108; /* jcc 0x3108 */
 L_30be:
    KG_T(0x30be) WW(SB[3]+0x61b6UL,0xffffUL); /* mov wds:[0x61b6], 0xffff */
    KG_T(0x30c4) goto L_3121; /* jmp 0x3121 */
 L_30c6:
    KG_T(0x30c6) R[7]=(R[7]&0xffff0000UL)|((0x49a6UL)&0xffffUL); /* mov di, 0x49a6 */
    KG_T(0x30c9) R[6]=(R[6]&0xffff0000UL)|((0x55b6UL)&0xffffUL); /* mov si, 0x55b6 */
    KG_T(0x30cc) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x30cd) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x30ce) R[1]=(R[1]&0xffff0000UL)|((0xaUL)&0xffffUL); /* mov cx, 0xa */
    KG_T(0x30d1) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0x30d3) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x496aUL))&0xffffUL); /* mov ax, wds:[0x496a] */
    KG_T(0x30d6) WW(SB[3]+0x61b6UL,(R[0]&0xffffUL)); /* mov wds:[0x61b6], ax */
    KG_T(0x30d9) goto L_3121; /* jmp 0x3121 */
 L_30db:
    KG_T(0x30db) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x55f8UL))&0xffffUL); /* mov ax, wds:[0x55f8] */
    KG_T(0x30de) u=((R[0]&0xffffUL))|(RW(SB[3]+0x55f6UL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, wds:[0x55f6] */
    KG_T(0x30e2) if (!ZF) goto L_30ea; /* jcc 0x30ea */
    KG_T(0x30e4) R[0]=(R[0]&0xffff0000UL)|((0xfffeUL)&0xffffUL); /* mov ax, 0xfffe */
    KG_T(0x30e7) goto L_318e; /* jmp 0x318e */
 L_30ea:
    KG_T(0x30ea) t=RW(SB[3]+0x55f6UL); v=RW(SB[3]+((0x55f6UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x55f6] */
    KG_T(0x30ee) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, al */
    KG_T(0x30f0) R[0]=(R[0]&0xffff00ffUL)|(((RB(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffUL)<<8); /* mov ah, bes:[bx+0x2] */
    KG_T(0x30f4) R[1]=(R[1]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&0xffUL); /* mov cl, bes:[bx+0x1] */
    KG_T(0x30f8) goto L_3112; /* jmp 0x3112 */
 L_30fa:
    KG_T(0x30fa) R[6]=(R[6]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov si, bx */
    KG_T(0x30fc) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, al */
    KG_T(0x30fe) R[0]=(R[0]&0xffff00ffUL)|(((RB(SB[0]+((R[6]+0x2UL)&0xffffUL)))&0xffUL)<<8); /* mov ah, bes:[si+0x2] */
    KG_T(0x3102) R[1]=(R[1]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x1UL)&0xffffUL)))&0xffUL); /* mov cl, bes:[si+0x1] */
    KG_T(0x3106) goto L_3112; /* jmp 0x3112 */
 L_3108:
    KG_T(0x3108) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, al */
    KG_T(0x310a) R[0]=(R[0]&0xffff00ffUL)|(((RB(SB[0]+((R[3]+0x4UL)&0xffffUL)))&0xffUL)<<8); /* mov ah, bes:[bx+0x4] */
    KG_T(0x310e) R[1]=(R[1]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x3UL)&0xffffUL)))&0xffUL); /* mov cl, bes:[bx+0x3] */
 L_3112:
    KG_T(0x3112) t=((R[1]>>8)&0xffUL); v=((R[1]>>8)&0xffUL); u=(t-v)&0xffUL; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ch, ch */
    KG_T(0x3114) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0x3116) u=(((R[0]>>8)&0xffUL))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* and ah, 0x1 */
    KG_T(0x3119) WW(SB[3]+0x61b6UL,(R[0]&0xffffUL)); /* mov wds:[0x61b6], ax */
    KG_T(0x311c) ; /* nop  */
    KG_T(0x311d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x311e) PUSH16(0x3121UL); goto L_31a6; /* call 0x31a6 */
  case 0x3121: L_3121:
    KG_T(0x3121) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x3124) u=(RB(SB[0]+((R[3])&0xffffUL)))&(0x70UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bes:[bx], 0x70 */
    KG_T(0x3128) if (ZF) goto L_3186; /* jcc 0x3186 */
    KG_T(0x312a) t=RW(SB[3]+0x498aUL); v=0xffb0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x498a], 0xffb0 */
    KG_T(0x312f) if (SF==OF) goto L_3186; /* jcc 0x3186 */
    KG_T(0x3131) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
    KG_T(0x3133) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
 L_3137:
    KG_T(0x3137) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0x313a) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x313c) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x313e) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x55b6UL)&0xffffUL)))&0xffffUL); /* mov dx, wds:[bx+0x55b6] */
    KG_T(0x3142) t=(R[2]&0xffffUL); v=RW(SB[3]+((R[3]+0x49a6UL)&0xffffUL)); u=(t-v)&0xffffUL; SF=((u)&0x8000UL)!=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* sub dx, wds:[bx+0x49a6] */
    KG_T(0x3146) if (!SF) goto L_314c; /* jcc 0x314c */
    KG_T(0x3148) t=(R[6]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, dx */
    KG_T(0x314a) goto L_314e; /* jmp 0x314e */
 L_314c:
    KG_T(0x314c) t=(R[6]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, dx */
 L_314e:
    KG_T(0x314e) u=(RB(SB[2]+((R[5]+0xffffUL)&0xffffUL))+1)&0xffUL; WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),u); /* inc bss:[bp+0xffff] */
    KG_T(0x3151) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x9UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bss:[bp+0xffff], 0x9 */
    KG_T(0x3155) if ((CF||ZF)) goto L_3137; /* jcc 0x3137 */
    KG_T(0x3157) t=(R[6]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL);  /* sar si, 0x1 */
    KG_T(0x3159) t=(R[6]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL);  /* sar si, 0x1 */
    KG_T(0x315b) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x315d) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* sar ax, 0x1 */
    KG_T(0x315f) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x3161) t=(R[6]&0xffffUL); v=RW(SB[3]+0x25ceUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, wds:[0x25ce] */
    KG_T(0x3165) if ((ZF||(SF!=OF))) goto L_3186; /* jcc 0x3186 */
    KG_T(0x3167) t=(R[6]&0xffffUL); v=RW(SB[3]+0x25ceUL); u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, wds:[0x25ce] */
    KG_T(0x316b) t=RW(SB[3]+0x25ceUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x25ceUL,u); /* add wds:[0x25ce], si */
    KG_T(0x316f) t=RW(SB[3]+0x3606UL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x3606UL,u); /* add wds:[0x3606], si */
    KG_T(0x3173) t=RW(SB[3]+0x35e6UL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x35e6UL,u); /* add wds:[0x35e6], si */
    KG_T(0x3177) t=RW(SB[3]+0x35e8UL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x35e8UL,u); /* add wds:[0x35e8], si */
    KG_T(0x317b) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x317d) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x317e) t=RW(SB[3]+0x35e2UL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; CF=u<t; WW(SB[3]+0x35e2UL,u); /* add wds:[0x35e2], ax */
    KG_T(0x3182) t=RW(SB[3]+0x35e4UL); v=(R[2]&0xffffUL); u=(t+v+CF)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=CF?(u<=t):(u<t); WW(SB[3]+0x35e4UL,u); /* adc wds:[0x35e4], dx */
 L_3186:
    KG_T(0x3186) WB(SB[3]+0x492aUL,0x1UL); /* mov bds:[0x492a], 0x1 */
    KG_T(0x318b) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
 L_318e:
    KG_T(0x318e) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x318f) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x3190) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x3192) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x3193) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x3196: L_3196:
    KG_T(0x3196) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x3198) R[0]=(R[0]&0xffff0000UL)|((0x55b6UL)&0xffffUL); /* mov ax, 0x55b6 */
    KG_T(0x319b) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x319c) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x319d) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0x319f) ; /* nop  */
    KG_T(0x31a0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x31a1) PUSH16(0x31a4UL); goto L_31b6; /* call 0x31b6 */
  case 0x31a4:
    KG_T(0x31a4) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x31a6: L_31a6:
    KG_T(0x31a6) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x31a8) R[0]=(R[0]&0xffff0000UL)|((0x49a6UL)&0xffffUL); /* mov ax, 0x49a6 */
    KG_T(0x31ab) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x31ac) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x31ad) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0x31af) ; /* nop  */
    KG_T(0x31b0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x31b1) PUSH16(0x31b4UL); goto L_31b6; /* call 0x31b6 */
  case 0x31b4:
    KG_T(0x31b4) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x31b6: L_31b6:
    KG_T(0x31b6) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x31b7) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x31b9) t=(R[4]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x8 */
    KG_T(0x31bc) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x31bd) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x31be) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x31bf) R[0]=(R[0]&0xffff0000UL)|((0xfaUL)&0xffffUL); /* mov ax, 0xfa */
    KG_T(0x31c2) IMUL1(16,RW(SB[3]+0x4926UL)); /* imul wds:[0x4926] */
    KG_T(0x31c6) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfff6] */
    KG_T(0x31c9) R[1]=(R[1]&0xffff0000UL)|((0xaUL)&0xffffUL); /* mov cx, 0xa */
    KG_T(0x31cc) IMUL1(16,(R[1]&0xffffUL)); /* imul cx */
    KG_T(0x31ce) t=(R[0]&0xffffUL); v=0xf63cUL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0xf63c */
    KG_T(0x31d1) R[1]=(R[1]&0xffff0000UL)|((0x200UL)&0xffffUL); /* mov cx, 0x200 */
    KG_T(0x31d4) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x31d6) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfffa], cx */
    KG_T(0x31d9) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
    KG_T(0x31db) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x31de) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0x31e1) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x31e4) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff8], di */
    KG_T(0x31e7) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x31e9) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfff8] */
 L_31ec:
    KG_T(0x31ec) LSEG(0,RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL))); /* mov es, wss:[bp+0xfffa] */
    KG_T(0x31ef) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0x31f1) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x31f3) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x31f6) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x31f7) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x31f9) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x31fc) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x31fe) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x31ff) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x3200) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
    KG_T(0x3203) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x3204) t=(R[6]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xa */
    KG_T(0x3207) if (SF!=OF) goto L_31ec; /* jcc 0x31ec */
    KG_T(0x3209) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x320a) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x320b) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x320d) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x320e) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

