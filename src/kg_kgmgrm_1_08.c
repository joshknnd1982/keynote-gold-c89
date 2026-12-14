/* Generated from the original Keynote Gold Multimedia machine code of KGMGRM.DLL
 * by gen.py.  Do not edit: regenerate instead. */
#include "kg_cpu.h"

/* KGMGRM code segment 1, chunks 96-106 */

int kg_c0218_96(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xcc4a:
    KG_T(0xcc4a) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xcc4b) WB(SB[3]+0x5a22UL,0x1UL); /* mov bds:[0x5a22], 0x1 */
    KG_T(0xcc50) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xa] */
    KG_T(0xcc53) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xc] */
    KG_T(0xcc56) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff2], ax */
    KG_T(0xcc59) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff4], dx */
    KG_T(0xcc5c) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfeb8UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfeb8] */
    KG_T(0xcc60) u=((R[6]&0xffffUL))&(0xffUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xff */
    KG_T(0xcc64) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xcc66) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0xcc68) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0xcc6a) WB(SB[2]+((R[5]+R[6]+0xfebcUL)&0xffffUL),0x0UL); /* mov bss:[bp+si+0xfebc], 0x0 */
  case 0xcc6f:
    KG_T(0xcc6f) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfff6], 0x1 */
    KG_T(0xcc74) t=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffffUL; CF=t<v; /* cmp wss:[bp+0xfff0], 0x1 */
    KG_T(0xcc78) if (CF) goto L_cce3; /* jcc 0xcce3 */
    KG_T(0xcc7a) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfebfUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfebf] */
    KG_T(0xcc7e) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0xcc81) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff2] */
    KG_T(0xcc84) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfff4] */
    KG_T(0xcc87) t=(R[0]&0xffffUL); v=0x3UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x3 */
    KG_T(0xcc8a) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0xcc8d) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffc], dx */
    KG_T(0xcc90) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff0] */
    KG_T(0xcc93) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
 L_cc96:
    KG_T(0xcc96) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffe] */
    KG_T(0xcc99) t=RB(SB[3]+((R[3])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[bx], 0x0 */
    KG_T(0xcc9c) if (ZF) goto L_cca9; /* jcc 0xcca9 */
    KG_T(0xcc9e) R[0]=(R[0]&0xffff0000UL)|((((R[3]+0xffffUL)&0xffffUL))&0xffffUL); /* lea ax, wds:[bx+0xffff] */
    KG_T(0xcca1) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xcca2) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xcca4) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfffaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0xfffa] */
    KG_T(0xcca7) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0xcca8) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
 L_cca9:
    KG_T(0xcca9) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x3UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),u); /* add wss:[bp+0xfffe], 0x3 */
    KG_T(0xccad) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x3UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),u); /* add wss:[bp+0xfffa], 0x3 */
    KG_T(0xccb1) u=(RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))-1)&0xffffUL; ZF=(u)==0; WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),u); /* dec wss:[bp+0xfff8] */
    KG_T(0xccb4) if (!ZF) goto L_cc96; /* jcc 0xcc96 */
    KG_T(0xccb6) goto L_cce3; /* jmp 0xcce3 */
  case 0xccb8:
    KG_T(0xccb8) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x366bUL))&0xffffUL); /* mov ax, wds:[0x366b] */
    KG_T(0xccbb) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xccbd) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xccbf) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xccc1) t=(R[0]&0xffffUL); v=0x5dd3UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x5dd3 */
    KG_T(0xccc4) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff2], ax */
    KG_T(0xccc7) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfff4], ds */
    KG_T(0xccca) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfff0] */
    KG_T(0xcccd) R[2]=(R[2]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov dx, cx */
    KG_T(0xcccf) t=(R[1]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, cx */
    KG_T(0xccd1) t=(R[1]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, dx */
    KG_T(0xccd3) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xccd5) R[6]=(R[6]&0xffff0000UL)|((((R[5]+0xfebaUL)&0xffffUL))&0xffffUL); /* lea si, wss:[bp+0xfeba] */
    KG_T(0xccd9) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xccda) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0xccdb) t=(R[1]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL);  CF=kg_lastcf; /* shr cx, 0x1 */
    KG_T(0xccdd) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0xccdf) t=(R[1]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v+CF)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* adc cx, cx */
    KG_T(0xcce1) while (R[1]&0xffffUL) { WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
 L_cce3:
    KG_T(0xcce3) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0xcce6) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x8] */
    KG_T(0xcce9) u=((R[0]&0xffffUL))|((R[3]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, bx */
    KG_T(0xcceb) if (ZF) goto L_cd1f; /* jcc 0xcd1f */
    KG_T(0xcced) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0xccf0) u=(RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bes:[bx+0x1], 0x80 */
    KG_T(0xccf5) if (ZF) goto L_cd10; /* jcc 0xcd10 */
    KG_T(0xccf7) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff2] */
    KG_T(0xccfa) t=(R[0]&0xffffUL); v=0x5dd0UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x5dd0 */
    KG_T(0xccfd) R[1]=(R[1]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov cx, 0x3 */
    KG_T(0xcd00) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0xcd01) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0xcd01; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0xcd03) R[6]=(R[6]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov si, wes:[bx] */
    KG_T(0xcd06) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0xcd08) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0xcd0a) WW(SB[3]+((R[6]+0x63acUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[si+0x63ac], ax */
    KG_T(0xcd0e) goto L_cd1f; /* jmp 0xcd1f */
 L_cd10:
    KG_T(0xcd10) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff2] */
    KG_T(0xcd13) t=(R[0]&0xffffUL); v=0x5dd0UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x5dd0 */
    KG_T(0xcd16) R[1]=(R[1]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov cx, 0x3 */
    KG_T(0xcd19) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0xcd1a) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0xcd1a; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0xcd1c) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
 L_cd1f:
    KG_T(0xcd1f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff0] */
    KG_T(0xcd22) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xcd24) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xcd26) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xcd28) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfff2] */
    KG_T(0xcd2b) R[1]=(R[1]&0xffff0000UL)|((RW(SB[3]+0x366bUL))&0xffffUL); /* mov cx, wds:[0x366b] */
    KG_T(0xcd2f) R[2]=(R[2]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov dx, cx */
    KG_T(0xcd31) t=(R[1]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, cx */
    KG_T(0xcd33) t=(R[1]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, dx */
    KG_T(0xcd35) t=(R[1]&0xffffUL); v=0x5dd0UL; u=(t+v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, 0x5dd0 */
    KG_T(0xcd39) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, cx */
    KG_T(0xcd3b) if ((CF||ZF)) goto L_cd55; /* jcc 0xcd55 */
    KG_T(0xcd3d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff0] */
    KG_T(0xcd40) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xcd42) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xcd44) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xcd46) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfff2] */
    KG_T(0xcd49) t=(R[0]&0xffffUL); v=0x5dd0UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x5dd0 */
    KG_T(0xcd4c) R[1]=(R[1]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov cx, 0x3 */
    KG_T(0xcd4f) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0xcd50) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0xcd50; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0xcd52) WW(SB[3]+0x366bUL,(R[0]&0xffffUL)); /* mov wds:[0x366b], ax */
 L_cd55:
    KG_T(0xcd55) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xa] */
    KG_T(0xcd58) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xc] */
    KG_T(0xcd5b) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff2], ax */
    KG_T(0xcd5e) if (!ZF) goto L_cd6a; /* jcc 0xcd6a */
    KG_T(0xcd60) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff4], dx */
    KG_T(0xcd63) if (!ZF) goto L_cd6a; /* jcc 0xcd6a */
    KG_T(0xcd65) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xcd67) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0xcd68) goto L_cd7c; /* jmp 0xcd7c */
 L_cd6a:
    KG_T(0xcd6a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfeb8UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfeb8] */
    KG_T(0xcd6e) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xcd70) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xcd72) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xcd74) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xcd76) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfff2] */
    KG_T(0xcd79) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfff4] */
 L_cd7c:
    KG_T(0xcd7c) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xcd7d) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xcd7e) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xcd80) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xcd81) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0xcd84:
    KG_T(0xcd84) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xcd85) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xcd87) R[1]=(R[1]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov cx, 0x1 */
    KG_T(0xcd8a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xcd8d) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0xcd90) t=(R[0]&0xffffUL); v=0x5UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x5 */
    KG_T(0xcd93) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xcd95) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
 L_cd97:
    KG_T(0xcd97) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0xcd9a) u=((R[0]&0xffffUL))&(0x7fUL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0x7f */
    KG_T(0xcd9d) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, cx */
    KG_T(0xcd9f) if (ZF) goto L_cdac; /* jcc 0xcdac */
    KG_T(0xcda1) t=(R[3]&0xffffUL); v=0x3UL; u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, 0x3 */
    KG_T(0xcda4) u=((R[1]&0xffffUL)+1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* inc cx */
    KG_T(0xcda5) t=(R[1]&0xffffUL); v=0x66UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, 0x66 */
    KG_T(0xcda8) if ((ZF||(SF!=OF))) goto L_cd97; /* jcc 0xcd97 */
    KG_T(0xcdaa) goto L_cdb0; /* jmp 0xcdb0 */
 L_cdac:
    KG_T(0xcdac) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xcdae) goto L_cdb2; /* jmp 0xcdb2 */
 L_cdb0:
    KG_T(0xcdb0) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_cdb2:
    KG_T(0xcdb2) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xcdb4) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xcdb5) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xcdb8:
    KG_T(0xcdb8) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xcdb9) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xcdbb) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xcdbc) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xcdbe) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x366bUL))&0xffffUL); /* mov ax, wds:[0x366b] */
    KG_T(0xcdc1) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0xcdc3) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xcdc5) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xcdc7) t=(R[0]&0xffffUL); v=RW(SB[3]+0x7232UL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x7232] */
    KG_T(0xcdcb) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0xcdcd) t=(R[0]&0xffffUL); v=0x5dd0UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x5dd0 */
    KG_T(0xcdd0) t=(R[0]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x4 */
    KG_T(0xcdd3) if (!CF) goto L_cde9; /* jcc 0xcde9 */
    KG_T(0xcdd5) R[0]=(R[0]&0xffff0000UL)|((0xfeUL)&0xffffUL); /* mov ax, 0xfe */
    KG_T(0xcdd8) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xcdd9) ; /* nop  */
    KG_T(0xcdda) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xcddb) PUSH16(0xcddeUL); { IP=0xd340; return 1; } /* call 0xd340 */
  case 0xcdde:
    KG_T(0xcdde) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xcddf) WB(SB[3]+0x5a22UL,0x1UL); /* mov bds:[0x5a22], 0x1 */
    KG_T(0xcde4) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xcde6) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0xcde7) goto L_ce2e; /* jmp 0xce2e */
 L_cde9:
    KG_T(0xcde9) t=RW(SB[3]+0x7232UL); v=0x4UL; u=(t-v)&0xffffUL; WW(SB[3]+0x7232UL,u); /* sub wds:[0x7232], 0x4 */
    KG_T(0xcdee) t=(R[3]&0xffffUL); v=0x80UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp bx, 0x80 */
    KG_T(0xcdf2) if (!ZF) goto L_ce06; /* jcc 0xce06 */
    KG_T(0xcdf4) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0xcdf7) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0xcdfa) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
    KG_T(0xcdfd) t=RW(SB[3]+0x7232UL); v=RW(SB[3]+((0x7232UL+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dds:[0x7232] */
    KG_T(0xce01) WW(SB[0]+((R[6])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[si], ax */
    KG_T(0xce04) goto L_ce17; /* jmp 0xce17 */
 L_ce06:
    KG_T(0xce06) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0xce09) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0xce0c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
    KG_T(0xce0f) t=RW(SB[3]+0x7232UL); v=RW(SB[3]+((0x7232UL+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dds:[0x7232] */
    KG_T(0xce13) WW(SB[0]+((R[6]+0x2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[si+0x2], ax */
 L_ce17:
    KG_T(0xce17) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x7232UL))&0xffffUL); /* mov ax, wds:[0x7232] */
    KG_T(0xce1a) t=(R[0]&0xffffUL); v=0x63acUL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x63ac */
    KG_T(0xce1d) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* sar ax, 0x1 */
    KG_T(0xce1f) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; /* sar ax, 0x1 */
    KG_T(0xce21) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0xce24) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
    KG_T(0xce27) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x7232UL))&0xffffUL); /* mov ax, wds:[0x7232] */
    KG_T(0xce2a) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x7234UL))&0xffffUL); /* mov dx, wds:[0x7234] */
 L_ce2e:
    KG_T(0xce2e) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xce2f) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xce31) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xce32) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xce36:
    KG_T(0xce36) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xce37) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xce39) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xce3a) R[1]=(R[1]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov cx, 0x1 */
    KG_T(0xce3d) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0xce3f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xce42) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0xce45) t=(R[0]&0xffffUL); v=0x5UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x5 */
    KG_T(0xce48) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xce4a) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
 L_ce4c:
    KG_T(0xce4c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0xce4f) u=((R[0]&0xffffUL))&(0x7fUL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0x7f */
    KG_T(0xce52) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, cx */
    KG_T(0xce54) if (!ZF) goto L_ce57; /* jcc 0xce57 */
    KG_T(0xce56) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
 L_ce57:
    KG_T(0xce57) t=(R[3]&0xffffUL); v=0x3UL; u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, 0x3 */
    KG_T(0xce5a) u=((R[1]&0xffffUL)+1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* inc cx */
    KG_T(0xce5b) t=(R[1]&0xffffUL); v=0x66UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, 0x66 */
    KG_T(0xce5e) if ((ZF||(SF!=OF))) goto L_ce4c; /* jcc 0xce4c */
    KG_T(0xce60) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xce62) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xce63) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xce65) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xce66) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_97(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xce6a:
    KG_T(0xce6a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xce6b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xce6d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xce70) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0xce73) WW(SB[3]+0x5ce6UL,(R[0]&0xffffUL)); /* mov wds:[0x5ce6], ax */
    KG_T(0xce76) WW(SB[3]+0x5ce8UL,(R[2]&0xffffUL)); /* mov wds:[0x5ce8], dx */
    KG_T(0xce7a) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xce7b) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xce7e:
    KG_T(0xce7e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xce7f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xce81) t=(R[4]&0xffffUL); v=0x90UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x90 */
    KG_T(0xce85) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xce86) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xce87) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xa] */
    KG_T(0xce8a) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, ax */
    KG_T(0xce8c) WW(SB[2]+((R[5]+0xffdcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffdc], ax */
    KG_T(0xce8f) WW(SB[2]+((R[5]+0xffdaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffda], ax */
    KG_T(0xce92) WW(SB[2]+((R[5]+0xffe2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffe2], ax */
    KG_T(0xce95) WW(SB[2]+((R[5]+0xffd8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffd8], ax */
    KG_T(0xce98) WB(SB[2]+((R[5]+0xffe4UL)&0xffffUL),0x7eUL); /* mov bss:[bp+0xffe4], 0x7e */
    KG_T(0xce9c) WB(SB[2]+((R[5]+0xffe6UL)&0xffffUL),0x1cUL); /* mov bss:[bp+0xffe6], 0x1c */
    KG_T(0xcea0) WB(SB[2]+((R[5]+0xffe5UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffe5], al */
    KG_T(0xcea3) WB(SB[2]+((R[5]+0xffe7UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffe7], al */
    KG_T(0xcea6) WB(SB[2]+((R[5]+0xffe8UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffe8], al */
    KG_T(0xcea9) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xceac) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, di */
    KG_T(0xceae) t=(R[0]&0xffffUL); v=0x3UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, 0x3 */
    KG_T(0xceb1) if (SF==OF) goto L_ceb6; /* jcc 0xceb6 */
    KG_T(0xceb3) { IP=0xd1ce; return 1; } /* jmp 0xd1ce */
 L_ceb6:
    KG_T(0xceb6) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0xceb9) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0xcebc) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xcebe) ; /* nop  */
    KG_T(0xcebf) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xcec0) PUSH16(0xcec3UL); { IP=0x8206; return 1; } /* call 0x8206 */
  case 0xcec3:
    KG_T(0xcec3) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0xcec6) WB(SB[0]+((R[7])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[di], al */
    KG_T(0xcec9) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff8], di */
    KG_T(0xcecc) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfffa], es */
 L_cecf:
    KG_T(0xcecf) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffa] */
    KG_T(0xced2) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff0], di */
    KG_T(0xced5) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff2], ax */
    KG_T(0xced8) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xced9) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xceda) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xcedd) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xcee0) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x2824UL))&0xffffUL); /* mov ax, wds:[0x2824] */
    KG_T(0xcee3) R[2]=(R[2]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov dl, 0x1 */
    KG_T(0xcee5) ; /* nop  */
    KG_T(0xcee6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xcee7) PUSH16(0xceeaUL); { IP=0xc514; return 1; } /* call 0xc514 */
  case 0xceea:
    KG_T(0xceea) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xceec) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffa], dx */
    KG_T(0xceef) R[0]=(R[0]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov ax, dx */
    KG_T(0xcef1) t=(R[7]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, wss:[bp+0xfff0] */
    KG_T(0xcef4) if (!ZF) goto L_cefb; /* jcc 0xcefb */
    KG_T(0xcef6) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wss:[bp+0xfff2] */
    KG_T(0xcef9) if (ZF) goto L_cf4d; /* jcc 0xcf4d */
 L_cefb:
    KG_T(0xcefb) LSEG(0,(R[0]&0xffffUL)); /* mov es, ax */
    KG_T(0xcefd) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffc], di */
    KG_T(0xcf00) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfffe], es */
    KG_T(0xcf03) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov bl, bes:[di] */
    KG_T(0xcf06) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xcf08) u=(RB(SB[3]+((R[3]+0x16eaUL)&0xffffUL)))&(0x10UL); ZF=(u)==0; /* test bds:[bx+0x16ea], 0x10 */
    KG_T(0xcf0d) if (!ZF) goto L_cf24; /* jcc 0xcf24 */
    KG_T(0xcf0f) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0xcf11) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff8], di */
 L_cf14:
    KG_T(0xcf14) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xcf15) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xcf17) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0xcf1a) u=(RB(SB[3]+((R[3]+0x16eaUL)&0xffffUL)))&(0x10UL); ZF=(u)==0; /* test bds:[bx+0x16ea], 0x10 */
    KG_T(0xcf1f) if (ZF) goto L_cf14; /* jcc 0xcf14 */
    KG_T(0xcf21) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffc], si */
 L_cf24:
    KG_T(0xcf24) u=(RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))-1)&0xffffUL; WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* dec wss:[bp+0xfffc] */
    KG_T(0xcf27) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffa] */
    KG_T(0xcf2a) t=(R[7]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, wss:[bp+0xfffc] */
    KG_T(0xcf2d) if (!ZF) goto L_cf34; /* jcc 0xcf34 */
    KG_T(0xcf2f) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wss:[bp+0xfffe] */
    KG_T(0xcf32) if (ZF) goto L_cf48; /* jcc 0xcf48 */
 L_cf34:
    KG_T(0xcf34) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xcf35) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xcf36) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffe] */
    KG_T(0xcf39) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffc] */
    KG_T(0xcf3c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x282aUL))&0xffffUL); /* mov ax, wds:[0x282a] */
    KG_T(0xcf3f) ; /* nop  */
    KG_T(0xcf40) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xcf41) PUSH16(0xcf44UL); { IP=0xc47c; return 1; } /* call 0xc47c */
  case 0xcf44:
    KG_T(0xcf44) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xcf46) if (ZF) goto L_cf4d; /* jcc 0xcf4d */
 L_cf48:
    KG_T(0xcf48) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0x6], di */
    KG_T(0xcf4b) if ((!CF&&!ZF)) goto L_cecf; /* jcc 0xcecf */
 L_cf4d:
    KG_T(0xcf4d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff0] */
    KG_T(0xcf50) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfff2] */
    KG_T(0xcf53) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
    KG_T(0xcf56) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffa], dx */
    KG_T(0xcf59) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xcf5c) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0xcf5f) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xcf61) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff6], dx */
 L_cf64:
    KG_T(0xcf64) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff6] */
    KG_T(0xcf67) WW(SB[2]+((R[5]+0xffdeUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xffde], di */
    KG_T(0xcf6a) WW(SB[2]+((R[5]+0xffe0UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffe0], ax */
    KG_T(0xcf6d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xcf6e) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xcf6f) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffa] */
    KG_T(0xcf72) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff8] */
    KG_T(0xcf75) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x2822UL))&0xffffUL); /* mov ax, wds:[0x2822] */
    KG_T(0xcf78) R[2]=(R[2]&0xffffff00UL)|((0xffUL)&0xffUL); /* mov dl, 0xff */
    KG_T(0xcf7a) ; /* nop  */
    KG_T(0xcf7b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xcf7c) PUSH16(0xcf7fUL); { IP=0xc514; return 1; } /* call 0xc514 */
  case 0xcf7f:
    KG_T(0xcf7f) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xcf81) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff6], dx */
    KG_T(0xcf84) R[0]=(R[0]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov ax, dx */
    KG_T(0xcf86) t=(R[7]&0xffffUL); v=RW(SB[2]+((R[5]+0xffdeUL)&0xffffUL)); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, wss:[bp+0xffde] */
    KG_T(0xcf89) if (!ZF) goto L_cf90; /* jcc 0xcf90 */
    KG_T(0xcf8b) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xffe0UL)&0xffffUL)); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, wss:[bp+0xffe0] */
    KG_T(0xcf8e) if (ZF) goto L_cfe2; /* jcc 0xcfe2 */
 L_cf90:
    KG_T(0xcf90) LSEG(0,(R[0]&0xffffUL)); /* mov es, ax */
    KG_T(0xcf92) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffc], di */
    KG_T(0xcf95) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfffe], es */
    KG_T(0xcf98) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov bl, bes:[di] */
    KG_T(0xcf9b) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xcf9d) u=(RB(SB[3]+((R[3]+0x16eaUL)&0xffffUL)))&(0x10UL); ZF=(u)==0; /* test bds:[bx+0x16ea], 0x10 */
    KG_T(0xcfa2) if (!ZF) goto L_cfb9; /* jcc 0xcfb9 */
    KG_T(0xcfa4) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0xcfa6) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff4], di */
 L_cfa9:
    KG_T(0xcfa9) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0xcfaa) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xcfac) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0xcfaf) u=(RB(SB[3]+((R[3]+0x16eaUL)&0xffffUL)))&(0x10UL); ZF=(u)==0; /* test bds:[bx+0x16ea], 0x10 */
    KG_T(0xcfb4) if (ZF) goto L_cfa9; /* jcc 0xcfa9 */
    KG_T(0xcfb6) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffc], si */
 L_cfb9:
    KG_T(0xcfb9) u=(RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* inc wss:[bp+0xfffc] */
    KG_T(0xcfbc) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff6] */
    KG_T(0xcfbf) t=(R[7]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, wss:[bp+0xfffc] */
    KG_T(0xcfc2) if (!ZF) goto L_cfc9; /* jcc 0xcfc9 */
    KG_T(0xcfc4) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wss:[bp+0xfffe] */
    KG_T(0xcfc7) if (ZF) goto L_cfdd; /* jcc 0xcfdd */
 L_cfc9:
    KG_T(0xcfc9) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffe] */
    KG_T(0xcfcc) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffc] */
    KG_T(0xcfcf) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xcfd0) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xcfd1) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x2826UL))&0xffffUL); /* mov ax, wds:[0x2826] */
    KG_T(0xcfd4) ; /* nop  */
    KG_T(0xcfd5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xcfd6) PUSH16(0xcfd9UL); { IP=0xc47c; return 1; } /* call 0xc47c */
  case 0xcfd9:
    KG_T(0xcfd9) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xcfdb) if (ZF) goto L_cfe2; /* jcc 0xcfe2 */
 L_cfdd:
    KG_T(0xcfdd) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff8], di */
    KG_T(0xcfe0) if (CF) goto L_cf64; /* jcc 0xcf64 */
 L_cfe2:
    KG_T(0xcfe2) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffdeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xffde] */
    KG_T(0xcfe5) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe0UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xffe0] */
    KG_T(0xcfe8) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xcfea) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff6], dx */
    KG_T(0xcfed) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff8] */
    KG_T(0xcff0) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff4], ax */
    KG_T(0xcff3) LSEG(0,RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL))); /* mov es, wss:[bp+0xfffa] */
 L_cff6:
    KG_T(0xcff6) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0xcff8) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xcff9) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0xcffc) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xcffe) u=(RB(SB[3]+((R[3]+0x16eaUL)&0xffffUL)))&(0x10UL); ZF=(u)==0; /* test bds:[bx+0x16ea], 0x10 */
    KG_T(0xd003) if (ZF) goto L_cff6; /* jcc 0xcff6 */
    KG_T(0xd005) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff8], si */
    KG_T(0xd008) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
 L_d00b:
    KG_T(0xd00b) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0xd00d) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0xd00e) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0xd011) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xd013) u=(RB(SB[3]+((R[3]+0x16eaUL)&0xffffUL)))&(0x10UL); ZF=(u)==0; /* test bds:[bx+0x16ea], 0x10 */
    KG_T(0xd018) if (ZF) goto L_d00b; /* jcc 0xd00b */
    KG_T(0xd01a) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfffa] */
    KG_T(0xd01d) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffc], si */
    KG_T(0xd020) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfffe], cx */
    KG_T(0xd023) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp si, di */
    KG_T(0xd025) if ((!CF&&!ZF)) { IP=0xd091; return 1; } /* jcc 0xd091 */
    KG_T(0xd027) u=((R[1]&0xffffUL))^((R[1]&0xffffUL)); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* xor cx, cx */
  case 0xd029:
    KG_T(0xd029) t=(R[1]&0xffffUL); v=0x28UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp cx, 0x28 */
    KG_T(0xd02c) if (SF==OF) { IP=0xd091; return 1; } /* jcc 0xd091 */
    KG_T(0xd02e) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0xd031) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0xd034) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xd036) u=(RB(SB[3]+((R[3]+0x16eaUL)&0xffffUL)))&(0x10UL); ZF=(u)==0; /* test bds:[bx+0x16ea], 0x10 */
    KG_T(0xd03b) if (!ZF) { IP=0xd08c; return 1; } /* jcc 0xd08c */
    KG_T(0xd03d) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x1UL)&0xffffUL)))&0xffUL); /* mov bl, bes:[si+0x1] */
    KG_T(0xd041) u=(RB(SB[3]+((R[3]+0x16eaUL)&0xffffUL)))&(0x10UL); ZF=(u)==0; /* test bds:[bx+0x16ea], 0x10 */
    KG_T(0xd046) if (!ZF) { IP=0xd08c; return 1; } /* jcc 0xd08c */
    KG_T(0xd048) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff4], di */
    KG_T(0xd04b) R[7]=(R[7]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov di, cx */
    KG_T(0xd04d) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xd04f) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xd050) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xd051) WW(SB[2]+((R[5]+R[7]+0xff98UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+di+0xff98], ax */
    KG_T(0xd054) WW(SB[2]+((R[5]+R[7]+0xff9aUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+di+0xff9a], es */
    KG_T(0xd057) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfffa], cx */
    KG_T(0xd05a) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
 L_d05d:
    KG_T(0xd05d) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0xd05f) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xd060) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0xd063) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xd065) u=(RB(SB[3]+((R[3]+0x16eaUL)&0xffffUL)))&(0x10UL); ZF=(u)==0; /* test bds:[bx+0x16ea], 0x10 */
    KG_T(0xd06a) if (ZF) goto L_d05d; /* jcc 0xd05d */
    KG_T(0xd06c) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffc], si */
    KG_T(0xd06f) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0xd071) R[6]=(R[6]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov si, cx */
    KG_T(0xd073) R[0]=(R[0]&0xffff0000UL)|((((R[7]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea ax, wds:[di+0xfffe] */
    KG_T(0xd076) WW(SB[2]+((R[5]+R[6]+0xff70UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+si+0xff70], ax */
    KG_T(0xd07a) WW(SB[2]+((R[5]+R[6]+0xff72UL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+si+0xff72], es */
    KG_T(0xd07e) t=(R[1]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, 0x4 */
    KG_T(0xd081) u=(RW(SB[2]+((R[5]+0xffe2UL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xffe2UL)&0xffffUL),u); /* inc wss:[bp+0xffe2] */
    KG_T(0xd084) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffc] */
    KG_T(0xd087) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfff4] */
    KG_T(0xd08a) { IP=0xd08d; return 1; } /* jmp 0xd08d */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_98(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xd08c:
    KG_T(0xd08c) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
  case 0xd08d:
    KG_T(0xd08d) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp di, si */
    KG_T(0xd08f) if (!CF) { IP=0xd029; return 1; } /* jcc 0xd029 */
  case 0xd091:
    KG_T(0xd091) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff0] */
    KG_T(0xd094) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfff2] */
    KG_T(0xd097) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xd098) WW(SB[2]+((R[5]+0xffc0UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffc0], ax */
    KG_T(0xd09b) WW(SB[2]+((R[5]+0xffc2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xffc2], dx */
    KG_T(0xd09e) WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xffea], 0x0 */
    KG_T(0xd0a3) t=RW(SB[2]+((R[5]+0xffe2UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+0xffe2], 0x0 */
    KG_T(0xd0a7) if ((!ZF&&(SF==OF))) goto L_d0ac; /* jcc 0xd0ac */
    KG_T(0xd0a9) goto L_d1ce; /* jmp 0xd1ce */
 L_d0ac:
    KG_T(0xd0ac) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffc0UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffc0] */
    KG_T(0xd0af) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff2], ax */
    KG_T(0xd0b2) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfff0], 0x0 */
 L_d0b7:
    KG_T(0xd0b7) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffd4UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffd4] */
    KG_T(0xd0ba) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wss:[bp+0xfff2], ax */
    KG_T(0xd0bd) if (CF) goto L_d0c2; /* jcc 0xd0c2 */
    KG_T(0xd0bf) goto L_d1ce; /* jmp 0xd1ce */
 L_d0c2:
    KG_T(0xd0c2) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfff0] */
    KG_T(0xd0c5) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[7]+0xff98UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+di+0xff98] */
    KG_T(0xd0c8) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[7]+0xff9aUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+di+0xff9a] */
    KG_T(0xd0cb) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xd0cd) WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xffee], dx */
    KG_T(0xd0d0) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0xd0d2) R[1]=(R[1]&0xffff0000UL)|((((R[5]+0xff70UL)&0xffffUL))&0xffffUL); /* lea cx, wss:[bp+0xff70] */
    KG_T(0xd0d6) t=(R[3]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, cx */
    KG_T(0xd0d8) R[1]=(R[1]&0xffff0000UL)|((RW(SB[3]+((R[3])&0xffffUL)))&0xffffUL); /* mov cx, wds:[bx] */
    KG_T(0xd0da) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x2UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x2] */
    KG_T(0xd0dd) R[7]=(R[7]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov di, cx */
    KG_T(0xd0df) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
    KG_T(0xd0e2) t=RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xffee] */
    KG_T(0xd0e5) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xd0e6) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xd0e7) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0xd0e8) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x2828UL))&0xffffUL); /* mov ax, wds:[0x2828] */
    KG_T(0xd0eb) ; /* nop  */
    KG_T(0xd0ec) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xd0ed) PUSH16(0xd0f0UL); { IP=0xc47c; return 1; } /* call 0xc47c */
  case 0xd0f0:
    KG_T(0xd0f0) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xd0f2) if (ZF) goto L_d0f7; /* jcc 0xd0f7 */
    KG_T(0xd0f4) goto L_d1bc; /* jmp 0xd1bc */
 L_d0f7:
    KG_T(0xd0f7) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xd0f9) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, si */
    KG_T(0xd0fb) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xd0fc) if (!ZF) goto L_d10e; /* jcc 0xd10e */
    KG_T(0xd0fe) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfff4], 0x1 */
    KG_T(0xd103) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xffee] */
    KG_T(0xd106) WW(SB[2]+((R[5]+0xffdaUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xffda], si */
    KG_T(0xd109) WW(SB[2]+((R[5]+0xffdcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffdc], ax */
    KG_T(0xd10c) goto L_d189; /* jmp 0xd189 */
 L_d10e:
    KG_T(0xd10e) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff6], di */
    KG_T(0xd111) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfff4], 0x0 */
    KG_T(0xd116) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xffee] */
    KG_T(0xd119) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0xd11c) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfff6] */
    KG_T(0xd11f) t=(R[6]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, cx */
    KG_T(0xd121) if (!CF) goto L_d189; /* jcc 0xd189 */
    KG_T(0xd123) WW(SB[2]+((R[5]+0xffecUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xffec], si */
    KG_T(0xd126) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffa], si */
    KG_T(0xd129) R[7]=(R[7]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov di, cx */
 L_d12b:
    KG_T(0xd12b) t=RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xffee] */
    KG_T(0xd12e) t=RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xffec] */
    KG_T(0xd131) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffc] */
    KG_T(0xd134) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xd135) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x2826UL))&0xffffUL); /* mov ax, wds:[0x2826] */
    KG_T(0xd138) ; /* nop  */
    KG_T(0xd139) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xd13a) PUSH16(0xd13dUL); { IP=0xc47c; return 1; } /* call 0xc47c */
  case 0xd13d:
    KG_T(0xd13d) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xd140) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xd142) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffc] */
    KG_T(0xd145) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0xd146) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xd147) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xd148) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff8] */
    KG_T(0xd14b) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xd14c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x282aUL))&0xffffUL); /* mov ax, wds:[0x282a] */
    KG_T(0xd14f) ; /* nop  */
    KG_T(0xd150) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xd151) PUSH16(0xd154UL); { IP=0xc47c; return 1; } /* call 0xc47c */
  case 0xd154:
    KG_T(0xd154) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0xd157) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0xd15b) if (ZF) goto L_d182; /* jcc 0xd182 */
    KG_T(0xd15d) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xd15f) if (ZF) goto L_d182; /* jcc 0xd182 */
    KG_T(0xd161) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xd163) R[1]=(R[1]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov cl, bss:[bp+0xffff] */
    KG_T(0xd166) t=((R[1]>>8)&0xffUL); v=((R[1]>>8)&0xffUL); u=(t-v)&0xffUL; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ch, ch */
    KG_T(0xd168) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xd16a) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, wss:[bp+0xfff4] */
    KG_T(0xd16d) if ((CF||ZF)) goto L_d182; /* jcc 0xd182 */
    KG_T(0xd16f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0xd172) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xd174) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xd176) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff4], ax */
    KG_T(0xd179) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0xd17c) WW(SB[2]+((R[5]+0xffdaUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xffda], si */
    KG_T(0xd17f) WW(SB[2]+((R[5]+0xffdcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffdc], ax */
 L_d182:
    KG_T(0xd182) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xd183) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xd185) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, di */
    KG_T(0xd187) if (CF) goto L_d12b; /* jcc 0xd12b */
 L_d189:
    KG_T(0xd189) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff4], 0x0 */
    KG_T(0xd18d) if (ZF) goto L_d1bc; /* jcc 0xd1bc */
    KG_T(0xd18f) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfff2] */
    KG_T(0xd192) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffdaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xffda] */
    KG_T(0xd195) t=(R[0]&0xffffUL); v=RW(SB[3]+((R[3])&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[bx] */
    KG_T(0xd197) t=(R[0]&0xffffUL); v=0x3UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, 0x3 */
    KG_T(0xd19a) if (SF!=OF) goto L_d1bc; /* jcc 0xd1bc */
    KG_T(0xd19c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffdeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xffde] */
    KG_T(0xd19f) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xffdaUL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xffda] */
    KG_T(0xd1a2) t=(R[0]&0xffffUL); v=0x3UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, 0x3 */
    KG_T(0xd1a5) if (SF!=OF) goto L_d1bc; /* jcc 0xd1bc */
    KG_T(0xd1a7) u=(RW(SB[2]+((R[5]+0xffd8UL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xffd8UL)&0xffffUL),u); /* inc wss:[bp+0xffd8] */
    KG_T(0xd1aa) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffdaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xffda] */
    KG_T(0xd1ad) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffdcUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xffdc] */
    KG_T(0xd1b0) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); v=0x4UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),u); /* add wss:[bp+0xfff2], 0x4 */
    KG_T(0xd1b4) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfff2] */
    KG_T(0xd1b7) WW(SB[3]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx], ax */
    KG_T(0xd1b9) WW(SB[3]+((R[3]+0x2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wds:[bx+0x2], dx */
 L_d1bc:
    KG_T(0xd1bc) t=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); v=0x4UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),u); /* add wss:[bp+0xfff0], 0x4 */
    KG_T(0xd1c0) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffe2UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xffe2] */
    KG_T(0xd1c3) u=(RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xffeaUL)&0xffffUL),u); /* inc wss:[bp+0xffea] */
    KG_T(0xd1c6) t=RW(SB[2]+((R[5]+0xffeaUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+0xffea], ax */
    KG_T(0xd1c9) if (SF==OF) goto L_d1ce; /* jcc 0xd1ce */
    KG_T(0xd1cb) goto L_d0b7; /* jmp 0xd0b7 */
  case 0xd1ce: L_d1ce:
    KG_T(0xd1ce) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xa] */
    KG_T(0xd1d1) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xc] */
    KG_T(0xd1d4) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xd1d5) WW(SB[2]+((R[5]+0xffc0UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffc0], ax */
    KG_T(0xd1d8) WW(SB[2]+((R[5]+0xffc2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xffc2], dx */
    KG_T(0xd1db) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffc], 0x0 */
    KG_T(0xd1e0) t=RW(SB[2]+((R[5]+0xffd8UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; CF=t<v; /* cmp wss:[bp+0xffd8], 0x0 */
    KG_T(0xd1e4) if ((ZF||(SF!=OF))) goto L_d214; /* jcc 0xd214 */
    KG_T(0xd1e6) R[2]=(R[2]&0xffff0000UL)|((((R[5]+0xffc0UL)&0xffffUL))&0xffffUL); /* lea dx, wss:[bp+0xffc0] */
    KG_T(0xd1e9) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffd8UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xffd8] */
    KG_T(0xd1ec) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0xd1ef) R[6]=(R[6]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov si, dx */
 L_d1f1:
    KG_T(0xd1f1) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[6])&0xffffUL)))&0xffffUL); /* mov ax, wds:[si] */
    KG_T(0xd1f3) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+((R[6]+0x2UL)&0xffffUL)))&0xffffUL); /* mov dx, wds:[si+0x2] */
    KG_T(0xd1f6) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0xd1f7) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xd1f8) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xd1f9) t=RW(SB[3]+((R[6]+0x6UL)&0xffffUL)); PUSH16(t); /* push wds:[si+0x6] */
    KG_T(0xd1fc) t=RW(SB[3]+((R[6]+0x4UL)&0xffffUL)); PUSH16(t); /* push wds:[si+0x4] */
    KG_T(0xd1ff) ; /* nop  */
    KG_T(0xd200) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xd201) PUSH16(0xd204UL); { IP=0xabc2; return 1; } /* call 0xabc2 */
  case 0xd204:
    KG_T(0xd204) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffe4UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffe4] */
    KG_T(0xd207) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xd208) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xd209) ; /* nop  */
    KG_T(0xd20a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xd20b) PUSH16(0xd20eUL); { IP=0xb830; return 1; } /* call 0xb830 */
  case 0xd20e:
    KG_T(0xd20e) t=(R[6]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x4 */
    KG_T(0xd211) u=((R[7]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0xd212) if (!ZF) goto L_d1f1; /* jcc 0xd1f1 */
 L_d214:
    KG_T(0xd214) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffd8UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xffd8] */
    KG_T(0xd217) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0xd219) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0xd21b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[6]+0xffc0UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+si+0xffc0] */
    KG_T(0xd21e) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+R[6]+0xffc2UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+si+0xffc2] */
    KG_T(0xd221) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0xd222) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xd223) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xd224) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xd227) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xd22a) ; /* nop  */
    KG_T(0xd22b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xd22c) PUSH16(0xd22fUL); { IP=0xabc2; return 1; } /* call 0xabc2 */
  case 0xd22f:
    KG_T(0xd22f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffd8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xffd8] */
    KG_T(0xd232) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xd233) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xd234) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xd236) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xd237) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0xd23c:
    KG_T(0xd23c) WW(SB[3]+0x6656UL,(R[0]&0xffffUL)); /* mov wds:[0x6656], ax */
    KG_T(0xd23f) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xd240:
    KG_T(0xd240) WW(SB[3]+0x6656UL,0x0UL); /* mov wds:[0x6656], 0x0 */
    KG_T(0xd246) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xd248:
    KG_T(0xd248) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xd249) t=RB(SB[3]+0x63c0UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x63c0], 0x0 */
    KG_T(0xd24e) if (ZF) goto L_d255; /* jcc 0xd255 */
    KG_T(0xd250) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
    KG_T(0xd253) goto L_d271; /* jmp 0xd271 */
 L_d255:
    KG_T(0xd255) t=RW(SB[3]+0x6656UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x6656], 0x0 */
    KG_T(0xd25a) if (ZF) goto L_d268; /* jcc 0xd268 */
    KG_T(0xd25c) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x6656UL))&0xffffUL); /* mov si, wds:[0x6656] */
    KG_T(0xd260) WW(SB[3]+0x6656UL,0x0UL); /* mov wds:[0x6656], 0x0 */
    KG_T(0xd266) goto L_d26f; /* jmp 0xd26f */
 L_d268:
    KG_T(0xd268) ; /* nop  */
    KG_T(0xd269) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xd26a) PUSH16(0xd26dUL); { IP=0xd392; return 1; } /* call 0xd392 */
  case 0xd26d:
    KG_T(0xd26d) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
 L_d26f:
    KG_T(0xd26f) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
 L_d271:
    KG_T(0xd271) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xd272) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xd2b4:
    KG_T(0xd2b4) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xd2b6) ; /* nop  */
    KG_T(0xd2b7) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xd2b8) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xd2b9) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xd2bb) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xd2bc) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xd2be) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0xd2c2) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xd2c3) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xd2c4) t=RW(SB[3]+0x3636UL); v=RW(SB[3]+((0x3636UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x3636] */
    KG_T(0xd2c8) t=RW(SB[0]+((R[3])&0xffffUL)); v=RW(SB[0]+((((R[3])&0xffffUL)+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0xd2cbUL); FARJMP(v,t); return 0; /* lcall_ind des:[bx] */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_99(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xd2cb:
    KG_T(0xd2cb) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xd2cc) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xd2cd) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0xd2d0) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xd2d1) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xd2d2) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xd2d3) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xd2d4:
    KG_T(0xd2d4) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xd2d6) ; /* nop  */
    KG_T(0xd2d7) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xd2d8) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xd2d9) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xd2db) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xd2dc) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xd2de) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0xd2e2) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xd2e3) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xd2e4) t=RW(SB[3]+0x3636UL); v=RW(SB[3]+((0x3636UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x3636] */
    KG_T(0xd2e8) t=RW(SB[0]+((R[3]+0x4UL)&0xffffUL)); v=RW(SB[0]+((((R[3]+0x4UL)&0xffffUL)+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0xd2ecUL); FARJMP(v,t); return 0; /* lcall_ind des:[bx+0x4] */
  case 0xd2ec:
    KG_T(0xd2ec) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xd2ed) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xd2ee) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0xd2f1) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xd2f2) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xd2f3) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xd2f4) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xd2f6:
    KG_T(0xd2f6) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xd2f8) ; /* nop  */
    KG_T(0xd2f9) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xd2fa) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xd2fb) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xd2fd) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xd2fe) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xd300) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0xd304) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xd305) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xd306) t=RW(SB[3]+0x3636UL); v=RW(SB[3]+((0x3636UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x3636] */
    KG_T(0xd30a) t=RW(SB[0]+((R[3]+0x8UL)&0xffffUL)); v=RW(SB[0]+((((R[3]+0x8UL)&0xffffUL)+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0xd30eUL); FARJMP(v,t); return 0; /* lcall_ind des:[bx+0x8] */
  case 0xd30e:
    KG_T(0xd30e) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xd30f) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xd310) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0xd313) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xd314) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xd315) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xd316) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xd340:
    KG_T(0xd340) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xd342) ; /* nop  */
    KG_T(0xd343) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xd344) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xd345) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xd347) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xd348) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xd34a) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0xd34e) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xd34f) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xd350) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xd353) t=RW(SB[3]+0x3636UL); v=RW(SB[3]+((0x3636UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x3636] */
    KG_T(0xd357) t=RW(SB[0]+((R[3]+0x10UL)&0xffffUL)); v=RW(SB[0]+((((R[3]+0x10UL)&0xffffUL)+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0xd35bUL); FARJMP(v,t); return 0; /* lcall_ind des:[bx+0x10] */
  case 0xd35b:
    KG_T(0xd35b) t=(R[4]&0xffffUL); v=0x2UL; u=(t+v)&0xffffUL; CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x2 */
    KG_T(0xd35e) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xd35f) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xd360) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0xd363) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xd364) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xd365) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xd366) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xd368:
    KG_T(0xd368) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xd36a) ; /* nop  */
    KG_T(0xd36b) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xd36c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xd36d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xd36f) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xd370) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xd372) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0xd376) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xd377) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xd378) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xd37b) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xd37e) t=RW(SB[3]+0x3636UL); v=RW(SB[3]+((0x3636UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x3636] */
    KG_T(0xd382) t=RW(SB[0]+((R[3]+0x14UL)&0xffffUL)); v=RW(SB[0]+((((R[3]+0x14UL)&0xffffUL)+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0xd386UL); FARJMP(v,t); return 0; /* lcall_ind des:[bx+0x14] */
  case 0xd386:
    KG_T(0xd386) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0xd389) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xd38a) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xd38b) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0xd38e) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xd38f) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xd390) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xd391) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xd392:
    KG_T(0xd392) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xd394) ; /* nop  */
    KG_T(0xd395) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xd396) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xd397) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xd399) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xd39a) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xd39c) t=(R[4]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x8 */
    KG_T(0xd3a0) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xd3a1) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xd3a2) t=RW(SB[3]+0x3636UL); v=RW(SB[3]+((0x3636UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x3636] */
    KG_T(0xd3a6) t=RW(SB[0]+((R[3]+0x18UL)&0xffffUL)); v=RW(SB[0]+((((R[3]+0x18UL)&0xffffUL)+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0xd3aaUL); FARJMP(v,t); return 0; /* lcall_ind des:[bx+0x18] */
  case 0xd3aa:
    KG_T(0xd3aa) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
    KG_T(0xd3ad) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff8] */
    KG_T(0xd3b0) goto L_d3b3; /* jmp 0xd3b3 */
 L_d3b3:
    KG_T(0xd3b3) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xd3b4) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xd3b5) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0xd3b8) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xd3b9) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xd3ba) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xd3bb) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xd3bc:
    KG_T(0xd3bc) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xd3be) ; /* nop  */
    KG_T(0xd3bf) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xd3c0) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xd3c1) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xd3c3) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xd3c4) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xd3c6) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0xd3ca) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xd3cb) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xd3cc) R[0]=(R[0]&0xffff0000UL)|((0x260UL)&0xffffUL); /* mov ax, 0x260 */
    KG_T(0xd3cf) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xd3d1) ; /* nop  */
    KG_T(0xd3d2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xd3d3) PUSH16(0xd3d6UL); { IP=0x0e50; return 1; } /* call 0xe50 */
  case 0xd3d6:
    KG_T(0xd3d6) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xd3d7) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xd3d8) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0xd3db) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xd3dc) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xd3dd) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xd3de) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xd3e0:
    KG_T(0xd3e0) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xd3e2) ; /* nop  */
    KG_T(0xd3e3) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xd3e4) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xd3e5) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xd3e7) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xd3e8) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xd3ea) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0xd3ee) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xd3ef) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xd3f0) R[0]=(R[0]&0xffff0000UL)|((0x260UL)&0xffffUL); /* mov ax, 0x260 */
    KG_T(0xd3f3) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xd3f5) R[0]=(R[0]&0xffff0000UL)|((0x0UL)&0xffffUL); /* mov ax, 0x0 */
    KG_T(0xd3f8) R[2]=(R[2]&0xffff0000UL)|((0x248UL)&0xffffUL); /* mov dx, 0x248 */
    KG_T(0xd3fb) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xd3fc) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xd3fd) ; /* nop  */
    KG_T(0xd3fe) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xd3ff) PUSH16(0xd402UL); { IP=0x0070; return 1; } /* call 0x70 */
  case 0xd402:
    KG_T(0xd402) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0xd405) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xd406) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xd407) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0xd40a) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xd40b) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xd40c) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xd40d) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xd40e:
    KG_T(0xd40e) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xd410) ; /* nop  */
    KG_T(0xd411) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xd412) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xd413) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xd415) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xd416) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xd418) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0xd41c) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xd41d) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xd41e) t=RW(SB[2]+((R[5]+0xeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xe] */
    KG_T(0xd421) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xc] */
    KG_T(0xd424) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xa] */
    KG_T(0xd427) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xd42a) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xd42d) ; /* nop  */
    KG_T(0xd42e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xd42f) PUSH16(0xd432UL); { IP=0xd74a; return 1; } /* call 0xd74a */
  case 0xd432:
    KG_T(0xd432) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0xd435) goto L_d438; /* jmp 0xd438 */
 L_d438:
    KG_T(0xd438) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xd439) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xd43a) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0xd43d) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xd43e) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xd43f) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xd440) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xd442:
    KG_T(0xd442) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xd444) ; /* nop  */
    KG_T(0xd445) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xd446) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xd447) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xd449) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xd44a) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xd44c) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0xd450) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xd451) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xd452) R[0]=(R[0]&0xffff0000UL)|((0x260UL)&0xffffUL); /* mov ax, 0x260 */
    KG_T(0xd455) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xd457) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xd45a) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0xd45d) WW(SB[3]+0x3636UL,(R[0]&0xffffUL)); /* mov wds:[0x3636], ax */
    KG_T(0xd460) WW(SB[3]+0x3638UL,(R[2]&0xffffUL)); /* mov wds:[0x3638], dx */
    KG_T(0xd464) R[0]=(R[0]&0xffff0000UL)|((0x3340UL)&0xffffUL); /* mov ax, 0x3340 */
    KG_T(0xd467) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0xd469) { IP=0xd46c; return 1; } /* jmp 0xd46c */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_100(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xd46c:
    KG_T(0xd46c) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xd46d) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xd46e) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0xd471) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xd472) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xd473) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xd474) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xd476: L_d476:
    KG_T(0xd476) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xd478) ; /* nop  */
    KG_T(0xd479) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xd47a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xd47b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xd47d) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xd47e) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xd480) t=(R[4]&0xffffUL); v=0xcUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xc */
    KG_T(0xd484) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xd485) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xd486) WW(SB[3]+0x3345UL,0x63c0UL); /* mov wds:[0x3345], 0x63c0 */
    KG_T(0xd48c) WW(SB[3]+0x3347UL,0x260UL); /* mov wds:[0x3347], 0x260 */
    KG_T(0xd492) WW(SB[3]+0x3349UL,0x59f6UL); /* mov wds:[0x3349], 0x59f6 */
    KG_T(0xd498) WW(SB[3]+0x334bUL,0x260UL); /* mov wds:[0x334b], 0x260 */
    KG_T(0xd49e) R[0]=(R[0]&0xffff0000UL)|((0x570aUL)&0xffffUL); /* mov ax, 0x570a */
    KG_T(0xd4a1) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0xd4a3) WW(SB[3]+0x334dUL,(R[0]&0xffffUL)); /* mov wds:[0x334d], ax */
    KG_T(0xd4a6) WW(SB[3]+0x334fUL,(R[2]&0xffffUL)); /* mov wds:[0x334f], dx */
    KG_T(0xd4aa) WW(SB[3]+0x3355UL,0xd3e0UL); /* mov wds:[0x3355], 0xd3e0 */
    KG_T(0xd4b0) WW(SB[3]+0x3357UL,0x218UL); /* mov wds:[0x3357], 0x218 */
    goto L_d4b6;
  case 0xd4b4:
    KG_T(0xd4b4) t=RB(SB[2]+((R[5]+R[6])&0xffffUL)); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=CF?(t<=v):(t<v); WB(SB[2]+((R[5]+R[6])&0xffffUL),u); /* sbb bss:[bp+si], al */
    goto L_d4b6;
    KG_T(0xd4b5) t=(R[0]&0xffUL); v=((R[3]>>8)&0xffUL); u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, bh */
    goto L_d4b7;
 L_d4b6:
    KG_T(0xd4b6) WW(SB[3]+0x3351UL,0xd3bcUL); /* mov wds:[0x3351], 0xd3bc */
    goto L_d4bc;
 L_d4b7:
    KG_T(0xd4b7) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0xd4b8) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0xd4b9) u=((R[7]&0xffffUL))^(RW(SB[3]+((R[6]+0xc7d3UL)&0xffffUL))); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, wds:[si+0xc7d3] */
    goto L_d4bd;
 L_d4bc:
    KG_T(0xd4bc) WW(SB[3]+0x3353UL,0x218UL); /* mov wds:[0x3353], 0x218 */
    goto L_d4c2;
 L_d4bd:
    KG_T(0xd4bd) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0xd4be) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0xd4bf) u=((R[3]&0xffffUL))^(RW(SB[3]+((R[3]+R[6])&0xffffUL))); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* xor bx, wds:[bx+si] */
    { IP=0xd4c1; return 1; }
 L_d4c2:
    KG_T(0xd4c2) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    goto L_d4c5;
    KG_T(0xd4c3) t=RW(SB[3]+((R[3]+R[6])&0xffffUL)); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; WW(SB[3]+((R[3]+R[6])&0xffffUL),u); /* add wds:[bx+si], ax */
 L_d4c5:
    KG_T(0xd4c5) R[2]=(R[2]&0xffff0000UL)|((0x0UL)&0xffffUL); /* mov dx, 0x0 */
    KG_T(0xd4c8) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xd4c9) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xd4ca) ; /* nop  */
    KG_T(0xd4cb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xd4cc) PUSH16(0xd4cfUL); { IP=0x0d4c; return 1; } /* call 0xd4c */
  case 0xd4cf:
    KG_T(0xd4cf) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0xd4d2) WB(SB[3]+0x3341UL,(R[0]&0xffUL)); /* mov bds:[0x3341], al */
    KG_T(0xd4d5) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0xd4d8) R[2]=(R[2]&0xffff0000UL)|((0x0UL)&0xffffUL); /* mov dx, 0x0 */
    KG_T(0xd4db) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xd4dc) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xd4dd) ; /* nop  */
    KG_T(0xd4de) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xd4df) PUSH16(0xd4e2UL); { IP=0x0d4c; return 1; } /* call 0xd4c */
  case 0xd4e2:
    KG_T(0xd4e2) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0xd4e5) WB(SB[3]+0x3342UL,(R[0]&0xffUL)); /* mov bds:[0x3342], al */
    KG_T(0xd4e8) R[0]=(R[0]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov ax, 0x3 */
    KG_T(0xd4eb) R[2]=(R[2]&0xffff0000UL)|((0x0UL)&0xffffUL); /* mov dx, 0x0 */
    KG_T(0xd4ee) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xd4ef) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xd4f0) ; /* nop  */
    KG_T(0xd4f1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xd4f2) PUSH16(0xd4f5UL); { IP=0x0d4c; return 1; } /* call 0xd4c */
  case 0xd4f5:
    KG_T(0xd4f5) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0xd4f8) WB(SB[3]+0x3343UL,(R[0]&0xffUL)); /* mov bds:[0x3343], al */
    KG_T(0xd4fb) R[0]=(R[0]&0xffff0000UL)|((0x7UL)&0xffffUL); /* mov ax, 0x7 */
    KG_T(0xd4fe) R[2]=(R[2]&0xffff0000UL)|((0x0UL)&0xffffUL); /* mov dx, 0x0 */
    KG_T(0xd501) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xd502) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xd503) ; /* nop  */
    KG_T(0xd504) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xd505) PUSH16(0xd508UL); { IP=0x0d4c; return 1; } /* call 0xd4c */
  case 0xd508:
    KG_T(0xd508) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0xd50b) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff6], ax */
    KG_T(0xd50e) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff8], dx */
    KG_T(0xd511) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfff4], 0x0 */
    KG_T(0xd516) goto L_d544; /* jmp 0xd544 */
 L_d519:
    KG_T(0xd519) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfff4] */
    KG_T(0xd51c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff6] */
    KG_T(0xd51f) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfff8] */
    KG_T(0xd522) ; /* nop  */
    KG_T(0xd523) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xd524) PUSH16(0xd527UL); { IP=0xd944; return 1; } /* call 0xd944 */
  case 0xd527:
    KG_T(0xd527) u=((R[0]&0xffffUL))&(0x1UL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0x1 */
    KG_T(0xd52a) u=((R[2]&0xffffUL))&(0x0UL); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* and dx, 0x0 */
    KG_T(0xd52d) t=(R[0]&0xffffUL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, 0x0 */
    KG_T(0xd530) if (ZF) goto L_d535; /* jcc 0xd535 */
    KG_T(0xd532) goto L_d53d; /* jmp 0xd53d */
 L_d535:
    KG_T(0xd535) t=(R[2]&0xffffUL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp dx, 0x0 */
    KG_T(0xd538) if (!ZF) goto L_d53d; /* jcc 0xd53d */
    KG_T(0xd53a) goto L_d540; /* jmp 0xd540 */
 L_d53d:
    KG_T(0xd53d) goto L_d54d; /* jmp 0xd54d */
 L_d540:
    KG_T(0xd540) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=0x1UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),u); /* add wss:[bp+0xfff4], 0x1 */
 L_d544:
    KG_T(0xd544) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=0x20UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff4], 0x20 */
    KG_T(0xd548) if (SF==OF) goto L_d54d; /* jcc 0xd54d */
    KG_T(0xd54a) goto L_d519; /* jmp 0xd519 */
 L_d54d:
    KG_T(0xd54d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff4] */
    KG_T(0xd550) t=(R[0]&0xffffUL); v=0xbUL; u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, 0xb */
    KG_T(0xd553) if (CF) goto L_d558; /* jcc 0xd558 */
    KG_T(0xd555) goto L_d565; /* jmp 0xd565 */
 L_d558:
    KG_T(0xd558) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfff4] */
    KG_T(0xd55b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x335aUL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x335a] */
    KG_T(0xd55f) WB(SB[3]+0x3344UL,(R[0]&0xffUL)); /* mov bds:[0x3344], al */
    KG_T(0xd562) goto L_d56a; /* jmp 0xd56a */
 L_d565:
    KG_T(0xd565) WB(SB[3]+0x3344UL,0xffUL); /* mov bds:[0x3344], 0xff */
 L_d56a:
    KG_T(0xd56a) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xd56b) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xd56c) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0xd56f) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xd570) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xd571) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xd572) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xd574:
    KG_T(0xd574) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xd576) ; /* nop  */
    KG_T(0xd577) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xd578) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xd579) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xd57b) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xd57c) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xd57e) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0xd582) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xd583) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xd584) ; /* nop  */
    KG_T(0xd585) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xd586) PUSH16(0xd589UL); goto L_d476; /* call 0xd476 */
  case 0xd589:
    KG_T(0xd589) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xd58c) goto L_d58f; /* jmp 0xd58f */
 L_d58f:
    KG_T(0xd58f) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xd590) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xd591) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0xd594) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xd595) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xd596) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xd597) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+10)&0xffffUL); FARJMP(v,t); return 0; /* retf 0xa */
  case 0xd5ee:
    KG_T(0xd5ee) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xd5f0) ; /* nop  */
    KG_T(0xd5f1) u=((R[5]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xd5f2) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xd5f3) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xd5f5) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xd5f6) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xd5f8) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xd5f9) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xd5fa) WW(SB[3]+0x339eUL,(R[7]&0xffffUL)); /* mov wds:[0x339e], di */
    KG_T(0xd5fe) WW(SB[3]+0x33a0UL,(unsigned long)SR[3]); /* mov wds:[0x33a0], ds */
    KG_T(0xd602) WW(SB[3]+0x33a2UL,(R[1]&0xffffUL)); /* mov wds:[0x33a2], cx */
    KG_T(0xd606) WW(SB[3]+0x33a4UL,(R[3]&0xffffUL)); /* mov wds:[0x33a4], bx */
    KG_T(0xd60a) WW(SB[3]+0x33a6UL,(R[6]&0xffffUL)); /* mov wds:[0x33a6], si */
    KG_T(0xd60e) if ((R[1]&0xffffUL)==0) goto L_d61e; /* jcxz 0xd61e */
    KG_T(0xd610) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xd611) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xd613) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xd614) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0xd615) PUSH16(SR[1]); PUSH16(0xd61aUL); FARJMP(0x0080,0x002c); return 0; /* lcall 80:2c */
  case 0xd61a:
    KG_T(0xd61a) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xd61c) if (ZF) goto L_d687; /* jcc 0xd687 */
 L_d61e:
    KG_T(0xd61e) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
    KG_T(0xd621) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xd622) PUSH16(SR[1]); PUSH16(0xd627UL); FARJMP(0x0080,0x0068); return 0; /* lcall 80:68 */
  case 0xd627:
    KG_T(0xd627) PUSH16(SR[1]); PUSH16(0xd62cUL); FARJMP(0x0080,0x001c); return 0; /* lcall 80:1c */
  case 0xd62c:
    KG_T(0xd62c) t=((R[0]>>8)&0xffUL); v=(R[0]&0xffUL); R[0]=(R[0]&0xffff00ffUL)|(((v)&0xffUL)<<8); R[0]=(R[0]&0xffffff00UL)|((t)&0xffUL); /* xchg ah, al */
    KG_T(0xd62e) WW(SB[3]+0x34c6UL,(R[0]&0xffffUL)); /* mov wds:[0x34c6], ax */
    KG_T(0xd631) R[0]=(R[0]&0xffff00ffUL)|(((0x30UL)&0xffUL)<<8); /* mov ah, 0x30 */
    KG_T(0xd633) u=(RW(SB[1]+0xd5aaUL))&(0x1UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test wcs:[0xd5aa], 0x1 */
    KG_T(0xd63a) if (ZF) goto L_d643; /* jcc 0xd643 */
    KG_T(0xd63c) PUSH16(SR[1]); PUSH16(0xd641UL); FARJMP(0x0080,0x00d8); return 0; /* lcall 80:d8 */
  case 0xd641:
    KG_T(0xd641) goto L_d645; /* jmp 0xd645 */
 L_d643:
    KG_T(0xd643) IP=0xd645; INTR(0x21); return 1; /* int 0x21 */
  case 0xd645: L_d645:
    KG_T(0xd645) WW(SB[3]+0x34caUL,(R[0]&0xffffUL)); /* mov wds:[0x34ca], ax */
    KG_T(0xd648) t=((R[0]>>8)&0xffUL); v=(R[0]&0xffUL); R[0]=(R[0]&0xffff00ffUL)|(((v)&0xffUL)<<8); R[0]=(R[0]&0xffffff00UL)|((t)&0xffUL); /* xchg ah, al */
    KG_T(0xd64a) WW(SB[3]+0x34c8UL,(R[0]&0xffffUL)); /* mov wds:[0x34c8], ax */
    KG_T(0xd64d) u=(RW(SB[1]+0xd5aaUL))&(0x1UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test wcs:[0xd5aa], 0x1 */
    KG_T(0xd654) if (!ZF) goto L_d65b; /* jcc 0xd65b */
    KG_T(0xd656) R[0]=(R[0]&0xffffff00UL)|((0x0UL)&0xffUL); /* mov al, 0x0 */
    KG_T(0xd658) WB(SB[3]+0x34cdUL,(R[0]&0xffUL)); /* mov bds:[0x34cd], al */
 L_d65b:
    KG_T(0xd65b) ; /* nop  */
    KG_T(0xd65c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xd65d) PUSH16(0xd660UL); { IP=0xd9a6; return 1; } /* call 0xd9a6 */
  case 0xd660:
    KG_T(0xd660) ; /* nop  */
    KG_T(0xd661) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xd662) PUSH16(0xd665UL); { IP=0xdaae; return 1; } /* call 0xdaae */
  case 0xd665:
    KG_T(0xd665) u=(RB(SB[3]+0x33a8UL)+1)&0xffUL; OF=u==0x80UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); WB(SB[3]+0x33a8UL,u); /* inc bds:[0x33a8] */
    KG_T(0xd669) t=RW(SB[3]+0x34eeUL); PUSH16(t); /* push wds:[0x34ee] */
    KG_T(0xd66d) t=RW(SB[3]+0x34ecUL); PUSH16(t); /* push wds:[0x34ec] */
    KG_T(0xd671) t=RW(SB[3]+0x34eaUL); PUSH16(t); /* push wds:[0x34ea] */
    KG_T(0xd675) t=RW(SB[3]+0x34e8UL); PUSH16(t); /* push wds:[0x34e8] */
    KG_T(0xd679) t=RW(SB[3]+0x34e6UL); PUSH16(t); /* push wds:[0x34e6] */
    KG_T(0xd67d) ; /* nop  */
    KG_T(0xd67e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xd67f) PUSH16(0xd682UL); { IP=0xd97a; return 1; } /* call 0xd97a */
  case 0xd682:
    KG_T(0xd682) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0xd685) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xd686) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
 L_d687:
    KG_T(0xd687) t=(R[5]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; CF=t<v; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* sub bp, 0x2 */
    KG_T(0xd68a) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xd68c) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xd68d) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xd68e) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xd68f) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xd6a8:
    KG_T(0xd6a8) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xd6a9) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xd6ab) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xd6ac) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xd6ad) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xd6ae) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0x6] */
    KG_T(0xd6b1) R[2]=(R[2]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov dx, di */
    KG_T(0xd6b3) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xd6b5) R[1]=(R[1]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov cx, 0xffff */
    KG_T(0xd6b8) while (R[1]&0xffffUL) { t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (ZF) break; } /* repne scas  */
    KG_T(0xd6ba) u=((R[7]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0xd6bb) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0xd6bd) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0xd6be) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0xa] */
    KG_T(0xd6c1) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0xd6c3) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xeUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xe] */
    KG_T(0xd6c6) while (R[1]&0xffffUL) { t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (ZF) break; } /* repne scas  */
    KG_T(0xd6c8) if (!ZF) goto L_d6cb; /* jcc 0xd6cb */
    KG_T(0xd6ca) u=((R[1]&0xffffUL)+1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* inc cx */
 L_d6cb:
    KG_T(0xd6cb) t=(R[1]&0xffffUL); v=RW(SB[2]+((R[5]+0xeUL)&0xffffUL)); u=(t-v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* sub cx, wss:[bp+0xe] */
    KG_T(0xd6ce) v=(R[1]&0xffffUL); u=(0-v)&0xffffUL; CF=v!=0; OF=(v&u&0x8000UL)!=0; AF=((v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* neg cx */
    KG_T(0xd6d0) R[7]=(R[7]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov di, bx */
    KG_T(0xd6d2) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0xd6d3) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xd6d4) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0xd6d5) while (R[1]&0xffffUL) { WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0xd6d7) WB(SB[0]+(R[7]&0xffffUL),(R[0]&0xffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* stos  */
    KG_T(0xd6d8) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[2]=(R[2]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, dx */
    KG_T(0xd6d9) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov dx, es */
    KG_T(0xd6db) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xd6dc) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xd6dd) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xd6de) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xd6df) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_101(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xd6e0:
    KG_T(0xd6e0) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xd6e1) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xd6e3) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xd6e4) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xd6e5) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xd6e6) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0x6] */
    KG_T(0xd6e9) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(3,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* lds si, dss:[bp+0xa] */
    KG_T(0xd6ec) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0xd6ee) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xeUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xe] */
    KG_T(0xd6f1) if ((R[1]&0xffffUL)==0) goto L_d6ff; /* jcxz 0xd6ff */
 L_d6f3:
    KG_T(0xd6f3) v=RB(SB[3]+(R[6]&0xffffUL)); R[0]=(R[0]&0xffffff00UL)|(v&0xffUL); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); /* lods  */
    KG_T(0xd6f4) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xd6f6) if (ZF) goto L_d6fb; /* jcc 0xd6fb */
    KG_T(0xd6f8) WB(SB[0]+(R[7]&0xffffUL),(R[0]&0xffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* stos  */
    KG_T(0xd6f9) t=(R[1]-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|t; if (t) goto L_d6f3; /* loop 0xd6f3 */
 L_d6fb:
    KG_T(0xd6fb) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xd6fd) while (R[1]&0xffffUL) { WB(SB[0]+(R[7]&0xffffUL),(R[0]&0xffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep stos  */
 L_d6ff:
    KG_T(0xd6ff) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0xd701) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov dx, es */
    KG_T(0xd703) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xd704) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xd705) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xd706) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xd708) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xd709) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xd70a:
    KG_T(0xd70a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xd70b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xd70d) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xd70e) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xd70f) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xd710) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xeUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xe] */
    KG_T(0xd713) if ((R[1]&0xffffUL)==0) goto L_d73c; /* jcxz 0xd73c */
    KG_T(0xd715) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0xd717) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0x6] */
    KG_T(0xd71a) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0xd71c) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xd71e) while (R[1]&0xffffUL) { t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (ZF) break; } /* repne scas  */
    KG_T(0xd720) v=(R[1]&0xffffUL); u=(0-v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* neg cx */
    KG_T(0xd722) t=(R[1]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, bx */
    KG_T(0xd724) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0xd726) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(3,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* lds si, dss:[bp+0xa] */
    KG_T(0xd729) while (R[1]&0xffffUL) { t=RB(SB[3]+(R[6]&0xffffUL)); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (!ZF) break; } /* rep cmps  */
    KG_T(0xd72b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0xffff] */
    KG_T(0xd72e) u=((R[1]&0xffffUL))^((R[1]&0xffffUL)); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* xor cx, cx */
    KG_T(0xd730) t=(R[0]&0xffUL); v=RB(SB[0]+((R[7]+0xffffUL)&0xffffUL)); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, bes:[di+0xffff] */
    KG_T(0xd734) if ((!CF&&!ZF)) goto L_d73a; /* jcc 0xd73a */
    KG_T(0xd736) if (ZF) goto L_d73c; /* jcc 0xd73c */
    KG_T(0xd738) u=((R[1]&0xffffUL)-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
    KG_T(0xd739) u=((R[1]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
 L_d73a:
    KG_T(0xd73a) R[1]=(R[1]&0xffff0000UL)|(((~(R[1]&0xffffUL))&0xffffUL)&0xffffUL); /* not cx */
 L_d73c:
    KG_T(0xd73c) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0xd73e) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xd73f) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xd740) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xd741) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xd743) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xd744) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xd746:
    KG_T(0xd746) { IP=0xdb46; return 1; } /* jmp 0xdb46 */
  case 0xd74a:
    KG_T(0xd74a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xd74b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xd74d) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xd74e) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xd74f) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xd750) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(3,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* lds si, dss:[bp+0x6] */
    KG_T(0xd753) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0xa] */
    KG_T(0xd756) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xeUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xe] */
    KG_T(0xd759) if ((R[1]&0xffffUL)==0) goto L_d799; /* jcxz 0xd799 */
    KG_T(0xd75b) R[3]=(R[3]&0xffff00ffUL)|(((0x41UL)&0xffUL)<<8); /* mov bh, 0x41 */
    KG_T(0xd75d) R[3]=(R[3]&0xffffff00UL)|((0x5aUL)&0xffUL); /* mov bl, 0x5a */
    KG_T(0xd75f) R[2]=(R[2]&0xffff00ffUL)|(((0x20UL)&0xffUL)<<8); /* mov dh, 0x20 */
 L_d761:
    KG_T(0xd761) R[0]=(R[0]&0xffff00ffUL)|(((RB(SB[3]+((R[6])&0xffffUL)))&0xffUL)<<8); /* mov ah, bds:[si] */
    KG_T(0xd763) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0xd766) u=(((R[0]>>8)&0xffUL))|(((R[0]>>8)&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* or ah, ah */
    KG_T(0xd768) if (ZF) goto L_d78a; /* jcc 0xd78a */
    KG_T(0xd76a) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xd76c) if (ZF) goto L_d78a; /* jcc 0xd78a */
    KG_T(0xd76e) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xd76f) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0xd770) t=((R[0]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; CF=t<v; /* cmp ah, bh */
    KG_T(0xd772) if (CF) goto L_d77a; /* jcc 0xd77a */
    KG_T(0xd774) t=((R[0]>>8)&0xffUL); v=(R[3]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp ah, bl */
    KG_T(0xd776) if ((!CF&&!ZF)) goto L_d77a; /* jcc 0xd77a */
    KG_T(0xd778) t=((R[0]>>8)&0xffUL); v=((R[2]>>8)&0xffUL); u=(t+v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* add ah, dh */
 L_d77a:
    KG_T(0xd77a) t=(R[0]&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; CF=t<v; /* cmp al, bh */
    KG_T(0xd77c) if (CF) goto L_d784; /* jcc 0xd784 */
    KG_T(0xd77e) t=(R[0]&0xffUL); v=(R[3]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp al, bl */
    KG_T(0xd780) if ((!CF&&!ZF)) goto L_d784; /* jcc 0xd784 */
    KG_T(0xd782) t=(R[0]&0xffUL); v=((R[2]>>8)&0xffUL); u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, dh */
 L_d784:
    KG_T(0xd784) t=((R[0]>>8)&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp ah, al */
    KG_T(0xd786) if (!ZF) goto L_d790; /* jcc 0xd790 */
    KG_T(0xd788) t=(R[1]-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|t; if (t) goto L_d761; /* loop 0xd761 */
 L_d78a:
    KG_T(0xd78a) u=((R[1]&0xffffUL))^((R[1]&0xffffUL)); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* xor cx, cx */
    KG_T(0xd78c) t=((R[0]>>8)&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp ah, al */
    KG_T(0xd78e) if (ZF) goto L_d799; /* jcc 0xd799 */
 L_d790:
    KG_T(0xd790) R[1]=(R[1]&0xffff0000UL)|((0x0UL)&0xffffUL); /* mov cx, 0x0 */
    KG_T(0xd793) if (CF) goto L_d797; /* jcc 0xd797 */
    KG_T(0xd795) u=((R[1]&0xffffUL)-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
    KG_T(0xd796) u=((R[1]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
 L_d797:
    KG_T(0xd797) R[1]=(R[1]&0xffff0000UL)|(((~(R[1]&0xffffUL))&0xffffUL)&0xffffUL); /* not cx */
 L_d799:
    KG_T(0xd799) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0xd79b) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xd79c) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xd79d) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xd79e) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xd7a0) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xd7a1) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xd7a2:
    KG_T(0xd7a2) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xd7a3) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xd7a5) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xeUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xe] */
    KG_T(0xd7a8) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xd7a9) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xd7aa) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xd7ab) u=((R[1]&0xffffUL))|((R[1]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* or cx, cx */
    KG_T(0xd7ad) if (!ZF) goto L_d7b2; /* jcc 0xd7b2 */
    KG_T(0xd7af) { IP=0xd861; return 1; } /* jmp 0xd861 */
 L_d7b2:
    KG_T(0xd7b2) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(3,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* lds si, dss:[bp+0xa] */
    KG_T(0xd7b5) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0x6] */
    KG_T(0xd7b8) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xd7b9) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xd7ba) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0xd7bb) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xd7bc) ; /* nop  */
    KG_T(0xd7bd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xd7be) PUSH16(0xd7c1UL); { IP=0xdb9c; return 1; } /* call 0xdb9c */
  case 0xd7c1:
    KG_T(0xd7c1) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xeUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xe] */
    KG_T(0xd7c4) u=((R[2]&0xffffUL))|((R[2]&0xffffUL)); SF=((u)&0x8000UL)!=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, dx */
    KG_T(0xd7c6) if (SF) goto L_d81f; /* jcc 0xd81f */
    KG_T(0xd7c8) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, cx */
    KG_T(0xd7ca) t=(R[2]&0xffffUL); v=0x0UL; u=(t-v-CF)&0xffffUL; CF=CF?(t<=v):(t<v); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* sbb dx, 0x0 */
    KG_T(0xd7cd) if (!CF) goto L_d81f; /* jcc 0xd81f */
    KG_T(0xd7cf) u=((R[1]&0xffffUL)-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
    KG_T(0xd7d0) t=(R[6]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, cx */
    KG_T(0xd7d2) if (!CF) goto L_d7db; /* jcc 0xd7db */
    KG_T(0xd7d4) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xd7d6) t=(R[0]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x8 */
    KG_T(0xd7d9) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
 L_d7db:
    KG_T(0xd7db) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; CF=u<t; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, cx */
    KG_T(0xd7dd) if (!CF) goto L_d7e6; /* jcc 0xd7e6 */
    KG_T(0xd7df) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov ax, es */
    KG_T(0xd7e1) t=(R[0]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x8 */
    KG_T(0xd7e4) LSEG(0,(R[0]&0xffffUL)); /* mov es, ax */
 L_d7e6:
    KG_T(0xd7e6) u=((R[1]&0xffffUL)+1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* inc cx */
 L_d7e7:
    KG_T(0xd7e7) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0xd7e9) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xd7ea) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, di */
    KG_T(0xd7ec) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v-CF)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* sbb bx, bx */
    KG_T(0xd7ee) u=((R[0]&0xffffUL))&((R[3]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, bx */
    KG_T(0xd7f0) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, di */
    KG_T(0xd7f2) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, si */
    KG_T(0xd7f4) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v-CF)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* sbb bx, bx */
    KG_T(0xd7f6) u=((R[0]&0xffffUL))&((R[3]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, bx */
    KG_T(0xd7f8) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, si */
    KG_T(0xd7fa) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0xd7fb) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, cx */
    KG_T(0xd7fc) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, cx */
    KG_T(0xd7fe) DF=1; /* std  */
    KG_T(0xd7ff) while (R[1]&0xffffUL) { WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0xd801) DF=0; /* cld  */
    KG_T(0xd802) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, cx */
    KG_T(0xd803) if ((R[1]&0xffffUL)==0) { IP=0xd861; return 1; } /* jcxz 0xd861 */
    KG_T(0xd805) t=(R[6]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0xffff */
    KG_T(0xd808) if (!ZF) goto L_d811; /* jcc 0xd811 */
    KG_T(0xd80a) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xd80c) t=(R[0]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x8 */
    KG_T(0xd80f) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
 L_d811:
    KG_T(0xd811) t=(R[7]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, 0xffff */
    KG_T(0xd814) if (!ZF) goto L_d7e7; /* jcc 0xd7e7 */
    KG_T(0xd816) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov ax, es */
    KG_T(0xd818) t=(R[0]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x8 */
    KG_T(0xd81b) LSEG(0,(R[0]&0xffffUL)); /* mov es, ax */
    KG_T(0xd81d) goto L_d7e7; /* jmp 0xd7e7 */
 L_d81f:
    KG_T(0xd81f) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0xd821) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xd822) R[2]=(R[2]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov dx, di */
    KG_T(0xd824) R[2]=(R[2]&0xffff0000UL)|(((~(R[2]&0xffffUL))&0xffffUL)&0xffffUL); /* not dx */
    KG_T(0xd826) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, dx */
    KG_T(0xd828) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v-CF)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* sbb bx, bx */
    KG_T(0xd82a) u=((R[0]&0xffffUL))&((R[3]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, bx */
    KG_T(0xd82c) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, dx */
    KG_T(0xd82e) R[2]=(R[2]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov dx, si */
    KG_T(0xd830) R[2]=(R[2]&0xffff0000UL)|(((~(R[2]&0xffffUL))&0xffffUL)&0xffffUL); /* not dx */
    KG_T(0xd832) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, dx */
    KG_T(0xd834) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v-CF)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* sbb bx, bx */
    KG_T(0xd836) u=((R[0]&0xffffUL))&((R[3]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, bx */
    KG_T(0xd838) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, dx */
    KG_T(0xd83a) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0xd83b) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, cx */
    KG_T(0xd83c) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, cx */
    KG_T(0xd83e) t=(R[1]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL);  CF=kg_lastcf; /* shr cx, 0x1 */
    KG_T(0xd840) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0xd842) t=(R[1]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v+CF)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=CF?(u<=t):(u<t); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* adc cx, cx */
    KG_T(0xd844) while (R[1]&0xffffUL) { WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0xd846) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, cx */
    KG_T(0xd847) if ((R[1]&0xffffUL)==0) { IP=0xd861; return 1; } /* jcxz 0xd861 */
    KG_T(0xd849) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0xd84b) if (!ZF) goto L_d854; /* jcc 0xd854 */
    KG_T(0xd84d) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xd84f) t=(R[0]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x8 */
    KG_T(0xd852) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
 L_d854:
    KG_T(0xd854) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0xd856) if (!ZF) goto L_d81f; /* jcc 0xd81f */
    KG_T(0xd858) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov ax, es */
    KG_T(0xd85a) t=(R[0]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x8 */
    KG_T(0xd85d) LSEG(0,(R[0]&0xffffUL)); /* mov es, ax */
    KG_T(0xd85f) goto L_d81f; /* jmp 0xd81f */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_102(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xd861:
    KG_T(0xd861) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xd864) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0xd867) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xd868) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xd869) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xd86a) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xd86b) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xd86c:
    KG_T(0xd86c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xd86d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xd86f) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xd870) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xd871) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0xd872) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0xd874) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x8] */
    KG_T(0xd877) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); SF=((u)&0x8000UL)!=0; OF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xd879) if (SF==OF) goto L_d88c; /* jcc 0xd88c */
    KG_T(0xd87b) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0xd87c) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x6] */
    KG_T(0xd87f) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0xd881) v=(R[2]&0xffffUL); u=(0-v)&0xffffUL; CF=v!=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* neg dx */
    KG_T(0xd883) t=(R[0]&0xffffUL); v=0x0UL; u=(t-v-CF)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sbb ax, 0x0 */
    KG_T(0xd886) WW(SB[2]+((R[5]+0x8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0x8], ax */
    KG_T(0xd889) WW(SB[2]+((R[5]+0x6UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0x6], dx */
 L_d88c:
    KG_T(0xd88c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xc] */
    KG_T(0xd88f) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); SF=((u)&0x8000UL)!=0; OF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xd891) if (SF==OF) goto L_d8a4; /* jcc 0xd8a4 */
    KG_T(0xd893) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0xd894) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xa] */
    KG_T(0xd897) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0xd899) v=(R[2]&0xffffUL); u=(0-v)&0xffffUL; CF=v!=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* neg dx */
    KG_T(0xd89b) t=(R[0]&0xffffUL); v=0x0UL; u=(t-v-CF)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sbb ax, 0x0 */
    KG_T(0xd89e) WW(SB[2]+((R[5]+0xcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xc], ax */
    KG_T(0xd8a1) WW(SB[2]+((R[5]+0xaUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xa], dx */
 L_d8a4:
    KG_T(0xd8a4) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xd8a6) if (!ZF) goto L_d8bd; /* jcc 0xd8bd */
    KG_T(0xd8a8) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xa] */
    KG_T(0xd8ab) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x8] */
    KG_T(0xd8ae) u=((R[2]&0xffffUL))^((R[2]&0xffffUL)); CF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* xor dx, dx */
    KG_T(0xd8b0) if (!DIVU(16,(R[1]&0xffffUL))) { IP=0xd8b0; FAULT(IP,"divide error"); return 0; } /* div cx */
    KG_T(0xd8b2) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xd8b4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xd8b7) if (!DIVU(16,(R[1]&0xffffUL))) { IP=0xd8b7; FAULT(IP,"divide error"); return 0; } /* div cx */
    KG_T(0xd8b9) R[2]=(R[2]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov dx, bx */
    KG_T(0xd8bb) goto L_d8f5; /* jmp 0xd8f5 */
 L_d8bd:
    KG_T(0xd8bd) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xd8bf) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xa] */
    KG_T(0xd8c2) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0xd8c5) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
 L_d8c8:
    KG_T(0xd8c8) t=(R[3]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  CF=kg_lastcf; /* shr bx, 0x1 */
    KG_T(0xd8ca) t=(R[1]&0xffffUL); w=(0x1UL&0x1fUL); u=RCR16(t,w); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL);  /* rcr cx, 0x1 */
    KG_T(0xd8cc) t=(R[2]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL);  CF=kg_lastcf; /* shr dx, 0x1 */
    KG_T(0xd8ce) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=RCR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* rcr ax, 0x1 */
    KG_T(0xd8d0) u=((R[3]&0xffffUL))|((R[3]&0xffffUL)); ZF=(u)==0; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* or bx, bx */
    KG_T(0xd8d2) if (!ZF) goto L_d8c8; /* jcc 0xd8c8 */
    KG_T(0xd8d4) if (!DIVU(16,(R[1]&0xffffUL))) { IP=0xd8d4; FAULT(IP,"divide error"); return 0; } /* div cx */
    KG_T(0xd8d6) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xd8d8) MUL1(16,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mul wss:[bp+0xc] */
    KG_T(0xd8db) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, cx */
    KG_T(0xd8dc) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xa] */
    KG_T(0xd8df) MUL1(16,(R[6]&0xffffUL)); /* mul si */
    KG_T(0xd8e1) t=(R[2]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; CF=u<t; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* add dx, cx */
    KG_T(0xd8e3) if (CF) goto L_d8f1; /* jcc 0xd8f1 */
    KG_T(0xd8e5) t=(R[2]&0xffffUL); v=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp dx, wss:[bp+0x8] */
    KG_T(0xd8e8) if ((!CF&&!ZF)) goto L_d8f1; /* jcc 0xd8f1 */
    KG_T(0xd8ea) if (CF) goto L_d8f2; /* jcc 0xd8f2 */
    KG_T(0xd8ec) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, wss:[bp+0x6] */
    KG_T(0xd8ef) if ((CF||ZF)) goto L_d8f2; /* jcc 0xd8f2 */
 L_d8f1:
    KG_T(0xd8f1) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
 L_d8f2:
    KG_T(0xd8f2) u=((R[2]&0xffffUL))^((R[2]&0xffffUL)); CF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* xor dx, dx */
    KG_T(0xd8f4) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, si */
 L_d8f5:
    KG_T(0xd8f5) u=((R[7]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0xd8f6) if (!ZF) goto L_d8ff; /* jcc 0xd8ff */
    KG_T(0xd8f8) v=(R[2]&0xffffUL); u=(0-v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* neg dx */
    KG_T(0xd8fa) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; CF=v!=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0xd8fc) t=(R[2]&0xffffUL); v=0x0UL; u=(t-v-CF)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=CF?(t<=v):(t<v); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* sbb dx, 0x0 */
 L_d8ff:
    KG_T(0xd8ff) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xd900) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xd901) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xd902) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xd903) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0xd906:
    KG_T(0xd906) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xd907) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xd909) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x8] */
    KG_T(0xd90c) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xc] */
    KG_T(0xd90f) u=((R[1]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* or cx, ax */
    KG_T(0xd911) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xa] */
    KG_T(0xd914) if (!ZF) goto L_d91f; /* jcc 0xd91f */
    KG_T(0xd916) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xd919) MUL1(16,(R[1]&0xffffUL)); CF=OF=kg_lastcf; ZF=((R[0]&0xffffUL))==0; SF=(((R[0]&0xffffUL))&0x8000UL)!=0; PF=PAR((R[0]&0xffffUL)); AF=0; /* mul cx */
    KG_T(0xd91b) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xd91c) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
 L_d91f:
    KG_T(0xd91f) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0xd920) MUL1(16,(R[1]&0xffffUL)); /* mul cx */
    KG_T(0xd922) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xd924) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xd927) MUL1(16,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mul wss:[bp+0xc] */
    KG_T(0xd92a) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0xd92c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xd92f) MUL1(16,(R[1]&0xffffUL)); /* mul cx */
    KG_T(0xd931) t=(R[2]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* add dx, bx */
    KG_T(0xd933) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xd934) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xd935) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0xd938:
    KG_T(0xd938) u=(((R[1]>>8)&0xffUL))^(((R[1]>>8)&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* xor ch, ch */
    KG_T(0xd93a) if ((R[1]&0xffffUL)==0) goto L_d942; /* jcxz 0xd942 */
 L_d93c:
    KG_T(0xd93c) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SHL16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; AF=0; /* shl ax, 0x1 */
    KG_T(0xd93e) t=(R[2]&0xffffUL); w=(0x1UL&0x1fUL); u=RCL16(t,w); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); CF=kg_lastcf; OF=kg_lastof; /* rcl dx, 0x1 */
    KG_T(0xd940) t=(R[1]-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|t; if (t) goto L_d93c; /* loop 0xd93c */
 L_d942:
    KG_T(0xd942) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xd944:
    KG_T(0xd944) u=(((R[1]>>8)&0xffUL))^(((R[1]>>8)&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* xor ch, ch */
    KG_T(0xd946) if ((R[1]&0xffffUL)==0) goto L_d94e; /* jcxz 0xd94e */
 L_d948:
    KG_T(0xd948) t=(R[2]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; AF=0; /* sar dx, 0x1 */
    KG_T(0xd94a) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=RCR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); CF=kg_lastcf; OF=kg_lastof; /* rcr ax, 0x1 */
    KG_T(0xd94c) t=(R[1]-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|t; if (t) goto L_d948; /* loop 0xd948 */
 L_d94e:
    KG_T(0xd94e) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xd950:
    KG_T(0xd950) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xd951) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xd953) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0xd954) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0xd957) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx] */
    KG_T(0xd959) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x2UL)&0xffffUL)))&0xffffUL); /* mov dx, wds:[bx+0x2] */
    KG_T(0xd95c) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0x8] */
    KG_T(0xd95f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xd960) PUSH16(0xd963UL); goto L_d96e; /* call 0xd96e */
  case 0xd963:
    KG_T(0xd963) WW(SB[3]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx], ax */
    KG_T(0xd965) WW(SB[3]+((R[3]+0x2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wds:[bx+0x2], dx */
    KG_T(0xd968) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xd969) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xd96a) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xd96e: L_d96e:
    KG_T(0xd96e) u=(((R[1]>>8)&0xffUL))^(((R[1]>>8)&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* xor ch, ch */
    KG_T(0xd970) if ((R[1]&0xffffUL)==0) goto L_d978; /* jcxz 0xd978 */
 L_d972:
    KG_T(0xd972) t=(R[2]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; AF=0; /* shr dx, 0x1 */
    KG_T(0xd974) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=RCR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); CF=kg_lastcf; OF=kg_lastof; /* rcr ax, 0x1 */
    KG_T(0xd976) t=(R[1]-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|t; if (t) goto L_d972; /* loop 0xd972 */
 L_d978:
    KG_T(0xd978) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xd97a:
    KG_T(0xd97a) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xd97c) ; /* nop  */
    KG_T(0xd97d) u=((R[5]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xd97e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xd97f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xd981) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xd982) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xd984) t=RW(SB[3]+0x339eUL); PUSH16(t); /* push wds:[0x339e] */
    KG_T(0xd988) t=RW(SB[3]+0x33a0UL); PUSH16(t); /* push wds:[0x33a0] */
    KG_T(0xd98c) t=RW(SB[3]+0x33a2UL); PUSH16(t); /* push wds:[0x33a2] */
    KG_T(0xd990) t=RW(SB[3]+0x33a6UL); PUSH16(t); /* push wds:[0x33a6] */
    KG_T(0xd994) t=RW(SB[3]+0x33a4UL); PUSH16(t); /* push wds:[0x33a4] */
    KG_T(0xd998) ; /* nop  */
    KG_T(0xd999) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xd99a) PUSH16(0xd99dUL); { IP=0xd574; return 1; } /* call 0xd574 */
  case 0xd99d:
    KG_T(0xd99d) t=(R[5]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; CF=t<v; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* sub bp, 0x2 */
    KG_T(0xd9a0) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xd9a2) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xd9a3) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xd9a4) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xd9a5) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xd9a6:
    KG_T(0xd9a6) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xd9a8) ; /* nop  */
    KG_T(0xd9a9) u=((R[5]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xd9aa) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xd9ab) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xd9ad) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xd9ae) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xd9b0) R[1]=(R[1]&0xffff0000UL)|((RW(SB[3]+0x3514UL))&0xffffUL); /* mov cx, wds:[0x3514] */
    KG_T(0xd9b4) if ((R[1]&0xffffUL)==0) goto L_d9ca; /* jcxz 0xd9ca */
    KG_T(0xd9b6) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
    KG_T(0xd9b8) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x3516UL))&0xffffUL); /* mov ax, wds:[0x3516] */
    KG_T(0xd9bb) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x3518UL))&0xffffUL); /* mov dx, wds:[0x3518] */
    KG_T(0xd9bf) u=((R[3]&0xffffUL))^((R[3]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* xor bx, bx */
    KG_T(0xd9c1) t=RW(SB[3]+0x3512UL); v=RW(SB[3]+((0x3512UL+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0xd9c5UL); FARJMP(v,t); return 0; /* lcall_ind dds:[0x3512] */
  case 0xd9c5:
    KG_T(0xd9c5) if (!CF) goto L_d9ca; /* jcc 0xd9ca */
    KG_T(0xd9c7) { IP=0xdc0a; return 1; } /* jmp 0xdc0a */
 L_d9ca:
    KG_T(0xd9ca) R[6]=(R[6]&0xffff0000UL)|((0x351eUL)&0xffffUL); /* mov si, 0x351e */
    KG_T(0xd9cd) R[7]=(R[7]&0xffff0000UL)|((0x351eUL)&0xffffUL); /* mov di, 0x351e */
    KG_T(0xd9d0) PUSH16(0xd9d3UL); goto L_da76; /* call 0xda76 */
  case 0xd9d3:
    KG_T(0xd9d3) R[6]=(R[6]&0xffff0000UL)|((0x351eUL)&0xffffUL); /* mov si, 0x351e */
    KG_T(0xd9d6) R[7]=(R[7]&0xffff0000UL)|((0x351eUL)&0xffffUL); /* mov di, 0x351e */
    KG_T(0xd9d9) PUSH16(0xd9dcUL); goto L_da76; /* call 0xda76 */
  case 0xd9dc:
    KG_T(0xd9dc) R[6]=(R[6]&0xffff0000UL)|((0x351eUL)&0xffffUL); /* mov si, 0x351e */
    KG_T(0xd9df) R[7]=(R[7]&0xffff0000UL)|((0x351eUL)&0xffffUL); /* mov di, 0x351e */
    KG_T(0xd9e2) PUSH16(0xd9e5UL); goto L_da76; /* call 0xda76 */
  case 0xd9e5:
    KG_T(0xd9e5) t=(R[5]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; CF=t<v; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* sub bp, 0x2 */
    KG_T(0xd9e8) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xd9ea) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xd9eb) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xd9ec) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xd9ed) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xda76: L_da76:
    KG_T(0xda76) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, di */
    KG_T(0xda78) if (!CF) goto L_da88; /* jcc 0xda88 */
    KG_T(0xda7a) t=(R[7]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* sub di, 0x4 */
    KG_T(0xda7d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[7])&0xffffUL)))&0xffffUL); /* mov ax, wds:[di] */
    KG_T(0xda7f) u=((R[0]&0xffffUL))|(RW(SB[3]+((R[7]+0x2UL)&0xffffUL))); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, wds:[di+0x2] */
    KG_T(0xda82) if (ZF) goto L_da76; /* jcc 0xda76 */
    KG_T(0xda84) t=RW(SB[3]+((R[7])&0xffffUL)); v=RW(SB[3]+((((R[7])&0xffffUL)+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0xda86UL); FARJMP(v,t); return 0; /* lcall_ind dds:[di] */
  case 0xda86:
    KG_T(0xda86) goto L_da76; /* jmp 0xda76 */
 L_da88:
    KG_T(0xda88) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0xda8a:
    KG_T(0xda8a) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xda8c) ; /* nop  */
    KG_T(0xda8d) u=((R[5]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xda8e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xda8f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xda91) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xda92) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xda94) R[0]=(R[0]&0xffff0000UL)|((0xfcUL)&0xffffUL); /* mov ax, 0xfc */
    KG_T(0xda97) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xda98) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xda99) PUSH16(0xda9cUL); { IP=0xdbf3; return 1; } /* call 0xdbf3 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_103(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xda9c:
    KG_T(0xda9c) R[0]=(R[0]&0xffff0000UL)|((0xffUL)&0xffffUL); /* mov ax, 0xff */
    KG_T(0xda9f) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xdaa0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xdaa1) PUSH16(0xdaa4UL); goto L_dbf3; /* call 0xdbf3 */
  case 0xdaa4:
    KG_T(0xdaa4) t=(R[5]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; CF=t<v; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* sub bp, 0x2 */
    KG_T(0xdaa7) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xdaa9) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xdaaa) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xdaab) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xdaac) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xdaae:
    KG_T(0xdaae) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xdab0) ; /* nop  */
    KG_T(0xdab1) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xdab2) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xdab3) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xdab5) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xdab6) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xdab8) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0xdabb) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xdabc) PUSH16(SR[1]); PUSH16(0xdac1UL); FARJMP(0x0080,0x0024); return 0; /* lcall 80:24 */
  case 0xdac1:
    KG_T(0xdac1) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xdac3) if (ZF) goto L_dac8; /* jcc 0xdac8 */
    KG_T(0xdac5) R[2]=(R[2]&0xffff0000UL)|((0x0UL)&0xffffUL); /* mov dx, 0x0 */
 L_dac8:
    KG_T(0xdac8) R[3]=(R[3]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov bx, dx */
    KG_T(0xdaca) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
    KG_T(0xdacc) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfffc], es */
    KG_T(0xdacf) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfff8], ds */
    KG_T(0xdad2) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xdad4) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
    KG_T(0xdad6) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0xdad8) R[1]=(R[1]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov cx, 0xffff */
    KG_T(0xdadb) u=((R[3]&0xffffUL))|((R[3]&0xffffUL)); ZF=(u)==0; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* or bx, bx */
    KG_T(0xdadd) if (ZF) goto L_daed; /* jcc 0xdaed */
    KG_T(0xdadf) t=RB(SB[0]+0UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[0x0], 0x0 */
    KG_T(0xdae5) if (ZF) goto L_daed; /* jcc 0xdaed */
 L_dae7:
    KG_T(0xdae7) while (R[1]&0xffffUL) { t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (ZF) break; } /* repne scas  */
    KG_T(0xdae9) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xdaea) t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* scas  */
    KG_T(0xdaeb) if (!ZF) goto L_dae7; /* jcc 0xdae7 */
 L_daed:
    KG_T(0xdaed) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xdaef) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0xdaf0) u=((R[0]&0xffUL))&(0xfeUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xfe */
    KG_T(0xdaf2) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xdaf3) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0xdaf5) t=(R[6]&0xffffUL); w=(0x1UL&0x1fUL); u=SHL16(t,w); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL);  /* shl si, 0x1 */
    KG_T(0xdaf7) t=(R[6]&0xffffUL); w=(0x1UL&0x1fUL); u=SHL16(t,w); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; /* shl si, 0x1 */
    KG_T(0xdaf9) R[1]=(R[1]&0xffff0000UL)|((0x9UL)&0xffffUL); /* mov cx, 0x9 */
    KG_T(0xdafc) PUSH16(0xdaffUL); { IP=0xdc10; return 1; } /* call 0xdc10 */
  case 0xdaff:
    KG_T(0xdaff) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xdb00) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xdb01) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xdb03) PUSH16(0xdb06UL); { IP=0xdc10; return 1; } /* call 0xdc10 */
  case 0xdb06:
    KG_T(0xdb06) WW(SB[3]+0x34ecUL,(R[0]&0xffffUL)); /* mov wds:[0x34ec], ax */
    KG_T(0xdb09) WW(SB[3]+0x34eeUL,(R[2]&0xffffUL)); /* mov wds:[0x34ee], dx */
    KG_T(0xdb0d) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffa], dx */
    KG_T(0xdb10) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0xdb11) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xdb12) R[1]=(R[1]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov cx, di */
    KG_T(0xdb14) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xdb16) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
    KG_T(0xdb18) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xdb19) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0xdb1a) u=((R[1]&0xffffUL)-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
    KG_T(0xdb1b) if ((R[1]&0xffffUL)==0) goto L_db33; /* jcxz 0xdb33 */
 L_db1d:
    KG_T(0xdb1d) LSEG(3,RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL))); /* mov ds, wss:[bp+0xfffa] */
    KG_T(0xdb20) WW(SB[3]+((R[3])&0xffffUL),(R[7]&0xffffUL)); /* mov wds:[bx], di */
    KG_T(0xdb22) WW(SB[3]+((R[3]+0x2UL)&0xffffUL),(unsigned long)SR[0]); /* mov wds:[bx+0x2], es */
    KG_T(0xdb25) t=(R[3]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, 0x4 */
    KG_T(0xdb28) LSEG(3,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov ds, wss:[bp+0xfffc] */
 L_db2b:
    KG_T(0xdb2b) v=RB(SB[3]+(R[6]&0xffffUL)); R[0]=(R[0]&0xffffff00UL)|(v&0xffUL); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); /* lods  */
    KG_T(0xdb2c) WB(SB[0]+(R[7]&0xffffUL),(R[0]&0xffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* stos  */
    KG_T(0xdb2d) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xdb2f) if (!ZF) goto L_db2b; /* jcc 0xdb2b */
    KG_T(0xdb31) t=(R[1]-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|t; if (t) goto L_db1d; /* loop 0xdb1d */
 L_db33:
    KG_T(0xdb33) LSEG(3,RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL))); /* mov ds, wss:[bp+0xfffa] */
    KG_T(0xdb36) WW(SB[3]+((R[3])&0xffffUL),(R[1]&0xffffUL)); /* mov wds:[bx], cx */
    KG_T(0xdb38) WW(SB[3]+((R[3]+0x2UL)&0xffffUL),(R[1]&0xffffUL)); /* mov wds:[bx+0x2], cx */
    KG_T(0xdb3b) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xdb3c) t=(R[5]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; CF=t<v; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* sub bp, 0x2 */
    KG_T(0xdb3f) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xdb41) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xdb42) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xdb43) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xdb44) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xdb46:
    KG_T(0xdb46) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xdb47) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xdb49) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xdb4a) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xdb4b) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xdb4c) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(3,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* lds si, dss:[bp+0x6] */
    KG_T(0xdb4f) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xdb51) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0xdb52) u=((R[3]&0xffffUL))^((R[3]&0xffffUL)); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* xor bx, bx */
 L_db54:
    KG_T(0xdb54) v=RB(SB[3]+(R[6]&0xffffUL)); R[0]=(R[0]&0xffffff00UL)|(v&0xffUL); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); /* lods  */
    KG_T(0xdb55) t=(R[0]&0xffUL); v=0x20UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x20 */
    KG_T(0xdb57) if (ZF) goto L_db54; /* jcc 0xdb54 */
    KG_T(0xdb59) t=(R[0]&0xffUL); v=0x9UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x9 */
    KG_T(0xdb5b) if (ZF) goto L_db54; /* jcc 0xdb54 */
    KG_T(0xdb5d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xdb5e) t=(R[0]&0xffUL); v=0x2dUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x2d */
    KG_T(0xdb60) if (ZF) goto L_db66; /* jcc 0xdb66 */
    KG_T(0xdb62) t=(R[0]&0xffUL); v=0x2bUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x2b */
    KG_T(0xdb64) if (!ZF) goto L_db67; /* jcc 0xdb67 */
 L_db66:
    KG_T(0xdb66) v=RB(SB[3]+(R[6]&0xffffUL)); R[0]=(R[0]&0xffffff00UL)|(v&0xffUL); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); /* lods  */
 L_db67:
    KG_T(0xdb67) t=(R[0]&0xffUL); v=0x39UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp al, 0x39 */
    KG_T(0xdb69) if ((!CF&&!ZF)) goto L_db8a; /* jcc 0xdb8a */
    KG_T(0xdb6b) t=(R[0]&0xffUL); v=0x30UL; u=(t-v)&0xffUL; CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x30 */
    KG_T(0xdb6d) if (CF) goto L_db8a; /* jcc 0xdb8a */
    KG_T(0xdb6f) t=(R[3]&0xffffUL); w=(0x1UL&0x1fUL); u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  CF=kg_lastcf; /* shl bx, 0x1 */
    KG_T(0xdb71) t=(R[2]&0xffffUL); w=(0x1UL&0x1fUL); u=RCL16(t,w); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL);  /* rcl dx, 0x1 */
    KG_T(0xdb73) R[1]=(R[1]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov cx, bx */
    KG_T(0xdb75) R[7]=(R[7]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov di, dx */
    KG_T(0xdb77) t=(R[3]&0xffffUL); w=(0x1UL&0x1fUL); u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  CF=kg_lastcf; /* shl bx, 0x1 */
    KG_T(0xdb79) t=(R[2]&0xffffUL); w=(0x1UL&0x1fUL); u=RCL16(t,w); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL);  /* rcl dx, 0x1 */
    KG_T(0xdb7b) t=(R[3]&0xffffUL); w=(0x1UL&0x1fUL); u=SHL16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  CF=kg_lastcf; /* shl bx, 0x1 */
    KG_T(0xdb7d) t=(R[2]&0xffffUL); w=(0x1UL&0x1fUL); u=RCL16(t,w); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL);  /* rcl dx, 0x1 */
    KG_T(0xdb7f) t=(R[3]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, cx */
    KG_T(0xdb81) t=(R[2]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v+CF)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* adc dx, di */
    KG_T(0xdb83) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, ax */
    KG_T(0xdb85) t=(R[2]&0xffffUL); v=0x0UL; u=(t+v+CF)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* adc dx, 0x0 */
    KG_T(0xdb88) goto L_db66; /* jmp 0xdb66 */
 L_db8a:
    KG_T(0xdb8a) POP16(t); R[0]=(R[0]&0xffff0000UL)|((t)&0xffffUL); /* pop ax */
    KG_T(0xdb8b) t=(R[0]&0xffUL); v=0x2dUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x2d */
    KG_T(0xdb8d) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0xdb8e) if (!ZF) goto L_db97; /* jcc 0xdb97 */
    KG_T(0xdb90) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; CF=v!=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0xdb92) t=(R[2]&0xffffUL); v=0x0UL; u=(t+v+CF)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* adc dx, 0x0 */
    KG_T(0xdb95) v=(R[2]&0xffffUL); u=(0-v)&0xffffUL; CF=v!=0; OF=(v&u&0x8000UL)!=0; AF=((v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* neg dx */
 L_db97:
    KG_T(0xdb97) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xdb98) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xdb99) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xdb9a) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xdb9b) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xdb9c:
    KG_T(0xdb9c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xdb9d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xdb9f) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0xdba0) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0xdba1) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xdba4) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0xdba7) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xc] */
    KG_T(0xdbaa) R[1]=(R[1]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov cx, 0x3 */
    KG_T(0xdbad) t=(R[2]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; } /* shr dx, cl */
    KG_T(0xdbaf) t=(R[3]&0xffffUL); w=((R[1]&0xffUL)&0x1fUL); if (w) { u=SHR16(t,w); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL);  } /* shr bx, cl */
    KG_T(0xdbb1) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xa] */
    KG_T(0xdbb4) t=(R[2]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v-CF)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=CF?(t<=v):(t<v); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* sbb dx, bx */
    KG_T(0xdbb6) POP16(t); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* pop cx */
    KG_T(0xdbb7) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xdbb8) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xdbb9) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0xdbbc:
    KG_T(0xdbbc) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xdbbe) ; /* nop  */
    KG_T(0xdbbf) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xdbc0) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xdbc1) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xdbc3) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xdbc4) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xdbc6) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xdbc7) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xdbc8) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xdbc9) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0xdbca) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x6] */
    KG_T(0xdbcd) R[6]=(R[6]&0xffff0000UL)|((0x354cUL)&0xffffUL); /* mov si, 0x354c */
 L_dbd0:
    KG_T(0xdbd0) v=RW(SB[3]+(R[6]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|(v&0xffffUL); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); /* lods  */
    KG_T(0xdbd1) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, dx */
    KG_T(0xdbd3) if (ZF) goto L_dbe5; /* jcc 0xdbe5 */
    KG_T(0xdbd5) u=((R[0]&0xffffUL)+1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0xdbd6) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, si */
    KG_T(0xdbd7) if (ZF) goto L_dbe5; /* jcc 0xdbe5 */
    KG_T(0xdbd9) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, di */
    KG_T(0xdbda) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xdbdc) R[1]=(R[1]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov cx, 0xffff */
    KG_T(0xdbdf) while (R[1]&0xffffUL) { t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (ZF) break; } /* repne scas  */
    KG_T(0xdbe1) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0xdbe3) goto L_dbd0; /* jmp 0xdbd0 */
 L_dbe5:
    KG_T(0xdbe5) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, si */
    KG_T(0xdbe6) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xdbe7) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xdbe8) t=(R[5]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; CF=t<v; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* sub bp, 0x2 */
    KG_T(0xdbeb) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xdbed) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xdbee) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xdbef) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xdbf0) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+2)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x2 */
  case 0xdbf3: L_dbf3:
    KG_T(0xdbf3) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xdbf5) ; /* nop  */
    KG_T(0xdbf6) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xdbf7) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xdbf8) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xdbfa) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xdbfb) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xdbfd) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xdbfe) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xdbff) t=(R[5]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; CF=t<v; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* sub bp, 0x2 */
    KG_T(0xdc02) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xdc04) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xdc05) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xdc06) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xdc07) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+2)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x2 */
  case 0xdc0a:
    KG_T(0xdc0a) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0xdc0d) { IP=0xdc5a; return 1; } /* jmp 0xdc5a */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_104(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xdc10:
    KG_T(0xdc10) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xdc11) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xdc13) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0xdc14) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0xdc15) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0xdc16) R[1]=(R[1]&0xffff0000UL)|((0x1000UL)&0xffffUL); /* mov cx, 0x1000 */
    KG_T(0xdc19) t=RW(SB[3]+0x34fcUL); v=(R[1]&0xffffUL); WW(SB[3]+0x34fcUL,v); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* xchg wds:[0x34fc], cx */
    KG_T(0xdc1d) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0xdc1e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xdc1f) ; /* nop  */
    KG_T(0xdc20) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xdc21) PUSH16(0xdc24UL); { IP=0xdde9; return 1; } /* call 0xdde9 */
  case 0xdc24:
    KG_T(0xdc24) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xdc25) POP16(t); WW(SB[3]+0x34fcUL,t); /* pop wds:[0x34fc] */
    KG_T(0xdc29) POP16(t); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* pop cx */
    KG_T(0xdc2a) R[3]=(R[3]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov bx, dx */
    KG_T(0xdc2c) u=((R[3]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* or bx, ax */
    KG_T(0xdc2e) if (ZF) goto L_dc34; /* jcc 0xdc34 */
    KG_T(0xdc30) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0xdc31) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xdc32) goto L_dc39; /* jmp 0xdc39 */
 L_dc34:
    KG_T(0xdc34) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0xdc36) goto L_dc5a; /* jmp 0xdc5a */
 L_dc39:
    KG_T(0xdc39) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xdc3b) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xdc3c) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0xdc3e: L_dc3e:
    KG_T(0xdc3e) t=RB(SB[1]+0xddb4UL); v=0xb8UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bcs:[0xddb4], 0xb8 */
    KG_T(0xdc44) if (ZF) goto L_dc49; /* jcc 0xdc49 */
    KG_T(0xdc46) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[2])&0xffffUL); /* mov ax, ss */
    KG_T(0xdc48) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
 L_dc49:
    KG_T(0xdc49) R[0]=(R[0]&0xffff0000UL)|((RW(SB[1]+0xddb5UL))&0xffffUL); /* mov ax, wcs:[0xddb5] */
    KG_T(0xdc4d) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xdc5a: L_dc5a:
    KG_T(0xdc5a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xdc5b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xdc5c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xdc5d) PUSH16(0xdc60UL); { IP=0xda8a; return 1; } /* call 0xda8a */
  case 0xdc60:
    KG_T(0xdc60) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xdc61) PUSH16(0xdc64UL); { IP=0xdbf3; return 1; } /* call 0xdbf3 */
  case 0xdc64:
    KG_T(0xdc64) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xdc65) PUSH16(0xdc68UL); { IP=0xdbbc; return 1; } /* call 0xdbbc */
  case 0xdc68:
    KG_T(0xdc68) u=((R[3]&0xffffUL))^((R[3]&0xffffUL)); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* xor bx, bx */
    KG_T(0xdc6a) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xdc6c) if (ZF) goto L_dc8b; /* jcc 0xdc8b */
    KG_T(0xdc6e) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xdc70) R[0]=(R[0]&0xffff0000UL)|((0x9UL)&0xffffUL); /* mov ax, 0x9 */
    KG_T(0xdc73) t=RB(SB[3]+((R[7])&0xffffUL)); v=0x4dUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[di], 0x4d */
    KG_T(0xdc76) if (!ZF) goto L_dc7b; /* jcc 0xdc7b */
    KG_T(0xdc78) R[0]=(R[0]&0xffff0000UL)|((0xfUL)&0xffffUL); /* mov ax, 0xf */
 L_dc7b:
    KG_T(0xdc7b) t=(R[7]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, ax */
    KG_T(0xdc7d) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xdc7e) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xdc7f) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0xdc80) R[0]=(R[0]&0xffffff00UL)|((0xdUL)&0xffUL); /* mov al, 0xd */
    KG_T(0xdc82) R[1]=(R[1]&0xffff0000UL)|((0x22UL)&0xffffUL); /* mov cx, 0x22 */
    KG_T(0xdc85) while (R[1]&0xffffUL) { t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (ZF) break; } /* repne scas  */
    KG_T(0xdc87) WB(SB[3]+((R[7]+0xffffUL)&0xffffUL),(R[3]&0xffUL)); /* mov bds:[di+0xffff], bl */
    KG_T(0xdc8a) POP16(t); R[0]=(R[0]&0xffff0000UL)|((t)&0xffffUL); /* pop ax */
 L_dc8b:
    KG_T(0xdc8b) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0xdc8c) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xdc8d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xdc8e) PUSH16(SR[1]); PUSH16(0xdc93UL); FARJMP(0x0080,0x003c); return 0; /* lcall 80:3c */
  case 0xdc93:
    KG_T(0xdc93) R[0]=(R[0]&0xffff0000UL)|((0xffUL)&0xffffUL); /* mov ax, 0xff */
    KG_T(0xdc96) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xdc97) PUSH16(SR[1]); PUSH16(0xdc9cUL); FARJMP(0x0080,0x0018); return 0; /* lcall 80:18 */
  case 0xdc9c:
    KG_T(0xdc9c) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0xdc9d) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xdc9e) u=(RB(SB[3]+((R[3]+0x2UL)&0xffffUL)))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x2], 0x1 */
    KG_T(0xdca2) if (ZF) goto L_dd0c; /* jcc 0xdd0c */
    KG_T(0xdca4) PUSH16(0xdca7UL); goto L_dd93; /* call 0xdd93 */
  case 0xdca7:
    KG_T(0xdca7) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0xdca9) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[6])&0xffffUL)))&0xffffUL); /* mov ax, wds:[si] */
    KG_T(0xdcab) u=((R[0]&0xffUL))&(0x1UL); ZF=(u)==0; /* test al, 0x1 */
    KG_T(0xdcad) if (ZF) goto L_dcb2; /* jcc 0xdcb2 */
    KG_T(0xdcaf) t=(R[1]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* sub cx, ax */
    KG_T(0xdcb1) u=((R[1]&0xffffUL)-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
 L_dcb2:
    KG_T(0xdcb2) u=((R[1]&0xffffUL)+1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* inc cx */
    KG_T(0xdcb3) u=((R[1]&0xffffUL)+1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* inc cx */
    KG_T(0xdcb4) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x4UL)&0xffffUL)))&0xffffUL); /* mov si, wds:[bx+0x4] */
    KG_T(0xdcb7) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0xdcb9) if (ZF) goto L_dd0c; /* jcc 0xdd0c */
    KG_T(0xdcbb) t=(R[1]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, si */
    KG_T(0xdcbd) if (!CF) goto L_dcc8; /* jcc 0xdcc8 */
    KG_T(0xdcbf) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xdcc1) R[2]=(R[2]&0xffff0000UL)|((0xfff0UL)&0xffffUL); /* mov dx, 0xfff0 */
    KG_T(0xdcc4) if ((R[1]&0xffffUL)==0) goto L_dcfb; /* jcxz 0xdcfb */
    KG_T(0xdcc6) goto L_dd0c; /* jmp 0xdd0c */
 L_dcc8:
    KG_T(0xdcc8) ; /* nop  */
    KG_T(0xdcc9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xdcca) PUSH16(0xdccdUL); goto L_dc3e; /* call 0xdc3e */
  case 0xdccd:
    KG_T(0xdccd) LSEG(0,(R[0]&0xffffUL)); /* mov es, ax */
    KG_T(0xdccf) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+0x34fcUL))&0xffffUL); /* mov ax, wes:[0x34fc] */
    KG_T(0xdcd3) t=(R[0]&0xffffUL); v=0x1000UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, 0x1000 */
    KG_T(0xdcd6) if (ZF) goto L_dcee; /* jcc 0xdcee */
    KG_T(0xdcd8) R[2]=(R[2]&0xffff0000UL)|((0x8000UL)&0xffffUL); /* mov dx, 0x8000 */
 L_dcdb:
    KG_T(0xdcdb) t=(R[2]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp dx, ax */
    KG_T(0xdcdd) if (CF) goto L_dce5; /* jcc 0xdce5 */
    KG_T(0xdcdf) t=(R[2]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; /* shr dx, 0x1 */
    KG_T(0xdce1) if (!ZF) goto L_dcdb; /* jcc 0xdcdb */
    KG_T(0xdce3) goto L_dd07; /* jmp 0xdd07 */
 L_dce5:
    KG_T(0xdce5) t=(R[2]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; CF=t<v; /* cmp dx, 0x8 */
    KG_T(0xdce8) if (CF) goto L_dd07; /* jcc 0xdd07 */
    KG_T(0xdcea) t=(R[2]&0xffffUL); w=(0x1UL&0x1fUL); u=SHL16(t,w); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL);  /* shl dx, 0x1 */
    KG_T(0xdcec) R[0]=(R[0]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov ax, dx */
 L_dcee:
    KG_T(0xdcee) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xdcef) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0xdcf1) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0xdcf3) if (!CF) goto L_dcf7; /* jcc 0xdcf7 */
    KG_T(0xdcf5) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
 L_dcf7:
    KG_T(0xdcf7) R[2]=(R[2]&0xffff0000UL)|(((~(R[2]&0xffffUL))&0xffffUL)&0xffffUL); /* not dx */
    KG_T(0xdcf9) u=((R[0]&0xffffUL))&((R[2]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, dx */
 L_dcfb:
    KG_T(0xdcfb) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xdcfc) PUSH16(0xdcffUL); goto L_dd2d; /* call 0xdd2d */
  case 0xdcff:
    KG_T(0xdcff) POP16(t); R[2]=(R[2]&0xffff0000UL)|((t)&0xffffUL); /* pop dx */
    KG_T(0xdd00) if (!CF) goto L_dd0f; /* jcc 0xdd0f */
    KG_T(0xdd02) t=(R[2]&0xffffUL); v=0xfff0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); /* cmp dx, 0xfff0 */
    KG_T(0xdd05) if (ZF) goto L_dd0c; /* jcc 0xdd0c */
 L_dd07:
    KG_T(0xdd07) R[0]=(R[0]&0xffff0000UL)|((0x10UL)&0xffffUL); /* mov ax, 0x10 */
    KG_T(0xdd0a) goto L_dcee; /* jmp 0xdcee */
 L_dd0c:
    KG_T(0xdd0c) CF=1; /* stc  */
    KG_T(0xdd0d) goto L_dd2a; /* jmp 0xdd2a */
 L_dd0f:
    KG_T(0xdd0f) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0xdd11) t=(R[2]&0xffffUL); v=RW(SB[3]+((R[3]+0x4UL)&0xffffUL)); u=(t-v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* sub dx, wds:[bx+0x4] */
    KG_T(0xdd14) WW(SB[3]+((R[3]+0x4UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx+0x4], ax */
    KG_T(0xdd17) WW(SB[3]+((R[3]+0xaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wds:[bx+0xa], di */
    KG_T(0xdd1a) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[3]+0xcUL)&0xffffUL)))&0xffffUL); /* mov si, wds:[bx+0xc] */
    KG_T(0xdd1d) u=((R[2]&0xffffUL)-1)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* dec dx */
    KG_T(0xdd1e) WW(SB[3]+((R[6])&0xffffUL),(R[2]&0xffffUL)); /* mov wds:[si], dx */
    KG_T(0xdd20) u=((R[2]&0xffffUL)+1)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* inc dx */
    KG_T(0xdd21) t=(R[6]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, dx */
    KG_T(0xdd23) WW(SB[3]+((R[6])&0xffffUL),0xfffeUL); /* mov wds:[si], 0xfffe */
    KG_T(0xdd27) WW(SB[3]+((R[3]+0xcUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wds:[bx+0xc], si */
 L_dd2a:
    KG_T(0xdd2a) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xdd2b) POP16(t); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* pop cx */
    KG_T(0xdd2c) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0xdd2d: L_dd2d:
    KG_T(0xdd2d) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0xdd2f) u=(RB(SB[3]+((R[3]+0x2UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x2], 0x4 */
    KG_T(0xdd33) if (ZF) goto L_dd37; /* jcc 0xdd37 */
    KG_T(0xdd35) goto L_dd88; /* jmp 0xdd88 */
 L_dd37:
    KG_T(0xdd37) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xdd38) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0xdd39) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0xdd3a) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wds:[bx+0x6] */
    KG_T(0xdd3d) R[3]=(R[3]&0xffff0000UL)|((RW(SB[1]+0xd5aaUL))&0xffffUL); /* mov bx, wcs:[0xd5aa] */
    KG_T(0xdd42) u=((R[1]&0xffffUL))^((R[1]&0xffffUL)); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* xor cx, cx */
    KG_T(0xdd44) u=((R[2]&0xffffUL))|((R[2]&0xffffUL)); ZF=(u)==0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, dx */
    KG_T(0xdd46) if (!ZF) goto L_dd4f; /* jcc 0xdd4f */
    KG_T(0xdd48) u=((R[3]&0xffffUL))&(0x10UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); OF=0; AF=0; /* test bx, 0x10 */
    KG_T(0xdd4c) if (!ZF) goto L_dd8e; /* jcc 0xdd8e */
    KG_T(0xdd4e) u=((R[1]&0xffffUL)+1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* inc cx */
 L_dd4f:
    KG_T(0xdd4f) R[0]=(R[0]&0xffff0000UL)|((0x2002UL)&0xffffUL); /* mov ax, 0x2002 */
    KG_T(0xdd52) u=((R[3]&0xffffUL))&(0x1UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bx, 0x1 */
    KG_T(0xdd56) if (!ZF) goto L_dd5b; /* jcc 0xdd5b */
    KG_T(0xdd58) R[0]=(R[0]&0xffff0000UL)|((0x2020UL)&0xffffUL); /* mov ax, 0x2020 */
 L_dd5b:
    KG_T(0xdd5b) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xdd5c) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0xdd5d) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xdd5e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xdd5f) PUSH16(SR[1]); PUSH16(0xdd64UL); FARJMP(0x0080,0x0044); return 0; /* lcall 80:44 */
  case 0xdd64:
    KG_T(0xdd64) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xdd66) if (ZF) goto L_dd8e; /* jcc 0xdd8e */
    KG_T(0xdd68) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, si */
    KG_T(0xdd6a) if (!ZF) goto L_dd88; /* jcc 0xdd88 */
    KG_T(0xdd6c) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xdd6d) PUSH16(SR[1]); PUSH16(0xdd72UL); FARJMP(0x0080,0x005c); return 0; /* lcall 80:5c */
  case 0xdd72:
    KG_T(0xdd72) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0xdd74) if (ZF) goto L_dd88; /* jcc 0xdd88 */
    KG_T(0xdd76) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xdd77) POP16(t); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* pop cx */
    KG_T(0xdd78) POP16(t); R[2]=(R[2]&0xffff0000UL)|((t)&0xffffUL); /* pop dx */
    KG_T(0xdd79) R[0]=(R[0]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov ax, dx */
    KG_T(0xdd7b) u=(RB(SB[3]+((R[3]+0x2UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); OF=0; AF=0; /* test bds:[bx+0x2], 0x4 */
    KG_T(0xdd7f) if (ZF) goto L_dd85; /* jcc 0xdd85 */
    KG_T(0xdd81) u=((R[2]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* dec dx */
    KG_T(0xdd82) WW(SB[3]+((R[3]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wds:[bx+0xfffe], dx */
 L_dd85:
    KG_T(0xdd85) CF=0; /* clc  */
    KG_T(0xdd86) goto L_dd92; /* jmp 0xdd92 */
 L_dd88:
    KG_T(0xdd88) R[0]=(R[0]&0xffff0000UL)|((0x12UL)&0xffffUL); /* mov ax, 0x12 */
    KG_T(0xdd8b) goto L_dc5a; /* jmp 0xdc5a */
 L_dd8e:
    KG_T(0xdd8e) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xdd8f) POP16(t); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* pop cx */
    KG_T(0xdd90) POP16(t); R[2]=(R[2]&0xffff0000UL)|((t)&0xffffUL); /* pop dx */
    KG_T(0xdd91) CF=1; /* stc  */
 L_dd92:
    KG_T(0xdd92) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0xdd93: L_dd93:
    KG_T(0xdd93) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xdd94) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[3]+0xaUL)&0xffffUL)))&0xffffUL); /* mov si, wds:[bx+0xa] */
    KG_T(0xdd97) t=(R[6]&0xffffUL); v=RW(SB[3]+((R[3]+0xcUL)&0xffffUL)); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, wds:[bx+0xc] */
    KG_T(0xdd9a) if (!ZF) goto L_dd9f; /* jcc 0xdd9f */
    KG_T(0xdd9c) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x8UL)&0xffffUL)))&0xffffUL); /* mov si, wds:[bx+0x8] */
 L_dd9f:
    KG_T(0xdd9f) v=RW(SB[3]+(R[6]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|(v&0xffffUL); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); /* lods  */
    KG_T(0xdda0) t=(R[0]&0xffffUL); v=0xfffeUL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0xfffe */
    KG_T(0xdda3) if (ZF) goto L_ddad; /* jcc 0xddad */
    KG_T(0xdda5) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0xdda7) u=((R[0]&0xffUL))&(0xfeUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xfe */
    KG_T(0xdda9) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0xddab) goto L_dd9f; /* jmp 0xdd9f */
 L_ddad:
    KG_T(0xddad) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0xddae) u=((R[7]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0xddaf) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0xddb1) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xddb2) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_105(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xddb4:
    KG_T(0xddb4) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xddb6) ; /* nop  */
    KG_T(0xddb7) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xddb8) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xddb9) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xddbb) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xddbc) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xddbe) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); CF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xddc0) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0xddc3) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xddc4) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xddc5) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xddc6) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xdde9:
    KG_T(0xdde9) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0xddeb) ; /* nop  */
    KG_T(0xddec) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0xdded) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xddee) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xddf0) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xddf1) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xddf3) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xddf4) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
 L_ddf5:
    KG_T(0xddf5) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0x6] */
    KG_T(0xddf8) t=(R[1]&0xffffUL); v=0xffe6UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp cx, 0xffe6 */
    KG_T(0xddfb) if ((!CF&&!ZF)) goto L_de66; /* jcc 0xde66 */
    KG_T(0xddfd) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xddfe) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x3504UL))&0xffffUL); /* mov ax, wds:[0x3504] */
    KG_T(0xde01) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xde03) if (ZF) goto L_de4d; /* jcc 0xde4d */
    KG_T(0xde05) R[7]=(R[7]&0xffff0000UL)|((0xdf20UL)&0xffffUL); /* mov di, 0xdf20 */
 L_de08:
    KG_T(0xde08) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x350cUL))&0xffffUL); /* mov si, wds:[0x350c] */
    KG_T(0xde0c) t=RW(SB[3]+0x3506UL); v=RW(SB[3]+((0x3506UL+2)&0xffffUL)); LSEG(3,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* lds bx, dds:[0x3506] */
 L_de10:
    KG_T(0xde10) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
 L_de11:
    KG_T(0xde11) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xde12) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xde13) t=(R[7]&0xffffUL); PUSH16(0xde15UL); IP=(unsigned)t; return 1; /* call_ind di */
  case 0xde15:
    KG_T(0xde15) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xde16) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xde17) if (!CF) goto L_de44; /* jcc 0xde44 */
    KG_T(0xde19) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0xde1b) t=RW(SB[3]+((R[3]+0xeUL)&0xffffUL)); v=RW(SB[3]+((((R[3]+0xeUL)&0xffffUL)+2)&0xffffUL)); LSEG(3,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* lds bx, dds:[bx+0xe] */
    KG_T(0xde1e) t=(R[2]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, si */
    KG_T(0xde20) if (!ZF) goto L_de11; /* jcc 0xde11 */
    KG_T(0xde22) POP16(t); R[0]=(R[0]&0xffff0000UL)|((t)&0xffffUL); /* pop ax */
    KG_T(0xde23) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xde24) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xde25) t=RW(SB[3]+0x3506UL); v=RW(SB[3]+((0x3506UL+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dds:[0x3506] */
    KG_T(0xde29) R[6]=(R[6]&0xffff0000UL)|((RW(SB[0]+((R[6]+0x14UL)&0xffffUL)))&0xffffUL); /* mov si, wes:[si+0x14] */
    KG_T(0xde2d) t=RW(SB[3]+0x3502UL); v=RW(SB[3]+((0x3502UL+2)&0xffffUL)); LSEG(3,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* lds bx, dds:[0x3502] */
    KG_T(0xde31) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0xde33) t=(R[2]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, ax */
    KG_T(0xde35) if (!ZF) goto L_de10; /* jcc 0xde10 */
    KG_T(0xde37) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xde38) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xde39) t=(R[7]&0xffffUL); v=0xdc9cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0xdc9c */
    KG_T(0xde3d) if (ZF) goto L_de4d; /* jcc 0xde4d */
    KG_T(0xde3f) R[7]=(R[7]&0xffff0000UL)|((0xdc9cUL)&0xffffUL); /* mov di, 0xdc9c */
    KG_T(0xde42) goto L_de08; /* jmp 0xde08 */
 L_de44:
    KG_T(0xde44) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xde45) t=(R[7]&0xffffUL); v=0xdf20UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0xdf20 */
    KG_T(0xde49) if (ZF) goto L_de5a; /* jcc 0xde5a */
    KG_T(0xde4b) goto L_de57; /* jmp 0xde57 */
 L_de4d:
    KG_T(0xde4d) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0xde4e) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0xde4f) R[7]=(R[7]&0xffff0000UL)|((0x3502UL)&0xffffUL); /* mov di, 0x3502 */
    KG_T(0xde52) PUSH16(0xde55UL); goto L_de90; /* call 0xde90 */
  case 0xde55:
    KG_T(0xde55) if (CF) goto L_de65; /* jcc 0xde65 */
 L_de57:
    KG_T(0xde57) PUSH16(0xde5aUL); goto L_df20; /* call 0xdf20 */
  case 0xde5a: L_de5a:
    KG_T(0xde5a) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xde5b) WW(SB[3]+0x3508UL,(R[2]&0xffffUL)); /* mov wds:[0x3508], dx */
    KG_T(0xde5f) WW(SB[3]+0x3506UL,(R[3]&0xffffUL)); /* mov wds:[0x3506], bx */
    KG_T(0xde63) goto L_de85; /* jmp 0xde85 */
 L_de65:
    KG_T(0xde65) POP16(t); LSEG(3,t); /* pop ds */
 L_de66:
    KG_T(0xde66) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xde68) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0xde69) R[1]=(R[1]&0xffff0000UL)|((RW(SB[3]+0x3500UL))&0xffffUL); /* mov cx, wds:[0x3500] */
    KG_T(0xde6d) u=((R[1]&0xffffUL))|(RW(SB[3]+0x34feUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* or cx, wds:[0x34fe] */
    KG_T(0xde71) if (ZF) goto L_de85; /* jcc 0xde85 */
    KG_T(0xde73) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xde76) t=RW(SB[3]+0x34feUL); v=RW(SB[3]+((0x34feUL+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0xde7aUL); FARJMP(v,t); return 0; /* lcall_ind dds:[0x34fe] */
  case 0xde7a:
    KG_T(0xde7a) t=(R[4]&0xffffUL); v=0x2UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x2 */
    KG_T(0xde7d) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0xde7e) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xde80) if (ZF) goto L_de85; /* jcc 0xde85 */
    KG_T(0xde82) goto L_ddf5; /* jmp 0xddf5 */
 L_de85:
    KG_T(0xde85) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xde86) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xde87) t=(R[5]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; CF=t<v; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* sub bp, 0x2 */
    KG_T(0xde8a) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xde8c) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xde8d) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xde8e) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0xde8f) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xde90: L_de90:
    KG_T(0xde90) R[2]=(R[2]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov dx, cx */
    KG_T(0xde92) t=(R[2]&0xffffUL); v=0x1019UL; u=(t+v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* add dx, 0x1019 */
    KG_T(0xde96) u=((R[2]&0xffffUL))&(0xf000UL); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* and dx, 0xf000 */
    KG_T(0xde9a) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0xde9b) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0xde9c) R[3]=(R[3]&0xffff0000UL)|((RW(SB[1]+0xd5aaUL))&0xffffUL); /* mov bx, wcs:[0xd5aa] */
    KG_T(0xdea1) u=((R[1]&0xffffUL))^((R[1]&0xffffUL)); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* xor cx, cx */
    KG_T(0xdea3) u=((R[2]&0xffffUL))|((R[2]&0xffffUL)); ZF=(u)==0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, dx */
    KG_T(0xdea5) if (!ZF) goto L_deae; /* jcc 0xdeae */
    KG_T(0xdea7) u=((R[3]&0xffffUL))&(0x10UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); OF=0; AF=0; /* test bx, 0x10 */
    KG_T(0xdeab) if (!ZF) goto L_df0d; /* jcc 0xdf0d */
    KG_T(0xdead) u=((R[1]&0xffffUL)+1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* inc cx */
 L_deae:
    KG_T(0xdeae) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0xdeaf) R[0]=(R[0]&0xffff0000UL)|((0x2002UL)&0xffffUL); /* mov ax, 0x2002 */
    KG_T(0xdeb2) u=((R[3]&0xffffUL))&(0x1UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bx, 0x1 */
    KG_T(0xdeb6) if (!ZF) goto L_debb; /* jcc 0xdebb */
    KG_T(0xdeb8) R[0]=(R[0]&0xffff0000UL)|((0x2020UL)&0xffffUL); /* mov ax, 0x2020 */
 L_debb:
    KG_T(0xdebb) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xdebc) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0xdebd) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xdebe) PUSH16(SR[1]); PUSH16(0xdec3UL); FARJMP(0x0080,0x0040); return 0; /* lcall 80:40 */
  case 0xdec3:
    KG_T(0xdec3) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xdec4) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xdec6) if (ZF) goto L_df0d; /* jcc 0xdf0d */
    KG_T(0xdec8) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xdec9) u=((R[3]&0xffffUL))&(0x1UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bx, 0x1 */
    KG_T(0xdecd) if (ZF) goto L_dedf; /* jcc 0xdedf */
    KG_T(0xdecf) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xded0) PUSH16(SR[1]); PUSH16(0xded5UL); FARJMP(0x0080,0x0050); return 0; /* lcall 80:50 */
  case 0xded5:
    KG_T(0xded5) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xded7) if (!ZF) goto L_df07; /* jcc 0xdf07 */
    KG_T(0xded9) u=((R[0]&0xffffUL))|((R[2]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, dx */
    KG_T(0xdedb) if (ZF) goto L_df07; /* jcc 0xdf07 */
    KG_T(0xdedd) R[0]=(R[0]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov ax, dx */
 L_dedf:
    KG_T(0xdedf) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0xdee1) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xdee2) PUSH16(SR[1]); PUSH16(0xdee7UL); FARJMP(0x0080,0x005c); return 0; /* lcall 80:5c */
  case 0xdee7:
    KG_T(0xdee7) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0xdee9) if (ZF) goto L_df07; /* jcc 0xdf07 */
    KG_T(0xdeeb) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0xdeed) POP16(t); R[0]=(R[0]&0xffff0000UL)|((t)&0xffffUL); /* pop ax */
    KG_T(0xdeee) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0xdeef) POP16(t); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* pop cx */
    KG_T(0xdef0) u=((R[3]&0xffffUL))^((R[3]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* xor bx, bx */
    KG_T(0xdef2) WW(SB[3]+((R[3]+0x6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx+0x6], ax */
    KG_T(0xdef5) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[7]+0xcUL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[di+0xc] */
    KG_T(0xdef9) WW(SB[3]+((R[3]+0x2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx+0x2], ax */
    KG_T(0xdefc) R[0]=(R[0]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov ax, dx */
    KG_T(0xdefe) PUSH16(0xdf01UL); { IP=0xdfc6; return 1; } /* call 0xdfc6 */
  case 0xdf01:
    KG_T(0xdf01) PUSH16(0xdf04UL); { IP=0xdffa; return 1; } /* call 0xdffa */
  case 0xdf04:
    KG_T(0xdf04) CF=0; /* clc  */
    KG_T(0xdf05) goto L_df10; /* jmp 0xdf10 */
 L_df07:
    KG_T(0xdf07) R[0]=(R[0]&0xffff0000UL)|((0x12UL)&0xffffUL); /* mov ax, 0x12 */
    KG_T(0xdf0a) { IP=0xdc5a; return 1; } /* jmp 0xdc5a */
 L_df0d:
    KG_T(0xdf0d) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0xdf0e) POP16(t); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* pop cx */
    KG_T(0xdf0f) CF=1; /* stc  */
 L_df10:
    KG_T(0xdf10) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0xdf20: L_df20:
    KG_T(0xdf20) u=((R[1]&0xffffUL)+1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* inc cx */
    KG_T(0xdf21) u=((R[1]&0xffUL))&(0xfeUL); R[1]=(R[1]&0xffffff00UL)|((u)&0xffUL); /* and cl, 0xfe */
    KG_T(0xdf24) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0xdf25) DF=0; /* cld  */
    KG_T(0xdf26) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[3]+0xaUL)&0xffffUL)))&0xffffUL); /* mov si, wds:[bx+0xa] */
    KG_T(0xdf29) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+((R[3]+0xcUL)&0xffffUL)))&0xffffUL); /* mov bx, wds:[bx+0xc] */
    KG_T(0xdf2c) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0xdf2e) goto L_df53; /* jmp 0xdf53 */
 L_df30:
    KG_T(0xdf30) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0xdf32) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xdf33) u=((R[0]&0xffUL))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); OF=0; AF=0; /* test al, 0x1 */
    KG_T(0xdf35) if (!ZF) goto L_df79; /* jcc 0xdf79 */
    KG_T(0xdf37) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0xdf38) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x8UL)&0xffffUL)))&0xffffUL); /* mov si, wds:[bx+0x8] */
    KG_T(0xdf3b) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+((R[3]+0xaUL)&0xffffUL)))&0xffffUL); /* mov bx, wds:[bx+0xa] */
    KG_T(0xdf3e) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); /* cmp bx, si */
    KG_T(0xdf40) if (ZF) goto L_df78; /* jcc 0xdf78 */
    KG_T(0xdf42) u=((R[3]&0xffffUL)-1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* dec bx */
    KG_T(0xdf43) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0xdf45) goto L_df53; /* jmp 0xdf53 */
 L_df48:
    KG_T(0xdf48) R[2]=(R[2]&0xffff0000UL)|((((R[6]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea dx, wds:[si+0xfffe] */
    KG_T(0xdf4b) t=(R[2]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp dx, bx */
    KG_T(0xdf4d) if (!CF) goto L_df30; /* jcc 0xdf30 */
    KG_T(0xdf4f) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0xdf51) if (CF) goto L_df76; /* jcc 0xdf76 */
 L_df53:
    KG_T(0xdf53) v=RW(SB[3]+(R[6]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|(v&0xffffUL); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); /* lods  */
    KG_T(0xdf54) u=((R[0]&0xffUL))&(0x1UL); ZF=(u)==0; /* test al, 0x1 */
    KG_T(0xdf56) if (ZF) goto L_df48; /* jcc 0xdf48 */
    KG_T(0xdf58) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
 L_df5a:
    KG_T(0xdf5a) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xdf5b) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, cx */
    KG_T(0xdf5d) if (!CF) { IP=0xdf82; return 1; } /* jcc 0xdf82 */
    KG_T(0xdf5f) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0xdf61) if (CF) goto L_df76; /* jcc 0xdf76 */
    KG_T(0xdf63) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0xdf65) v=RW(SB[3]+(R[6]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|(v&0xffffUL); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); /* lods  */
    KG_T(0xdf66) u=((R[0]&0xffUL))&(0x1UL); ZF=(u)==0; /* test al, 0x1 */
    KG_T(0xdf68) if (ZF) goto L_df48; /* jcc 0xdf48 */
    KG_T(0xdf6a) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, dx */
    KG_T(0xdf6c) t=(R[0]&0xffffUL); v=0x2UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x2 */
    KG_T(0xdf6f) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0xdf71) WW(SB[3]+((R[6]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[si+0xfffe], ax */
    KG_T(0xdf74) goto L_df5a; /* jmp 0xdf5a */
 L_df76:
    KG_T(0xdf76) R[0]=(R[0]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov ax, ax */
 L_df78:
    KG_T(0xdf78) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
 L_df79:
    KG_T(0xdf79) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x8UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x8] */
    KG_T(0xdf7c) WW(SB[3]+((R[3]+0xaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx+0xa], ax */
    KG_T(0xdf7f) CF=1; /* stc  */
    KG_T(0xdf80) { IP=0xdf9b; return 1; } /* jmp 0xdf9b */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c0218_106(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xdf82:
    KG_T(0xdf82) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xdf83) WW(SB[3]+((R[6]+0xfffeUL)&0xffffUL),(R[1]&0xffffUL)); /* mov wds:[si+0xfffe], cx */
    KG_T(0xdf86) if (ZF) goto L_df91; /* jcc 0xdf91 */
    KG_T(0xdf88) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, cx */
    KG_T(0xdf8a) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, cx */
    KG_T(0xdf8c) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xdf8d) WW(SB[3]+((R[7])&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[di], ax */
    KG_T(0xdf8f) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* sub di, cx */
 L_df91:
    KG_T(0xdf91) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, cx */
    KG_T(0xdf93) WW(SB[3]+((R[3]+0xaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wds:[bx+0xa], di */
    KG_T(0xdf96) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xdf98) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0xdf9a) CF=0; /* clc  */
  case 0xdf9b:
    KG_T(0xdf9b) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0xdfc6:
    KG_T(0xdfc6) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0xdfc7) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xdfc8) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xdfca) t=(R[7]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, bx */
    KG_T(0xdfcc) WW(SB[3]+((R[3]+0x4UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wds:[bx+0x4], di */
    KG_T(0xdfcf) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0xdfd0) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0xdfd1) t=(R[0]&0xffffUL); v=0x18UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x18 */
    KG_T(0xdfd4) R[6]=(R[6]&0xffff0000UL)|((((R[3]+0x16UL)&0xffffUL))&0xffffUL); /* lea si, wds:[bx+0x16] */
    KG_T(0xdfd7) WW(SB[3]+((R[7])&0xffffUL),0xfffeUL); /* mov wds:[di], 0xfffe */
    KG_T(0xdfdb) WW(SB[3]+((R[3]+0xcUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wds:[bx+0xc], di */
    KG_T(0xdfde) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xdfdf) WW(SB[3]+((R[6])&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[si], ax */
    KG_T(0xdfe1) WW(SB[3]+((R[3])&0xffffUL),(unsigned long)SR[3]); /* mov wds:[bx], ds */
    KG_T(0xdfe3) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xdfe5) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0xdfe7) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
    KG_T(0xdfe9) R[7]=(R[7]&0xffff0000UL)|((((R[3]+0x8UL)&0xffffUL))&0xffffUL); /* lea di, wds:[bx+0x8] */
    KG_T(0xdfec) DF=0; /* cld  */
    KG_T(0xdfed) WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* stos  */
    KG_T(0xdfee) WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* stos  */
    KG_T(0xdfef) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0xdff0) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0xdff1) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xdff3) WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* stos  */
    KG_T(0xdff4) WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* stos  */
    KG_T(0xdff5) WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* stos  */
    KG_T(0xdff6) WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* stos  */
    KG_T(0xdff7) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xdff8) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0xdff9) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0xdffa:
    KG_T(0xdffa) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[7]+0x2UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[di+0x2] */
    KG_T(0xdffe) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xe000) if (!ZF) goto L_e00b; /* jcc 0xe00b */
    KG_T(0xe002) WW(SB[0]+((R[7]+0x2UL)&0xffffUL),(unsigned long)SR[3]); /* mov wes:[di+0x2], ds */
    KG_T(0xe006) WW(SB[0]+((R[7])&0xffffUL),(R[3]&0xffffUL)); /* mov wes:[di], bx */
    KG_T(0xe009) goto L_e01f; /* jmp 0xe01f */
 L_e00b:
    KG_T(0xe00b) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0xe00c) t=RW(SB[0]+((R[7]+0x8UL)&0xffffUL)); v=RW(SB[0]+((((R[7]+0x8UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, des:[di+0x8] */
    KG_T(0xe010) WW(SB[0]+((R[6]+0x10UL)&0xffffUL),(unsigned long)SR[3]); /* mov wes:[si+0x10], ds */
    KG_T(0xe014) WW(SB[0]+((R[6]+0xeUL)&0xffffUL),(R[3]&0xffffUL)); /* mov wes:[si+0xe], bx */
    KG_T(0xe018) WW(SB[3]+((R[3]+0x14UL)&0xffffUL),(unsigned long)SR[0]); /* mov wds:[bx+0x14], es */
    KG_T(0xe01b) WW(SB[3]+((R[3]+0x12UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wds:[bx+0x12], si */
    KG_T(0xe01e) POP16(t); LSEG(0,t); /* pop es */
 L_e01f:
    KG_T(0xe01f) WW(SB[0]+((R[7]+0xaUL)&0xffffUL),(unsigned long)SR[3]); /* mov wes:[di+0xa], ds */
    KG_T(0xe023) WW(SB[0]+((R[7]+0x8UL)&0xffffUL),(R[3]&0xffffUL)); /* mov wes:[di+0x8], bx */
    KG_T(0xe027) WW(SB[0]+((R[7]+0x6UL)&0xffffUL),(unsigned long)SR[3]); /* mov wes:[di+0x6], ds */
    KG_T(0xe02b) WW(SB[0]+((R[7]+0x4UL)&0xffffUL),(R[3]&0xffffUL)); /* mov wes:[di+0x4], bx */
    KG_T(0xe02f) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

