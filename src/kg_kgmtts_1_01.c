/* Generated from the original Keynote Gold Multimedia machine code of KGMTTS.DLL
 * by gen.py.  Do not edit: regenerate instead. */
#include "kg_cpu.h"

/* KGMTTS code segment 1, chunks 12-20 */

int kg_c00c0_12(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x1889:
    KG_T(0x1889) t=(R[4]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x8 */
    KG_T(0x188c) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff4UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff4] */
    KG_T(0x188f) WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xffee], ax */
    KG_T(0x1892) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(unsigned long)SR[2]); /* mov wss:[bp+0xfff0], ss */
    KG_T(0x1895) t=RB(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); v=0x5cUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfff2], 0x5c */
    KG_T(0x1899) if (ZF) goto L_18b0; /* jcc 0x18b0 */
    KG_T(0x189b) R[0]=(R[0]&0xffff0000UL)|((0x288UL)&0xffffUL); /* mov ax, 0x288 */
    KG_T(0x189e) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x189f) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x18a0) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff2UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff2] */
    KG_T(0x18a3) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x18a4) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x18a5) ; /* nop  */
    KG_T(0x18a6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x18a7) PUSH16(0x18aaUL); goto L_1946; /* call 0x1946 */
  case 0x18aa:
    KG_T(0x18aa) t=(R[4]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x8 */
    KG_T(0x18ad) goto L_18b3; /* jmp 0x18b3 */
 L_18b0:
    KG_T(0x18b0) u=(RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL))-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),u); /* dec wss:[bp+0xffee] */
 L_18b3:
    KG_T(0x18b3) R[0]=(R[0]&0xffff0000UL)|((0xaUL)&0xffffUL); /* mov ax, 0xa */
    KG_T(0x18b6) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x18b7) t=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff0] */
    KG_T(0x18ba) t=RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xffee] */
    KG_T(0x18bd) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffc] */
    KG_T(0x18c0) ; /* nop  */
    KG_T(0x18c1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x18c2) PUSH16(0x18c5UL); { IP=0x1fd0; return 1; } /* call 0x1fd0 */
  case 0x18c5:
    KG_T(0x18c5) t=(R[4]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x8 */
    KG_T(0x18c8) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff2UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff2] */
    KG_T(0x18cb) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x18cc) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x18cd) ; /* nop  */
    KG_T(0x18ce) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x18cf) PUSH16(0x18d2UL); { IP=0x1fec; return 1; } /* call 0x1fec */
  case 0x18d2:
    KG_T(0x18d2) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0x18d5) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; CF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x18d7) if (ZF) goto L_18dc; /* jcc 0x18dc */
  case 0x18d9:
    KG_T(0x18d9) R[7]=(R[7]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov di, 0xffff */
  case 0x18dc: L_18dc:
    KG_T(0x18dc) WB(SB[3]+((R[6]+0xaUL)&0xffffUL),0x0UL); /* mov bds:[si+0xa], 0x0 */
  case 0x18e0:
    KG_T(0x18e0) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x18e2) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x18e3) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x18e4) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0x18e7) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x18e8) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x18e9) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0x18ea) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x18ec: L_18ec:
    KG_T(0x18ec) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0x18ed) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x18ee) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x18f0) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x18f1) t=(R[4]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x8 */
    KG_T(0x18f4) ; /* nop  */
    KG_T(0x18f5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x18f6) PUSH16(0x18f9UL); { IP=0x1f44; return 1; } /* call 0x1f44 */
  case 0x18f9:
    KG_T(0x18f9) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffc], dx */
    KG_T(0x18fc) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0x18fe) if (!ZF) goto L_1906; /* jcc 0x1906 */
    KG_T(0x1900) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); CF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x1902) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x1903) goto L_191e; /* jmp 0x191e */
 L_1906:
    KG_T(0x1906) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffc] */
    KG_T(0x1909) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x190a) t=RW(SB[2]+((R[5]+0xeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xe] */
    KG_T(0x190d) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xc] */
    KG_T(0x1910) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xa] */
    KG_T(0x1913) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x1916) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x1919) ; /* nop  */
    KG_T(0x191a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x191b) PUSH16(0x191eUL); { IP=0x1ca8; return 1; } /* call 0x1ca8 */
  case 0x191e: L_191e:
    KG_T(0x191e) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0x1921) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x1922) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x1923) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0x1924) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x1926:
    KG_T(0x1926) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0x1927) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x1928) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x192a) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x192b) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x192d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x192e) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xc] */
    KG_T(0x1931) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xa] */
    KG_T(0x1934) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x1937) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x193a) ; /* nop  */
    KG_T(0x193b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x193c) PUSH16(0x193fUL); goto L_18ec; /* call 0x18ec */
  case 0x193f:
    KG_T(0x193f) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0x1942) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x1943) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x1944) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0x1945) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x1946: L_1946:
    KG_T(0x1946) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x1947) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x1949) R[2]=(R[2]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov dx, di */
    KG_T(0x194b) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x194d) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x194e) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0x6] */
    KG_T(0x1951) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x1953) R[1]=(R[1]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov cx, 0xffff */
    KG_T(0x1956) while (R[1]&0xffffUL) { t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (ZF) break; } /* repne scas  */
    KG_T(0x1958) R[6]=(R[6]&0xffff0000UL)|((((R[7]+0xffffUL)&0xffffUL))&0xffffUL); /* lea si, wds:[di+0xffff] */
    KG_T(0x195b) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0xa] */
    KG_T(0x195e) R[1]=(R[1]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov cx, 0xffff */
    KG_T(0x1961) while (R[1]&0xffffUL) { t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (ZF) break; } /* repne scas  */
    KG_T(0x1963) R[1]=(R[1]&0xffff0000UL)|(((~(R[1]&0xffffUL))&0xffffUL)&0xffffUL); /* not cx */
    KG_T(0x1965) if (ZF) goto L_196a; /* jcc 0x196a */
    KG_T(0x1967) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* sub di, cx */
    KG_T(0x1969) u=((R[1]&0xffffUL)+1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* inc cx */
 L_196a:
    KG_T(0x196a) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* sub di, cx */
    KG_T(0x196c) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov ax, es */
    KG_T(0x196e) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x1970) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x1973) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); R[6]=(R[6]&0xffff0000UL)|((v)&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* xchg si, di */
    KG_T(0x1975) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x1978) u=((R[1]&0xffffUL))|((R[1]&0xffffUL)); ZF=(u)==0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* or cx, cx */
    KG_T(0x197a) if (!ZF) goto L_1981; /* jcc 0x1981 */
    KG_T(0x197c) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x197d) u=((R[1]&0xffffUL)-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
    KG_T(0x197e) u=((R[1]&0xffffUL)-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
    KG_T(0x197f) goto L_1989; /* jmp 0x1989 */
 L_1981:
    KG_T(0x1981) u=((R[6]&0xffffUL))&(0x1UL); ZF=(u)==0; /* test si, 0x1 */
    KG_T(0x1985) if (ZF) goto L_1989; /* jcc 0x1989 */
    KG_T(0x1987) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0x1988) u=((R[1]&0xffffUL)-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
 L_1989:
    KG_T(0x1989) t=(R[1]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL);  CF=kg_lastcf; /* shr cx, 0x1 */
    KG_T(0x198b) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0x198d) t=(R[1]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v+CF)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=CF?(u<=t):(u<t); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* adc cx, cx */
    KG_T(0x198f) while (R[1]&0xffffUL) { WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0x1991) R[6]=(R[6]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov si, bx */
    KG_T(0x1993) R[7]=(R[7]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov di, dx */
    KG_T(0x1995) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x1996) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov dx, es */
    KG_T(0x1998) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x1999) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x199a:
    KG_T(0x199a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x199b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x199d) R[2]=(R[2]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov dx, di */
    KG_T(0x199f) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x19a1) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x19a2) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(3,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* lds si, dss:[bp+0xa] */
    KG_T(0x19a5) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x19a7) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0x19a9) LSEG(0,(R[0]&0xffffUL)); /* mov es, ax */
    KG_T(0x19ab) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x19ad) R[1]=(R[1]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov cx, 0xffff */
    KG_T(0x19b0) while (R[1]&0xffffUL) { t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (ZF) break; } /* repne scas  */
    KG_T(0x19b2) R[1]=(R[1]&0xffff0000UL)|(((~(R[1]&0xffffUL))&0xffffUL)&0xffffUL); /* not cx */
    KG_T(0x19b4) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0x6] */
    KG_T(0x19b7) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x19b9) if (ZF) goto L_19bf; /* jcc 0x19bf */
    KG_T(0x19bb) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x19bc) u=((R[1]&0xffffUL)-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
    KG_T(0x19bd) goto L_19c5; /* jmp 0x19c5 */
 L_19bf:
    KG_T(0x19bf) u=((R[0]&0xffUL))&(0x1UL); ZF=(u)==0; /* test al, 0x1 */
    KG_T(0x19c1) if (ZF) goto L_19c5; /* jcc 0x19c5 */
    KG_T(0x19c3) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0x19c4) u=((R[1]&0xffffUL)-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
 L_19c5:
    KG_T(0x19c5) t=(R[1]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL);  CF=kg_lastcf; /* shr cx, 0x1 */
    KG_T(0x19c7) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0x19c9) t=(R[1]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v+CF)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=CF?(u<=t):(u<t); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* adc cx, cx */
    KG_T(0x19cb) while (R[1]&0xffffUL) { WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0x19cd) R[6]=(R[6]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov si, bx */
    KG_T(0x19cf) R[7]=(R[7]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov di, dx */
    KG_T(0x19d1) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x19d2) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov dx, es */
    KG_T(0x19d4) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x19d5) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x19d6:
    KG_T(0x19d6) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x19d7) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x19d9) R[2]=(R[2]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov dx, di */
    KG_T(0x19db) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0x6] */
    KG_T(0x19de) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x19e0) R[1]=(R[1]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov cx, 0xffff */
    KG_T(0x19e3) while (R[1]&0xffffUL) { t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (ZF) break; } /* repne scas  */
    KG_T(0x19e5) R[1]=(R[1]&0xffff0000UL)|(((~(R[1]&0xffffUL))&0xffffUL)&0xffffUL); /* not cx */
    KG_T(0x19e7) if (!ZF) goto L_19ea; /* jcc 0x19ea */
    KG_T(0x19e9) u=((R[1]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
 L_19ea:
    KG_T(0x19ea) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, cx */
    KG_T(0x19eb) R[7]=(R[7]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov di, dx */
    KG_T(0x19ed) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x19ee) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x19f0:
    KG_T(0x19f0) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x19f1) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x19f3) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x19f4) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x19f5) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x19f6) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0x6] */
    KG_T(0x19f9) R[2]=(R[2]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov dx, di */
    KG_T(0x19fb) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x19fd) R[1]=(R[1]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov cx, 0xffff */
    KG_T(0x1a00) while (R[1]&0xffffUL) { t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (ZF) break; } /* repne scas  */
    KG_T(0x1a02) u=((R[7]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x1a03) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x1a05) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x1a06) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0xa] */
    KG_T(0x1a09) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0x1a0b) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xeUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xe] */
    KG_T(0x1a0e) while (R[1]&0xffffUL) { t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (ZF) break; } /* repne scas  */
    KG_T(0x1a10) if (!ZF) goto L_1a13; /* jcc 0x1a13 */
    KG_T(0x1a12) u=((R[1]&0xffffUL)+1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* inc cx */
 L_1a13:
    KG_T(0x1a13) t=(R[1]&0xffffUL); v=RW(SB[2]+((R[5]+0xeUL)&0xffffUL)); u=(t-v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* sub cx, wss:[bp+0xe] */
    KG_T(0x1a16) v=(R[1]&0xffffUL); u=(0-v)&0xffffUL; CF=v!=0; OF=(v&u&0x8000UL)!=0; AF=((v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* neg cx */
    KG_T(0x1a18) R[7]=(R[7]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov di, bx */
    KG_T(0x1a1a) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x1a1b) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x1a1c) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x1a1d) while (R[1]&0xffffUL) { WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0x1a1f) WB(SB[0]+(R[7]&0xffffUL),(R[0]&0xffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* stos  */
    KG_T(0x1a20) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[2]=(R[2]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, dx */
    KG_T(0x1a21) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov dx, es */
    KG_T(0x1a23) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x1a24) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x1a25) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x1a26) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x1a27) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00c0_13(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x1a28:
    KG_T(0x1a28) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x1a29) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x1a2b) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x1a2c) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0x6] */
    KG_T(0x1a2f) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x1a31) R[1]=(R[1]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov cx, 0xffff */
    KG_T(0x1a34) while (R[1]&0xffffUL) { t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (ZF) break; } /* repne scas  */
    KG_T(0x1a36) R[1]=(R[1]&0xffff0000UL)|(((~(R[1]&0xffffUL))&0xffffUL)&0xffffUL); /* not cx */
    KG_T(0x1a38) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x1a39) u=((R[0]&0xffUL))|(RB(SB[2]+((R[5]+0xaUL)&0xffffUL))); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, bss:[bp+0xa] */
    KG_T(0x1a3c) if (!ZF) goto L_1a46; /* jcc 0x1a46 */
    KG_T(0x1a3e) t=(R[0]&0xffUL); v=RB(SB[0]+((R[7])&0xffffUL)); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, bes:[di] */
    KG_T(0x1a41) if (!ZF) goto L_1a51; /* jcc 0x1a51 */
    KG_T(0x1a43) u=((R[7]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x1a44) goto L_1a51; /* jmp 0x1a51 */
 L_1a46:
    KG_T(0x1a46) DF=1; /* std  */
    KG_T(0x1a47) while (R[1]&0xffffUL) { t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (ZF) break; } /* repne scas  */
    KG_T(0x1a49) if (ZF) goto L_1a51; /* jcc 0x1a51 */
    KG_T(0x1a4b) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x1a4d) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x1a4f) goto L_1a56; /* jmp 0x1a56 */
 L_1a51:
    KG_T(0x1a51) R[0]=(R[0]&0xffff0000UL)|((((R[7]+0x1UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[di+0x1] */
    KG_T(0x1a54) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov dx, es */
 L_1a56:
    KG_T(0x1a56) DF=0; /* cld  */
    KG_T(0x1a57) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x1a58) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x1a5a) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x1a5b) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x1a5c:
    KG_T(0x1a5c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x1a5d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x1a5f) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xc] */
    KG_T(0x1a62) if ((R[1]&0xffffUL)==0) goto L_1a9c; /* jcxz 0x1a9c */
    KG_T(0x1a64) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x1a65) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0x6] */
    KG_T(0x1a68) R[2]=(R[2]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov dx, di */
    KG_T(0x1a6a) v=(R[2]&0xffffUL); u=(0-v)&0xffffUL; ZF=(u)==0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* neg dx */
    KG_T(0x1a6c) if (ZF) goto L_1a7a; /* jcc 0x1a7a */
    KG_T(0x1a6e) t=(R[2]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* sub dx, cx */
    KG_T(0x1a70) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v-CF)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* sbb bx, bx */
    KG_T(0x1a72) u=((R[2]&0xffffUL))&((R[3]&0xffffUL)); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* and dx, bx */
    KG_T(0x1a74) t=(R[2]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* add dx, cx */
    KG_T(0x1a76) t=(R[1]&0xffffUL); v=(R[2]&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((v)&0xffffUL); R[2]=(R[2]&0xffff0000UL)|((t)&0xffffUL); /* xchg cx, dx */
    KG_T(0x1a78) t=(R[2]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* sub dx, cx */
 L_1a7a:
    KG_T(0x1a7a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xa] */
    KG_T(0x1a7d) R[0]=(R[0]&0xffff00ffUL)|((((R[0]&0xffUL))&0xffUL)<<8); /* mov ah, al */
    KG_T(0x1a7f) t=(R[1]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL);  CF=kg_lastcf; /* shr cx, 0x1 */
    KG_T(0x1a81) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep stos  */
    KG_T(0x1a83) t=(R[1]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v+CF)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=CF?(u<=t):(u<t); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* adc cx, cx */
    KG_T(0x1a85) while (R[1]&0xffffUL) { WB(SB[0]+(R[7]&0xffffUL),(R[0]&0xffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep stos  */
    KG_T(0x1a87) t=(R[1]&0xffffUL); v=(R[2]&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((v)&0xffffUL); R[2]=(R[2]&0xffff0000UL)|((t)&0xffffUL); /* xchg cx, dx */
    KG_T(0x1a89) if ((R[1]&0xffffUL)==0) goto L_1a9b; /* jcxz 0x1a9b */
    KG_T(0x1a8b) R[3]=(R[3]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov bx, es */
    KG_T(0x1a8d) t=(R[3]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, 0x8 */
    KG_T(0x1a91) LSEG(0,(R[3]&0xffffUL)); /* mov es, bx */
    KG_T(0x1a93) t=(R[1]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL);  CF=kg_lastcf; /* shr cx, 0x1 */
    KG_T(0x1a95) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep stos  */
    KG_T(0x1a97) t=(R[1]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v+CF)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=CF?(u<=t):(u<t); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* adc cx, cx */
    KG_T(0x1a99) while (R[1]&0xffffUL) { WB(SB[0]+(R[7]&0xffffUL),(R[0]&0xffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep stos  */
 L_1a9b:
    KG_T(0x1a9b) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
 L_1a9c:
    KG_T(0x1a9c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x1a9f) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0x1aa2) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x1aa3) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x1aa4:
    KG_T(0x1aa4) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0x1aa6) ; /* nop  */
    KG_T(0x1aa7) u=((R[5]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0x1aa8) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x1aa9) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x1aab) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x1aac) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x1aae) t=RW(SB[3]+0x272UL); PUSH16(t); /* push wds:[0x272] */
    KG_T(0x1ab2) t=RW(SB[3]+0x274UL); PUSH16(t); /* push wds:[0x274] */
    KG_T(0x1ab6) t=RW(SB[3]+0x276UL); PUSH16(t); /* push wds:[0x276] */
    KG_T(0x1aba) t=RW(SB[3]+0x27aUL); PUSH16(t); /* push wds:[0x27a] */
    KG_T(0x1abe) t=RW(SB[3]+0x278UL); PUSH16(t); /* push wds:[0x278] */
    KG_T(0x1ac2) ; /* nop  */
    KG_T(0x1ac3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1ac4) PUSH16(0x1ac7UL); { IP=0x12a4; return 1; } /* call 0x12a4 */
  case 0x1ac7:
    KG_T(0x1ac7) t=(R[5]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; CF=t<v; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* sub bp, 0x2 */
    KG_T(0x1aca) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x1acc) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x1acd) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x1ace) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0x1acf) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x1ad0:
    KG_T(0x1ad0) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0x1ad2) ; /* nop  */
    KG_T(0x1ad3) u=((R[5]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0x1ad4) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x1ad5) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x1ad7) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x1ad8) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x1ada) R[1]=(R[1]&0xffff0000UL)|((RW(SB[3]+0x40cUL))&0xffffUL); /* mov cx, wds:[0x40c] */
    KG_T(0x1ade) if ((R[1]&0xffffUL)==0) goto L_1af4; /* jcxz 0x1af4 */
    KG_T(0x1ae0) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
    KG_T(0x1ae2) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x40eUL))&0xffffUL); /* mov ax, wds:[0x40e] */
    KG_T(0x1ae5) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x410UL))&0xffffUL); /* mov dx, wds:[0x410] */
    KG_T(0x1ae9) u=((R[3]&0xffffUL))^((R[3]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* xor bx, bx */
    KG_T(0x1aeb) t=RW(SB[3]+0x40aUL); v=RW(SB[3]+((0x40aUL+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0x1aefUL); FARJMP(v,t); return 0; /* lcall_ind dds:[0x40a] */
  case 0x1aef:
    KG_T(0x1aef) if (!CF) goto L_1af4; /* jcc 0x1af4 */
    KG_T(0x1af1) { IP=0x224a; return 1; } /* jmp 0x224a */
 L_1af4:
    KG_T(0x1af4) R[6]=(R[6]&0xffff0000UL)|((0x416UL)&0xffffUL); /* mov si, 0x416 */
    KG_T(0x1af7) R[7]=(R[7]&0xffff0000UL)|((0x416UL)&0xffffUL); /* mov di, 0x416 */
    KG_T(0x1afa) PUSH16(0x1afdUL); goto L_1ba0; /* call 0x1ba0 */
  case 0x1afd:
    KG_T(0x1afd) R[6]=(R[6]&0xffff0000UL)|((0x416UL)&0xffffUL); /* mov si, 0x416 */
    KG_T(0x1b00) R[7]=(R[7]&0xffff0000UL)|((0x416UL)&0xffffUL); /* mov di, 0x416 */
    KG_T(0x1b03) PUSH16(0x1b06UL); goto L_1ba0; /* call 0x1ba0 */
  case 0x1b06:
    KG_T(0x1b06) R[6]=(R[6]&0xffff0000UL)|((0x416UL)&0xffffUL); /* mov si, 0x416 */
    KG_T(0x1b09) R[7]=(R[7]&0xffff0000UL)|((0x416UL)&0xffffUL); /* mov di, 0x416 */
    KG_T(0x1b0c) PUSH16(0x1b0fUL); goto L_1ba0; /* call 0x1ba0 */
  case 0x1b0f:
    KG_T(0x1b0f) t=(R[5]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; CF=t<v; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* sub bp, 0x2 */
    KG_T(0x1b12) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x1b14) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x1b15) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x1b16) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0x1b17) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x1ba0: L_1ba0:
    KG_T(0x1ba0) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, di */
    KG_T(0x1ba2) if (!CF) goto L_1bb2; /* jcc 0x1bb2 */
    KG_T(0x1ba4) t=(R[7]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* sub di, 0x4 */
    KG_T(0x1ba7) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[7])&0xffffUL)))&0xffffUL); /* mov ax, wds:[di] */
    KG_T(0x1ba9) u=((R[0]&0xffffUL))|(RW(SB[3]+((R[7]+0x2UL)&0xffffUL))); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, wds:[di+0x2] */
    KG_T(0x1bac) if (ZF) goto L_1ba0; /* jcc 0x1ba0 */
    KG_T(0x1bae) t=RW(SB[3]+((R[7])&0xffffUL)); v=RW(SB[3]+((((R[7])&0xffffUL)+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0x1bb0UL); FARJMP(v,t); return 0; /* lcall_ind dds:[di] */
  case 0x1bb0:
    KG_T(0x1bb0) goto L_1ba0; /* jmp 0x1ba0 */
 L_1bb2:
    KG_T(0x1bb2) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0x1bb4:
    KG_T(0x1bb4) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0x1bb6) ; /* nop  */
    KG_T(0x1bb7) u=((R[5]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0x1bb8) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x1bb9) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x1bbb) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x1bbc) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x1bbe) R[0]=(R[0]&0xffff0000UL)|((0xfcUL)&0xffffUL); /* mov ax, 0xfc */
    KG_T(0x1bc1) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1bc2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1bc3) PUSH16(0x1bc6UL); { IP=0x2049; return 1; } /* call 0x2049 */
  case 0x1bc6:
    KG_T(0x1bc6) R[0]=(R[0]&0xffff0000UL)|((0xffUL)&0xffffUL); /* mov ax, 0xff */
    KG_T(0x1bc9) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1bca) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1bcb) PUSH16(0x1bceUL); { IP=0x2049; return 1; } /* call 0x2049 */
  case 0x1bce:
    KG_T(0x1bce) t=(R[5]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; CF=t<v; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* sub bp, 0x2 */
    KG_T(0x1bd1) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x1bd3) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x1bd4) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x1bd5) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0x1bd6) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x1bd8:
    KG_T(0x1bd8) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0x1bda) ; /* nop  */
    KG_T(0x1bdb) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0x1bdc) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x1bdd) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x1bdf) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x1be0) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x1be2) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x1be5) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x1be6) PUSH16(SR[1]); PUSH16(0x1bebUL); FARJMP(0x0080,0x0024); return 0; /* lcall 80:24 */
  case 0x1beb:
    KG_T(0x1beb) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x1bed) if (ZF) goto L_1bf2; /* jcc 0x1bf2 */
    KG_T(0x1bef) R[2]=(R[2]&0xffff0000UL)|((0x0UL)&0xffffUL); /* mov dx, 0x0 */
 L_1bf2:
    KG_T(0x1bf2) R[3]=(R[3]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov bx, dx */
    KG_T(0x1bf4) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
    KG_T(0x1bf6) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfffc], es */
    KG_T(0x1bf9) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfff8], ds */
    KG_T(0x1bfc) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x1bfe) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
    KG_T(0x1c00) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0x1c02) R[1]=(R[1]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov cx, 0xffff */
    KG_T(0x1c05) u=((R[3]&0xffffUL))|((R[3]&0xffffUL)); ZF=(u)==0; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* or bx, bx */
    KG_T(0x1c07) if (ZF) goto L_1c17; /* jcc 0x1c17 */
    KG_T(0x1c09) t=RB(SB[0]+0UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[0x0], 0x0 */
    KG_T(0x1c0f) if (ZF) goto L_1c17; /* jcc 0x1c17 */
 L_1c11:
    KG_T(0x1c11) while (R[1]&0xffffUL) { t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (ZF) break; } /* repne scas  */
    KG_T(0x1c13) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x1c14) t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* scas  */
    KG_T(0x1c15) if (!ZF) goto L_1c11; /* jcc 0x1c11 */
 L_1c17:
    KG_T(0x1c17) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x1c19) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x1c1a) u=((R[0]&0xffUL))&(0xfeUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xfe */
    KG_T(0x1c1c) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x1c1d) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x1c1f) t=(R[6]&0xffffUL); w=(0x1UL&0x1fUL); u=SHL16(t,w); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL);  /* shl si, 0x1 */
    KG_T(0x1c21) t=(R[6]&0xffffUL); w=(0x1UL&0x1fUL); u=SHL16(t,w); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=kg_lastcf; OF=kg_lastof; AF=0; /* shl si, 0x1 */
    KG_T(0x1c23) R[1]=(R[1]&0xffff0000UL)|((0x9UL)&0xffffUL); /* mov cx, 0x9 */
    KG_T(0x1c26) PUSH16(0x1c29UL); { IP=0x2250; return 1; } /* call 0x2250 */
  case 0x1c29:
    KG_T(0x1c29) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x1c2a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1c2b) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x1c2d) PUSH16(0x1c30UL); { IP=0x2250; return 1; } /* call 0x2250 */
  case 0x1c30:
    KG_T(0x1c30) WW(SB[3]+0x3c4UL,(R[0]&0xffffUL)); /* mov wds:[0x3c4], ax */
    KG_T(0x1c33) WW(SB[3]+0x3c6UL,(R[2]&0xffffUL)); /* mov wds:[0x3c6], dx */
    KG_T(0x1c37) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffa], dx */
    KG_T(0x1c3a) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x1c3b) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x1c3c) R[1]=(R[1]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov cx, di */
    KG_T(0x1c3e) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x1c40) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
    KG_T(0x1c42) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x1c43) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x1c44) u=((R[1]&0xffffUL)-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
    KG_T(0x1c45) if ((R[1]&0xffffUL)==0) goto L_1c5d; /* jcxz 0x1c5d */
 L_1c47:
    KG_T(0x1c47) LSEG(3,RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL))); /* mov ds, wss:[bp+0xfffa] */
    KG_T(0x1c4a) WW(SB[3]+((R[3])&0xffffUL),(R[7]&0xffffUL)); /* mov wds:[bx], di */
    KG_T(0x1c4c) WW(SB[3]+((R[3]+0x2UL)&0xffffUL),(unsigned long)SR[0]); /* mov wds:[bx+0x2], es */
    KG_T(0x1c4f) t=(R[3]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, 0x4 */
    KG_T(0x1c52) LSEG(3,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov ds, wss:[bp+0xfffc] */
 L_1c55:
    KG_T(0x1c55) v=RB(SB[3]+(R[6]&0xffffUL)); R[0]=(R[0]&0xffffff00UL)|(v&0xffUL); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); /* lods  */
    KG_T(0x1c56) WB(SB[0]+(R[7]&0xffffUL),(R[0]&0xffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* stos  */
    KG_T(0x1c57) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x1c59) if (!ZF) goto L_1c55; /* jcc 0x1c55 */
    KG_T(0x1c5b) t=(R[1]-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|t; if (t) goto L_1c47; /* loop 0x1c47 */
 L_1c5d:
    KG_T(0x1c5d) LSEG(3,RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL))); /* mov ds, wss:[bp+0xfffa] */
    KG_T(0x1c60) WW(SB[3]+((R[3])&0xffffUL),(R[1]&0xffffUL)); /* mov wds:[bx], cx */
    KG_T(0x1c62) WW(SB[3]+((R[3]+0x2UL)&0xffffUL),(R[1]&0xffffUL)); /* mov wds:[bx+0x2], cx */
    KG_T(0x1c65) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x1c66) t=(R[5]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; CF=t<v; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* sub bp, 0x2 */
    KG_T(0x1c69) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x1c6b) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x1c6c) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x1c6d) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0x1c6e) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00c0_14(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x1c70:
    KG_T(0x1c70) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x1c71) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x1c73) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x1c74) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x4UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x4] */
    KG_T(0x1c77) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0xaUL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0xa] */
    KG_T(0x1c7a) u=((R[0]&0xffUL))&(0x83UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test al, 0x83 */
    KG_T(0x1c7c) if (ZF) goto L_1ca4; /* jcc 0x1ca4 */
    KG_T(0x1c7e) u=((R[0]&0xffUL))&(0x8UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test al, 0x8 */
    KG_T(0x1c80) if (ZF) goto L_1ca4; /* jcc 0x1ca4 */
    KG_T(0x1c82) t=RW(SB[3]+((R[6]+0x8UL)&0xffffUL)); PUSH16(t); /* push wds:[si+0x8] */
    KG_T(0x1c85) t=RW(SB[3]+((R[6]+0x6UL)&0xffffUL)); PUSH16(t); /* push wds:[si+0x6] */
    KG_T(0x1c88) ; /* nop  */
    KG_T(0x1c89) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1c8a) PUSH16(0x1c8dUL); { IP=0x2820; return 1; } /* call 0x2820 */
  case 0x1c8d:
    KG_T(0x1c8d) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0x1c90) u=(RB(SB[3]+((R[6]+0xaUL)&0xffffUL)))&(0xf7UL); WB(SB[3]+((R[6]+0xaUL)&0xffffUL),u); /* and bds:[si+0xa], 0xf7 */
    KG_T(0x1c94) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x1c96) WW(SB[3]+((R[6]+0x6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[si+0x6], ax */
    KG_T(0x1c99) WW(SB[3]+((R[6]+0x8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[si+0x8], ax */
    KG_T(0x1c9c) WW(SB[3]+((R[6])&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[si], ax */
    KG_T(0x1c9e) WW(SB[3]+((R[6]+0x2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[si+0x2], ax */
    KG_T(0x1ca1) WW(SB[3]+((R[6]+0x4UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[si+0x4], ax */
 L_1ca4:
    KG_T(0x1ca4) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x1ca5) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x1ca6) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0x1ca8:
    KG_T(0x1ca8) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0x1ca9) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x1caa) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x1cac) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x1cad) t=(R[4]&0xffffUL); v=0xcUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xc */
    KG_T(0x1cb0) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x1cb1) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x1cb2) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x3ecUL))&0xffUL); /* mov al, bds:[0x3ec] */
    KG_T(0x1cb5) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffa], al */
    KG_T(0x1cb8) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfff8], 0x0 */
    KG_T(0x1cbd) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x1cc0) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x1cc3) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x1cc4) t=(R[0]&0xffffUL); v=0x77UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0x77 */
    KG_T(0x1cc7) if (ZF) goto L_1d20; /* jcc 0x1d20 */
    KG_T(0x1cc9) if ((!CF&&!ZF)) goto L_1cd3; /* jcc 0x1cd3 */
    KG_T(0x1ccb) t=(R[0]&0xffUL); v=0x61UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x61 */
    KG_T(0x1ccd) if (ZF) goto L_1d2a; /* jcc 0x1d2a */
    KG_T(0x1ccf) t=(R[0]&0xffUL); v=0x11UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x11 */
    KG_T(0x1cd1) if (ZF) goto L_1cda; /* jcc 0x1cda */
 L_1cd3:
    KG_T(0x1cd3) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); CF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x1cd5) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x1cd6) goto L_1ddf; /* jmp 0x1ddf */
 L_1cda:
    KG_T(0x1cda) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
    KG_T(0x1cdc) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfffc], 0x1 */
 L_1ce0:
    KG_T(0x1ce0) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfff6], 0x1 */
 L_1ce5:
    KG_T(0x1ce5) u=(RW(SB[2]+((R[5]+0xaUL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xaUL)&0xffffUL),u); /* inc wss:[bp+0xa] */
    KG_T(0x1ce8) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x1ceb) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x0 */
    KG_T(0x1cef) if (!ZF) goto L_1cf4; /* jcc 0x1cf4 */
    KG_T(0x1cf1) goto L_1d7e; /* jmp 0x1d7e */
 L_1cf4:
    KG_T(0x1cf4) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff6], 0x0 */
    KG_T(0x1cf8) if (!ZF) goto L_1cfd; /* jcc 0x1cfd */
    KG_T(0x1cfa) goto L_1d7e; /* jmp 0x1d7e */
 L_1cfd:
    KG_T(0x1cfd) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x1d00) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x1d01) t=(R[0]&0xffffUL); v=0x74UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0x74 */
    KG_T(0x1d04) if (ZF) goto L_1d42; /* jcc 0x1d42 */
    KG_T(0x1d06) if ((!CF&&!ZF)) goto L_1d18; /* jcc 0x1d18 */
    KG_T(0x1d08) t=(R[0]&0xffUL); v=0x2bUL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x2b */
    KG_T(0x1d0a) if (ZF) goto L_1d30; /* jcc 0x1d30 */
    KG_T(0x1d0c) t=(R[0]&0xffUL); v=0x37UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x37 */
    KG_T(0x1d0e) if (ZF) goto L_1d4e; /* jcc 0x1d4e */
    KG_T(0x1d10) u=((R[0]&0xffUL)-1)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0x1d12) if (ZF) goto L_1d5a; /* jcc 0x1d5a */
    KG_T(0x1d14) t=(R[0]&0xffUL); v=0xbUL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0xb */
    KG_T(0x1d16) if (ZF) goto L_1d6c; /* jcc 0x1d6c */
 L_1d18:
    KG_T(0x1d18) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfff6], 0x0 */
    KG_T(0x1d1d) goto L_1ce5; /* jmp 0x1ce5 */
 L_1d20:
    KG_T(0x1d20) R[6]=(R[6]&0xffff0000UL)|((0x301UL)&0xffffUL); /* mov si, 0x301 */
 L_1d23:
    KG_T(0x1d23) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x2UL); /* mov bss:[bp+0xfffc], 0x2 */
    KG_T(0x1d27) goto L_1ce0; /* jmp 0x1ce0 */
 L_1d2a:
    KG_T(0x1d2a) R[6]=(R[6]&0xffff0000UL)|((0x109UL)&0xffffUL); /* mov si, 0x109 */
    KG_T(0x1d2d) goto L_1d23; /* jmp 0x1d23 */
 L_1d30:
    KG_T(0x1d30) u=((R[6]&0xffffUL))&(0x2UL); ZF=(u)==0; /* test si, 0x2 */
    KG_T(0x1d34) if (!ZF) goto L_1d18; /* jcc 0x1d18 */
    KG_T(0x1d36) u=((R[6]&0xffffUL))|(0x2UL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, 0x2 */
    KG_T(0x1d39) u=((R[6]&0xffffUL))&(0xfffeUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xfffe */
    KG_T(0x1d3c) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x80UL); /* mov bss:[bp+0xfffc], 0x80 */
    KG_T(0x1d40) goto L_1ce5; /* jmp 0x1ce5 */
 L_1d42:
    KG_T(0x1d42) u=((R[6]&0xffffUL))&(0xc000UL); ZF=(u)==0; /* test si, 0xc000 */
    KG_T(0x1d46) if (!ZF) goto L_1d18; /* jcc 0x1d18 */
    KG_T(0x1d48) u=((R[6]&0xffffUL))|(0x4000UL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, 0x4000 */
    KG_T(0x1d4c) goto L_1ce5; /* jmp 0x1ce5 */
 L_1d4e:
    KG_T(0x1d4e) u=((R[6]&0xffffUL))&(0xc000UL); ZF=(u)==0; /* test si, 0xc000 */
    KG_T(0x1d52) if (!ZF) goto L_1d18; /* jcc 0x1d18 */
    KG_T(0x1d54) u=((R[6]&0xffffUL))|(0x8000UL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, 0x8000 */
    KG_T(0x1d58) goto L_1ce5; /* jmp 0x1ce5 */
 L_1d5a:
    KG_T(0x1d5a) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff8], 0x0 */
    KG_T(0x1d5e) if (!ZF) goto L_1d18; /* jcc 0x1d18 */
    KG_T(0x1d60) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfff8], 0x1 */
    KG_T(0x1d65) u=(RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))|(0x40UL); WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),u); /* or bss:[bp+0xfffa], 0x40 */
    KG_T(0x1d69) goto L_1ce5; /* jmp 0x1ce5 */
 L_1d6c:
    KG_T(0x1d6c) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff8], 0x0 */
    KG_T(0x1d70) if (!ZF) goto L_1d18; /* jcc 0x1d18 */
    KG_T(0x1d72) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfff8], 0x1 */
    KG_T(0x1d77) u=(RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&(0xbfUL); WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),u); /* and bss:[bp+0xfffa], 0xbf */
    KG_T(0x1d7b) goto L_1ce5; /* jmp 0x1ce5 */
 L_1d7e:
    KG_T(0x1d7e) R[0]=(R[0]&0xffff0000UL)|((0x1a4UL)&0xffffUL); /* mov ax, 0x1a4 */
    KG_T(0x1d81) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1d82) t=RW(SB[2]+((R[5]+0xeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xe] */
    KG_T(0x1d85) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x1d86) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x1d89) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x1d8c) ; /* nop  */
    KG_T(0x1d8d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1d8e) PUSH16(0x1d91UL); { IP=0x22ee; return 1; } /* call 0x22ee */
  case 0x1d91:
    KG_T(0x1d91) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0x1d94) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff4], ax */
    KG_T(0x1d97) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); SF=((u)&0x8000UL)!=0; OF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x1d99) if (SF==OF) goto L_1d9e; /* jcc 0x1d9e */
    KG_T(0x1d9b) goto L_1cd3; /* jmp 0x1cd3 */
 L_1d9e:
    KG_T(0x1d9e) u=(RW(SB[3]+0x3d6UL)+1)&0xffffUL; WW(SB[3]+0x3d6UL,u); /* inc wds:[0x3d6] */
    KG_T(0x1da2) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x10UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x10] */
    KG_T(0x1da5) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x1da7) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x1da9) t=(R[1]&0xffffUL); v=0x416UL; u=(t-v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* sub cx, 0x416 */
    KG_T(0x1dad) t=(R[1]&0xffffUL); v=0x506UL; u=(t+v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, 0x506 */
    KG_T(0x1db1) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x1db3) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x1db6) WB(SB[3]+((R[3]+0xaUL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0xa], al */
    KG_T(0x1db9) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, ax */
    KG_T(0x1dbb) WW(SB[3]+((R[7]+0x2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[di+0x2], ax */
    KG_T(0x1dbe) WW(SB[3]+((R[7])&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[di], ax */
    KG_T(0x1dc0) WW(SB[3]+((R[7]+0x8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[di+0x8], ax */
    KG_T(0x1dc3) WW(SB[3]+((R[7]+0x6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[di+0x6], ax */
    KG_T(0x1dc6) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff4] */
    KG_T(0x1dc9) WB(SB[3]+((R[7]+0xbUL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[di+0xb], al */
    KG_T(0x1dcc) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0x1dce) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffa] */
    KG_T(0x1dd1) WB(SB[3]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx], al */
    KG_T(0x1dd3) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); CF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x1dd5) WW(SB[3]+((R[7]+0x4UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[di+0x4], ax */
    KG_T(0x1dd8) WW(SB[3]+((R[3]+0x4UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx+0x4], ax */
    KG_T(0x1ddb) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x1ddd) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
 L_1ddf:
    KG_T(0x1ddf) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x1de0) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x1de1) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0x1de4) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x1de5) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x1de6) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0x1de7) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x1e44:
    KG_T(0x1e44) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x1e45) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x1e47) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x1e4a) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x1e4b) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x1e4c) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0x1e4e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x4UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x4] */
    KG_T(0x1e51) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x1e53) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x1e55) R[1]=(R[1]&0xffffff00UL)|((RB(SB[3]+((R[3]+0xaUL)&0xffffUL)))&0xffUL); /* mov cl, bds:[bx+0xa] */
    KG_T(0x1e58) R[2]=(R[2]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov dx, cx */
    KG_T(0x1e5a) u=((R[1]&0xffUL))&(0x3UL); R[1]=(R[1]&0xffffff00UL)|((u)&0xffUL); /* and cl, 0x3 */
    KG_T(0x1e5d) t=(R[1]&0xffUL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp cl, 0x2 */
    KG_T(0x1e60) if (!ZF) goto L_1eab; /* jcc 0x1eab */
    KG_T(0x1e62) u=((R[2]&0xffUL))&(0x8UL); ZF=(u)==0; /* test dl, 0x8 */
    KG_T(0x1e65) if (!ZF) goto L_1e72; /* jcc 0x1e72 */
    KG_T(0x1e67) t=(R[3]&0xffffUL); v=0x416UL; u=(t-v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* sub bx, 0x416 */
    KG_T(0x1e6b) u=(RB(SB[3]+((R[3]+0x506UL)&0xffffUL)))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x506], 0x1 */
    KG_T(0x1e70) if (ZF) goto L_1eab; /* jcc 0x1eab */
 L_1e72:
    KG_T(0x1e72) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[6])&0xffffUL)))&0xffffUL); /* mov ax, wds:[si] */
    KG_T(0x1e74) t=(R[0]&0xffffUL); v=RW(SB[3]+((R[6]+0x6UL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[si+0x6] */
    KG_T(0x1e77) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x1e7a) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x1e7c) if ((ZF||(SF!=OF))) goto L_1eab; /* jcc 0x1eab */
    KG_T(0x1e7e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1e7f) t=RW(SB[3]+((R[6]+0x8UL)&0xffffUL)); PUSH16(t); /* push wds:[si+0x8] */
    KG_T(0x1e82) t=RW(SB[3]+((R[6]+0x6UL)&0xffffUL)); PUSH16(t); /* push wds:[si+0x6] */
    KG_T(0x1e85) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0xbUL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0xb] */
    KG_T(0x1e88) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x1e8a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x1e8b) ; /* nop  */
    KG_T(0x1e8c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x1e8d) PUSH16(0x1e90UL); { IP=0x20be; return 1; } /* call 0x20be */
  case 0x1e90:
    KG_T(0x1e90) t=(R[4]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x8 */
    KG_T(0x1e93) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, wss:[bp+0xfffe] */
    KG_T(0x1e96) if (!ZF) goto L_1ea4; /* jcc 0x1ea4 */
    KG_T(0x1e98) u=(RB(SB[3]+((R[6]+0xaUL)&0xffffUL)))&(0x80UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[si+0xa], 0x80 */
    KG_T(0x1e9c) if (ZF) goto L_1eab; /* jcc 0x1eab */
    KG_T(0x1e9e) u=(RB(SB[3]+((R[6]+0xaUL)&0xffffUL)))&(0xfdUL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; WB(SB[3]+((R[6]+0xaUL)&0xffffUL),u); /* and bds:[si+0xa], 0xfd */
    KG_T(0x1ea2) goto L_1eab; /* jmp 0x1eab */
 L_1ea4:
    KG_T(0x1ea4) u=(RB(SB[3]+((R[6]+0xaUL)&0xffffUL)))|(0x20UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; WB(SB[3]+((R[6]+0xaUL)&0xffffUL),u); /* or bds:[si+0xa], 0x20 */
    KG_T(0x1ea8) R[7]=(R[7]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov di, 0xffff */
 L_1eab:
    KG_T(0x1eab) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[6]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[si+0x6] */
    KG_T(0x1eae) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+((R[6]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wds:[si+0x8] */
    KG_T(0x1eb1) WW(SB[3]+((R[6])&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[si], ax */
    KG_T(0x1eb3) WW(SB[3]+((R[6]+0x2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wds:[si+0x2], dx */
    KG_T(0x1eb6) WW(SB[3]+((R[6]+0x4UL)&0xffffUL),0x0UL); /* mov wds:[si+0x4], 0x0 */
    KG_T(0x1ebb) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x1ebd) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x1ebe) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x1ebf) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x1ec1) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x1ec2) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00c0_15(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x1f44:
    KG_T(0x1f44) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0x1f45) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x1f46) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x1f48) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x1f49) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x1f4c) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x1f4d) R[6]=(R[6]&0xffff0000UL)|((0x416UL)&0xffffUL); /* mov si, 0x416 */
    KG_T(0x1f50) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, ax */
    KG_T(0x1f52) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x1f55) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0x1f58) goto L_1f5d; /* jmp 0x1f5d */
 L_1f5a:
    KG_T(0x1f5a) t=(R[6]&0xffffUL); v=0xcUL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0xc */
 L_1f5d:
    KG_T(0x1f5d) t=RW(SB[3]+0x3d4UL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x3d4], si */
    KG_T(0x1f61) if (CF) goto L_1f89; /* jcc 0x1f89 */
    KG_T(0x1f63) u=(RB(SB[3]+((R[6]+0xaUL)&0xffffUL)))&(0x83UL); ZF=(u)==0; /* test bds:[si+0xa], 0x83 */
    KG_T(0x1f67) if (!ZF) goto L_1f5a; /* jcc 0x1f5a */
    KG_T(0x1f69) WB(SB[3]+((R[6]+0xaUL)&0xffffUL),0x0UL); /* mov bds:[si+0xa], 0x0 */
    KG_T(0x1f6d) WW(SB[3]+((R[6]+0x4UL)&0xffffUL),0x0UL); /* mov wds:[si+0x4], 0x0 */
    KG_T(0x1f72) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, ax */
    KG_T(0x1f74) WW(SB[3]+((R[6]+0x8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[si+0x8], ax */
    KG_T(0x1f77) WW(SB[3]+((R[6]+0x6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[si+0x6], ax */
    KG_T(0x1f7a) WW(SB[3]+((R[6]+0x2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[si+0x2], ax */
    KG_T(0x1f7d) WW(SB[3]+((R[6])&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[si], ax */
    KG_T(0x1f7f) WB(SB[3]+((R[6]+0xbUL)&0xffffUL),0xffUL); /* mov bds:[si+0xb], 0xff */
    KG_T(0x1f83) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffa], si */
    KG_T(0x1f86) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfffc], ds */
 L_1f89:
    KG_T(0x1f89) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffa] */
    KG_T(0x1f8c) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffc] */
    KG_T(0x1f8f) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x1f90) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0x1f93) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x1f94) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x1f95) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0x1f96) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x1f98:
    KG_T(0x1f98) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0x1f9a) ; /* nop  */
    KG_T(0x1f9b) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0x1f9c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x1f9d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x1f9f) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x1fa0) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x1fa2) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0x1fa5) t=(R[3]&0xffffUL); v=RW(SB[3]+0x3a8UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp bx, wds:[0x3a8] */
    KG_T(0x1fa9) if (CF) goto L_1fb1; /* jcc 0x1fb1 */
    KG_T(0x1fab) R[0]=(R[0]&0xffff0000UL)|((0x900UL)&0xffffUL); /* mov ax, 0x900 */
    KG_T(0x1fae) CF=1; /* stc  */
    KG_T(0x1faf) goto L_1fcc; /* jmp 0x1fcc */
 L_1fb1:
    KG_T(0x1fb1) R[0]=(R[0]&0xffff00ffUL)|(((0x3eUL)&0xffUL)<<8); /* mov ah, 0x3e */
    KG_T(0x1fb3) u=(RW(SB[1]+0x171aUL))&(0x1UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test wcs:[0x171a], 0x1 */
    KG_T(0x1fba) if (ZF) goto L_1fc3; /* jcc 0x1fc3 */
    KG_T(0x1fbc) PUSH16(SR[1]); PUSH16(0x1fc1UL); FARJMP(0x0080,0x00d8); return 0; /* lcall 80:d8 */
  case 0x1fc1:
    KG_T(0x1fc1) goto L_1fc5; /* jmp 0x1fc5 */
 L_1fc3:
    KG_T(0x1fc3) IP=0x1fc5; INTR(0x21); return 1; /* int 0x21 */
  case 0x1fc5: L_1fc5:
    KG_T(0x1fc5) if (CF) goto L_1fcc; /* jcc 0x1fcc */
    KG_T(0x1fc7) WB(SB[3]+((R[3]+0x3aaUL)&0xffffUL),0x0UL); /* mov bds:[bx+0x3aa], 0x0 */
 L_1fcc:
    KG_T(0x1fcc) { IP=0x227e; return 1; } /* jmp 0x227e */
  case 0x1fd0:
    KG_T(0x1fd0) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x1fd1) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x1fd3) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x1fd4) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x1fd5) R[3]=(R[3]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov bl, 0x1 */
    KG_T(0x1fd7) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xc] */
    KG_T(0x1fda) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x1fdd) u=((R[2]&0xffffUL))^((R[2]&0xffffUL)); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* xor dx, dx */
    KG_T(0x1fdf) t=(R[1]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp cx, 0xa */
    KG_T(0x1fe2) if (!ZF) goto L_1fe5; /* jcc 0x1fe5 */
    KG_T(0x1fe4) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
 L_1fe5:
    KG_T(0x1fe5) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x1fe6) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x8UL)&0xffffUL)+2)&0xffffUL)); LSEG(3,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* lds di, dss:[bp+0x8] */
    KG_T(0x1fe9) { IP=0x25e3; return 1; } /* jmp 0x25e3 */
  case 0x1fec:
    KG_T(0x1fec) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0x1fee) ; /* nop  */
    KG_T(0x1fef) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0x1ff0) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x1ff1) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x1ff3) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x1ff4) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x1ff6) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x1ff7) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(3,v); R[2]=(R[2]&0xffff0000UL)|((t)&0xffffUL); /* lds dx, dss:[bp+0x6] */
    KG_T(0x1ffa) R[0]=(R[0]&0xffff00ffUL)|(((0x41UL)&0xffUL)<<8); /* mov ah, 0x41 */
    KG_T(0x1ffc) u=(RW(SB[1]+0x171aUL))&(0x1UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test wcs:[0x171a], 0x1 */
    KG_T(0x2003) if (ZF) goto L_200c; /* jcc 0x200c */
    KG_T(0x2005) PUSH16(SR[1]); PUSH16(0x200aUL); FARJMP(0x0080,0x00d8); return 0; /* lcall 80:d8 */
  case 0x200a:
    KG_T(0x200a) goto L_200e; /* jmp 0x200e */
 L_200c:
    KG_T(0x200c) IP=0x200e; INTR(0x21); return 1; /* int 0x21 */
  case 0x200e: L_200e:
    KG_T(0x200e) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x200f) { IP=0x227e; return 1; } /* jmp 0x227e */
  case 0x2012:
    KG_T(0x2012) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0x2014) ; /* nop  */
    KG_T(0x2015) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0x2016) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x2017) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x2019) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x201a) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x201c) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x201d) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x201e) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x201f) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x2020) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x6] */
    KG_T(0x2023) R[6]=(R[6]&0xffff0000UL)|((0x5feUL)&0xffffUL); /* mov si, 0x5fe */
 L_2026:
    KG_T(0x2026) v=RW(SB[3]+(R[6]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|(v&0xffffUL); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); /* lods  */
    KG_T(0x2027) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, dx */
    KG_T(0x2029) if (ZF) goto L_203b; /* jcc 0x203b */
    KG_T(0x202b) u=((R[0]&0xffffUL)+1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x202c) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, si */
    KG_T(0x202d) if (ZF) goto L_203b; /* jcc 0x203b */
    KG_T(0x202f) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, di */
    KG_T(0x2030) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x2032) R[1]=(R[1]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov cx, 0xffff */
    KG_T(0x2035) while (R[1]&0xffffUL) { t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (ZF) break; } /* repne scas  */
    KG_T(0x2037) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0x2039) goto L_2026; /* jmp 0x2026 */
 L_203b:
    KG_T(0x203b) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, si */
    KG_T(0x203c) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x203d) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x203e) t=(R[5]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; CF=t<v; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* sub bp, 0x2 */
    KG_T(0x2041) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x2043) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x2044) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x2045) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0x2046) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+2)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x2 */
  case 0x2049:
    KG_T(0x2049) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0x204b) ; /* nop  */
    KG_T(0x204c) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0x204d) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x204e) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x2050) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x2051) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x2053) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x2054) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x2055) t=(R[5]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; CF=t<v; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* sub bp, 0x2 */
    KG_T(0x2058) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x205a) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x205b) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x205c) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0x205d) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+2)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x2 */
  case 0x20be:
    KG_T(0x20be) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0x20c0) ; /* nop  */
    KG_T(0x20c1) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0x20c2) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x20c3) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x20c5) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x20c6) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x20c8) t=(R[4]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x8 */
    KG_T(0x20cb) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0x20ce) t=(R[3]&0xffffUL); v=RW(SB[3]+0x3a8UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp bx, wds:[0x3a8] */
    KG_T(0x20d2) if (CF) goto L_20db; /* jcc 0x20db */
    KG_T(0x20d4) R[0]=(R[0]&0xffff0000UL)|((0x900UL)&0xffffUL); /* mov ax, 0x900 */
    KG_T(0x20d7) CF=1; /* stc  */
 L_20d8:
    KG_T(0x20d8) { IP=0x229d; return 1; } /* jmp 0x229d */
 L_20db:
    KG_T(0x20db) u=(RB(SB[3]+((R[3]+0x3aaUL)&0xffffUL)))&(0x20UL); ZF=(u)==0; /* test bds:[bx+0x3aa], 0x20 */
    KG_T(0x20e0) if (ZF) goto L_20fd; /* jcc 0x20fd */
    KG_T(0x20e2) R[0]=(R[0]&0xffff0000UL)|((0x4202UL)&0xffffUL); /* mov ax, 0x4202 */
    KG_T(0x20e5) u=((R[1]&0xffffUL))^((R[1]&0xffffUL)); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* xor cx, cx */
    KG_T(0x20e7) R[2]=(R[2]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov dx, cx */
    KG_T(0x20e9) u=(RW(SB[1]+0x171aUL))&(0x1UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test wcs:[0x171a], 0x1 */
    KG_T(0x20f0) if (ZF) goto L_20f9; /* jcc 0x20f9 */
    KG_T(0x20f2) PUSH16(SR[1]); PUSH16(0x20f7UL); FARJMP(0x0080,0x00d8); return 0; /* lcall 80:d8 */
  case 0x20f7:
    KG_T(0x20f7) goto L_20fb; /* jmp 0x20fb */
 L_20f9:
    KG_T(0x20f9) IP=0x20fb; INTR(0x21); return 1; /* int 0x21 */
  case 0x20fb: L_20fb:
    KG_T(0x20fb) if (CF) goto L_20d8; /* jcc 0x20d8 */
 L_20fd:
    KG_T(0x20fd) u=(RB(SB[3]+((R[3]+0x3aaUL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bds:[bx+0x3aa], 0x80 */
    KG_T(0x2102) if (ZF) { IP=0x2181; return 1; } /* jcc 0x2181 */
    KG_T(0x2104) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfff8], ds */
    KG_T(0x2107) LSEG(0,RW(SB[2]+((R[5]+0xaUL)&0xffffUL))); /* mov es, wss:[bp+0xa] */
    KG_T(0x210a) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x8UL)&0xffffUL)+2)&0xffffUL)); LSEG(3,v); R[2]=(R[2]&0xffff0000UL)|((t)&0xffffUL); /* lds dx, dss:[bp+0x8] */
    KG_T(0x210d) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x210f) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x2112) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0x2115) DF=0; /* cld  */
    KG_T(0x2116) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x2117) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x2118) R[7]=(R[7]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov di, dx */
    KG_T(0x211a) R[6]=(R[6]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov si, dx */
    KG_T(0x211c) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[4]&0xffffUL)); /* mov wss:[bp+0xfff6], sp */
    KG_T(0x211f) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xc] */
    KG_T(0x2122) if ((R[1]&0xffffUL)==0) { IP=0x2163; return 1; } /* jcxz 0x2163 */
    KG_T(0x2124) R[0]=(R[0]&0xffffff00UL)|((0xaUL)&0xffUL); /* mov al, 0xa */
    KG_T(0x2126) while (R[1]&0xffffUL) { t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (ZF) break; } /* repne scas  */
    KG_T(0x2128) if (!ZF) { IP=0x217c; return 1; } /* jcc 0x217c */
    KG_T(0x212a) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x212b) LSEG(3,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov ds, wss:[bp+0xfff8] */
    KG_T(0x212e) ; /* nop  */
    KG_T(0x212f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2130) PUSH16(0x2133UL); { IP=0x280c; return 1; } /* call 0x280c */
  case 0x2133:
    KG_T(0x2133) t=(R[0]&0xffffUL); v=0xa8UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0xa8 */
    KG_T(0x2136) if ((CF||ZF)) { IP=0x2183; return 1; } /* jcc 0x2183 */
    KG_T(0x2138) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x2139) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x213c) R[3]=(R[3]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bx, sp */
    KG_T(0x213e) R[2]=(R[2]&0xffff0000UL)|((0x200UL)&0xffffUL); /* mov dx, 0x200 */
    KG_T(0x2141) t=(R[0]&0xffffUL); v=0x228UL; u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, 0x228 */
    KG_T(0x2144) if (!CF) goto L_2149; /* jcc 0x2149 */
    KG_T(0x2146) R[2]=(R[2]&0xffff0000UL)|((0x80UL)&0xffffUL); /* mov dx, 0x80 */
 L_2149:
    KG_T(0x2149) t=(R[4]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, dx */
    KG_T(0x214b) R[2]=(R[2]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov dx, sp */
    KG_T(0x214d) R[7]=(R[7]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov di, dx */
    KG_T(0x214f) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x2150) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x2151) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xc] */
 L_2154:
    KG_T(0x2154) v=RB(SB[3]+(R[6]&0xffffUL)); R[0]=(R[0]&0xffffff00UL)|(v&0xffUL); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); /* lods  */
    KG_T(0x2155) t=(R[0]&0xffUL); v=0xaUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0xa */
    KG_T(0x2157) if (ZF) { IP=0x2166; return 1; } /* jcc 0x2166 */
  case 0x2159:
    KG_T(0x2159) t=(R[7]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, bx */
    KG_T(0x215b) if (ZF) { IP=0x2177; return 1; } /* jcc 0x2177 */
  case 0x215d:
    KG_T(0x215d) WB(SB[0]+(R[7]&0xffffUL),(R[0]&0xffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* stos  */
    KG_T(0x215e) t=(R[1]-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|t; if (t) goto L_2154; /* loop 0x2154 */
    KG_T(0x2160) PUSH16(0x2163UL); { IP=0x218a; return 1; } /* call 0x218a */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00c0_16(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x2163:
    KG_T(0x2163) goto L_21ef; /* jmp 0x21ef */
  case 0x2166:
    KG_T(0x2166) R[0]=(R[0]&0xffffff00UL)|((0xdUL)&0xffUL); /* mov al, 0xd */
    KG_T(0x2168) t=(R[7]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, bx */
    KG_T(0x216a) if (!ZF) goto L_216f; /* jcc 0x216f */
    KG_T(0x216c) PUSH16(0x216fUL); goto L_218a; /* call 0x218a */
  case 0x216f: L_216f:
    KG_T(0x216f) WB(SB[0]+(R[7]&0xffffUL),(R[0]&0xffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* stos  */
    KG_T(0x2170) R[0]=(R[0]&0xffffff00UL)|((0xaUL)&0xffUL); /* mov al, 0xa */
    KG_T(0x2172) u=(RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),u); /* inc wss:[bp+0xfffa] */
    KG_T(0x2175) { IP=0x2159; return 1; } /* jmp 0x2159 */
  case 0x2177:
    KG_T(0x2177) PUSH16(0x217aUL); goto L_218a; /* call 0x218a */
  case 0x217a:
    KG_T(0x217a) { IP=0x215d; return 1; } /* jmp 0x215d */
  case 0x217c:
    KG_T(0x217c) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x217d) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x217e) LSEG(3,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov ds, wss:[bp+0xfff8] */
  case 0x2181:
    KG_T(0x2181) goto L_2200; /* jmp 0x2200 */
  case 0x2183:
    KG_T(0x2183) R[0]=(R[0]&0xffff0000UL)|((0xfffcUL)&0xffffUL); /* mov ax, 0xfffc */
    KG_T(0x2186) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2187) PUSH16(0x218aUL); { IP=0x265a; return 1; } /* call 0x265a */
  case 0x218a: L_218a:
    KG_T(0x218a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x218b) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0x218c) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0x218d) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x218e) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x218f) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x2190) R[1]=(R[1]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov cx, di */
    KG_T(0x2192) t=(R[1]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* sub cx, dx */
    KG_T(0x2194) if ((R[1]&0xffffUL)==0) goto L_21b8; /* jcxz 0x21b8 */
    KG_T(0x2196) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0x2197) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x6] */
    KG_T(0x219a) R[0]=(R[0]&0xffff00ffUL)|(((0x40UL)&0xffUL)<<8); /* mov ah, 0x40 */
    KG_T(0x219c) u=(RW(SB[1]+0x171aUL))&(0x1UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test wcs:[0x171a], 0x1 */
    KG_T(0x21a3) if (ZF) goto L_21ac; /* jcc 0x21ac */
    KG_T(0x21a5) PUSH16(SR[1]); PUSH16(0x21aaUL); FARJMP(0x0080,0x00d8); return 0; /* lcall 80:d8 */
  case 0x21aa:
    KG_T(0x21aa) goto L_21ae; /* jmp 0x21ae */
 L_21ac:
    KG_T(0x21ac) IP=0x21ae; INTR(0x21); return 1; /* int 0x21 */
  case 0x21ae: L_21ae:
    KG_T(0x21ae) POP16(t); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* pop cx */
    KG_T(0x21af) if (CF) goto L_21bf; /* jcc 0x21bf */
    KG_T(0x21b1) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* add wss:[bp+0xfffc], ax */
    KG_T(0x21b4) t=(R[1]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, ax */
    KG_T(0x21b6) if ((!CF&&!ZF)) goto L_21bf; /* jcc 0x21bf */
 L_21b8:
    KG_T(0x21b8) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x21b9) POP16(t); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* pop cx */
    KG_T(0x21ba) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0x21bb) POP16(t); R[0]=(R[0]&0xffff0000UL)|((t)&0xffffUL); /* pop ax */
    KG_T(0x21bc) R[7]=(R[7]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov di, dx */
    KG_T(0x21be) POP16(t); IP=(unsigned)t; return 1; /* ret  */
 L_21bf:
    KG_T(0x21bf) R[0]=(R[0]&0xffff00ffUL)|((GETFLAGS()&0xffUL)<<8); /* lahf  */
    KG_T(0x21c0) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x21c1) t=(R[4]&0xffffUL); v=0x8UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x8 */
    KG_T(0x21c4) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; /* cmp wss:[bp+0xfffc], 0x0 */
    KG_T(0x21c8) if (!ZF) goto L_21ef; /* jcc 0x21ef */
    KG_T(0x21ca) SETFLAGS8((R[0]>>8)&0xff); /* sahf  */
    KG_T(0x21cb) if (!CF) goto L_21d1; /* jcc 0x21d1 */
    KG_T(0x21cd) R[0]=(R[0]&0xffff00ffUL)|(((0x9UL)&0xffUL)<<8); /* mov ah, 0x9 */
    KG_T(0x21cf) goto L_21f5; /* jmp 0x21f5 */
 L_21d1:
    KG_T(0x21d1) LSEG(3,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov ds, wss:[bp+0xfff8] */
    KG_T(0x21d4) u=(RB(SB[3]+((R[3]+0x3aaUL)&0xffffUL)))&(0x40UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); OF=0; AF=0; /* test bds:[bx+0x3aa], 0x40 */
    KG_T(0x21d9) if (ZF) goto L_21e9; /* jcc 0x21e9 */
    KG_T(0x21db) LSEG(3,RW(SB[2]+((R[5]+0xaUL)&0xffffUL))); /* mov ds, wss:[bp+0xa] */
    KG_T(0x21de) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0x8] */
    KG_T(0x21e1) t=RB(SB[3]+((R[3])&0xffffUL)); v=0x1aUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); /* cmp bds:[bx], 0x1a */
    KG_T(0x21e4) if (!ZF) goto L_21e9; /* jcc 0x21e9 */
    KG_T(0x21e6) CF=0; /* clc  */
    KG_T(0x21e7) goto L_21f5; /* jmp 0x21f5 */
 L_21e9:
    KG_T(0x21e9) CF=1; /* stc  */
    KG_T(0x21ea) R[0]=(R[0]&0xffff0000UL)|((0x1c00UL)&0xffffUL); /* mov ax, 0x1c00 */
    KG_T(0x21ed) goto L_21f5; /* jmp 0x21f5 */
 L_21ef:
    KG_T(0x21ef) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0x21f2) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfffa] */
 L_21f5:
    KG_T(0x21f5) R[4]=(R[4]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov sp, wss:[bp+0xfff6] */
    KG_T(0x21f8) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x21f9) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x21fa) LSEG(3,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov ds, wss:[bp+0xfff8] */
 L_21fd:
    KG_T(0x21fd) goto L_229d; /* jmp 0x229d */
 L_2200:
    KG_T(0x2200) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xc] */
    KG_T(0x2203) u=((R[1]&0xffffUL))|((R[1]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* or cx, cx */
    KG_T(0x2205) if (!ZF) goto L_220c; /* jcc 0x220c */
    KG_T(0x2207) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0x2209) goto L_229d; /* jmp 0x229d */
 L_220c:
    KG_T(0x220c) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x220d) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x8UL)&0xffffUL)+2)&0xffffUL)); LSEG(3,v); R[2]=(R[2]&0xffff0000UL)|((t)&0xffffUL); /* lds dx, dss:[bp+0x8] */
    KG_T(0x2210) R[0]=(R[0]&0xffff00ffUL)|(((0x40UL)&0xffUL)<<8); /* mov ah, 0x40 */
    KG_T(0x2212) u=(RW(SB[1]+0x171aUL))&(0x1UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test wcs:[0x171a], 0x1 */
    KG_T(0x2219) if (ZF) goto L_2222; /* jcc 0x2222 */
    KG_T(0x221b) PUSH16(SR[1]); PUSH16(0x2220UL); FARJMP(0x0080,0x00d8); return 0; /* lcall 80:d8 */
  case 0x2220:
    KG_T(0x2220) goto L_2224; /* jmp 0x2224 */
 L_2222:
    KG_T(0x2222) IP=0x2224; INTR(0x21); return 1; /* int 0x21 */
  case 0x2224: L_2224:
    KG_T(0x2224) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x2225) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x2226) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x2227) if (!CF) goto L_222d; /* jcc 0x222d */
    KG_T(0x2229) R[0]=(R[0]&0xffff00ffUL)|(((0x9UL)&0xffUL)<<8); /* mov ah, 0x9 */
    KG_T(0x222b) goto L_21fd; /* jmp 0x21fd */
 L_222d:
    KG_T(0x222d) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x222f) if (!ZF) goto L_21fd; /* jcc 0x21fd */
    KG_T(0x2231) u=(RB(SB[3]+((R[3]+0x3aaUL)&0xffffUL)))&(0x40UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); OF=0; AF=0; /* test bds:[bx+0x3aa], 0x40 */
    KG_T(0x2236) if (ZF) goto L_2243; /* jcc 0x2243 */
    KG_T(0x2238) R[3]=(R[3]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov bx, dx */
    KG_T(0x223a) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x1aUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); /* cmp bes:[bx], 0x1a */
    KG_T(0x223e) if (!ZF) goto L_2243; /* jcc 0x2243 */
    KG_T(0x2240) CF=0; /* clc  */
    KG_T(0x2241) goto L_21fd; /* jmp 0x21fd */
 L_2243:
    KG_T(0x2243) CF=1; /* stc  */
    KG_T(0x2244) R[0]=(R[0]&0xffff0000UL)|((0x1c00UL)&0xffffUL); /* mov ax, 0x1c00 */
    KG_T(0x2247) goto L_21fd; /* jmp 0x21fd */
  case 0x224a:
    KG_T(0x224a) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0x224d) { IP=0x269e; return 1; } /* jmp 0x269e */
  case 0x2250:
    KG_T(0x2250) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x2251) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x2253) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0x2254) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x2255) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0x2256) R[1]=(R[1]&0xffff0000UL)|((0x1000UL)&0xffffUL); /* mov cx, 0x1000 */
    KG_T(0x2259) t=RW(SB[3]+0x3f2UL); v=(R[1]&0xffffUL); WW(SB[3]+0x3f2UL,v); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* xchg wds:[0x3f2], cx */
    KG_T(0x225d) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0x225e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x225f) ; /* nop  */
    KG_T(0x2260) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x2261) PUSH16(0x2264UL); { IP=0x2841; return 1; } /* call 0x2841 */
  case 0x2264:
    KG_T(0x2264) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0x2265) POP16(t); WW(SB[3]+0x3f2UL,t); /* pop wds:[0x3f2] */
    KG_T(0x2269) POP16(t); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* pop cx */
    KG_T(0x226a) R[3]=(R[3]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov bx, dx */
    KG_T(0x226c) u=((R[3]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* or bx, ax */
    KG_T(0x226e) if (ZF) goto L_2274; /* jcc 0x2274 */
    KG_T(0x2270) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x2271) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0x2272) goto L_2279; /* jmp 0x2279 */
 L_2274:
    KG_T(0x2274) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0x2276) { IP=0x269e; return 1; } /* jmp 0x269e */
 L_2279:
    KG_T(0x2279) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x227b) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x227c) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0x227e:
    KG_T(0x227e) if (CF) goto L_229f; /* jcc 0x229f */
    KG_T(0x2280) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x2282) t=(R[5]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; CF=t<v; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* sub bp, 0x2 */
    KG_T(0x2285) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x2287) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x2288) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x2289) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0x228a) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x229d: L_229d:
    KG_T(0x229d) if (!CF) goto L_22a6; /* jcc 0x22a6 */
 L_229f:
    KG_T(0x229f) PUSH16(0x22a2UL); goto L_22b5; /* call 0x22b5 */
  case 0x22a2:
    KG_T(0x22a2) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
    KG_T(0x22a5) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
 L_22a6:
    KG_T(0x22a6) t=(R[5]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; CF=t<v; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* sub bp, 0x2 */
    KG_T(0x22a9) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x22ab) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x22ac) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x22ad) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0x22ae) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x22b5: L_22b5:
    KG_T(0x22b5) WB(SB[3]+0x3a6UL,(R[0]&0xffUL)); /* mov bds:[0x3a6], al */
    KG_T(0x22b8) u=(((R[0]>>8)&0xffUL))|(((R[0]>>8)&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* or ah, ah */
    KG_T(0x22ba) if (!ZF) goto L_22d7; /* jcc 0x22d7 */
    KG_T(0x22bc) t=(R[0]&0xffUL); v=0x22UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x22 */
    KG_T(0x22be) if (!CF) goto L_22cc; /* jcc 0x22cc */
    KG_T(0x22c0) t=(R[0]&0xffUL); v=0x20UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x20 */
    KG_T(0x22c2) if (CF) goto L_22c8; /* jcc 0x22c8 */
    KG_T(0x22c4) R[0]=(R[0]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov al, 0x5 */
    KG_T(0x22c6) goto L_22ce; /* jmp 0x22ce */
 L_22c8:
    KG_T(0x22c8) t=(R[0]&0xffUL); v=0x13UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x13 */
    KG_T(0x22ca) if ((CF||ZF)) goto L_22ce; /* jcc 0x22ce */
 L_22cc:
    KG_T(0x22cc) R[0]=(R[0]&0xffffff00UL)|((0x13UL)&0xffUL); /* mov al, 0x13 */
 L_22ce:
    KG_T(0x22ce) R[3]=(R[3]&0xffff0000UL)|((0x3d8UL)&0xffffUL); /* mov bx, 0x3d8 */
    KG_T(0x22d1) R[0]=(R[0]&0xffffff00UL)|RB(SB[3]+((R[3]+(R[0]&0xff))&0xffffUL)); /* xlat  */
 L_22d2:
    KG_T(0x22d2) t=R[0]&0xff; R[0]=(R[0]&0xffff0000UL)|((t&0x80)?(t|0xff00UL):t); /* cbw  */
    KG_T(0x22d3) WW(SB[3]+0x39aUL,(R[0]&0xffffUL)); /* mov wds:[0x39a], ax */
    KG_T(0x22d6) POP16(t); IP=(unsigned)t; return 1; /* ret  */
 L_22d7:
    KG_T(0x22d7) R[0]=(R[0]&0xffffff00UL)|((((R[0]>>8)&0xffUL))&0xffUL); /* mov al, ah */
    KG_T(0x22d9) goto L_22d2; /* jmp 0x22d2 */
  case 0x22dc:
    KG_T(0x22dc) t=RB(SB[1]+0x27f8UL); v=0xb8UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bcs:[0x27f8], 0xb8 */
    KG_T(0x22e2) if (ZF) goto L_22e7; /* jcc 0x22e7 */
    KG_T(0x22e4) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[2])&0xffffUL); /* mov ax, ss */
    KG_T(0x22e6) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
 L_22e7:
    KG_T(0x22e7) R[0]=(R[0]&0xffff0000UL)|((RW(SB[1]+0x27f9UL))&0xffffUL); /* mov ax, wcs:[0x27f9] */
    KG_T(0x22eb) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x22ee:
    KG_T(0x22ee) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0x22f0) ; /* nop  */
    KG_T(0x22f1) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0x22f2) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x22f3) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x22f5) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x22f6) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x22f8) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x22fb) R[3]=(R[3]&0xffff00ffUL)|(((RB(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffUL)<<8); /* mov bh, bss:[bp+0xc] */
    KG_T(0x22fe) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xe] */
    KG_T(0x2301) WW(SB[2]+((R[5]+0xcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xc], ax */
    KG_T(0x2304) goto L_2315; /* jmp 0x2315 */
 L_2315:
    KG_T(0x2315) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),((R[3]>>8)&0xffUL)); /* mov bss:[bp+0xfffc], bh */
    KG_T(0x2318) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xa] */
    KG_T(0x231b) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x231d) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffa], 0x0 */
    KG_T(0x2321) u=((R[0]&0xffffUL))&(0x8000UL); ZF=(u)==0; /* test ax, 0x8000 */
    KG_T(0x2324) if (!ZF) goto L_2336; /* jcc 0x2336 */
    KG_T(0x2326) u=((R[0]&0xffffUL))&(0x4000UL); ZF=(u)==0; /* test ax, 0x4000 */
    KG_T(0x2329) if (!ZF) goto L_2332; /* jcc 0x2332 */
    KG_T(0x232b) u=(RB(SB[3]+0x3f5UL))&(0x80UL); ZF=(u)==0; /* test bds:[0x3f5], 0x80 */
    KG_T(0x2330) if (!ZF) goto L_2336; /* jcc 0x2336 */
 L_2332:
    KG_T(0x2332) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x80UL); /* mov bss:[bp+0xfffa], 0x80 */
 L_2336:
    KG_T(0x2336) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x2337) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(3,v); R[2]=(R[2]&0xffff0000UL)|((t)&0xffffUL); /* lds dx, dss:[bp+0x6] */
    KG_T(0x233a) u=((R[0]&0xffUL))&(0x3UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x3 */
    KG_T(0x233c) u=((R[0]&0xffUL))|(((R[3]>>8)&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, bh */
    KG_T(0x233e) R[0]=(R[0]&0xffff00ffUL)|(((0x3dUL)&0xffUL)<<8); /* mov ah, 0x3d */
    KG_T(0x2340) u=(RW(SB[1]+0x171aUL))&(0x1UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test wcs:[0x171a], 0x1 */
    KG_T(0x2347) if (ZF) { IP=0x2350; return 1; } /* jcc 0x2350 */
    KG_T(0x2349) PUSH16(SR[1]); PUSH16(0x234eUL); FARJMP(0x0080,0x00d8); return 0; /* lcall 80:d8 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00c0_17(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x234e:
    KG_T(0x234e) goto L_2352; /* jmp 0x2352 */
  case 0x2350:
    KG_T(0x2350) IP=0x2352; INTR(0x21); return 1; /* int 0x21 */
  case 0x2352: L_2352:
    KG_T(0x2352) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x2353) if (!CF) goto L_2367; /* jcc 0x2367 */
    KG_T(0x2355) t=(R[0]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); /* cmp ax, 0x2 */
    KG_T(0x2358) if (!ZF) goto L_2363; /* jcc 0x2363 */
    KG_T(0x235a) u=((R[1]&0xffffUL))&(0x100UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test cx, 0x100 */
    KG_T(0x235e) if (ZF) goto L_2363; /* jcc 0x2363 */
    KG_T(0x2360) goto L_24aa; /* jmp 0x24aa */
  case 0x2363: L_2363:
    KG_T(0x2363) CF=1; /* stc  */
    KG_T(0x2364) { IP=0x229d; return 1; } /* jmp 0x229d */
 L_2367:
    KG_T(0x2367) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0x2368) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0x236a) u=((R[0]&0xffffUL))&(0x500UL); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0x500 */
    KG_T(0x236d) t=(R[0]&0xffffUL); v=0x500UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, 0x500 */
    KG_T(0x2370) if (!ZF) goto L_238b; /* jcc 0x238b */
    KG_T(0x2372) R[0]=(R[0]&0xffff00ffUL)|(((0x3eUL)&0xffUL)<<8); /* mov ah, 0x3e */
    KG_T(0x2374) u=(RW(SB[1]+0x171aUL))&(0x1UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test wcs:[0x171a], 0x1 */
    KG_T(0x237b) if (ZF) goto L_2384; /* jcc 0x2384 */
    KG_T(0x237d) PUSH16(SR[1]); PUSH16(0x2382UL); FARJMP(0x0080,0x00d8); return 0; /* lcall 80:d8 */
  case 0x2382:
    KG_T(0x2382) goto L_2386; /* jmp 0x2386 */
 L_2384:
    KG_T(0x2384) IP=0x2386; INTR(0x21); return 1; /* int 0x21 */
  case 0x2386: L_2386:
    KG_T(0x2386) R[0]=(R[0]&0xffff0000UL)|((0x1100UL)&0xffffUL); /* mov ax, 0x1100 */
    KG_T(0x2389) goto L_2363; /* jmp 0x2363 */
 L_238b:
    KG_T(0x238b) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfffb], 0x1 */
    KG_T(0x238f) R[0]=(R[0]&0xffff0000UL)|((0x4400UL)&0xffffUL); /* mov ax, 0x4400 */
    KG_T(0x2392) u=(RW(SB[1]+0x171aUL))&(0x1UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test wcs:[0x171a], 0x1 */
    KG_T(0x2399) if (ZF) goto L_23a2; /* jcc 0x23a2 */
    KG_T(0x239b) PUSH16(SR[1]); PUSH16(0x23a0UL); FARJMP(0x0080,0x00d8); return 0; /* lcall 80:d8 */
  case 0x23a0:
    KG_T(0x23a0) goto L_23a4; /* jmp 0x23a4 */
 L_23a2:
    KG_T(0x23a2) IP=0x23a4; INTR(0x21); return 1; /* int 0x21 */
  case 0x23a4: L_23a4:
    KG_T(0x23a4) u=((R[2]&0xffUL))&(0x80UL); ZF=(u)==0; /* test dl, 0x80 */
    KG_T(0x23a7) if (ZF) goto L_23ad; /* jcc 0x23ad */
    KG_T(0x23a9) u=(RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))|(0x40UL); WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),u); /* or bss:[bp+0xfffa], 0x40 */
 L_23ad:
    KG_T(0x23ad) u=(RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&(0x40UL); ZF=(u)==0; /* test bss:[bp+0xfffa], 0x40 */
    KG_T(0x23b1) if (ZF) goto L_23b6; /* jcc 0x23b6 */
    KG_T(0x23b3) goto L_2557; /* jmp 0x2557 */
 L_23b6:
    KG_T(0x23b6) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xa] */
    KG_T(0x23b9) u=((R[0]&0xffffUL))&(0x200UL); ZF=(u)==0; /* test ax, 0x200 */
    KG_T(0x23bc) if (ZF) goto L_240d; /* jcc 0x240d */
    KG_T(0x23be) u=((R[0]&0xffffUL))&(0x3UL); ZF=(u)==0; /* test ax, 0x3 */
    KG_T(0x23c1) if (ZF) goto L_23dc; /* jcc 0x23dc */
    KG_T(0x23c3) u=((R[1]&0xffffUL))^((R[1]&0xffffUL)); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* xor cx, cx */
    KG_T(0x23c5) R[0]=(R[0]&0xffff00ffUL)|(((0x40UL)&0xffUL)<<8); /* mov ah, 0x40 */
    KG_T(0x23c7) u=(RW(SB[1]+0x171aUL))&(0x1UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test wcs:[0x171a], 0x1 */
    KG_T(0x23ce) if (ZF) goto L_23d7; /* jcc 0x23d7 */
    KG_T(0x23d0) PUSH16(SR[1]); PUSH16(0x23d5UL); FARJMP(0x0080,0x00d8); return 0; /* lcall 80:d8 */
  case 0x23d5:
    KG_T(0x23d5) goto L_23d9; /* jmp 0x23d9 */
 L_23d7:
    KG_T(0x23d7) IP=0x23d9; INTR(0x21); return 1; /* int 0x21 */
  case 0x23d9: L_23d9:
    KG_T(0x23d9) goto L_2557; /* jmp 0x2557 */
 L_23dc:
    KG_T(0x23dc) R[0]=(R[0]&0xffff00ffUL)|(((0x3eUL)&0xffUL)<<8); /* mov ah, 0x3e */
    KG_T(0x23de) u=(RW(SB[1]+0x171aUL))&(0x1UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test wcs:[0x171a], 0x1 */
    KG_T(0x23e5) if (ZF) goto L_23ee; /* jcc 0x23ee */
    KG_T(0x23e7) PUSH16(SR[1]); PUSH16(0x23ecUL); FARJMP(0x0080,0x00d8); return 0; /* lcall 80:d8 */
  case 0x23ec:
    KG_T(0x23ec) goto L_23f0; /* jmp 0x23f0 */
 L_23ee:
    KG_T(0x23ee) IP=0x23f0; INTR(0x21); return 1; /* int 0x21 */
  case 0x23f0: L_23f0:
    KG_T(0x23f0) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x23f1) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(3,v); R[2]=(R[2]&0xffff0000UL)|((t)&0xffffUL); /* lds dx, dss:[bp+0x6] */
    KG_T(0x23f4) R[0]=(R[0]&0xffff0000UL)|((0x4300UL)&0xffffUL); /* mov ax, 0x4300 */
    KG_T(0x23f7) u=(RW(SB[1]+0x171aUL))&(0x1UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test wcs:[0x171a], 0x1 */
    KG_T(0x23fe) if (ZF) goto L_2407; /* jcc 0x2407 */
    KG_T(0x2400) PUSH16(SR[1]); PUSH16(0x2405UL); FARJMP(0x0080,0x00d8); return 0; /* lcall 80:d8 */
  case 0x2405:
    KG_T(0x2405) goto L_2409; /* jmp 0x2409 */
 L_2407:
    KG_T(0x2407) IP=0x2409; INTR(0x21); return 1; /* int 0x21 */
  case 0x2409: L_2409:
    KG_T(0x2409) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x240a) goto L_24c7; /* jmp 0x24c7 */
 L_240d:
    KG_T(0x240d) u=(RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&(0x80UL); ZF=(u)==0; /* test bss:[bp+0xfffa], 0x80 */
    KG_T(0x2411) if (!ZF) goto L_2416; /* jcc 0x2416 */
    KG_T(0x2413) goto L_2557; /* jmp 0x2557 */
 L_2416:
    KG_T(0x2416) u=((R[0]&0xffffUL))&(0x2UL); ZF=(u)==0; /* test ax, 0x2 */
    KG_T(0x2419) if (!ZF) goto L_241e; /* jcc 0x241e */
    KG_T(0x241b) goto L_2557; /* jmp 0x2557 */
 L_241e:
    KG_T(0x241e) R[1]=(R[1]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov cx, 0xffff */
    KG_T(0x2421) R[2]=(R[2]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov dx, cx */
    KG_T(0x2423) R[0]=(R[0]&0xffff0000UL)|((0x4202UL)&0xffffUL); /* mov ax, 0x4202 */
    KG_T(0x2426) u=(RW(SB[1]+0x171aUL))&(0x1UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test wcs:[0x171a], 0x1 */
    KG_T(0x242d) if (ZF) goto L_2436; /* jcc 0x2436 */
    KG_T(0x242f) PUSH16(SR[1]); PUSH16(0x2434UL); FARJMP(0x0080,0x00d8); return 0; /* lcall 80:d8 */
  case 0x2434:
    KG_T(0x2434) goto L_2438; /* jmp 0x2438 */
 L_2436:
    KG_T(0x2436) IP=0x2438; INTR(0x21); return 1; /* int 0x21 */
  case 0x2438: L_2438:
    KG_T(0x2438) v=(R[1]&0xffffUL); u=(0-v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* neg cx */
    KG_T(0x243a) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x243b) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x243c) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x243d) R[2]=(R[2]&0xffff0000UL)|((((R[5]+0xfffdUL)&0xffffUL))&0xffffUL); /* lea dx, wss:[bp+0xfffd] */
    KG_T(0x2440) R[0]=(R[0]&0xffff00ffUL)|(((0x3fUL)&0xffUL)<<8); /* mov ah, 0x3f */
    KG_T(0x2442) u=(RW(SB[1]+0x171aUL))&(0x1UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test wcs:[0x171a], 0x1 */
    KG_T(0x2449) if (ZF) goto L_2452; /* jcc 0x2452 */
    KG_T(0x244b) PUSH16(SR[1]); PUSH16(0x2450UL); FARJMP(0x0080,0x00d8); return 0; /* lcall 80:d8 */
  case 0x2450:
    KG_T(0x2450) goto L_2454; /* jmp 0x2454 */
 L_2452:
    KG_T(0x2452) IP=0x2454; INTR(0x21); return 1; /* int 0x21 */
  case 0x2454: L_2454:
    KG_T(0x2454) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x2455) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x2457) if (ZF) goto L_248e; /* jcc 0x248e */
    KG_T(0x2459) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x1aUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffd], 0x1a */
    KG_T(0x245d) if (!ZF) goto L_248e; /* jcc 0x248e */
    KG_T(0x245f) v=(R[1]&0xffffUL); u=(0-v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* neg cx */
    KG_T(0x2461) R[2]=(R[2]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov dx, cx */
    KG_T(0x2463) R[0]=(R[0]&0xffff0000UL)|((0x4202UL)&0xffffUL); /* mov ax, 0x4202 */
    KG_T(0x2466) u=(RW(SB[1]+0x171aUL))&(0x1UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test wcs:[0x171a], 0x1 */
    KG_T(0x246d) if (ZF) goto L_2476; /* jcc 0x2476 */
    KG_T(0x246f) PUSH16(SR[1]); PUSH16(0x2474UL); FARJMP(0x0080,0x00d8); return 0; /* lcall 80:d8 */
  case 0x2474:
    KG_T(0x2474) goto L_2478; /* jmp 0x2478 */
 L_2476:
    KG_T(0x2476) IP=0x2478; INTR(0x21); return 1; /* int 0x21 */
  case 0x2478: L_2478:
    KG_T(0x2478) u=((R[1]&0xffffUL))^((R[1]&0xffffUL)); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* xor cx, cx */
    KG_T(0x247a) R[0]=(R[0]&0xffff00ffUL)|(((0x40UL)&0xffUL)<<8); /* mov ah, 0x40 */
    KG_T(0x247c) u=(RW(SB[1]+0x171aUL))&(0x1UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test wcs:[0x171a], 0x1 */
    KG_T(0x2483) if (ZF) goto L_248c; /* jcc 0x248c */
    KG_T(0x2485) PUSH16(SR[1]); PUSH16(0x248aUL); FARJMP(0x0080,0x00d8); return 0; /* lcall 80:d8 */
  case 0x248a:
    KG_T(0x248a) goto L_248e; /* jmp 0x248e */
 L_248c:
    KG_T(0x248c) IP=0x248e; INTR(0x21); return 1; /* int 0x21 */
  case 0x248e: L_248e:
    KG_T(0x248e) u=((R[1]&0xffffUL))^((R[1]&0xffffUL)); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* xor cx, cx */
    KG_T(0x2490) R[2]=(R[2]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov dx, cx */
    KG_T(0x2492) R[0]=(R[0]&0xffff0000UL)|((0x4200UL)&0xffffUL); /* mov ax, 0x4200 */
    KG_T(0x2495) u=(RW(SB[1]+0x171aUL))&(0x1UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test wcs:[0x171a], 0x1 */
    KG_T(0x249c) if (ZF) goto L_24a5; /* jcc 0x24a5 */
    KG_T(0x249e) PUSH16(SR[1]); PUSH16(0x24a3UL); FARJMP(0x0080,0x00d8); return 0; /* lcall 80:d8 */
  case 0x24a3:
    KG_T(0x24a3) goto L_24a7; /* jmp 0x24a7 */
 L_24a5:
    KG_T(0x24a5) IP=0x24a7; INTR(0x21); return 1; /* int 0x21 */
  case 0x24a7: L_24a7:
    KG_T(0x24a7) goto L_2557; /* jmp 0x2557 */
 L_24aa:
    KG_T(0x24aa) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffb], 0x0 */
    KG_T(0x24ae) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xc] */
    KG_T(0x24b1) PUSH16(0x24b4UL); { IP=0x25c5; return 1; } /* call 0x25c5 */
  case 0x24b4:
    KG_T(0x24b4) WW(SB[2]+((R[5]+0xcUL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xc], cx */
    KG_T(0x24b7) u=(RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&(0xffUL); ZF=(u)==0; /* test bss:[bp+0xfffc], 0xff */
    KG_T(0x24bb) if (!ZF) goto L_24c4; /* jcc 0x24c4 */
    KG_T(0x24bd) u=(RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&(0x2UL); ZF=(u)==0; /* test wss:[bp+0xa], 0x2 */
    KG_T(0x24c2) if (!ZF) goto L_24c7; /* jcc 0x24c7 */
 L_24c4:
    KG_T(0x24c4) u=((R[1]&0xffUL))&(0xfeUL); R[1]=(R[1]&0xffffff00UL)|((u)&0xffUL); /* and cl, 0xfe */
 L_24c7:
    KG_T(0x24c7) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x24c8) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(3,v); R[2]=(R[2]&0xffff0000UL)|((t)&0xffffUL); /* lds dx, dss:[bp+0x6] */
    KG_T(0x24cb) R[0]=(R[0]&0xffff00ffUL)|(((0x3cUL)&0xffUL)<<8); /* mov ah, 0x3c */
    KG_T(0x24cd) u=(RW(SB[1]+0x171aUL))&(0x1UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test wcs:[0x171a], 0x1 */
    KG_T(0x24d4) if (ZF) goto L_24dd; /* jcc 0x24dd */
    KG_T(0x24d6) PUSH16(SR[1]); PUSH16(0x24dbUL); FARJMP(0x0080,0x00d8); return 0; /* lcall 80:d8 */
  case 0x24db:
    KG_T(0x24db) goto L_24df; /* jmp 0x24df */
 L_24dd:
    KG_T(0x24dd) IP=0x24df; INTR(0x21); return 1; /* int 0x21 */
  case 0x24df: L_24df:
    KG_T(0x24df) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x24e0) if (!CF) goto L_24e5; /* jcc 0x24e5 */
 L_24e2:
    KG_T(0x24e2) { IP=0x229d; return 1; } /* jmp 0x229d */
 L_24e5:
    KG_T(0x24e5) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0x24e6) u=(RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&(0xffUL); ZF=(u)==0; /* test bss:[bp+0xfffc], 0xff */
    KG_T(0x24ea) if (!ZF) goto L_24f3; /* jcc 0x24f3 */
    KG_T(0x24ec) u=(RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&(0x2UL); ZF=(u)==0; /* test wss:[bp+0xa], 0x2 */
    KG_T(0x24f1) if (!ZF) goto L_2557; /* jcc 0x2557 */
 L_24f3:
    KG_T(0x24f3) R[0]=(R[0]&0xffff00ffUL)|(((0x3eUL)&0xffUL)<<8); /* mov ah, 0x3e */
    KG_T(0x24f5) u=(RW(SB[1]+0x171aUL))&(0x1UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test wcs:[0x171a], 0x1 */
    KG_T(0x24fc) if (ZF) goto L_2505; /* jcc 0x2505 */
    KG_T(0x24fe) PUSH16(SR[1]); PUSH16(0x2503UL); FARJMP(0x0080,0x00d8); return 0; /* lcall 80:d8 */
  case 0x2503:
    KG_T(0x2503) goto L_2507; /* jmp 0x2507 */
 L_2505:
    KG_T(0x2505) IP=0x2507; INTR(0x21); return 1; /* int 0x21 */
  case 0x2507: L_2507:
    KG_T(0x2507) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xa] */
    KG_T(0x250a) u=((R[0]&0xffUL))&(0x3UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x3 */
    KG_T(0x250c) u=((R[0]&0xffUL))|(RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, bss:[bp+0xfffc] */
    KG_T(0x250f) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x2510) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(3,v); R[2]=(R[2]&0xffff0000UL)|((t)&0xffffUL); /* lds dx, dss:[bp+0x6] */
    KG_T(0x2513) R[0]=(R[0]&0xffff00ffUL)|(((0x3dUL)&0xffUL)<<8); /* mov ah, 0x3d */
    KG_T(0x2515) u=(RW(SB[1]+0x171aUL))&(0x1UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test wcs:[0x171a], 0x1 */
    KG_T(0x251c) if (ZF) goto L_2525; /* jcc 0x2525 */
    KG_T(0x251e) PUSH16(SR[1]); PUSH16(0x2523UL); FARJMP(0x0080,0x00d8); return 0; /* lcall 80:d8 */
  case 0x2523:
    KG_T(0x2523) goto L_2527; /* jmp 0x2527 */
 L_2525:
    KG_T(0x2525) IP=0x2527; INTR(0x21); return 1; /* int 0x21 */
  case 0x2527: L_2527:
    KG_T(0x2527) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x2528) if (CF) goto L_24e2; /* jcc 0x24e2 */
    KG_T(0x252a) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0x252b) u=(RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test bss:[bp+0xfffb], 0x1 */
    KG_T(0x252f) if (!ZF) goto L_2557; /* jcc 0x2557 */
    KG_T(0x2531) u=(RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&(0x1UL); ZF=(u)==0; /* test wss:[bp+0xc], 0x1 */
    KG_T(0x2536) if (ZF) goto L_2557; /* jcc 0x2557 */
    KG_T(0x2538) u=((R[1]&0xffUL))|(0x1UL); R[1]=(R[1]&0xffffff00UL)|((u)&0xffUL); /* or cl, 0x1 */
    KG_T(0x253b) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x253c) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(3,v); R[2]=(R[2]&0xffff0000UL)|((t)&0xffffUL); /* lds dx, dss:[bp+0x6] */
    KG_T(0x253f) R[0]=(R[0]&0xffff0000UL)|((0x4301UL)&0xffffUL); /* mov ax, 0x4301 */
    KG_T(0x2542) u=(RW(SB[1]+0x171aUL))&(0x1UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test wcs:[0x171a], 0x1 */
    KG_T(0x2549) if (ZF) goto L_2552; /* jcc 0x2552 */
    KG_T(0x254b) PUSH16(SR[1]); PUSH16(0x2550UL); FARJMP(0x0080,0x00d8); return 0; /* lcall 80:d8 */
  case 0x2550:
    KG_T(0x2550) goto L_2554; /* jmp 0x2554 */
 L_2552:
    KG_T(0x2552) IP=0x2554; INTR(0x21); return 1; /* int 0x21 */
  case 0x2554: L_2554:
    KG_T(0x2554) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x2555) if (CF) goto L_24e2; /* jcc 0x24e2 */
 L_2557:
    KG_T(0x2557) u=(RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&(0x40UL); ZF=(u)==0; /* test bss:[bp+0xfffa], 0x40 */
    KG_T(0x255b) if (!ZF) { IP=0x25c1; return 1; } /* jcc 0x25c1 */
    KG_T(0x255d) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x255e) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(3,v); R[2]=(R[2]&0xffff0000UL)|((t)&0xffffUL); /* lds dx, dss:[bp+0x6] */
    KG_T(0x2561) R[0]=(R[0]&0xffff0000UL)|((0x4300UL)&0xffffUL); /* mov ax, 0x4300 */
    KG_T(0x2564) u=(RW(SB[1]+0x171aUL))&(0x1UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test wcs:[0x171a], 0x1 */
    KG_T(0x256b) if (ZF) goto L_2574; /* jcc 0x2574 */
    KG_T(0x256d) PUSH16(SR[1]); PUSH16(0x2572UL); FARJMP(0x0080,0x00d8); return 0; /* lcall 80:d8 */
  case 0x2572:
    KG_T(0x2572) goto L_2576; /* jmp 0x2576 */
 L_2574:
    KG_T(0x2574) IP=0x2576; INTR(0x21); return 1; /* int 0x21 */
  case 0x2576: L_2576:
    KG_T(0x2576) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x2577) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0x2579) u=((R[1]&0xffUL))^((R[1]&0xffUL)); R[1]=(R[1]&0xffffff00UL)|((u)&0xffUL); /* xor cl, cl */
    KG_T(0x257b) u=((R[0]&0xffffUL))&(0x1UL); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0x1 */
    KG_T(0x257e) if (ZF) goto L_2582; /* jcc 0x2582 */
    KG_T(0x2580) R[1]=(R[1]&0xffffff00UL)|((0x10UL)&0xffUL); /* mov cl, 0x10 */
 L_2582:
    KG_T(0x2582) u=(RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&(0x8UL); ZF=(u)==0; /* test wss:[bp+0xa], 0x8 */
    KG_T(0x2587) if (ZF) goto L_258c; /* jcc 0x258c */
    KG_T(0x2589) u=((R[1]&0xffUL))|(0x20UL); R[1]=(R[1]&0xffffff00UL)|((u)&0xffUL); /* or cl, 0x20 */
  case 0x258c: L_258c:
    KG_T(0x258c) t=(R[3]&0xffffUL); v=RW(SB[3]+0x3a8UL); u=(t-v)&0xffffUL; CF=t<v; /* cmp bx, wds:[0x3a8] */
    KG_T(0x2590) if (CF) { IP=0x25ac; return 1; } /* jcc 0x25ac */
    KG_T(0x2592) R[0]=(R[0]&0xffff00ffUL)|(((0x3eUL)&0xffUL)<<8); /* mov ah, 0x3e */
    KG_T(0x2594) u=(RW(SB[1]+0x171aUL))&(0x1UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test wcs:[0x171a], 0x1 */
    KG_T(0x259b) if (ZF) { IP=0x25a4; return 1; } /* jcc 0x25a4 */
    KG_T(0x259d) PUSH16(SR[1]); PUSH16(0x25a2UL); FARJMP(0x0080,0x00d8); return 0; /* lcall 80:d8 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00c0_18(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x25a2:
    KG_T(0x25a2) goto L_25a6; /* jmp 0x25a6 */
  case 0x25a4:
    KG_T(0x25a4) IP=0x25a6; INTR(0x21); return 1; /* int 0x21 */
  case 0x25a6: L_25a6:
    KG_T(0x25a6) R[0]=(R[0]&0xffff0000UL)|((0x1800UL)&0xffffUL); /* mov ax, 0x1800 */
    KG_T(0x25a9) { IP=0x2363; return 1; } /* jmp 0x2363 */
  case 0x25ac:
    KG_T(0x25ac) u=((R[1]&0xffUL))|(RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL))); R[1]=(R[1]&0xffffff00UL)|((u)&0xffUL); /* or cl, bss:[bp+0xfffa] */
    KG_T(0x25af) u=((R[1]&0xffUL))|(0x1UL); R[1]=(R[1]&0xffffff00UL)|((u)&0xffUL); /* or cl, 0x1 */
    KG_T(0x25b2) WB(SB[3]+((R[3]+0x3aaUL)&0xffffUL),(R[1]&0xffUL)); /* mov bds:[bx+0x3aa], cl */
    KG_T(0x25b6) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0x25b8) t=(R[5]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; CF=t<v; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* sub bp, 0x2 */
    KG_T(0x25bb) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x25bd) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x25be) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x25bf) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0x25c0) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x25c1:
    KG_T(0x25c1) u=((R[1]&0xffUL))^((R[1]&0xffUL)); R[1]=(R[1]&0xffffff00UL)|((u)&0xffUL); /* xor cl, cl */
    KG_T(0x25c3) { IP=0x258c; return 1; } /* jmp 0x258c */
  case 0x25c5:
    KG_T(0x25c5) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x39cUL))&0xffffUL); /* mov ax, wds:[0x39c] */
    KG_T(0x25c8) R[0]=(R[0]&0xffff0000UL)|(((~(R[0]&0xffffUL))&0xffffUL)&0xffffUL); /* not ax */
    KG_T(0x25ca) u=((R[0]&0xffffUL))&((R[1]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, cx */
    KG_T(0x25cc) u=((R[1]&0xffffUL))^((R[1]&0xffffUL)); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* xor cx, cx */
    KG_T(0x25ce) u=((R[0]&0xffUL))&(0x80UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test al, 0x80 */
    KG_T(0x25d0) if (!ZF) goto L_25d5; /* jcc 0x25d5 */
    KG_T(0x25d2) u=((R[1]&0xffUL))|(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[1]=(R[1]&0xffffff00UL)|((u)&0xffUL); /* or cl, 0x1 */
 L_25d5:
    KG_T(0x25d5) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0x25e3:
    KG_T(0x25e3) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x25e4) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x25e5) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x25e6) DF=0; /* cld  */
    KG_T(0x25e7) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0x25e8) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x25ea) if (ZF) goto L_25ff; /* jcc 0x25ff */
    KG_T(0x25ec) t=(R[1]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp cx, 0xa */
    KG_T(0x25ef) if (!ZF) goto L_25ff; /* jcc 0x25ff */
    KG_T(0x25f1) u=((R[2]&0xffffUL))|((R[2]&0xffffUL)); SF=((u)&0x8000UL)!=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, dx */
    KG_T(0x25f3) if (!SF) goto L_25ff; /* jcc 0x25ff */
    KG_T(0x25f5) R[0]=(R[0]&0xffffff00UL)|((0x2dUL)&0xffUL); /* mov al, 0x2d */
    KG_T(0x25f7) WB(SB[0]+(R[7]&0xffffUL),(R[0]&0xffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* stos  */
    KG_T(0x25f8) v=(R[3]&0xffffUL); u=(0-v)&0xffffUL; CF=v!=0; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* neg bx */
    KG_T(0x25fa) t=(R[2]&0xffffUL); v=0x0UL; u=(t+v+CF)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* adc dx, 0x0 */
    KG_T(0x25fd) v=(R[2]&0xffffUL); u=(0-v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* neg dx */
 L_25ff:
    KG_T(0x25ff) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
 L_2601:
    KG_T(0x2601) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[2]=(R[2]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, dx */
    KG_T(0x2602) u=((R[2]&0xffffUL))^((R[2]&0xffffUL)); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* xor dx, dx */
    KG_T(0x2604) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x2606) if (ZF) goto L_260a; /* jcc 0x260a */
    KG_T(0x2608) if (!DIVU(16,(R[1]&0xffffUL))) { IP=0x2608; FAULT(IP,"divide error"); return 0; } /* div cx */
 L_260a:
    KG_T(0x260a) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0x260b) if (!DIVU(16,(R[1]&0xffffUL))) { IP=0x260b; FAULT(IP,"divide error"); return 0; } /* div cx */
    KG_T(0x260d) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[2]=(R[2]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, dx */
    KG_T(0x260e) t=(R[3]&0xffffUL); v=(R[2]&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((v)&0xffffUL); R[2]=(R[2]&0xffff0000UL)|((t)&0xffffUL); /* xchg bx, dx */
    KG_T(0x2610) t=(R[0]&0xffUL); v=0x30UL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x30 */
    KG_T(0x2612) t=(R[0]&0xffUL); v=0x39UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp al, 0x39 */
    KG_T(0x2614) if ((CF||ZF)) goto L_2618; /* jcc 0x2618 */
    KG_T(0x2616) t=(R[0]&0xffUL); v=0x27UL; u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x27 */
 L_2618:
    KG_T(0x2618) WB(SB[0]+(R[7]&0xffffUL),(R[0]&0xffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* stos  */
    KG_T(0x2619) R[0]=(R[0]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov ax, dx */
    KG_T(0x261b) u=((R[0]&0xffffUL))|((R[3]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, bx */
    KG_T(0x261d) if (!ZF) goto L_2601; /* jcc 0x2601 */
    KG_T(0x261f) WB(SB[3]+((R[7])&0xffffUL),(R[0]&0xffUL)); /* mov bds:[di], al */
 L_2621:
    KG_T(0x2621) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x2622) v=RB(SB[3]+(R[6]&0xffffUL)); R[0]=(R[0]&0xffffff00UL)|(v&0xffUL); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); /* lods  */
    KG_T(0x2623) t=RB(SB[3]+((R[7])&0xffffUL)); v=(R[0]&0xffUL); WB(SB[3]+((R[7])&0xffffUL),v); R[0]=(R[0]&0xffffff00UL)|((t)&0xffUL); /* xchg bds:[di], al */
    KG_T(0x2625) WB(SB[3]+((R[6]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[si+0xffff], al */
    KG_T(0x2628) R[0]=(R[0]&0xffff0000UL)|((((R[6]+0x1UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[si+0x1] */
    KG_T(0x262b) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, di */
    KG_T(0x262d) if (CF) goto L_2621; /* jcc 0x2621 */
    KG_T(0x262f) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0x2631) POP16(t); R[0]=(R[0]&0xffff0000UL)|((t)&0xffffUL); /* pop ax */
    KG_T(0x2632) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x2633) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x2634) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x2635) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x2637) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x2638) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x265a:
    KG_T(0x265a) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0x265b) POP16(t); R[2]=(R[2]&0xffff0000UL)|((t)&0xffffUL); /* pop dx */
    KG_T(0x265c) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x265d) u=((R[0]&0xffUL))&(0xfeUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xfe */
    KG_T(0x265f) t=(R[0]&0xffffUL); v=(R[4]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, sp */
    KG_T(0x2661) if (!CF) goto L_267c; /* jcc 0x267c */
    KG_T(0x2663) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0x2665) t=RW(SB[2]+0xaUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[0xa], ax */
    KG_T(0x266a) if ((!CF&&!ZF)) goto L_267c; /* jcc 0x267c */
    KG_T(0x266c) t=RW(SB[2]+0xcUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[0xc], ax */
    KG_T(0x2671) if ((CF||ZF)) goto L_2677; /* jcc 0x2677 */
    KG_T(0x2673) WW(SB[2]+0xcUL,(R[0]&0xffffUL)); /* mov wss:[0xc], ax */
 L_2677:
    KG_T(0x2677) R[4]=(R[4]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov sp, ax */
    KG_T(0x2679) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x267a) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0x267b) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
 L_267c:
    KG_T(0x267c) ; /* nop  */
    KG_T(0x267d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x267e) PUSH16(0x2681UL); { IP=0x22dc; return 1; } /* call 0x22dc */
  case 0x2681:
    KG_T(0x2681) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x2683) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x3eeUL))&0xffffUL); /* mov dx, wds:[0x3ee] */
    KG_T(0x2687) u=((R[2]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* inc dx */
    KG_T(0x2688) if (ZF) goto L_268e; /* jcc 0x268e */
    KG_T(0x268a) t=RW(SB[3]+0x3eeUL); v=RW(SB[3]+((0x3eeUL+2)&0xffffUL)); FARJMP(v,t); return 0; /* ljmp_ind dds:[0x3ee] */
 L_268e:
    KG_T(0x268e) R[0]=(R[0]&0xffff0000UL)|((0x0UL)&0xffffUL); /* mov ax, 0x0 */
    KG_T(0x2691) goto L_269e; /* jmp 0x269e */
  case 0x269e: L_269e:
    KG_T(0x269e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x269f) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x26a0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x26a1) PUSH16(0x26a4UL); { IP=0x1bb4; return 1; } /* call 0x1bb4 */
  case 0x26a4:
    KG_T(0x26a4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x26a5) PUSH16(0x26a8UL); { IP=0x2049; return 1; } /* call 0x2049 */
  case 0x26a8:
    KG_T(0x26a8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x26a9) PUSH16(0x26acUL); { IP=0x2012; return 1; } /* call 0x2012 */
  case 0x26ac:
    KG_T(0x26ac) u=((R[3]&0xffffUL))^((R[3]&0xffffUL)); R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* xor bx, bx */
    KG_T(0x26ae) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x26b0) if (ZF) goto L_26cf; /* jcc 0x26cf */
    KG_T(0x26b2) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x26b4) R[0]=(R[0]&0xffff0000UL)|((0x9UL)&0xffffUL); /* mov ax, 0x9 */
    KG_T(0x26b7) t=RB(SB[3]+((R[7])&0xffffUL)); v=0x4dUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[di], 0x4d */
    KG_T(0x26ba) if (!ZF) goto L_26bf; /* jcc 0x26bf */
    KG_T(0x26bc) R[0]=(R[0]&0xffff0000UL)|((0xfUL)&0xffffUL); /* mov ax, 0xf */
 L_26bf:
    KG_T(0x26bf) t=(R[7]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, ax */
    KG_T(0x26c1) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x26c2) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x26c3) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x26c4) R[0]=(R[0]&0xffffff00UL)|((0xdUL)&0xffUL); /* mov al, 0xd */
    KG_T(0x26c6) R[1]=(R[1]&0xffff0000UL)|((0x22UL)&0xffffUL); /* mov cx, 0x22 */
    KG_T(0x26c9) while (R[1]&0xffffUL) { t=(R[0]&0xffUL); v=RB(SB[0]+(R[7]&0xffffUL)); u=(t-v)&0xffUL; CF=t<v; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=u==0; SF=(u&0x80UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); if (ZF) break; } /* repne scas  */
    KG_T(0x26cb) WB(SB[3]+((R[7]+0xffffUL)&0xffffUL),(R[3]&0xffUL)); /* mov bds:[di+0xffff], bl */
    KG_T(0x26ce) POP16(t); R[0]=(R[0]&0xffff0000UL)|((t)&0xffffUL); /* pop ax */
 L_26cf:
    KG_T(0x26cf) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0x26d0) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x26d1) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x26d2) PUSH16(SR[1]); PUSH16(0x26d7UL); FARJMP(0x0080,0x003c); return 0; /* lcall 80:3c */
  case 0x26d7:
    KG_T(0x26d7) R[0]=(R[0]&0xffff0000UL)|((0xffUL)&0xffffUL); /* mov ax, 0xff */
    KG_T(0x26da) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x26db) PUSH16(SR[1]); PUSH16(0x26e0UL); FARJMP(0x0080,0x0018); return 0; /* lcall 80:18 */
  case 0x26e0:
    KG_T(0x26e0) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0x26e1) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x26e2) u=(RB(SB[3]+((R[3]+0x2UL)&0xffffUL)))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x2], 0x1 */
    KG_T(0x26e6) if (ZF) goto L_2750; /* jcc 0x2750 */
    KG_T(0x26e8) PUSH16(0x26ebUL); { IP=0x27d7; return 1; } /* call 0x27d7 */
  case 0x26eb:
    KG_T(0x26eb) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x26ed) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[6])&0xffffUL)))&0xffffUL); /* mov ax, wds:[si] */
    KG_T(0x26ef) u=((R[0]&0xffUL))&(0x1UL); ZF=(u)==0; /* test al, 0x1 */
    KG_T(0x26f1) if (ZF) goto L_26f6; /* jcc 0x26f6 */
    KG_T(0x26f3) t=(R[1]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* sub cx, ax */
    KG_T(0x26f5) u=((R[1]&0xffffUL)-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
 L_26f6:
    KG_T(0x26f6) u=((R[1]&0xffffUL)+1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* inc cx */
    KG_T(0x26f7) u=((R[1]&0xffffUL)+1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* inc cx */
    KG_T(0x26f8) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x4UL)&0xffffUL)))&0xffffUL); /* mov si, wds:[bx+0x4] */
    KG_T(0x26fb) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x26fd) if (ZF) goto L_2750; /* jcc 0x2750 */
    KG_T(0x26ff) t=(R[1]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* add cx, si */
    KG_T(0x2701) if (!CF) goto L_270c; /* jcc 0x270c */
    KG_T(0x2703) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x2705) R[2]=(R[2]&0xffff0000UL)|((0xfff0UL)&0xffffUL); /* mov dx, 0xfff0 */
    KG_T(0x2708) if ((R[1]&0xffffUL)==0) goto L_273f; /* jcxz 0x273f */
    KG_T(0x270a) goto L_2750; /* jmp 0x2750 */
 L_270c:
    KG_T(0x270c) ; /* nop  */
    KG_T(0x270d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x270e) PUSH16(0x2711UL); { IP=0x22dc; return 1; } /* call 0x22dc */
  case 0x2711:
    KG_T(0x2711) LSEG(0,(R[0]&0xffffUL)); /* mov es, ax */
    KG_T(0x2713) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+0x3f2UL))&0xffffUL); /* mov ax, wes:[0x3f2] */
    KG_T(0x2717) t=(R[0]&0xffffUL); v=0x1000UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, 0x1000 */
    KG_T(0x271a) if (ZF) goto L_2732; /* jcc 0x2732 */
    KG_T(0x271c) R[2]=(R[2]&0xffff0000UL)|((0x8000UL)&0xffffUL); /* mov dx, 0x8000 */
 L_271f:
    KG_T(0x271f) t=(R[2]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp dx, ax */
    KG_T(0x2721) if (CF) goto L_2729; /* jcc 0x2729 */
    KG_T(0x2723) t=(R[2]&0xffffUL); w=(0x1UL&0x1fUL); u=SHR16(t,w); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); ZF=(u)==0; /* shr dx, 0x1 */
    KG_T(0x2725) if (!ZF) goto L_271f; /* jcc 0x271f */
    KG_T(0x2727) goto L_274b; /* jmp 0x274b */
 L_2729:
    KG_T(0x2729) t=(R[2]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; CF=t<v; /* cmp dx, 0x8 */
    KG_T(0x272c) if (CF) goto L_274b; /* jcc 0x274b */
    KG_T(0x272e) t=(R[2]&0xffffUL); w=(0x1UL&0x1fUL); u=SHL16(t,w); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL);  /* shl dx, 0x1 */
    KG_T(0x2730) R[0]=(R[0]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov ax, dx */
 L_2732:
    KG_T(0x2732) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x2733) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x2735) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, cx */
    KG_T(0x2737) if (!CF) goto L_273b; /* jcc 0x273b */
    KG_T(0x2739) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
 L_273b:
    KG_T(0x273b) R[2]=(R[2]&0xffff0000UL)|(((~(R[2]&0xffffUL))&0xffffUL)&0xffffUL); /* not dx */
    KG_T(0x273d) u=((R[0]&0xffffUL))&((R[2]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, dx */
 L_273f:
    KG_T(0x273f) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x2740) PUSH16(0x2743UL); { IP=0x2771; return 1; } /* call 0x2771 */
  case 0x2743:
    KG_T(0x2743) POP16(t); R[2]=(R[2]&0xffff0000UL)|((t)&0xffffUL); /* pop dx */
    KG_T(0x2744) if (!CF) goto L_2753; /* jcc 0x2753 */
    KG_T(0x2746) t=(R[2]&0xffffUL); v=0xfff0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); /* cmp dx, 0xfff0 */
    KG_T(0x2749) if (ZF) goto L_2750; /* jcc 0x2750 */
 L_274b:
    KG_T(0x274b) R[0]=(R[0]&0xffff0000UL)|((0x10UL)&0xffffUL); /* mov ax, 0x10 */
    KG_T(0x274e) goto L_2732; /* jmp 0x2732 */
 L_2750:
    KG_T(0x2750) CF=1; /* stc  */
    KG_T(0x2751) goto L_276e; /* jmp 0x276e */
 L_2753:
    KG_T(0x2753) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x2755) t=(R[2]&0xffffUL); v=RW(SB[3]+((R[3]+0x4UL)&0xffffUL)); u=(t-v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* sub dx, wds:[bx+0x4] */
    KG_T(0x2758) WW(SB[3]+((R[3]+0x4UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx+0x4], ax */
    KG_T(0x275b) WW(SB[3]+((R[3]+0xaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wds:[bx+0xa], di */
    KG_T(0x275e) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[3]+0xcUL)&0xffffUL)))&0xffffUL); /* mov si, wds:[bx+0xc] */
    KG_T(0x2761) u=((R[2]&0xffffUL)-1)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* dec dx */
    KG_T(0x2762) WW(SB[3]+((R[6])&0xffffUL),(R[2]&0xffffUL)); /* mov wds:[si], dx */
    KG_T(0x2764) u=((R[2]&0xffffUL)+1)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* inc dx */
    KG_T(0x2765) t=(R[6]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, dx */
    KG_T(0x2767) WW(SB[3]+((R[6])&0xffffUL),0xfffeUL); /* mov wds:[si], 0xfffe */
    KG_T(0x276b) WW(SB[3]+((R[3]+0xcUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wds:[bx+0xc], si */
 L_276e:
    KG_T(0x276e) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x276f) POP16(t); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* pop cx */
    KG_T(0x2770) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00c0_19(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x2771:
    KG_T(0x2771) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x2773) u=(RB(SB[3]+((R[3]+0x2UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x2], 0x4 */
    KG_T(0x2777) if (ZF) goto L_277b; /* jcc 0x277b */
    KG_T(0x2779) goto L_27cc; /* jmp 0x27cc */
 L_277b:
    KG_T(0x277b) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x277c) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0x277d) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0x277e) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wds:[bx+0x6] */
    KG_T(0x2781) R[3]=(R[3]&0xffff0000UL)|((RW(SB[1]+0x171aUL))&0xffffUL); /* mov bx, wcs:[0x171a] */
    KG_T(0x2786) u=((R[1]&0xffffUL))^((R[1]&0xffffUL)); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* xor cx, cx */
    KG_T(0x2788) u=((R[2]&0xffffUL))|((R[2]&0xffffUL)); ZF=(u)==0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, dx */
    KG_T(0x278a) if (!ZF) goto L_2793; /* jcc 0x2793 */
    KG_T(0x278c) u=((R[3]&0xffffUL))&(0x10UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); OF=0; AF=0; /* test bx, 0x10 */
    KG_T(0x2790) if (!ZF) goto L_27d2; /* jcc 0x27d2 */
    KG_T(0x2792) u=((R[1]&0xffffUL)+1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* inc cx */
 L_2793:
    KG_T(0x2793) R[0]=(R[0]&0xffff0000UL)|((0x2002UL)&0xffffUL); /* mov ax, 0x2002 */
    KG_T(0x2796) u=((R[3]&0xffffUL))&(0x1UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bx, 0x1 */
    KG_T(0x279a) if (!ZF) goto L_279f; /* jcc 0x279f */
    KG_T(0x279c) R[0]=(R[0]&0xffff0000UL)|((0x2020UL)&0xffffUL); /* mov ax, 0x2020 */
 L_279f:
    KG_T(0x279f) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x27a0) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0x27a1) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x27a2) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x27a3) PUSH16(SR[1]); PUSH16(0x27a8UL); FARJMP(0x0080,0x0044); return 0; /* lcall 80:44 */
  case 0x27a8:
    KG_T(0x27a8) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x27aa) if (ZF) goto L_27d2; /* jcc 0x27d2 */
    KG_T(0x27ac) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, si */
    KG_T(0x27ae) if (!ZF) goto L_27cc; /* jcc 0x27cc */
    KG_T(0x27b0) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x27b1) PUSH16(SR[1]); PUSH16(0x27b6UL); FARJMP(0x0080,0x005c); return 0; /* lcall 80:5c */
  case 0x27b6:
    KG_T(0x27b6) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0x27b8) if (ZF) goto L_27cc; /* jcc 0x27cc */
    KG_T(0x27ba) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0x27bb) POP16(t); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* pop cx */
    KG_T(0x27bc) POP16(t); R[2]=(R[2]&0xffff0000UL)|((t)&0xffffUL); /* pop dx */
    KG_T(0x27bd) R[0]=(R[0]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov ax, dx */
    KG_T(0x27bf) u=(RB(SB[3]+((R[3]+0x2UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); OF=0; AF=0; /* test bds:[bx+0x2], 0x4 */
    KG_T(0x27c3) if (ZF) goto L_27c9; /* jcc 0x27c9 */
    KG_T(0x27c5) u=((R[2]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* dec dx */
    KG_T(0x27c6) WW(SB[3]+((R[3]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wds:[bx+0xfffe], dx */
 L_27c9:
    KG_T(0x27c9) CF=0; /* clc  */
    KG_T(0x27ca) goto L_27d6; /* jmp 0x27d6 */
 L_27cc:
    KG_T(0x27cc) R[0]=(R[0]&0xffff0000UL)|((0x12UL)&0xffffUL); /* mov ax, 0x12 */
    KG_T(0x27cf) { IP=0x269e; return 1; } /* jmp 0x269e */
 L_27d2:
    KG_T(0x27d2) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0x27d3) POP16(t); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* pop cx */
    KG_T(0x27d4) POP16(t); R[2]=(R[2]&0xffff0000UL)|((t)&0xffffUL); /* pop dx */
    KG_T(0x27d5) CF=1; /* stc  */
 L_27d6:
    KG_T(0x27d6) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0x27d7:
    KG_T(0x27d7) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x27d8) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[3]+0xaUL)&0xffffUL)))&0xffffUL); /* mov si, wds:[bx+0xa] */
    KG_T(0x27db) t=(R[6]&0xffffUL); v=RW(SB[3]+((R[3]+0xcUL)&0xffffUL)); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, wds:[bx+0xc] */
    KG_T(0x27de) if (!ZF) goto L_27e3; /* jcc 0x27e3 */
    KG_T(0x27e0) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x8UL)&0xffffUL)))&0xffffUL); /* mov si, wds:[bx+0x8] */
 L_27e3:
    KG_T(0x27e3) v=RW(SB[3]+(R[6]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|(v&0xffffUL); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); /* lods  */
    KG_T(0x27e4) t=(R[0]&0xffffUL); v=0xfffeUL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0xfffe */
    KG_T(0x27e7) if (ZF) goto L_27f1; /* jcc 0x27f1 */
    KG_T(0x27e9) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x27eb) u=((R[0]&0xffUL))&(0xfeUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xfe */
    KG_T(0x27ed) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x27ef) goto L_27e3; /* jmp 0x27e3 */
 L_27f1:
    KG_T(0x27f1) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x27f2) u=((R[7]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x27f3) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0x27f5) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x27f6) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0x27f8:
    KG_T(0x27f8) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0x27fa) ; /* nop  */
    KG_T(0x27fb) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0x27fc) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x27fd) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x27ff) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x2800) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x2802) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); CF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x2804) R[4]=(R[4]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea sp, wss:[bp+0xfffe] */
    KG_T(0x2807) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x2808) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x2809) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0x280a) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x280c:
    KG_T(0x280c) POP16(t); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* pop cx */
    KG_T(0x280d) POP16(t); R[2]=(R[2]&0xffff0000UL)|((t)&0xffffUL); /* pop dx */
    KG_T(0x280e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x270UL))&0xffffUL); /* mov ax, wds:[0x270] */
    KG_T(0x2811) t=(R[0]&0xffffUL); v=(R[4]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, sp */
    KG_T(0x2813) if (!CF) goto L_281c; /* jcc 0x281c */
    KG_T(0x2815) t=(R[0]&0xffffUL); v=(R[4]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, sp */
    KG_T(0x2817) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; CF=v!=0; OF=(v&u&0x8000UL)!=0; AF=((v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
 L_2819:
    KG_T(0x2819) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x281a) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0x281b) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
 L_281c:
    KG_T(0x281c) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x281e) goto L_2819; /* jmp 0x2819 */
  case 0x2820:
    KG_T(0x2820) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0x2822) ; /* nop  */
    KG_T(0x2823) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0x2824) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x2825) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x2827) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x2828) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x282a) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x282b) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dss:[bp+0x6] */
    KG_T(0x282e) R[1]=(R[1]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov cx, es */
    KG_T(0x2830) if ((R[1]&0xffffUL)==0) goto L_2837; /* jcxz 0x2837 */
    KG_T(0x2832) u=(RB(SB[0]+((R[6]+0xfffeUL)&0xffffUL)))|(0x1UL); WB(SB[0]+((R[6]+0xfffeUL)&0xffffUL),u); /* or bes:[si+0xfffe], 0x1 */
 L_2837:
    KG_T(0x2837) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x2838) t=(R[5]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; CF=t<v; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* sub bp, 0x2 */
    KG_T(0x283b) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x283d) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x283e) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x283f) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0x2840) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x2841:
    KG_T(0x2841) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov ax, ds */
    KG_T(0x2843) ; /* nop  */
    KG_T(0x2844) u=((R[5]&0xffffUL)+1)&0xffffUL; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* inc bp */
    KG_T(0x2845) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x2846) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x2848) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x2849) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x284b) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x284c) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
 L_284d:
    KG_T(0x284d) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0x6] */
    KG_T(0x2850) t=(R[1]&0xffffUL); v=0xffe6UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp cx, 0xffe6 */
    KG_T(0x2853) if ((!CF&&!ZF)) goto L_28be; /* jcc 0x28be */
    KG_T(0x2855) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x2856) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x3fcUL))&0xffffUL); /* mov ax, wds:[0x3fc] */
    KG_T(0x2859) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x285b) if (ZF) goto L_28a5; /* jcc 0x28a5 */
    KG_T(0x285d) R[7]=(R[7]&0xffff0000UL)|((0x299cUL)&0xffffUL); /* mov di, 0x299c */
 L_2860:
    KG_T(0x2860) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x404UL))&0xffffUL); /* mov si, wds:[0x404] */
    KG_T(0x2864) t=RW(SB[3]+0x3feUL); v=RW(SB[3]+((0x3feUL+2)&0xffffUL)); LSEG(3,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* lds bx, dds:[0x3fe] */
 L_2868:
    KG_T(0x2868) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
 L_2869:
    KG_T(0x2869) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x286a) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x286b) t=(R[7]&0xffffUL); PUSH16(0x286dUL); IP=(unsigned)t; return 1; /* call_ind di */
  case 0x286d:
    KG_T(0x286d) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x286e) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x286f) if (!CF) goto L_289c; /* jcc 0x289c */
    KG_T(0x2871) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0x2873) t=RW(SB[3]+((R[3]+0xeUL)&0xffffUL)); v=RW(SB[3]+((((R[3]+0xeUL)&0xffffUL)+2)&0xffffUL)); LSEG(3,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* lds bx, dds:[bx+0xe] */
    KG_T(0x2876) t=(R[2]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, si */
    KG_T(0x2878) if (!ZF) goto L_2869; /* jcc 0x2869 */
    KG_T(0x287a) POP16(t); R[0]=(R[0]&0xffff0000UL)|((t)&0xffffUL); /* pop ax */
    KG_T(0x287b) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x287c) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x287d) t=RW(SB[3]+0x3feUL); v=RW(SB[3]+((0x3feUL+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dds:[0x3fe] */
    KG_T(0x2881) R[6]=(R[6]&0xffff0000UL)|((RW(SB[0]+((R[6]+0x14UL)&0xffffUL)))&0xffffUL); /* mov si, wes:[si+0x14] */
    KG_T(0x2885) t=RW(SB[3]+0x3faUL); v=RW(SB[3]+((0x3faUL+2)&0xffffUL)); LSEG(3,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* lds bx, dds:[0x3fa] */
    KG_T(0x2889) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0x288b) t=(R[2]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, ax */
    KG_T(0x288d) if (!ZF) goto L_2868; /* jcc 0x2868 */
    KG_T(0x288f) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x2890) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x2891) t=(R[7]&0xffffUL); v=0x26e0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x26e0 */
    KG_T(0x2895) if (ZF) goto L_28a5; /* jcc 0x28a5 */
    KG_T(0x2897) R[7]=(R[7]&0xffff0000UL)|((0x26e0UL)&0xffffUL); /* mov di, 0x26e0 */
    KG_T(0x289a) goto L_2860; /* jmp 0x2860 */
 L_289c:
    KG_T(0x289c) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x289d) t=(R[7]&0xffffUL); v=0x299cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x299c */
    KG_T(0x28a1) if (ZF) goto L_28b2; /* jcc 0x28b2 */
    KG_T(0x28a3) goto L_28af; /* jmp 0x28af */
 L_28a5:
    KG_T(0x28a5) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x28a6) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x28a7) R[7]=(R[7]&0xffff0000UL)|((0x3faUL)&0xffffUL); /* mov di, 0x3fa */
    KG_T(0x28aa) PUSH16(0x28adUL); goto L_290c; /* call 0x290c */
  case 0x28ad:
    KG_T(0x28ad) if (CF) goto L_28bd; /* jcc 0x28bd */
 L_28af:
    KG_T(0x28af) PUSH16(0x28b2UL); { IP=0x299c; return 1; } /* call 0x299c */
  case 0x28b2: L_28b2:
    KG_T(0x28b2) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x28b3) WW(SB[3]+0x400UL,(R[2]&0xffffUL)); /* mov wds:[0x400], dx */
    KG_T(0x28b7) WW(SB[3]+0x3feUL,(R[3]&0xffffUL)); /* mov wds:[0x3fe], bx */
    KG_T(0x28bb) goto L_28dd; /* jmp 0x28dd */
 L_28bd:
    KG_T(0x28bd) POP16(t); LSEG(3,t); /* pop ds */
 L_28be:
    KG_T(0x28be) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x28c0) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x28c1) R[1]=(R[1]&0xffff0000UL)|((RW(SB[3]+0x3f8UL))&0xffffUL); /* mov cx, wds:[0x3f8] */
    KG_T(0x28c5) u=((R[1]&0xffffUL))|(RW(SB[3]+0x3f6UL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* or cx, wds:[0x3f6] */
    KG_T(0x28c9) if (ZF) goto L_28dd; /* jcc 0x28dd */
    KG_T(0x28cb) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x28ce) t=RW(SB[3]+0x3f6UL); v=RW(SB[3]+((0x3f6UL+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0x28d2UL); FARJMP(v,t); return 0; /* lcall_ind dds:[0x3f6] */
  case 0x28d2:
    KG_T(0x28d2) t=(R[4]&0xffffUL); v=0x2UL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x2 */
    KG_T(0x28d5) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x28d6) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x28d8) if (ZF) goto L_28dd; /* jcc 0x28dd */
    KG_T(0x28da) goto L_284d; /* jmp 0x284d */
 L_28dd:
    KG_T(0x28dd) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x28de) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x28df) t=(R[5]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; CF=t<v; R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* sub bp, 0x2 */
    KG_T(0x28e2) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x28e4) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x28e5) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x28e6) u=((R[5]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[5]=(R[5]&0xffff0000UL)|((u)&0xffffUL); /* dec bp */
    KG_T(0x28e7) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x290c: L_290c:
    KG_T(0x290c) R[2]=(R[2]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov dx, cx */
    KG_T(0x290e) t=(R[2]&0xffffUL); v=0x1019UL; u=(t+v)&0xffffUL; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* add dx, 0x1019 */
    KG_T(0x2912) u=((R[2]&0xffffUL))&(0xf000UL); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* and dx, 0xf000 */
    KG_T(0x2916) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0x2917) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x2918) R[3]=(R[3]&0xffff0000UL)|((RW(SB[1]+0x171aUL))&0xffffUL); /* mov bx, wcs:[0x171a] */
    KG_T(0x291d) u=((R[1]&0xffffUL))^((R[1]&0xffffUL)); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* xor cx, cx */
    KG_T(0x291f) u=((R[2]&0xffffUL))|((R[2]&0xffffUL)); ZF=(u)==0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, dx */
    KG_T(0x2921) if (!ZF) goto L_292a; /* jcc 0x292a */
    KG_T(0x2923) u=((R[3]&0xffffUL))&(0x10UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); OF=0; AF=0; /* test bx, 0x10 */
    KG_T(0x2927) if (!ZF) { IP=0x2989; return 1; } /* jcc 0x2989 */
    KG_T(0x2929) u=((R[1]&0xffffUL)+1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* inc cx */
 L_292a:
    KG_T(0x292a) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0x292b) R[0]=(R[0]&0xffff0000UL)|((0x2002UL)&0xffffUL); /* mov ax, 0x2002 */
    KG_T(0x292e) u=((R[3]&0xffffUL))&(0x1UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bx, 0x1 */
    KG_T(0x2932) if (!ZF) goto L_2937; /* jcc 0x2937 */
    KG_T(0x2934) R[0]=(R[0]&0xffff0000UL)|((0x2020UL)&0xffffUL); /* mov ax, 0x2020 */
 L_2937:
    KG_T(0x2937) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x2938) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0x2939) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x293a) PUSH16(SR[1]); PUSH16(0x293fUL); FARJMP(0x0080,0x0040); return 0; /* lcall 80:40 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00c0_20(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x293f:
    KG_T(0x293f) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0x2940) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x2942) if (ZF) goto L_2989; /* jcc 0x2989 */
    KG_T(0x2944) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x2945) u=((R[3]&0xffffUL))&(0x1UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bx, 0x1 */
    KG_T(0x2949) if (ZF) goto L_295b; /* jcc 0x295b */
    KG_T(0x294b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x294c) PUSH16(SR[1]); PUSH16(0x2951UL); FARJMP(0x0080,0x0050); return 0; /* lcall 80:50 */
  case 0x2951:
    KG_T(0x2951) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x2953) if (!ZF) goto L_2983; /* jcc 0x2983 */
    KG_T(0x2955) u=((R[0]&0xffffUL))|((R[2]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, dx */
    KG_T(0x2957) if (ZF) goto L_2983; /* jcc 0x2983 */
    KG_T(0x2959) R[0]=(R[0]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov ax, dx */
 L_295b:
    KG_T(0x295b) LSEG(3,(R[0]&0xffffUL)); /* mov ds, ax */
    KG_T(0x295d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x295e) PUSH16(SR[1]); PUSH16(0x2963UL); FARJMP(0x0080,0x005c); return 0; /* lcall 80:5c */
  case 0x2963:
    KG_T(0x2963) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0x2965) if (ZF) goto L_2983; /* jcc 0x2983 */
    KG_T(0x2967) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x2969) POP16(t); R[0]=(R[0]&0xffff0000UL)|((t)&0xffffUL); /* pop ax */
    KG_T(0x296a) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x296b) POP16(t); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* pop cx */
    KG_T(0x296c) u=((R[3]&0xffffUL))^((R[3]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* xor bx, bx */
    KG_T(0x296e) WW(SB[3]+((R[3]+0x6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx+0x6], ax */
    KG_T(0x2971) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[7]+0xcUL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[di+0xc] */
    KG_T(0x2975) WW(SB[3]+((R[3]+0x2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx+0x2], ax */
    KG_T(0x2978) R[0]=(R[0]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov ax, dx */
    KG_T(0x297a) PUSH16(0x297dUL); goto L_2a42; /* call 0x2a42 */
  case 0x297d:
    KG_T(0x297d) PUSH16(0x2980UL); goto L_2a76; /* call 0x2a76 */
  case 0x2980:
    KG_T(0x2980) CF=0; /* clc  */
    KG_T(0x2981) goto L_298c; /* jmp 0x298c */
 L_2983:
    KG_T(0x2983) R[0]=(R[0]&0xffff0000UL)|((0x12UL)&0xffffUL); /* mov ax, 0x12 */
    KG_T(0x2986) { IP=0x269e; return 1; } /* jmp 0x269e */
  case 0x2989: L_2989:
    KG_T(0x2989) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x298a) POP16(t); R[1]=(R[1]&0xffff0000UL)|((t)&0xffffUL); /* pop cx */
    KG_T(0x298b) CF=1; /* stc  */
 L_298c:
    KG_T(0x298c) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0x299c:
    KG_T(0x299c) u=((R[1]&0xffffUL)+1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* inc cx */
    KG_T(0x299d) u=((R[1]&0xffUL))&(0xfeUL); R[1]=(R[1]&0xffffff00UL)|((u)&0xffUL); /* and cl, 0xfe */
    KG_T(0x29a0) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0x29a1) DF=0; /* cld  */
    KG_T(0x29a2) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[3]+0xaUL)&0xffffUL)))&0xffffUL); /* mov si, wds:[bx+0xa] */
    KG_T(0x29a5) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+((R[3]+0xcUL)&0xffffUL)))&0xffffUL); /* mov bx, wds:[bx+0xc] */
    KG_T(0x29a8) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0x29aa) goto L_29cf; /* jmp 0x29cf */
 L_29ac:
    KG_T(0x29ac) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0x29ae) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0x29af) u=((R[0]&0xffUL))&(0x1UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); OF=0; AF=0; /* test al, 0x1 */
    KG_T(0x29b1) if (!ZF) goto L_29f5; /* jcc 0x29f5 */
    KG_T(0x29b3) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0x29b4) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x8UL)&0xffffUL)))&0xffffUL); /* mov si, wds:[bx+0x8] */
    KG_T(0x29b7) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+((R[3]+0xaUL)&0xffffUL)))&0xffffUL); /* mov bx, wds:[bx+0xa] */
    KG_T(0x29ba) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); /* cmp bx, si */
    KG_T(0x29bc) if (ZF) goto L_29f4; /* jcc 0x29f4 */
    KG_T(0x29be) u=((R[3]&0xffffUL)-1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* dec bx */
    KG_T(0x29bf) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0x29c1) goto L_29cf; /* jmp 0x29cf */
 L_29c4:
    KG_T(0x29c4) R[2]=(R[2]&0xffff0000UL)|((((R[6]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea dx, wds:[si+0xfffe] */
    KG_T(0x29c7) t=(R[2]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp dx, bx */
    KG_T(0x29c9) if (!CF) goto L_29ac; /* jcc 0x29ac */
    KG_T(0x29cb) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x29cd) if (CF) goto L_29f2; /* jcc 0x29f2 */
 L_29cf:
    KG_T(0x29cf) v=RW(SB[3]+(R[6]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|(v&0xffffUL); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); /* lods  */
    KG_T(0x29d0) u=((R[0]&0xffUL))&(0x1UL); ZF=(u)==0; /* test al, 0x1 */
    KG_T(0x29d2) if (ZF) goto L_29c4; /* jcc 0x29c4 */
    KG_T(0x29d4) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
 L_29d6:
    KG_T(0x29d6) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x29d7) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, cx */
    KG_T(0x29d9) if (!CF) goto L_29fe; /* jcc 0x29fe */
    KG_T(0x29db) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, ax */
    KG_T(0x29dd) if (CF) goto L_29f2; /* jcc 0x29f2 */
    KG_T(0x29df) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x29e1) v=RW(SB[3]+(R[6]&0xffffUL)); R[0]=(R[0]&0xffff0000UL)|(v&0xffffUL); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); /* lods  */
    KG_T(0x29e2) u=((R[0]&0xffUL))&(0x1UL); ZF=(u)==0; /* test al, 0x1 */
    KG_T(0x29e4) if (ZF) goto L_29c4; /* jcc 0x29c4 */
    KG_T(0x29e6) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, dx */
    KG_T(0x29e8) t=(R[0]&0xffffUL); v=0x2UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x2 */
    KG_T(0x29eb) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0x29ed) WW(SB[3]+((R[6]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[si+0xfffe], ax */
    KG_T(0x29f0) goto L_29d6; /* jmp 0x29d6 */
 L_29f2:
    KG_T(0x29f2) R[0]=(R[0]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov ax, ax */
 L_29f4:
    KG_T(0x29f4) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
 L_29f5:
    KG_T(0x29f5) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x8UL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x8] */
    KG_T(0x29f8) WW(SB[3]+((R[3]+0xaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[bx+0xa], ax */
    KG_T(0x29fb) CF=1; /* stc  */
    KG_T(0x29fc) goto L_2a17; /* jmp 0x2a17 */
 L_29fe:
    KG_T(0x29fe) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0x29ff) WW(SB[3]+((R[6]+0xfffeUL)&0xffffUL),(R[1]&0xffffUL)); /* mov wds:[si+0xfffe], cx */
    KG_T(0x2a02) if (ZF) goto L_2a0d; /* jcc 0x2a0d */
    KG_T(0x2a04) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, cx */
    KG_T(0x2a06) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, cx */
    KG_T(0x2a08) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x2a09) WW(SB[3]+((R[7])&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[di], ax */
    KG_T(0x2a0b) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* sub di, cx */
 L_2a0d:
    KG_T(0x2a0d) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, cx */
    KG_T(0x2a0f) WW(SB[3]+((R[3]+0xaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wds:[bx+0xa], di */
    KG_T(0x2a12) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x2a14) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0x2a16) CF=0; /* clc  */
 L_2a17:
    KG_T(0x2a17) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0x2a42: L_2a42:
    KG_T(0x2a42) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x2a43) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x2a44) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x2a46) t=(R[7]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, bx */
    KG_T(0x2a48) WW(SB[3]+((R[3]+0x4UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wds:[bx+0x4], di */
    KG_T(0x2a4b) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x2a4c) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x2a4d) t=(R[0]&0xffffUL); v=0x18UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x18 */
    KG_T(0x2a50) R[6]=(R[6]&0xffff0000UL)|((((R[3]+0x16UL)&0xffffUL))&0xffffUL); /* lea si, wds:[bx+0x16] */
    KG_T(0x2a53) WW(SB[3]+((R[7])&0xffffUL),0xfffeUL); /* mov wds:[di], 0xfffe */
    KG_T(0x2a57) WW(SB[3]+((R[3]+0xcUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wds:[bx+0xc], di */
    KG_T(0x2a5a) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x2a5b) WW(SB[3]+((R[6])&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[si], ax */
    KG_T(0x2a5d) WW(SB[3]+((R[3])&0xffffUL),(unsigned long)SR[3]); /* mov wds:[bx], ds */
    KG_T(0x2a5f) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x2a61) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[3])&0xffffUL); /* mov dx, ds */
    KG_T(0x2a63) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
    KG_T(0x2a65) R[7]=(R[7]&0xffff0000UL)|((((R[3]+0x8UL)&0xffffUL))&0xffffUL); /* lea di, wds:[bx+0x8] */
    KG_T(0x2a68) DF=0; /* cld  */
    KG_T(0x2a69) WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* stos  */
    KG_T(0x2a6a) WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* stos  */
    KG_T(0x2a6b) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x2a6c) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x2a6d) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x2a6f) WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* stos  */
    KG_T(0x2a70) WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* stos  */
    KG_T(0x2a71) WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* stos  */
    KG_T(0x2a72) WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* stos  */
    KG_T(0x2a73) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x2a74) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x2a75) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0x2a76: L_2a76:
    KG_T(0x2a76) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[7]+0x2UL)&0xffffUL)))&0xffffUL); /* mov ax, wes:[di+0x2] */
    KG_T(0x2a7a) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x2a7c) if (!ZF) goto L_2a87; /* jcc 0x2a87 */
    KG_T(0x2a7e) WW(SB[0]+((R[7]+0x2UL)&0xffffUL),(unsigned long)SR[3]); /* mov wes:[di+0x2], ds */
    KG_T(0x2a82) WW(SB[0]+((R[7])&0xffffUL),(R[3]&0xffffUL)); /* mov wes:[di], bx */
    KG_T(0x2a85) goto L_2a9b; /* jmp 0x2a9b */
 L_2a87:
    KG_T(0x2a87) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x2a88) t=RW(SB[0]+((R[7]+0x8UL)&0xffffUL)); v=RW(SB[0]+((((R[7]+0x8UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, des:[di+0x8] */
    KG_T(0x2a8c) WW(SB[0]+((R[6]+0x10UL)&0xffffUL),(unsigned long)SR[3]); /* mov wes:[si+0x10], ds */
    KG_T(0x2a90) WW(SB[0]+((R[6]+0xeUL)&0xffffUL),(R[3]&0xffffUL)); /* mov wes:[si+0xe], bx */
    KG_T(0x2a94) WW(SB[3]+((R[3]+0x14UL)&0xffffUL),(unsigned long)SR[0]); /* mov wds:[bx+0x14], es */
    KG_T(0x2a97) WW(SB[3]+((R[3]+0x12UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wds:[bx+0x12], si */
    KG_T(0x2a9a) POP16(t); LSEG(0,t); /* pop es */
 L_2a9b:
    KG_T(0x2a9b) WW(SB[0]+((R[7]+0xaUL)&0xffffUL),(unsigned long)SR[3]); /* mov wes:[di+0xa], ds */
    KG_T(0x2a9f) WW(SB[0]+((R[7]+0x8UL)&0xffffUL),(R[3]&0xffffUL)); /* mov wes:[di+0x8], bx */
    KG_T(0x2aa3) WW(SB[0]+((R[7]+0x6UL)&0xffffUL),(unsigned long)SR[3]); /* mov wes:[di+0x6], ds */
    KG_T(0x2aa7) WW(SB[0]+((R[7]+0x4UL)&0xffffUL),(R[3]&0xffffUL)); /* mov wes:[di+0x4], bx */
    KG_T(0x2aab) POP16(t); IP=(unsigned)t; return 1; /* ret  */
  case 0x2aac:
    KG_T(0x2aac) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x2aad) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x2aaf) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x2ab0) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x2ab1) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x2ab2) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(3,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* lds si, dss:[bp+0x6] */
    KG_T(0x2ab5) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0xa] */
    KG_T(0x2ab8) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xeUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xe] */
    KG_T(0x2abb) if ((R[1]&0xffffUL)==0) goto L_2afb; /* jcxz 0x2afb */
    KG_T(0x2abd) R[3]=(R[3]&0xffff00ffUL)|(((0x41UL)&0xffUL)<<8); /* mov bh, 0x41 */
    KG_T(0x2abf) R[3]=(R[3]&0xffffff00UL)|((0x5aUL)&0xffUL); /* mov bl, 0x5a */
    KG_T(0x2ac1) R[2]=(R[2]&0xffff00ffUL)|(((0x20UL)&0xffUL)<<8); /* mov dh, 0x20 */
 L_2ac3:
    KG_T(0x2ac3) R[0]=(R[0]&0xffff00ffUL)|(((RB(SB[3]+((R[6])&0xffffUL)))&0xffUL)<<8); /* mov ah, bds:[si] */
    KG_T(0x2ac5) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0x2ac8) u=(((R[0]>>8)&0xffUL))|(((R[0]>>8)&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* or ah, ah */
    KG_T(0x2aca) if (ZF) goto L_2aec; /* jcc 0x2aec */
    KG_T(0x2acc) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x2ace) if (ZF) goto L_2aec; /* jcc 0x2aec */
    KG_T(0x2ad0) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x2ad1) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x2ad2) t=((R[0]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; CF=t<v; /* cmp ah, bh */
    KG_T(0x2ad4) if (CF) goto L_2adc; /* jcc 0x2adc */
    KG_T(0x2ad6) t=((R[0]>>8)&0xffUL); v=(R[3]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp ah, bl */
    KG_T(0x2ad8) if ((!CF&&!ZF)) goto L_2adc; /* jcc 0x2adc */
    KG_T(0x2ada) t=((R[0]>>8)&0xffUL); v=((R[2]>>8)&0xffUL); u=(t+v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* add ah, dh */
 L_2adc:
    KG_T(0x2adc) t=(R[0]&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; CF=t<v; /* cmp al, bh */
    KG_T(0x2ade) if (CF) goto L_2ae6; /* jcc 0x2ae6 */
    KG_T(0x2ae0) t=(R[0]&0xffUL); v=(R[3]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp al, bl */
    KG_T(0x2ae2) if ((!CF&&!ZF)) goto L_2ae6; /* jcc 0x2ae6 */
    KG_T(0x2ae4) t=(R[0]&0xffUL); v=((R[2]>>8)&0xffUL); u=(t+v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, dh */
 L_2ae6:
    KG_T(0x2ae6) t=((R[0]>>8)&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp ah, al */
    KG_T(0x2ae8) if (!ZF) goto L_2af2; /* jcc 0x2af2 */
    KG_T(0x2aea) t=(R[1]-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|t; if (t) goto L_2ac3; /* loop 0x2ac3 */
 L_2aec:
    KG_T(0x2aec) u=((R[1]&0xffffUL))^((R[1]&0xffffUL)); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* xor cx, cx */
    KG_T(0x2aee) t=((R[0]>>8)&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp ah, al */
    KG_T(0x2af0) if (ZF) goto L_2afb; /* jcc 0x2afb */
 L_2af2:
    KG_T(0x2af2) R[1]=(R[1]&0xffff0000UL)|((0x0UL)&0xffffUL); /* mov cx, 0x0 */
    KG_T(0x2af5) if (CF) goto L_2af9; /* jcc 0x2af9 */
    KG_T(0x2af7) u=((R[1]&0xffffUL)-1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
    KG_T(0x2af8) u=((R[1]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* dec cx */
 L_2af9:
    KG_T(0x2af9) R[1]=(R[1]&0xffff0000UL)|(((~(R[1]&0xffffUL))&0xffffUL)&0xffffUL); /* not cx */
 L_2afb:
    KG_T(0x2afb) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0x2afd) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x2afe) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x2aff) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x2b00) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x2b02) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x2b03) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

