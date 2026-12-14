/* Generated from the original Keynote Gold Multimedia machine code of KGMENG.DLL
 * by gen.py.  Do not edit: regenerate instead. */
#include "kg_cpu.h"

/* KGMENG code segment 1, chunks 72-83 */

int kg_c00e0_72(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x9682:
    KG_T(0x9682) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x9684) if (ZF) goto L_968d; /* jcc 0x968d */
    KG_T(0x9686) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x9687) t=RW(SB[3]+0x4b24UL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x4b24], si */
    KG_T(0x968b) if (!CF) { IP=0x9672; return 1; } /* jcc 0x9672 */
  case 0x968d: L_968d:
    KG_T(0x968d) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x9691) if (ZF) goto L_969c; /* jcc 0x969c */
    KG_T(0x9693) t=(R[7]&0xffffUL); v=0x3UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp di, 0x3 */
    KG_T(0x9696) if ((!ZF&&(SF==OF))) goto L_969c; /* jcc 0x969c */
    KG_T(0x9698) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0x969a) if ((!ZF&&(SF==OF))) goto L_96a4; /* jcc 0x96a4 */
 L_969c:
    KG_T(0x969c) t=(R[7]&0xffffUL); v=0x3UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, 0x3 */
    KG_T(0x969f) if (ZF) goto L_96a4; /* jcc 0x96a4 */
    KG_T(0x96a1) goto L_9795; /* jmp 0x9795 */
 L_96a4:
    KG_T(0x96a4) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0x96a6) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
    KG_T(0x96aa) t=RW(SB[3]+0x4b24UL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x4b24], si */
    KG_T(0x96ae) if (CF) goto L_96d9; /* jcc 0x96d9 */
    KG_T(0x96b0) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0x96b3) R[3]=(R[3]&0xffff0000UL)|((((R[6]+0xffffUL)&0xffffUL))&0xffffUL); /* lea bx, wds:[si+0xffff] */
    KG_T(0x96b6) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x96b8) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x96bb) ; /* nop  */
    KG_T(0x96bc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x96bd) PUSH16(0x96c0UL); { IP=0x0c06; return 1; } /* call 0xc06 */
  case 0x96c0:
    KG_T(0x96c0) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x96c2) if (!ZF) goto L_96d9; /* jcc 0x96d9 */
    KG_T(0x96c4) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0x96c7) R[3]=(R[3]&0xffff0000UL)|((((R[6]+0xffffUL)&0xffffUL))&0xffffUL); /* lea bx, wds:[si+0xffff] */
    KG_T(0x96ca) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x96cd) ; /* nop  */
    KG_T(0x96ce) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x96cf) PUSH16(0x96d2UL); { IP=0x0c7c; return 1; } /* call 0xc7c */
  case 0x96d2:
    KG_T(0x96d2) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x96d4) if (!ZF) { IP=0x966a; return 1; } /* jcc 0x966a */
    KG_T(0x96d6) goto L_9797; /* jmp 0x9797 */
  case 0x96d9: L_96d9:
    KG_T(0x96d9) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x96da) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0x96dd) t=(R[6]&0xffffUL); v=RW(SB[3]+0x4b24UL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, wds:[0x4b24] */
    KG_T(0x96e1) if (!ZF) goto L_971a; /* jcc 0x971a */
    KG_T(0x96e3) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4b26UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wds:[0x4b26] */
    KG_T(0x96e7) if (!ZF) goto L_971a; /* jcc 0x971a */
    KG_T(0x96e9) R[0]=(R[0]&0xffffff00UL)|((0x6UL)&0xffUL); /* mov al, 0x6 */
    KG_T(0x96eb) ; /* nop  */
    KG_T(0x96ec) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x96ed) PUSH16(0x96f0UL); { IP=0xb660; return 1; } /* call 0xb660 */
  case 0x96f0:
    KG_T(0x96f0) WB(SB[3]+0x5a2eUL,0x0UL); /* mov bds:[0x5a2e], 0x0 */
    KG_T(0x96f5) t=RW(SB[3]+0x4e2aUL); PUSH16(t); /* push wds:[0x4e2a] */
    KG_T(0x96f9) t=RW(SB[3]+0x4e28UL); PUSH16(t); /* push wds:[0x4e28] */
    KG_T(0x96fd) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b24UL))&0xffffUL); /* mov ax, wds:[0x4b24] */
    KG_T(0x9700) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4e28UL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x4e28] */
    KG_T(0x9704) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x9705) ; /* nop  */
    KG_T(0x9706) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9707) PUSH16(0x970aUL); { IP=0x8fbc; return 1; } /* call 0x8fbc */
  case 0x970a:
    KG_T(0x970a) t=RB(SB[3]+0x4baeUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4bae], 0x0 */
    KG_T(0x970f) if (ZF) goto L_9716; /* jcc 0x9716 */
    KG_T(0x9711) ; /* nop  */
    KG_T(0x9712) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9713) PUSH16(0x9716UL); { IP=0x9a3e; return 1; } /* call 0x9a3e */
  case 0x9716: L_9716:
    KG_T(0x9716) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x9718) goto L_9797; /* jmp 0x9797 */
 L_971a:
    KG_T(0x971a) LSEG(0,(R[0]&0xffffUL)); /* mov es, ax */
    KG_T(0x971c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x971f) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x9721) ; /* nop  */
    KG_T(0x9722) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9723) PUSH16(0x9726UL); { IP=0x0c06; return 1; } /* call 0xc06 */
  case 0x9726:
    KG_T(0x9726) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x9728) if (ZF) goto L_9795; /* jcc 0x9795 */
    KG_T(0x972a) R[0]=(R[0]&0xffff0000UL)|((((R[6]+0x1UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[si+0x1] */
    KG_T(0x972d) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfffc] */
    KG_T(0x9730) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x9732) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfff8], cx */
 L_9735:
    KG_T(0x9735) t=RW(SB[3]+0x4b24UL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x4b24], di */
    KG_T(0x9739) if (CF) goto L_974f; /* jcc 0x974f */
    KG_T(0x973b) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x973e) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x9740) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x9741) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x9744) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x9746) ; /* nop  */
    KG_T(0x9747) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9748) PUSH16(0x974bUL); { IP=0x892a; return 1; } /* call 0x892a */
  case 0x974b:
    KG_T(0x974b) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x974d) if (!ZF) goto L_9735; /* jcc 0x9735 */
 L_974f:
    KG_T(0x974f) R[0]=(R[0]&0xffff0000UL)|((((R[7]+0xffffUL)&0xffffUL))&0xffffUL); /* lea ax, wds:[di+0xffff] */
    KG_T(0x9752) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfff8] */
    KG_T(0x9755) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4b24UL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, wds:[0x4b24] */
    KG_T(0x9759) if (!ZF) goto L_9795; /* jcc 0x9795 */
    KG_T(0x975b) t=(R[1]&0xffffUL); v=RW(SB[3]+0x4b26UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, wds:[0x4b26] */
    KG_T(0x975f) if (!ZF) goto L_9795; /* jcc 0x9795 */
    KG_T(0x9761) R[0]=(R[0]&0xffffff00UL)|((0x6UL)&0xffUL); /* mov al, 0x6 */
    KG_T(0x9763) ; /* nop  */
    KG_T(0x9764) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9765) PUSH16(0x9768UL); { IP=0xb660; return 1; } /* call 0xb660 */
  case 0x9768:
    KG_T(0x9768) WB(SB[3]+0x5a2eUL,0x0UL); /* mov bds:[0x5a2e], 0x0 */
    KG_T(0x976d) t=RW(SB[3]+0x4e2aUL); PUSH16(t); /* push wds:[0x4e2a] */
    KG_T(0x9771) t=RW(SB[3]+0x4e28UL); PUSH16(t); /* push wds:[0x4e28] */
    KG_T(0x9775) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x9777) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4e28UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x4e28] */
    KG_T(0x977b) ; /* nop  */
    KG_T(0x977c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x977d) PUSH16(0x9780UL); { IP=0x8fbc; return 1; } /* call 0x8fbc */
  case 0x9780:
    KG_T(0x9780) t=RB(SB[3]+0x4baeUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4bae], 0x0 */
    KG_T(0x9785) if (ZF) goto L_978e; /* jcc 0x978e */
    KG_T(0x9787) ; /* nop  */
    KG_T(0x9788) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9789) PUSH16(0x978cUL); { IP=0x9a9c; return 1; } /* call 0x9a9c */
  case 0x978c:
    KG_T(0x978c) goto L_9716; /* jmp 0x9716 */
 L_978e:
    KG_T(0x978e) ; /* nop  */
    KG_T(0x978f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9790) PUSH16(0x9793UL); { IP=0x9352; return 1; } /* call 0x9352 */
  case 0x9793:
    KG_T(0x9793) goto L_9716; /* jmp 0x9716 */
 L_9795:
    KG_T(0x9795) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_9797:
    KG_T(0x9797) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x9798) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x9799) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x979b) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x979c) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x979e:
    KG_T(0x979e) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x97a0) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x97a2:
    KG_T(0x97a2) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x97a4) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x97a6:
    KG_T(0x97a6) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x97a7) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x97a9) t=(R[4]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xa */
    KG_T(0x97ac) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x97ad) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x97ae) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e28UL))&0xffffUL); /* mov ax, wds:[0x4e28] */
    KG_T(0x97b1) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4e2aUL))&0xffffUL); /* mov dx, wds:[0x4e2a] */
    KG_T(0x97b5) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x97b7) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff8], dx */
    KG_T(0x97ba) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
    KG_T(0x97be) t=RB(SB[3]+0x4b1dUL); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4b1d], 0x1 */
    KG_T(0x97c3) if (!ZF) goto L_97ca; /* jcc 0x97ca */
  case 0x97c5: L_97c5:
    KG_T(0x97c5) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x97c7) { IP=0x9890; return 1; } /* jmp 0x9890 */
 L_97ca:
    KG_T(0x97ca) t=RW(SB[3]+0x4b24UL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp wds:[0x4b24], si */
    KG_T(0x97ce) if ((!CF&&!ZF)) goto L_97d3; /* jcc 0x97d3 */
    KG_T(0x97d0) { IP=0x9870; return 1; } /* jmp 0x9870 */
  case 0x97d3: L_97d3:
    KG_T(0x97d3) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x97d6) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x97d8) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfffc], es */
    KG_T(0x97db) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x97de) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x97e0) ; /* nop  */
    KG_T(0x97e1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x97e2) PUSH16(0x97e5UL); { IP=0x837c; return 1; } /* call 0x837c */
  case 0x97e5:
    KG_T(0x97e5) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x97e7) if (!ZF) goto L_97ec; /* jcc 0x97ec */
    KG_T(0x97e9) { IP=0x9870; return 1; } /* jmp 0x9870 */
 L_97ec:
    KG_T(0x97ec) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x97ed) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x97f0) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x97f3) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x97f5) ; /* nop  */
    KG_T(0x97f6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x97f7) PUSH16(0x97faUL); { IP=0x837c; return 1; } /* call 0x837c */
  case 0x97fa:
    KG_T(0x97fa) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x97fc) if (!ZF) goto L_97ec; /* jcc 0x97ec */
    KG_T(0x97fe) R[0]=(R[0]&0xffff0000UL)|((((R[7]+0x4UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[di+0x4] */
    KG_T(0x9801) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, si */
    KG_T(0x9803) if (CF) { IP=0x9879; return 1; } /* jcc 0x9879 */
    KG_T(0x9805) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x9809) if (ZF) goto L_9827; /* jcc 0x9827 */
    KG_T(0x980b) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x980e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x9811) ; /* nop  */
    KG_T(0x9812) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9813) PUSH16(0x9816UL); { IP=0x0c7c; return 1; } /* call 0xc7c */
  case 0x9816:
    KG_T(0x9816) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x9818) if (ZF) goto L_97c5; /* jcc 0x97c5 */
    KG_T(0x981a) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x981d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x9820) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x9823) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
 L_9827:
    KG_T(0x9827) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0x982a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x982b) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x982c) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x982e) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, di */
    KG_T(0x9830) ; /* nop  */
    KG_T(0x9831) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9832) PUSH16(0x9835UL); { IP=0x9068; return 1; } /* call 0x9068 */
  case 0x9835:
    KG_T(0x9835) t=RB(SB[3]+0x4baeUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4bae], 0x0 */
    KG_T(0x983a) if (ZF) goto L_9849; /* jcc 0x9849 */
    KG_T(0x983c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x5a2eUL))&0xffUL); /* mov al, bds:[0x5a2e] */
    KG_T(0x983f) ; /* nop  */
    KG_T(0x9840) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9841) PUSH16(0x9844UL); { IP=0x9dbe; return 1; } /* call 0x9dbe */
  case 0x9844:
    KG_T(0x9844) WB(SB[3]+0x4baeUL,0x0UL); /* mov bds:[0x4bae], 0x0 */
 L_9849:
    KG_T(0x9849) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x984c) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x984f) t=RB(SB[0]+((R[6])&0xffffUL)); v=(R[0]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], al */
    KG_T(0x9852) if (!ZF) { IP=0x9870; return 1; } /* jcc 0x9870 */
    KG_T(0x9854) t=RW(SB[3]+0x4b24UL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4b24], si */
    KG_T(0x9858) if (CF) { IP=0x9870; return 1; } /* jcc 0x9870 */
    KG_T(0x985a) R[0]=(R[0]&0xffff0000UL)|((0x1880UL)&0xffffUL); /* mov ax, 0x1880 */
    KG_T(0x985d) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x985e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x985f) ; /* nop  */
    KG_T(0x9860) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9861) PUSH16(0x9864UL); { IP=0x87ba; return 1; } /* call 0x87ba */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_73(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x9864:
    KG_T(0x9864) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x9865) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x9867) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4b24UL); u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, wds:[0x4b24] */
    KG_T(0x986b) if (!CF) goto L_9870; /* jcc 0x9870 */
    KG_T(0x986d) { IP=0x97d3; return 1; } /* jmp 0x97d3 */
  case 0x9870: L_9870:
    KG_T(0x9870) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x9874) if (ZF) goto L_9883; /* jcc 0x9883 */
    KG_T(0x9876) { IP=0x97c5; return 1; } /* jmp 0x97c5 */
  case 0x9879:
    KG_T(0x9879) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0x987c) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0x987e) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
    KG_T(0x9881) goto L_9870; /* jmp 0x9870 */
 L_9883:
    KG_T(0x9883) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b24UL))&0xffffUL); /* mov ax, wds:[0x4b24] */
    KG_T(0x9886) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, si */
    KG_T(0x9888) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x9889) ; /* nop  */
    KG_T(0x988a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x988b) PUSH16(0x988eUL); { IP=0x7ef0; return 1; } /* call 0x7ef0 */
  case 0x988e:
    KG_T(0x988e) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
  case 0x9890:
    KG_T(0x9890) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x9891) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x9892) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x9894) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x9895) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x9898:
    KG_T(0x9898) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x9899) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x989b) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x989e) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x989f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e28UL))&0xffffUL); /* mov ax, wds:[0x4e28] */
    KG_T(0x98a2) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4e2aUL))&0xffffUL); /* mov dx, wds:[0x4e2a] */
    KG_T(0x98a6) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x98a8) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x98ab) R[0]=(R[0]&0xffffff00UL)|((0xaUL)&0xffUL); /* mov al, 0xa */
    KG_T(0x98ad) ; /* nop  */
    KG_T(0x98ae) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x98af) PUSH16(0x98b2UL); { IP=0xb660; return 1; } /* call 0xb660 */
  case 0x98b2:
    KG_T(0x98b2) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x98b5) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0x98b8) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x98ba) u=(RB(SB[3]+((R[3]+0x27b7UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; CF=0; /* test bds:[bx+0x27b7], 0x4 */
    KG_T(0x98bf) if (!ZF) goto L_98d9; /* jcc 0x98d9 */
    KG_T(0x98c1) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x98c3) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x98c4) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x98c7) ; /* nop  */
    KG_T(0x98c8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x98c9) PUSH16(0x98ccUL); { IP=0xb310; return 1; } /* call 0xb310 */
  case 0x98cc:
    KG_T(0x98cc) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b24UL))&0xffffUL); /* mov ax, wds:[0x4b24] */
    KG_T(0x98cf) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, si */
    KG_T(0x98d1) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x98d2) ; /* nop  */
    KG_T(0x98d3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x98d4) PUSH16(0x98d7UL); { IP=0x7ef0; return 1; } /* call 0x7ef0 */
  case 0x98d7:
    KG_T(0x98d7) goto L_990e; /* jmp 0x990e */
 L_98d9:
    KG_T(0x98d9) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x98dc) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x98de) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x98df) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x98e2) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x98e4) ; /* nop  */
    KG_T(0x98e5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x98e6) PUSH16(0x98e9UL); { IP=0x892a; return 1; } /* call 0x892a */
  case 0x98e9:
    KG_T(0x98e9) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x98eb) if (!ZF) goto L_98d9; /* jcc 0x98d9 */
    KG_T(0x98ed) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b24UL))&0xffffUL); /* mov ax, wds:[0x4b24] */
    KG_T(0x98f0) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, si */
    KG_T(0x98f2) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x98f3) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x98f4) ; /* nop  */
    KG_T(0x98f5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x98f6) PUSH16(0x98f9UL); { IP=0x7ef0; return 1; } /* call 0x7ef0 */
  case 0x98f9:
    KG_T(0x98f9) t=RW(SB[3]+0x4e2aUL); PUSH16(t); /* push wds:[0x4e2a] */
    KG_T(0x98fd) t=RW(SB[3]+0x4e28UL); PUSH16(t); /* push wds:[0x4e28] */
    KG_T(0x9901) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b24UL))&0xffffUL); /* mov ax, wds:[0x4b24] */
    KG_T(0x9904) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4e28UL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x4e28] */
    KG_T(0x9908) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x9909) ; /* nop  */
    KG_T(0x990a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x990b) PUSH16(0x990eUL); { IP=0x9068; return 1; } /* call 0x9068 */
  case 0x990e: L_990e:
    KG_T(0x990e) t=RB(SB[3]+0x4baeUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4bae], 0x0 */
    KG_T(0x9913) if (ZF) goto L_9922; /* jcc 0x9922 */
    KG_T(0x9915) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x5a2eUL))&0xffUL); /* mov al, bds:[0x5a2e] */
    KG_T(0x9918) ; /* nop  */
    KG_T(0x9919) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x991a) PUSH16(0x991dUL); { IP=0x9dbe; return 1; } /* call 0x9dbe */
  case 0x991d:
    KG_T(0x991d) WB(SB[3]+0x4baeUL,0x0UL); /* mov bds:[0x4bae], 0x0 */
 L_9922:
    KG_T(0x9922) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x9924) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x9925) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x9927) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x9928) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x992a:
    KG_T(0x992a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x992b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x992d) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x9930) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x9931) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x9932) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x9934) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0x9937) ; /* nop  */
    KG_T(0x9938) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9939) PUSH16(0x993cUL); { IP=0x7ef0; return 1; } /* call 0x7ef0 */
  case 0x993c:
    KG_T(0x993c) ; /* nop  */
    KG_T(0x993d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x993e) PUSH16(0x9941UL); { IP=0x7da0; return 1; } /* call 0x7da0 */
  case 0x9941:
    KG_T(0x9941) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x9944) ; /* nop  */
    KG_T(0x9945) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9946) PUSH16(0x9949UL); { IP=0x7da0; return 1; } /* call 0x7da0 */
  case 0x9949:
    KG_T(0x9949) R[7]=(R[7]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov di, 0x1 */
    KG_T(0x994c) t=RB(SB[3]+0x4e59UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4e59], 0x0 */
    KG_T(0x9951) if (ZF) goto L_999c; /* jcc 0x999c */
    KG_T(0x9953) R[0]=(R[0]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov al, 0x3 */
    KG_T(0x9955) ; /* nop  */
    KG_T(0x9956) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9957) PUSH16(0x995aUL); { IP=0xb660; return 1; } /* call 0xb660 */
  case 0x995a:
    KG_T(0x995a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x995d) ; /* nop  */
    KG_T(0x995e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x995f) PUSH16(0x9962UL); { IP=0xb310; return 1; } /* call 0xb310 */
  case 0x9962:
    KG_T(0x9962) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x9964) ; /* nop  */
    KG_T(0x9965) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9966) PUSH16(0x9969UL); { IP=0x87a4; return 1; } /* call 0x87a4 */
  case 0x9969:
    KG_T(0x9969) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x996b) if (!ZF) goto L_9974; /* jcc 0x9974 */
    KG_T(0x996d) R[0]=(R[0]&0xffffff00UL)|((0x20UL)&0xffUL); /* mov al, 0x20 */
    KG_T(0x996f) ; /* nop  */
    KG_T(0x9970) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9971) PUSH16(0x9974UL); { IP=0x8876; return 1; } /* call 0x8876 */
  case 0x9974: L_9974:
    KG_T(0x9974) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x9976) ; /* nop  */
    KG_T(0x9977) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9978) PUSH16(0x997bUL); { IP=0x85ee; return 1; } /* call 0x85ee */
  case 0x997b:
    KG_T(0x997b) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x997d) if (ZF) goto L_998d; /* jcc 0x998d */
    KG_T(0x997f) ; /* nop  */
    KG_T(0x9980) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9981) PUSH16(0x9984UL); { IP=0x7da0; return 1; } /* call 0x7da0 */
  case 0x9984:
    KG_T(0x9984) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x9986) ; /* nop  */
    KG_T(0x9987) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9988) PUSH16(0x998bUL); { IP=0xb674; return 1; } /* call 0xb674 */
  case 0x998b:
    KG_T(0x998b) goto L_9994; /* jmp 0x9994 */
 L_998d:
    KG_T(0x998d) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x998f) ; /* nop  */
    KG_T(0x9990) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9991) PUSH16(0x9994UL); { IP=0x7ef0; return 1; } /* call 0x7ef0 */
  case 0x9994: L_9994:
    KG_T(0x9994) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x9996) WB(SB[3]+0x4b1cUL,(R[0]&0xffUL)); /* mov bds:[0x4b1c], al */
    KG_T(0x9999) { IP=0x9a24; return 1; } /* jmp 0x9a24 */
 L_999c:
    KG_T(0x999c) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x999e) ; /* nop  */
    KG_T(0x999f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x99a0) PUSH16(0x99a3UL); { IP=0x87a4; return 1; } /* call 0x87a4 */
  case 0x99a3:
    KG_T(0x99a3) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x99a5) if (ZF) goto L_99bd; /* jcc 0x99bd */
 L_99a7:
    KG_T(0x99a7) t=(R[6]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xffff */
    KG_T(0x99aa) if (ZF) goto L_99bd; /* jcc 0x99bd */
    KG_T(0x99ac) u=((R[7]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x99ad) ; /* nop  */
    KG_T(0x99ae) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x99af) PUSH16(0x99b2UL); { IP=0x7da0; return 1; } /* call 0x7da0 */
  case 0x99b2:
    KG_T(0x99b2) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x99b4) ; /* nop  */
    KG_T(0x99b5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x99b6) PUSH16(0x99b9UL); { IP=0x87a4; return 1; } /* call 0x87a4 */
  case 0x99b9:
    KG_T(0x99b9) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x99bb) if (!ZF) goto L_99a7; /* jcc 0x99a7 */
 L_99bd:
    KG_T(0x99bd) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x99bf) ; /* nop  */
    KG_T(0x99c0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x99c1) PUSH16(0x99c4UL); { IP=0x0c06; return 1; } /* call 0xc06 */
  case 0x99c4:
    KG_T(0x99c4) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x99c6) if (ZF) goto L_99d0; /* jcc 0x99d0 */
    KG_T(0x99c8) u=((R[7]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x99c9) ; /* nop  */
    KG_T(0x99ca) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x99cb) PUSH16(0x99ceUL); { IP=0x7da0; return 1; } /* call 0x7da0 */
  case 0x99ce:
    KG_T(0x99ce) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
 L_99d0:
    KG_T(0x99d0) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x99d2) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x99d4) u=(RB(SB[3]+((R[3]+0x27b7UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x27b7], 0x4 */
    KG_T(0x99d9) if (ZF) goto L_99e5; /* jcc 0x99e5 */
    KG_T(0x99db) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x99de) WB(SB[3]+0x4baeUL,(R[0]&0xffUL)); /* mov bds:[0x4bae], al */
    KG_T(0x99e1) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x99e3) { IP=0x9a1d; return 1; } /* jmp 0x9a1d */
 L_99e5:
    KG_T(0x99e5) R[0]=(R[0]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov al, 0x3 */
    KG_T(0x99e7) ; /* nop  */
    KG_T(0x99e8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x99e9) PUSH16(0x99ecUL); { IP=0xb660; return 1; } /* call 0xb660 */
  case 0x99ec:
    KG_T(0x99ec) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x99ef) ; /* nop  */
    KG_T(0x99f0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x99f1) PUSH16(0x99f4UL); { IP=0xb310; return 1; } /* call 0xb310 */
  case 0x99f4:
    KG_T(0x99f4) WB(SB[3]+0x4b1cUL,0x1UL); /* mov bds:[0x4b1c], 0x1 */
    KG_T(0x99f9) R[0]=(R[0]&0xffff0000UL)|((((R[7]+0xffffUL)&0xffffUL))&0xffffUL); /* lea ax, wds:[di+0xffff] */
    KG_T(0x99fc) ; /* nop  */
    KG_T(0x99fd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x99fe) PUSH16(0x9a01UL); { IP=0x7ef0; return 1; } /* call 0x7ef0 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_74(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x9a01:
    KG_T(0x9a01) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x9a03) ; /* nop  */
    KG_T(0x9a04) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9a05) PUSH16(0x9a08UL); { IP=0x85ee; return 1; } /* call 0x85ee */
  case 0x9a08:
    KG_T(0x9a08) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x9a0a) if (ZF) goto L_9a1a; /* jcc 0x9a1a */
    KG_T(0x9a0c) ; /* nop  */
    KG_T(0x9a0d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9a0e) PUSH16(0x9a11UL); { IP=0x7da0; return 1; } /* call 0x7da0 */
  case 0x9a11:
    KG_T(0x9a11) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x9a13) ; /* nop  */
    KG_T(0x9a14) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9a15) PUSH16(0x9a18UL); { IP=0xb674; return 1; } /* call 0xb674 */
  case 0x9a18:
    KG_T(0x9a18) goto L_9a22; /* jmp 0x9a22 */
 L_9a1a:
    KG_T(0x9a1a) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
  case 0x9a1d:
    KG_T(0x9a1d) ; /* nop  */
    KG_T(0x9a1e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9a1f) PUSH16(0x9a22UL); { IP=0x7ef0; return 1; } /* call 0x7ef0 */
  case 0x9a22: L_9a22:
    KG_T(0x9a22) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
  case 0x9a24:
    KG_T(0x9a24) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x9a25) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x9a26) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x9a28) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x9a29) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x9a2a:
    KG_T(0x9a2a) t=RB(SB[3]+0x4baeUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4bae], 0x0 */
    KG_T(0x9a2f) if (ZF) goto L_9a39; /* jcc 0x9a39 */
    KG_T(0x9a31) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x9a34) ; /* nop  */
    KG_T(0x9a35) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9a36) PUSH16(0x9a39UL); { IP=0x7ef0; return 1; } /* call 0x7ef0 */
  case 0x9a39: L_9a39:
    KG_T(0x9a39) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4baeUL))&0xffUL); /* mov al, bds:[0x4bae] */
    KG_T(0x9a3c) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x9a3e:
    KG_T(0x9a3e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x9a3f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x9a41) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x9a44) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
 L_9a48:
    KG_T(0x9a48) ; /* nop  */
    KG_T(0x9a49) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9a4a) PUSH16(0x9a4dUL); { IP=0x7da0; return 1; } /* call 0x7da0 */
  case 0x9a4d:
    KG_T(0x9a4d) ; /* nop  */
    KG_T(0x9a4e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9a4f) PUSH16(0x9a52UL); { IP=0x9c28; return 1; } /* call 0x9c28 */
  case 0x9a52:
    KG_T(0x9a52) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffc], dx */
    KG_T(0x9a55) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0x9a57) if (ZF) goto L_9a68; /* jcc 0x9a68 */
    KG_T(0x9a59) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
    KG_T(0x9a5d) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffc] */
    KG_T(0x9a60) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9a61) ; /* nop  */
    KG_T(0x9a62) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9a63) PUSH16(0x9a66UL); { IP=0x9d1c; return 1; } /* call 0x9d1c */
  case 0x9a66:
    KG_T(0x9a66) goto L_9a48; /* jmp 0x9a48 */
 L_9a68:
    KG_T(0x9a68) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x9a6b) ; /* nop  */
    KG_T(0x9a6c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9a6d) PUSH16(0x9a70UL); { IP=0x7ef0; return 1; } /* call 0x7ef0 */
  case 0x9a70:
    KG_T(0x9a70) t=RB(SB[3]+0x5a2eUL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a2e], 0x0 */
    KG_T(0x9a75) if (ZF) goto L_9a82; /* jcc 0x9a82 */
    KG_T(0x9a77) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x9a7b) if (!ZF) goto L_9a82; /* jcc 0x9a82 */
    KG_T(0x9a7d) R[1]=(R[1]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov cx, 0x1 */
    KG_T(0x9a80) goto L_9a84; /* jmp 0x9a84 */
 L_9a82:
    KG_T(0x9a82) u=((R[1]&0xffffUL))^((R[1]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* xor cx, cx */
 L_9a84:
    KG_T(0x9a84) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0x9a86) ; /* nop  */
    KG_T(0x9a87) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9a88) PUSH16(0x9a8bUL); { IP=0x9dbe; return 1; } /* call 0x9dbe */
  case 0x9a8b:
    KG_T(0x9a8b) WB(SB[3]+0x4baeUL,0x0UL); /* mov bds:[0x4bae], 0x0 */
    KG_T(0x9a90) R[0]=(R[0]&0xffffff00UL)|((0x7UL)&0xffUL); /* mov al, 0x7 */
    KG_T(0x9a92) ; /* nop  */
    KG_T(0x9a93) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9a94) PUSH16(0x9a97UL); { IP=0xb660; return 1; } /* call 0xb660 */
  case 0x9a97:
    KG_T(0x9a97) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x9a99) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x9a9a) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x9a9c:
    KG_T(0x9a9c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x9a9d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x9a9f) t=(R[4]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x8 */
    KG_T(0x9aa2) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x9aa3) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x9aa4) t=RW(SB[3]+0x4e28UL); v=RW(SB[3]+((0x4e28UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4e28] */
    KG_T(0x9aa8) R[6]=(R[6]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov si, bx */
    KG_T(0x9aaa) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfffa], es */
    KG_T(0x9aad) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x2e */
    KG_T(0x9ab1) if (ZF) goto L_9aba; /* jcc 0x9aba */
 L_9ab3:
    KG_T(0x9ab3) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x9ab4) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x2e */
    KG_T(0x9ab8) if (!ZF) goto L_9ab3; /* jcc 0x9ab3 */
 L_9aba:
    KG_T(0x9aba) ; /* nop  */
    KG_T(0x9abb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9abc) PUSH16(0x9abfUL); { IP=0x7da0; return 1; } /* call 0x7da0 */
  case 0x9abf:
    KG_T(0x9abf) ; /* nop  */
    KG_T(0x9ac0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9ac1) PUSH16(0x9ac4UL); { IP=0x9c28; return 1; } /* call 0x9c28 */
  case 0x9ac4:
    KG_T(0x9ac4) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x9ac6) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x9ac9) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0x9acb) if (!ZF) goto L_9ad5; /* jcc 0x9ad5 */
    KG_T(0x9acd) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x9ad0) ; /* nop  */
    KG_T(0x9ad1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9ad2) PUSH16(0x9ad5UL); { IP=0x7ef0; return 1; } /* call 0x7ef0 */
  case 0x9ad5: L_9ad5:
    KG_T(0x9ad5) t=RB(SB[3]+0x4baeUL); v=0xbeUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4bae], 0xbe */
    KG_T(0x9ada) if (!ZF) goto L_9adf; /* jcc 0x9adf */
    KG_T(0x9adc) goto L_9bb6; /* jmp 0x9bb6 */
 L_9adf:
    KG_T(0x9adf) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x9ae2) u=((R[0]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, di */
    KG_T(0x9ae4) if (!ZF) goto L_9af0; /* jcc 0x9af0 */
    KG_T(0x9ae6) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b24UL))&0xffffUL); /* mov ax, wds:[0x4b24] */
    KG_T(0x9ae9) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, si */
    KG_T(0x9aeb) t=(R[0]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, 0x2 */
    KG_T(0x9aee) if (ZF) goto L_9af3; /* jcc 0x9af3 */
 L_9af0:
    KG_T(0x9af0) goto L_9bb6; /* jmp 0x9bb6 */
 L_9af3:
    KG_T(0x9af3) t=RB(SB[3]+0x4e2cUL); v=0x6UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4e2c], 0x6 */
    KG_T(0x9af8) if (ZF) goto L_9b01; /* jcc 0x9b01 */
    KG_T(0x9afa) t=RB(SB[3]+0x4e2cUL); v=0xaUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4e2c], 0xa */
    KG_T(0x9aff) if (!ZF) goto L_9b1c; /* jcc 0x9b1c */
 L_9b01:
    KG_T(0x9b01) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x5a2eUL))&0xffUL); /* mov al, bds:[0x5a2e] */
    KG_T(0x9b04) ; /* nop  */
    KG_T(0x9b05) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9b06) PUSH16(0x9b09UL); { IP=0x9dbe; return 1; } /* call 0x9dbe */
  case 0x9b09:
    KG_T(0x9b09) LSEG(0,RW(SB[3]+0x293eUL)); /* mov es, wds:[0x293e] */
    KG_T(0x9b0d) t=RW(SB[0]+0x23aaUL); PUSH16(t); /* push wes:[0x23aa] */
    KG_T(0x9b12) t=RW(SB[0]+0x23a8UL); PUSH16(t); /* push wes:[0x23a8] */
    KG_T(0x9b17) ; /* nop  */
    KG_T(0x9b18) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9b19) PUSH16(0x9b1cUL); { IP=0x87f4; return 1; } /* call 0x87f4 */
  case 0x9b1c: L_9b1c:
    KG_T(0x9b1c) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0x9b1f) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9b20) R[0]=(R[0]&0xffff0000UL)|((0x1882UL)&0xffffUL); /* mov ax, 0x1882 */
    KG_T(0x9b23) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x9b24) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9b25) R[0]=(R[0]&0xffff0000UL)|((((R[6]+0x1UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[si+0x1] */
    KG_T(0x9b28) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffa] */
    KG_T(0x9b2b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9b2c) ; /* nop  */
    KG_T(0x9b2d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9b2e) PUSH16(0x9b31UL); { IP=0xdade; return 1; } /* call 0xdade */
  case 0x9b31:
    KG_T(0x9b31) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0x9b34) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x9b36) if (!ZF) goto L_9b61; /* jcc 0x9b61 */
    KG_T(0x9b38) t=RB(SB[3]+0x4baeUL); v=0x24UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4bae], 0x24 */
    KG_T(0x9b3d) if (!ZF) goto L_9b44; /* jcc 0x9b44 */
    KG_T(0x9b3f) R[3]=(R[3]&0xffff0000UL)|((0x6UL)&0xffffUL); /* mov bx, 0x6 */
    KG_T(0x9b42) goto L_9b47; /* jmp 0x9b47 */
 L_9b44:
    KG_T(0x9b44) R[3]=(R[3]&0xffff0000UL)|((0x26UL)&0xffffUL); /* mov bx, 0x26 */
 L_9b47:
    KG_T(0x9b47) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x9b49) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x9b4b) LSEG(0,RW(SB[3]+0x293eUL)); /* mov es, wds:[0x293e] */
    KG_T(0x9b4f) t=RW(SB[0]+((R[3]+0x2396UL)&0xffffUL)); PUSH16(t); /* push wes:[bx+0x2396] */
    KG_T(0x9b54) t=RW(SB[0]+((R[3]+0x2394UL)&0xffffUL)); PUSH16(t); /* push wes:[bx+0x2394] */
 L_9b59:
    KG_T(0x9b59) ; /* nop  */
    KG_T(0x9b5a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9b5b) PUSH16(0x9b5eUL); { IP=0x87f4; return 1; } /* call 0x87f4 */
  case 0x9b5e:
    KG_T(0x9b5e) { IP=0x9c15; return 1; } /* jmp 0x9c15 */
 L_9b61:
    KG_T(0x9b61) t=RB(SB[3]+0x4baeUL); v=0x24UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4bae], 0x24 */
    KG_T(0x9b66) if (!ZF) goto L_9b94; /* jcc 0x9b94 */
    KG_T(0x9b68) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0x9b6b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9b6c) R[0]=(R[0]&0xffff0000UL)|((0x1885UL)&0xffffUL); /* mov ax, 0x1885 */
    KG_T(0x9b6f) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x9b70) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9b71) R[0]=(R[0]&0xffff0000UL)|((((R[6]+0x1UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[si+0x1] */
    KG_T(0x9b74) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffa] */
    KG_T(0x9b77) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9b78) ; /* nop  */
    KG_T(0x9b79) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9b7a) PUSH16(0x9b7dUL); { IP=0xdade; return 1; } /* call 0xdade */
  case 0x9b7d:
    KG_T(0x9b7d) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0x9b80) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x9b82) if (!ZF) goto L_9b94; /* jcc 0x9b94 */
    KG_T(0x9b84) LSEG(0,RW(SB[3]+0x293eUL)); /* mov es, wds:[0x293e] */
    KG_T(0x9b88) t=RW(SB[0]+0x23b2UL); PUSH16(t); /* push wes:[0x23b2] */
    KG_T(0x9b8d) t=RW(SB[0]+0x23b0UL); PUSH16(t); /* push wes:[0x23b0] */
    KG_T(0x9b92) goto L_9b59; /* jmp 0x9b59 */
 L_9b94:
    KG_T(0x9b94) LSEG(0,RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL))); /* mov es, wss:[bp+0xfffa] */
    KG_T(0x9b97) WB(SB[0]+((R[6])&0xffffUL),0x30UL); /* mov bes:[si], 0x30 */
    KG_T(0x9b9b) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x9b9c) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x9b9d) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x9ba0) ; /* nop  */
    KG_T(0x9ba1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9ba2) PUSH16(0x9ba5UL); { IP=0x9154; return 1; } /* call 0x9154 */
  case 0x9ba5:
    KG_T(0x9ba5) t=RB(SB[3]+0x4baeUL); v=0x24UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4bae], 0x24 */
    KG_T(0x9baa) if (!ZF) goto L_9bb1; /* jcc 0x9bb1 */
    KG_T(0x9bac) R[3]=(R[3]&0xffff0000UL)|((0x8UL)&0xffffUL); /* mov bx, 0x8 */
    KG_T(0x9baf) goto L_9b47; /* jmp 0x9b47 */
 L_9bb1:
    KG_T(0x9bb1) R[3]=(R[3]&0xffff0000UL)|((0x27UL)&0xffffUL); /* mov bx, 0x27 */
    KG_T(0x9bb4) goto L_9b47; /* jmp 0x9b47 */
 L_9bb6:
    KG_T(0x9bb6) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x9bb9) u=((R[0]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, di */
    KG_T(0x9bbb) if (ZF) goto L_9bc6; /* jcc 0x9bc6 */
    KG_T(0x9bbd) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x5a6cUL))&0xffffUL); /* mov ax, wds:[0x5a6c] */
    KG_T(0x9bc0) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x9bc1) ; /* nop  */
    KG_T(0x9bc2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9bc3) PUSH16(0x9bc6UL); { IP=0x7ef0; return 1; } /* call 0x7ef0 */
  case 0x9bc6: L_9bc6:
    KG_T(0x9bc6) ; /* nop  */
    KG_T(0x9bc7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9bc8) PUSH16(0x9bcbUL); { IP=0x9352; return 1; } /* call 0x9352 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_75(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x9bcb:
    KG_T(0x9bcb) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x9bce) u=((R[0]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, di */
    KG_T(0x9bd0) if (ZF) goto L_9c0e; /* jcc 0x9c0e */
    KG_T(0x9bd2) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
    KG_T(0x9bd4) t=RW(SB[3]+0x5a6cUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x5a6c], si */
    KG_T(0x9bd8) if (SF!=OF) goto L_9be6; /* jcc 0x9be6 */
 L_9bda:
    KG_T(0x9bda) ; /* nop  */
    KG_T(0x9bdb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9bdc) PUSH16(0x9bdfUL); { IP=0x7da0; return 1; } /* call 0x7da0 */
  case 0x9bdf:
    KG_T(0x9bdf) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x9be0) t=(R[6]&0xffffUL); v=RW(SB[3]+0x5a6cUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, wds:[0x5a6c] */
    KG_T(0x9be4) if ((ZF||(SF!=OF))) goto L_9bda; /* jcc 0x9bda */
 L_9be6:
    KG_T(0x9be6) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffe] */
    KG_T(0x9be9) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
 L_9bea:
    KG_T(0x9bea) ; /* nop  */
    KG_T(0x9beb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9bec) PUSH16(0x9befUL); goto L_9d1c; /* call 0x9d1c */
  case 0x9bef:
    KG_T(0x9bef) ; /* nop  */
    KG_T(0x9bf0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9bf1) PUSH16(0x9bf4UL); { IP=0x7da0; return 1; } /* call 0x7da0 */
  case 0x9bf4:
    KG_T(0x9bf4) ; /* nop  */
    KG_T(0x9bf5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9bf6) PUSH16(0x9bf9UL); goto L_9c28; /* call 0x9c28 */
  case 0x9bf9:
    KG_T(0x9bf9) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x9bfc) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0x9bfe) if (ZF) goto L_9c06; /* jcc 0x9c06 */
    KG_T(0x9c00) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffe] */
    KG_T(0x9c03) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9c04) goto L_9bea; /* jmp 0x9bea */
 L_9c06:
    KG_T(0x9c06) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x9c09) ; /* nop  */
    KG_T(0x9c0a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9c0b) PUSH16(0x9c0eUL); { IP=0x7ef0; return 1; } /* call 0x7ef0 */
  case 0x9c0e: L_9c0e:
    KG_T(0x9c0e) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x9c10) ; /* nop  */
    KG_T(0x9c11) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9c12) PUSH16(0x9c15UL); { IP=0x9dbe; return 1; } /* call 0x9dbe */
  case 0x9c15:
    KG_T(0x9c15) WB(SB[3]+0x4baeUL,0x0UL); /* mov bds:[0x4bae], 0x0 */
    KG_T(0x9c1a) R[0]=(R[0]&0xffffff00UL)|((0x7UL)&0xffUL); /* mov al, 0x7 */
    KG_T(0x9c1c) ; /* nop  */
    KG_T(0x9c1d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9c1e) PUSH16(0x9c21UL); { IP=0xb660; return 1; } /* call 0xb660 */
  case 0x9c21:
    KG_T(0x9c21) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x9c22) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x9c23) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x9c25) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x9c26) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x9c28: L_9c28:
    KG_T(0x9c28) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x9c29) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x9c2b) t=(R[4]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x8 */
    KG_T(0x9c2e) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x9c2f) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x9c30) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b24UL))&0xffffUL); /* mov ax, wds:[0x4b24] */
    KG_T(0x9c33) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4b26UL))&0xffffUL); /* mov dx, wds:[0x4b26] */
    KG_T(0x9c37) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x9c39) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffa], dx */
    KG_T(0x9c3c) t=RB(SB[3]+0x5a88UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a88], 0x0 */
    KG_T(0x9c41) if (ZF) goto L_9c49; /* jcc 0x9c49 */
 L_9c43:
    KG_T(0x9c43) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x9c45) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x9c46) goto L_9d16; /* jmp 0x9d16 */
 L_9c49:
    KG_T(0x9c49) t=RW(SB[3]+0x4b24UL); v=RW(SB[3]+((0x4b24UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4b24] */
    KG_T(0x9c4d) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x9c4f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x9c52) ; /* nop  */
    KG_T(0x9c53) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9c54) PUSH16(0x9c57UL); { IP=0x87a4; return 1; } /* call 0x87a4 */
  case 0x9c57:
    KG_T(0x9c57) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x9c59) if (ZF) goto L_9c72; /* jcc 0x9c72 */
 L_9c5b:
    KG_T(0x9c5b) ; /* nop  */
    KG_T(0x9c5c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9c5d) PUSH16(0x9c60UL); { IP=0x7da0; return 1; } /* call 0x7da0 */
  case 0x9c60:
    KG_T(0x9c60) t=RW(SB[3]+0x4b24UL); v=RW(SB[3]+((0x4b24UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4b24] */
    KG_T(0x9c64) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x9c66) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x9c69) ; /* nop  */
    KG_T(0x9c6a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9c6b) PUSH16(0x9c6eUL); { IP=0x87a4; return 1; } /* call 0x87a4 */
  case 0x9c6e:
    KG_T(0x9c6e) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x9c70) if (!ZF) goto L_9c5b; /* jcc 0x9c5b */
 L_9c72:
    KG_T(0x9c72) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b24UL))&0xffffUL); /* mov ax, wds:[0x4b24] */
    KG_T(0x9c75) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4b26UL))&0xffffUL); /* mov dx, wds:[0x4b26] */
    KG_T(0x9c79) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x9c7b) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
 L_9c7e:
    KG_T(0x9c7e) ; /* nop  */
    KG_T(0x9c7f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9c80) PUSH16(0x9c83UL); { IP=0x7da0; return 1; } /* call 0x7da0 */
  case 0x9c83:
    KG_T(0x9c83) ; /* nop  */
    KG_T(0x9c84) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9c85) PUSH16(0x9c88UL); { IP=0x87ae; return 1; } /* call 0x87ae */
  case 0x9c88:
    KG_T(0x9c88) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x9c8a) if (!ZF) goto L_9c7e; /* jcc 0x9c7e */
    KG_T(0x9c8c) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x9c8f) ; /* nop  */
    KG_T(0x9c90) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9c91) PUSH16(0x9c94UL); { IP=0x7ef0; return 1; } /* call 0x7ef0 */
  case 0x9c94:
    KG_T(0x9c94) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x9c97) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x4bUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x4b */
    KG_T(0x9c9b) if (ZF) goto L_9cfb; /* jcc 0x9cfb */
    KG_T(0x9c9d) R[0]=(R[0]&0xffff0000UL)|((0x7UL)&0xffffUL); /* mov ax, 0x7 */
    KG_T(0x9ca0) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9ca1) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x9ca2) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x9ca3) R[0]=(R[0]&0xffff0000UL)|((0x1888UL)&0xffffUL); /* mov ax, 0x1888 */
    KG_T(0x9ca6) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x9ca7) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9ca8) ; /* nop  */
    KG_T(0x9ca9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9caa) PUSH16(0x9cadUL); { IP=0xd81a; return 1; } /* call 0xd81a */
  case 0x9cad:
    KG_T(0x9cad) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0x9cb0) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x9cb2) if (ZF) goto L_9cfb; /* jcc 0x9cfb */
    KG_T(0x9cb4) R[0]=(R[0]&0xffff0000UL)|((0x8UL)&0xffffUL); /* mov ax, 0x8 */
    KG_T(0x9cb7) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9cb8) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffe] */
    KG_T(0x9cbb) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x9cbc) R[0]=(R[0]&0xffff0000UL)|((0x1890UL)&0xffffUL); /* mov ax, 0x1890 */
    KG_T(0x9cbf) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x9cc0) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9cc1) ; /* nop  */
    KG_T(0x9cc2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9cc3) PUSH16(0x9cc6UL); { IP=0xd81a; return 1; } /* call 0xd81a */
  case 0x9cc6:
    KG_T(0x9cc6) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0x9cc9) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x9ccb) if (ZF) goto L_9cfb; /* jcc 0x9cfb */
    KG_T(0x9ccd) R[0]=(R[0]&0xffff0000UL)|((0x6UL)&0xffffUL); /* mov ax, 0x6 */
    KG_T(0x9cd0) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9cd1) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b24UL))&0xffffUL); /* mov ax, wds:[0x4b24] */
    KG_T(0x9cd4) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4b26UL))&0xffffUL); /* mov dx, wds:[0x4b26] */
    KG_T(0x9cd8) t=(R[0]&0xffffUL); v=0x5UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x5 */
    KG_T(0x9cdb) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x9cdc) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9cdd) R[0]=(R[0]&0xffff0000UL)|((0x1899UL)&0xffffUL); /* mov ax, 0x1899 */
    KG_T(0x9ce0) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x9ce1) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9ce2) ; /* nop  */
    KG_T(0x9ce3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9ce4) PUSH16(0x9ce7UL); { IP=0xd81a; return 1; } /* call 0xd81a */
  case 0x9ce7:
    KG_T(0x9ce7) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0x9cea) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x9cec) if (ZF) goto L_9cfb; /* jcc 0x9cfb */
    KG_T(0x9cee) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b24UL))&0xffffUL); /* mov ax, wds:[0x4b24] */
    KG_T(0x9cf1) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, di */
    KG_T(0x9cf3) ; /* nop  */
    KG_T(0x9cf4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9cf5) PUSH16(0x9cf8UL); { IP=0x7ef0; return 1; } /* call 0x7ef0 */
  case 0x9cf8:
    KG_T(0x9cf8) goto L_9c43; /* jmp 0x9c43 */
 L_9cfb:
    KG_T(0x9cfb) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b24UL))&0xffffUL); /* mov ax, wds:[0x4b24] */
    KG_T(0x9cfe) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, di */
    KG_T(0x9d00) WW(SB[3]+0x5a6cUL,(R[0]&0xffffUL)); /* mov wds:[0x5a6c], ax */
    KG_T(0x9d03) t=RB(SB[3]+0x2a6dUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x2a6d], 0x0 */
    KG_T(0x9d08) if (ZF) goto L_9d11; /* jcc 0x9d11 */
    KG_T(0x9d0a) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x9d0c) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffa] */
    KG_T(0x9d0f) goto L_9d16; /* jmp 0x9d16 */
 L_9d11:
    KG_T(0x9d11) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x9d13) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffe] */
 L_9d16:
    KG_T(0x9d16) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x9d17) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x9d18) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x9d1a) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x9d1b) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x9d1c: L_9d1c:
    KG_T(0x9d1c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x9d1d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x9d1f) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x9d20) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x9d23) t=RB(SB[3]+0x2a6dUL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x2a6d], 0x0 */
    KG_T(0x9d28) if (ZF) goto L_9d5a; /* jcc 0x9d5a */
    KG_T(0x9d2a) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x9d2d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x9d30) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x9d32) ; /* nop  */
    KG_T(0x9d33) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9d34) PUSH16(0x9d37UL); { IP=0x87a4; return 1; } /* call 0x87a4 */
  case 0x9d37:
    KG_T(0x9d37) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x9d39) if (ZF) goto L_9d5a; /* jcc 0x9d5a */
 L_9d3b:
    KG_T(0x9d3b) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x9d3e) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x9d40) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x9d41) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x9d44) ; /* nop  */
    KG_T(0x9d45) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9d46) PUSH16(0x9d49UL); { IP=0xb798; return 1; } /* call 0xb798 */
  case 0x9d49:
    KG_T(0x9d49) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x9d4c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x9d4f) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x9d51) ; /* nop  */
    KG_T(0x9d52) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9d53) PUSH16(0x9d56UL); { IP=0x87a4; return 1; } /* call 0x87a4 */
  case 0x9d56:
    KG_T(0x9d56) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x9d58) if (!ZF) goto L_9d3b; /* jcc 0x9d3b */
 L_9d5a:
    KG_T(0x9d5a) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x9d5d) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x4bUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x4b */
    KG_T(0x9d61) if (!ZF) { IP=0x9d78; return 1; } /* jcc 0x9d78 */
    KG_T(0x9d63) LSEG(0,RW(SB[3]+0x293eUL)); /* mov es, wds:[0x293e] */
    KG_T(0x9d67) t=RW(SB[0]+0x23beUL); PUSH16(t); /* push wes:[0x23be] */
    KG_T(0x9d6c) t=RW(SB[0]+0x23bcUL); PUSH16(t); /* push wes:[0x23bc] */
    KG_T(0x9d71) ; /* nop  */
    KG_T(0x9d72) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9d73) PUSH16(0x9d76UL); { IP=0x87f4; return 1; } /* call 0x87f4 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_76(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x9d76:
    KG_T(0x9d76) goto L_9db6; /* jmp 0x9db6 */
  case 0x9d78:
    KG_T(0x9d78) R[0]=(R[0]&0xffffff00UL)|((0x20UL)&0xffUL); /* mov al, 0x20 */
    KG_T(0x9d7a) ; /* nop  */
    KG_T(0x9d7b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9d7c) PUSH16(0x9d7fUL); { IP=0x8876; return 1; } /* call 0x8876 */
  case 0x9d7f:
    KG_T(0x9d7f) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x9d82) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x9d85) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x9d87) ; /* nop  */
    KG_T(0x9d88) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9d89) PUSH16(0x9d8cUL); { IP=0x87ae; return 1; } /* call 0x87ae */
  case 0x9d8c:
    KG_T(0x9d8c) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x9d8e) if (ZF) goto L_9daf; /* jcc 0x9daf */
 L_9d90:
    KG_T(0x9d90) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x9d93) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x9d95) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x9d96) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x9d99) ; /* nop  */
    KG_T(0x9d9a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9d9b) PUSH16(0x9d9eUL); { IP=0x8876; return 1; } /* call 0x8876 */
  case 0x9d9e:
    KG_T(0x9d9e) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x9da1) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x9da4) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x9da6) ; /* nop  */
    KG_T(0x9da7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9da8) PUSH16(0x9dabUL); { IP=0x87ae; return 1; } /* call 0x87ae */
  case 0x9dab:
    KG_T(0x9dab) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x9dad) if (!ZF) goto L_9d90; /* jcc 0x9d90 */
 L_9daf:
    KG_T(0x9daf) R[0]=(R[0]&0xffffff00UL)|((0x20UL)&0xffUL); /* mov al, 0x20 */
    KG_T(0x9db1) ; /* nop  */
    KG_T(0x9db2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9db3) PUSH16(0x9db6UL); { IP=0x8876; return 1; } /* call 0x8876 */
  case 0x9db6: L_9db6:
    KG_T(0x9db6) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x9db7) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x9db9) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x9dba) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x9dbe:
    KG_T(0x9dbe) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x9dbf) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x9dc1) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9dc2) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x9dc3) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4baeUL))&0xffUL); /* mov al, bds:[0x4bae] */
    KG_T(0x9dc6) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x9dc8) t=(R[0]&0xffffUL); v=0x24UL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x24 */
    KG_T(0x9dcb) if (ZF) goto L_9dd7; /* jcc 0x9dd7 */
    KG_T(0x9dcd) t=(R[0]&0xffffUL); v=0x78UL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x78 */
    KG_T(0x9dd0) if (ZF) goto L_9de5; /* jcc 0x9de5 */
    KG_T(0x9dd2) R[6]=(R[6]&0xffff0000UL)|((0x28UL)&0xffffUL); /* mov si, 0x28 */
    KG_T(0x9dd5) goto L_9df1; /* jmp 0x9df1 */
 L_9dd7:
    KG_T(0x9dd7) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xfffe], 0x1 */
    KG_T(0x9ddb) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v-CF)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sbb si, si */
    KG_T(0x9ddd) u=((R[6]&0xffffUL))&(0x1UL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0x1 */
    KG_T(0x9de0) t=(R[6]&0xffffUL); v=0x3UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x3 */
    KG_T(0x9de3) goto L_9df1; /* jmp 0x9df1 */
 L_9de5:
    KG_T(0x9de5) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xfffe], 0x1 */
    KG_T(0x9de9) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v-CF)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sbb si, si */
    KG_T(0x9deb) u=((R[6]&0xffffUL))&(0x1UL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0x1 */
    KG_T(0x9dee) t=(R[6]&0xffffUL); v=0x24UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x24 */
 L_9df1:
    KG_T(0x9df1) LSEG(0,RW(SB[3]+0x293eUL)); /* mov es, wds:[0x293e] */
    KG_T(0x9df5) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x9df7) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x9df9) t=RW(SB[0]+((R[6]+0x2396UL)&0xffffUL)); PUSH16(t); /* push wes:[si+0x2396] */
    KG_T(0x9dfe) t=RW(SB[0]+((R[6]+0x2394UL)&0xffffUL)); PUSH16(t); /* push wes:[si+0x2394] */
    KG_T(0x9e03) ; /* nop  */
    KG_T(0x9e04) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9e05) PUSH16(0x9e08UL); { IP=0x87f4; return 1; } /* call 0x87f4 */
  case 0x9e08:
    KG_T(0x9e08) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x9e09) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x9e0b) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x9e0c) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x9e0e:
    KG_T(0x9e0e) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x9e0f) WW(SB[3]+0x4e54UL,0x2a70UL); /* mov wds:[0x4e54], 0x2a70 */
    KG_T(0x9e15) WW(SB[3]+0x4e56UL,(unsigned long)SR[3]); /* mov wds:[0x4e56], ds */
    KG_T(0x9e19) WB(SB[3]+0x4e32UL,0x0UL); /* mov bds:[0x4e32], 0x0 */
    KG_T(0x9e1e) R[0]=(R[0]&0xffff0000UL)|((0x57bcUL)&0xffffUL); /* mov ax, 0x57bc */
    KG_T(0x9e21) WW(SB[3]+0x6642UL,(R[0]&0xffffUL)); /* mov wds:[0x6642], ax */
    KG_T(0x9e24) WW(SB[3]+0x6644UL,(unsigned long)SR[3]); /* mov wds:[0x6644], ds */
    KG_T(0x9e28) WW(SB[3]+0x57bcUL,0x4e5bUL); /* mov wds:[0x57bc], 0x4e5b */
    KG_T(0x9e2e) WW(SB[3]+0x57beUL,(unsigned long)SR[3]); /* mov wds:[0x57be], ds */
    KG_T(0x9e32) WW(SB[3]+0x2a79UL,0x1UL); /* mov wds:[0x2a79], 0x1 */
    KG_T(0x9e38) R[1]=(R[1]&0xffff0000UL)|((0x51e0UL)&0xffffUL); /* mov cx, 0x51e0 */
    KG_T(0x9e3b) WW(SB[3]+0x2a71UL,(R[1]&0xffffUL)); /* mov wds:[0x2a71], cx */
    KG_T(0x9e3f) WW(SB[3]+0x2a73UL,(unsigned long)SR[3]); /* mov wds:[0x2a73], ds */
    KG_T(0x9e43) WW(SB[3]+0x2a7bUL,0x0UL); /* mov wds:[0x2a7b], 0x0 */
    KG_T(0x9e49) WW(SB[3]+0x2a75UL,(R[0]&0xffffUL)); /* mov wds:[0x2a75], ax */
    KG_T(0x9e4c) WW(SB[3]+0x2a77UL,(unsigned long)SR[3]); /* mov wds:[0x2a77], ds */
    KG_T(0x9e50) WB(SB[3]+0x2a70UL,0x1UL); /* mov bds:[0x2a70], 0x1 */
    KG_T(0x9e55) WW(SB[3]+0x2a7dUL,0x4e5aUL); /* mov wds:[0x2a7d], 0x4e5a */
    KG_T(0x9e5b) WW(SB[3]+0x2a7fUL,(unsigned long)SR[3]); /* mov wds:[0x2a7f], ds */
    KG_T(0x9e5f) R[1]=(R[1]&0xffff0000UL)|((0x2eeUL)&0xffffUL); /* mov cx, 0x2ee */
    KG_T(0x9e62) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x9e64) R[3]=(R[3]&0xffff0000UL)|((0x51e0UL)&0xffffUL); /* mov bx, 0x51e0 */
    KG_T(0x9e67) R[7]=(R[7]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov di, bx */
    KG_T(0x9e69) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x9e6a) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x9e6b) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep stos  */
    KG_T(0x9e6d) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x9e6e) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x9e70:
    KG_T(0x9e70) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x9e71) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x9e73) t=(R[4]&0xffffUL); v=0xb6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xb6 */
    KG_T(0x9e77) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9e78) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x9e79) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x9e7a) R[0]=(R[0]&0xffffff00UL)|((0x20UL)&0xffUL); /* mov al, 0x20 */
    KG_T(0x9e7c) ; /* nop  */
    KG_T(0x9e7d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9e7e) PUSH16(0x9e81UL); { IP=0x687a; return 1; } /* call 0x687a */
  case 0x9e81:
    KG_T(0x9e81) WB(SB[2]+((R[5]+0xffebUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffeb], al */
    KG_T(0x9e84) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff4aUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff4a] */
    KG_T(0x9e88) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff4], ax */
    KG_T(0x9e8b) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(unsigned long)SR[2]); /* mov wss:[bp+0xfff6], ss */
    KG_T(0x9e8e) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffe9UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffe9] */
    KG_T(0x9e91) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x9e94) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(unsigned long)SR[2]); /* mov wss:[bp+0xfffe], ss */
    KG_T(0x9e97) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, ax */
    KG_T(0x9e99) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff2], ax */
    KG_T(0x9e9c) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff0], ax */
    KG_T(0x9e9f) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x2UL); /* mov bss:[bp+0xfff9], 0x2 */
    KG_T(0x9ea3) WB(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff8], al */
    KG_T(0x9ea6) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffa], al */
    KG_T(0x9ea9) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffb], al */
    KG_T(0x9eac) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b24UL))&0xffffUL); /* mov ax, wds:[0x4b24] */
    KG_T(0x9eaf) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4e28UL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x4e28] */
    KG_T(0x9eb3) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x9eb4) ; /* nop  */
    KG_T(0x9eb5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9eb6) PUSH16(0x9eb9UL); { IP=0x7ef0; return 1; } /* call 0x7ef0 */
  case 0x9eb9: L_9eb9:
    KG_T(0x9eb9) ; /* nop  */
    KG_T(0x9eba) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9ebb) PUSH16(0x9ebeUL); { IP=0x7da0; return 1; } /* call 0x7da0 */
  case 0x9ebe:
    KG_T(0x9ebe) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x9ec0) ; /* nop  */
    KG_T(0x9ec1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9ec2) PUSH16(0x9ec5UL); { IP=0x87a4; return 1; } /* call 0x87a4 */
  case 0x9ec5:
    KG_T(0x9ec5) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x9ec7) if (ZF) goto L_9ece; /* jcc 0x9ece */
    KG_T(0x9ec9) t=(R[6]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xffff */
    KG_T(0x9ecc) if (!ZF) goto L_9eb9; /* jcc 0x9eb9 */
 L_9ece:
    KG_T(0x9ece) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x1476UL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x1476] */
    KG_T(0x9ed2) u=((R[0]&0xffUL))&(0x20UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x20 */
    KG_T(0x9ed4) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x9ed7) t=(R[6]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0xa */
    KG_T(0x9eda) if (ZF) goto L_9ef4; /* jcc 0x9ef4 */
    KG_T(0x9edc) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfff4] */
  case 0x9edf:
    KG_T(0x9edf) t=(R[6]&0xffffUL); v=0x7fUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x7f */
    KG_T(0x9ee2) if (!ZF) goto L_9f56; /* jcc 0x9f56 */
    KG_T(0x9ee4) t=RW(SB[3]+0x4e08UL); v=RW(SB[3]+((0x4e08UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4e08] */
    KG_T(0x9ee8) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x70UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x70 */
    KG_T(0x9eec) if (!ZF) goto L_9f4a; /* jcc 0x9f4a */
    KG_T(0x9eee) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfffb], 0x1 */
    KG_T(0x9ef2) goto L_9ef7; /* jmp 0x9ef7 */
 L_9ef4:
    KG_T(0x9ef4) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfff4] */
  case 0x9ef7: L_9ef7:
    KG_T(0x9ef7) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff6] */
    KG_T(0x9efa) R[1]=(R[1]&0xffff0000UL)|((((R[5]+0xff4aUL)&0xffffUL))&0xffffUL); /* lea cx, wss:[bp+0xff4a] */
    KG_T(0x9efe) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[2])&0xffffUL); /* mov dx, ss */
    KG_T(0x9f00) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, cx */
    KG_T(0x9f02) if (!ZF) goto L_9f12; /* jcc 0x9f12 */
    KG_T(0x9f04) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, dx */
    KG_T(0x9f06) if (!ZF) goto L_9f12; /* jcc 0x9f12 */
    KG_T(0x9f08) R[0]=(R[0]&0xffff0000UL)|((0xf3UL)&0xffffUL); /* mov ax, 0xf3 */
    KG_T(0x9f0b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9f0c) ; /* nop  */
    KG_T(0x9f0d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9f0e) PUSH16(0x9f11UL); { IP=0xd74c; return 1; } /* call 0xd74c */
  case 0x9f11:
    KG_T(0x9f11) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
 L_9f12:
    KG_T(0x9f12) t=RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffb], 0x0 */
    KG_T(0x9f16) if (ZF) goto L_9f1b; /* jcc 0x9f1b */
    KG_T(0x9f18) { IP=0xa038; return 1; } /* jmp 0xa038 */
 L_9f1b:
    KG_T(0x9f1b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff2] */
    KG_T(0x9f1e) u=((R[0]&0xffffUL))|(RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL))); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, wss:[bp+0xfff0] */
    KG_T(0x9f21) if (!ZF) goto L_9f26; /* jcc 0x9f26 */
    KG_T(0x9f23) { IP=0xa038; return 1; } /* jmp 0xa038 */
 L_9f26:
    KG_T(0x9f26) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xffec] */
    KG_T(0x9f29) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xffee] */
    KG_T(0x9f2c) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff6], dx */
    KG_T(0x9f2f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b24UL))&0xffffUL); /* mov ax, wds:[0x4b24] */
    KG_T(0x9f32) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfff0] */
    KG_T(0x9f35) ; /* nop  */
    KG_T(0x9f36) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9f37) PUSH16(0x9f3aUL); { IP=0x7ef0; return 1; } /* call 0x7ef0 */
  case 0x9f3a:
    KG_T(0x9f3a) t=RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffa], 0x0 */
    KG_T(0x9f3e) if (!ZF) goto L_9f43; /* jcc 0x9f43 */
    KG_T(0x9f40) { IP=0xa060; return 1; } /* jmp 0xa060 */
 L_9f43:
    KG_T(0x9f43) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfff9], 0x1 */
    KG_T(0x9f47) { IP=0xa060; return 1; } /* jmp 0xa060 */
 L_9f4a:
    KG_T(0x9f4a) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x74UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x74 */
    KG_T(0x9f4e) if (ZF) goto L_9ef7; /* jcc 0x9ef7 */
    KG_T(0x9f50) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x78UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x78 */
    KG_T(0x9f54) if (ZF) goto L_9ef7; /* jcc 0x9ef7 */
 L_9f56:
    KG_T(0x9f56) t=(R[6]&0xffffUL); v=0x7fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x7f */
    KG_T(0x9f59) if (!ZF) goto L_9f5e; /* jcc 0x9f5e */
    KG_T(0x9f5b) { IP=0xa01c; return 1; } /* jmp 0xa01c */
 L_9f5e:
    KG_T(0x9f5e) t=(R[6]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xffff */
    KG_T(0x9f61) if (ZF) { IP=0x9f75; return 1; } /* jcc 0x9f75 */
    KG_T(0x9f63) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffe9UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffe9] */
    KG_T(0x9f66) t=(R[7]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, ax */
    KG_T(0x9f68) if ((!CF&&!ZF)) { IP=0x9f75; return 1; } /* jcc 0x9f75 */
    KG_T(0x9f6a) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x9f6c) ; /* nop  */
    KG_T(0x9f6d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9f6e) PUSH16(0x9f71UL); { IP=0x687a; return 1; } /* call 0x687a */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_77(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x9f71:
    KG_T(0x9f71) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x9f73) if (!ZF) goto L_9f78; /* jcc 0x9f78 */
  case 0x9f75:
    KG_T(0x9f75) goto L_a01c; /* jmp 0xa01c */
 L_9f78:
    KG_T(0x9f78) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x9f7a) ; /* nop  */
    KG_T(0x9f7b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9f7c) PUSH16(0x9f7fUL); { IP=0x87ae; return 1; } /* call 0x87ae */
  case 0x9f7f:
    KG_T(0x9f7f) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x9f81) if (ZF) goto L_9fa5; /* jcc 0x9fa5 */
    KG_T(0x9f83) u=(RB(SB[3]+((R[6]+0x1476UL)&0xffffUL)))&(0x20UL); ZF=(u)==0; /* test bds:[si+0x1476], 0x20 */
    KG_T(0x9f88) if (!ZF) goto L_9fa5; /* jcc 0x9fa5 */
    KG_T(0x9f8a) t=RB(SB[2]+((R[5]+0xfff9UL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfff9], 0x1 */
    KG_T(0x9f8e) if (!ZF) goto L_9f9c; /* jcc 0x9f9c */
    KG_T(0x9f90) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff2] */
    KG_T(0x9f93) u=((R[0]&0xffffUL))|(RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL))); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, wss:[bp+0xfff0] */
    KG_T(0x9f96) if (ZF) goto L_9f9c; /* jcc 0x9f9c */
    KG_T(0x9f98) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfffa], 0x1 */
 L_9f9c:
    KG_T(0x9f9c) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff9], 0x0 */
 L_9fa0:
    KG_T(0x9fa0) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffc], si */
    KG_T(0x9fa3) goto L_9ff9; /* jmp 0x9ff9 */
 L_9fa5:
    KG_T(0x9fa5) u=(RB(SB[3]+((R[6]+0x1476UL)&0xffffUL)))&(0x20UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[si+0x1476], 0x20 */
    KG_T(0x9faa) if (ZF) goto L_9fbb; /* jcc 0x9fbb */
    KG_T(0x9fac) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffc], si */
    KG_T(0x9faf) t=RB(SB[2]+((R[5]+0xfff9UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfff9], 0x0 */
    KG_T(0x9fb3) if (ZF) goto L_9ff9; /* jcc 0x9ff9 */
    KG_T(0x9fb5) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfff9], 0x1 */
    KG_T(0x9fb9) goto L_9fa0; /* jmp 0x9fa0 */
 L_9fbb:
    KG_T(0x9fbb) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffc], si */
    KG_T(0x9fbe) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x9fc0) ; /* nop  */
    KG_T(0x9fc1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9fc2) PUSH16(0x9fc5UL); { IP=0x87a4; return 1; } /* call 0x87a4 */
  case 0x9fc5:
    KG_T(0x9fc5) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x9fc7) if (ZF) goto L_9ff9; /* jcc 0x9ff9 */
    KG_T(0x9fc9) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffebUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffeb] */
    KG_T(0x9fcc) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0x9fcf) R[3]=(R[3]&0xffff0000UL)|((((R[7]+0xffffUL)&0xffffUL))&0xffffUL); /* lea bx, wds:[di+0xffff] */
    KG_T(0x9fd2) t=RB(SB[0]+((R[3])&0xffffUL)); v=(R[0]&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], al */
    KG_T(0x9fd5) if (ZF) goto L_a00a; /* jcc 0xa00a */
    KG_T(0x9fd7) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff2] */
    KG_T(0x9fda) u=((R[0]&0xffffUL))|(RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL))); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, wss:[bp+0xfff0] */
    KG_T(0x9fdd) if (!ZF) goto L_9ff4; /* jcc 0x9ff4 */
    KG_T(0x9fdf) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b24UL))&0xffffUL); /* mov ax, wds:[0x4b24] */
    KG_T(0x9fe2) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4b26UL))&0xffffUL); /* mov dx, wds:[0x4b26] */
    KG_T(0x9fe6) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff0], ax */
    KG_T(0x9fe9) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff2], dx */
    KG_T(0x9fec) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov ax, es */
    KG_T(0x9fee) WW(SB[2]+((R[5]+0xffecUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xffec], di */
    KG_T(0x9ff1) WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xffee], es */
 L_9ff4:
    KG_T(0x9ff4) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x20UL); /* mov wss:[bp+0xfffc], 0x20 */
 L_9ff9:
    KG_T(0x9ff9) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x9ffc) ; /* nop  */
    KG_T(0x9ffd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9ffe) PUSH16(0xa001UL); { IP=0x687a; return 1; } /* call 0x687a */
  case 0xa001:
    KG_T(0xa001) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0xa004) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0xa006) u=((R[7]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0xa007) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
 L_a00a:
    KG_T(0xa00a) ; /* nop  */
    KG_T(0xa00b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa00c) PUSH16(0xa00fUL); { IP=0x7da0; return 1; } /* call 0x7da0 */
  case 0xa00f:
    KG_T(0xa00f) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xa011) t=(R[6]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0xa */
    KG_T(0xa014) if (ZF) goto L_a019; /* jcc 0xa019 */
    KG_T(0xa016) { IP=0x9edf; return 1; } /* jmp 0x9edf */
 L_a019:
    KG_T(0xa019) { IP=0x9ef7; return 1; } /* jmp 0x9ef7 */
  case 0xa01c: L_a01c:
    KG_T(0xa01c) R[0]=(R[0]&0xffff0000UL)|((0xf3UL)&0xffffUL); /* mov ax, 0xf3 */
    KG_T(0xa01f) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa020) ; /* nop  */
    KG_T(0xa021) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa022) PUSH16(0xa025UL); { IP=0xd74c; return 1; } /* call 0xd74c */
  case 0xa025:
    KG_T(0xa025) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0xa026) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xa029) ; /* nop  */
    KG_T(0xa02a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa02b) PUSH16(0xa02eUL); { IP=0x7ef0; return 1; } /* call 0x7ef0 */
  case 0xa02e:
    KG_T(0xa02e) WB(SB[3]+0x62a0UL,0x0UL); /* mov bds:[0x62a0], 0x0 */
  case 0xa033:
    KG_T(0xa033) R[0]=(R[0]&0xffffff00UL)|((0xfeUL)&0xffUL); /* mov al, 0xfe */
    KG_T(0xa035) { IP=0xa20d; return 1; } /* jmp 0xa20d */
  case 0xa038:
    KG_T(0xa038) t=(R[6]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0xa */
    KG_T(0xa03b) if (!ZF) goto L_a049; /* jcc 0xa049 */
    KG_T(0xa03d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff6] */
    KG_T(0xa040) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff0], di */
    KG_T(0xa043) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff2], ax */
    KG_T(0xa046) { IP=0xa1e6; return 1; } /* jmp 0xa1e6 */
 L_a049:
    KG_T(0xa049) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff4aUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff4a] */
    KG_T(0xa04d) t=(R[7]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, ax */
    KG_T(0xa04f) if ((CF||ZF)) goto L_a060; /* jcc 0xa060 */
    KG_T(0xa051) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffebUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffeb] */
    KG_T(0xa054) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0xa057) R[3]=(R[3]&0xffff0000UL)|((((R[7]+0xffffUL)&0xffffUL))&0xffffUL); /* lea bx, wds:[di+0xffff] */
    KG_T(0xa05a) t=RB(SB[0]+((R[3])&0xffffUL)); v=(R[0]&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], al */
    KG_T(0xa05d) if (!ZF) goto L_a060; /* jcc 0xa060 */
    KG_T(0xa05f) u=((R[7]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
  case 0xa060: L_a060:
    KG_T(0xa060) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff6] */
    KG_T(0xa063) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff0], di */
    KG_T(0xa066) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff2], ax */
    KG_T(0xa069) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff4], di */
 L_a06c:
    KG_T(0xa06c) ; /* nop  */
    KG_T(0xa06d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa06e) PUSH16(0xa071UL); { IP=0x7da0; return 1; } /* call 0x7da0 */
  case 0xa071:
    KG_T(0xa071) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xa073) ; /* nop  */
    KG_T(0xa074) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa075) PUSH16(0xa078UL); { IP=0x87a4; return 1; } /* call 0x87a4 */
  case 0xa078:
    KG_T(0xa078) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xa07a) if (ZF) goto L_a081; /* jcc 0xa081 */
    KG_T(0xa07c) t=(R[6]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xa */
    KG_T(0xa07f) if (!ZF) goto L_a06c; /* jcc 0xa06c */
 L_a081:
    KG_T(0xa081) t=(R[6]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0xffff */
    KG_T(0xa084) if (!ZF) goto L_a089; /* jcc 0xa089 */
    KG_T(0xa086) goto L_a15c; /* jmp 0xa15c */
 L_a089:
    KG_T(0xa089) t=(R[6]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0xa */
    KG_T(0xa08c) if (!ZF) goto L_a091; /* jcc 0xa091 */
    KG_T(0xa08e) goto L_a15c; /* jmp 0xa15c */
 L_a091:
    KG_T(0xa091) t=(R[6]&0xffffUL); v=0x7fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x7f */
    KG_T(0xa094) if (!ZF) goto L_a0f2; /* jcc 0xa0f2 */
    KG_T(0xa096) t=RW(SB[3]+0x4e08UL); v=RW(SB[3]+((0x4e08UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4e08] */
    KG_T(0xa09a) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x78UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x78 */
    KG_T(0xa09e) if (ZF) goto L_a0a6; /* jcc 0xa0a6 */
    KG_T(0xa0a0) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x74UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x74 */
    KG_T(0xa0a4) if (!ZF) goto L_a0a9; /* jcc 0xa0a9 */
 L_a0a6:
    KG_T(0xa0a6) goto L_a15c; /* jmp 0xa15c */
 L_a0a9:
    KG_T(0xa0a9) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffe2UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffe2] */
    KG_T(0xa0ac) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff4], ax */
    KG_T(0xa0af) if ((CF||ZF)) goto L_a0b4; /* jcc 0xa0b4 */
    KG_T(0xa0b1) { IP=0xa1ac; return 1; } /* jmp 0xa1ac */
 L_a0b4:
    KG_T(0xa0b4) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff4UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfff4] */
    KG_T(0xa0b7) u=(RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),u); /* inc wss:[bp+0xfff4] */
    KG_T(0xa0ba) WB(SB[0]+((R[3])&0xffffUL),0x7fUL); /* mov bes:[bx], 0x7f */
    KG_T(0xa0be) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff4UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfff4] */
    KG_T(0xa0c1) u=(RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),u); /* inc wss:[bp+0xfff4] */
    KG_T(0xa0c4) WB(SB[0]+((R[3])&0xffffUL),0x7fUL); /* mov bes:[bx], 0x7f */
    KG_T(0xa0c8) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e08UL))&0xffffUL); /* mov ax, wds:[0x4e08] */
    KG_T(0xa0cb) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4e0aUL))&0xffffUL); /* mov dx, wds:[0x4e0a] */
    KG_T(0xa0cf) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xa0d0) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xa0d2) LSEG(3,(R[2]&0xffffUL)); /* mov ds, dx */
    KG_T(0xa0d4) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff4UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0xfff4] */
    KG_T(0xa0d7) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0xa0d8) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0xa0d9) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0xa0da) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xa0db) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=0x5UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),u); /* add wss:[bp+0xfff4], 0x5 */
    KG_T(0xa0df) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfff4] */
    KG_T(0xa0e2) WB(SB[0]+((R[3])&0xffffUL),0x1UL); /* mov bes:[bx], 0x1 */
    KG_T(0xa0e6) R[0]=(R[0]&0xffff0000UL)|((((R[3]+0x1UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[bx+0x1] */
    KG_T(0xa0e9) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff4], ax */
    KG_T(0xa0ec) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfff6], es */
    KG_T(0xa0ef) goto L_a06c; /* jmp 0xa06c */
 L_a0f2:
    KG_T(0xa0f2) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xa0f4) ; /* nop  */
    KG_T(0xa0f5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa0f6) PUSH16(0xa0f9UL); { IP=0xc204; return 1; } /* call 0xc204 */
  case 0xa0f9:
    KG_T(0xa0f9) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xa0fc) t=(R[0]&0xffUL); v=0x7dUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x7d */
    KG_T(0xa0fe) if (ZF) goto L_a108; /* jcc 0xa108 */
    KG_T(0xa100) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffe9UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffe9] */
    KG_T(0xa103) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff4], ax */
    KG_T(0xa106) if ((CF||ZF)) goto L_a10b; /* jcc 0xa10b */
 L_a108:
    KG_T(0xa108) { IP=0xa1ac; return 1; } /* jmp 0xa1ac */
 L_a10b:
    KG_T(0xa10b) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x7fUL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xffff], 0x7f */
    KG_T(0xa10f) if (CF) goto L_a119; /* jcc 0xa119 */
    KG_T(0xa111) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff4], ax */
    KG_T(0xa114) if (CF) goto L_a119; /* jcc 0xa119 */
    KG_T(0xa116) { IP=0xa1ac; return 1; } /* jmp 0xa1ac */
 L_a119:
    KG_T(0xa119) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x7fUL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xffff], 0x7f */
    KG_T(0xa11d) if (CF) goto L_a130; /* jcc 0xa130 */
    KG_T(0xa11f) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff4UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfff4] */
    KG_T(0xa122) u=(RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),u); /* inc wss:[bp+0xfff4] */
    KG_T(0xa125) WB(SB[0]+((R[3])&0xffffUL),0x7fUL); /* mov bes:[bx], 0x7f */
    KG_T(0xa129) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xa12c) t=(R[0]&0xffUL); v=0x7eUL; u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x7e */
    KG_T(0xa12e) goto L_a133; /* jmp 0xa133 */
 L_a130:
    KG_T(0xa130) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
 L_a133:
    KG_T(0xa133) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff4UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfff4] */
    KG_T(0xa136) u=(RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),u); /* inc wss:[bp+0xfff4] */
    KG_T(0xa139) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0xa13c) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x5dUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x5d */
    KG_T(0xa140) if (ZF) goto L_a151; /* jcc 0xa151 */
    KG_T(0xa142) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x63UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x63 */
    KG_T(0xa146) if (ZF) goto L_a151; /* jcc 0xa151 */
    KG_T(0xa148) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x65UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x65 */
    KG_T(0xa14c) if (ZF) goto L_a151; /* jcc 0xa151 */
    KG_T(0xa14e) goto L_a06c; /* jmp 0xa06c */
 L_a151:
    KG_T(0xa151) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xa153) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0xa156) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff9], al */
    KG_T(0xa159) goto L_a06c; /* jmp 0xa06c */
 L_a15c:
    KG_T(0xa15c) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfff4] */
    KG_T(0xa15f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff6] */
    KG_T(0xa162) t=(R[7]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, wss:[bp+0xfff0] */
    KG_T(0xa165) if (!ZF) goto L_a175; /* jcc 0xa175 */
    KG_T(0xa167) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wss:[bp+0xfff2] */
    KG_T(0xa16a) if (!ZF) goto L_a175; /* jcc 0xa175 */
    KG_T(0xa16c) LSEG(0,(R[0]&0xffffUL)); /* mov es, ax */
    KG_T(0xa16e) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0xa170) u=((R[7]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0xa171) WB(SB[0]+((R[3])&0xffffUL),0x80UL); /* mov bes:[bx], 0x80 */
 L_a175:
    KG_T(0xa175) WB(SB[3]+0x62a0UL,0x0UL); /* mov bds:[0x62a0], 0x0 */
    KG_T(0xa17a) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xa17d) ; /* nop  */
    KG_T(0xa17e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa17f) PUSH16(0xa182UL); { IP=0x7ef0; return 1; } /* call 0x7ef0 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_78(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xa182:
    KG_T(0xa182) t=RB(SB[3]+0x3b14UL); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x3b14], 0x1 */
    KG_T(0xa187) if (ZF) goto L_a1e6; /* jcc 0xa1e6 */
    KG_T(0xa189) t=RB(SB[2]+((R[5]+0xfff9UL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfff9], 0x1 */
    KG_T(0xa18d) if (!ZF) goto L_a195; /* jcc 0xa195 */
    KG_T(0xa18f) WB(SB[2]+((R[5]+0xfff8UL)&0xffffUL),0x65UL); /* mov bss:[bp+0xfff8], 0x65 */
    KG_T(0xa193) goto L_a19f; /* jmp 0xa19f */
 L_a195:
    KG_T(0xa195) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffe], 0x0 */
    KG_T(0xa199) if (ZF) goto L_a19f; /* jcc 0xa19f */
    KG_T(0xa19b) WB(SB[2]+((R[5]+0xfff8UL)&0xffffUL),0x63UL); /* mov bss:[bp+0xfff8], 0x63 */
 L_a19f:
    KG_T(0xa19f) t=RB(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfff8], 0x0 */
    KG_T(0xa1a3) if (ZF) goto L_a1e6; /* jcc 0xa1e6 */
    KG_T(0xa1a5) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffe9UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffe9] */
    KG_T(0xa1a8) t=(R[7]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, ax */
    KG_T(0xa1aa) if ((CF||ZF)) goto L_a1da; /* jcc 0xa1da */
  case 0xa1ac:
    KG_T(0xa1ac) R[0]=(R[0]&0xffff0000UL)|((0xf4UL)&0xffffUL); /* mov ax, 0xf4 */
    KG_T(0xa1af) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa1b0) ; /* nop  */
    KG_T(0xa1b1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa1b2) PUSH16(0xa1b5UL); { IP=0xd74c; return 1; } /* call 0xd74c */
  case 0xa1b5:
    KG_T(0xa1b5) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
 L_a1b6:
    KG_T(0xa1b6) ; /* nop  */
    KG_T(0xa1b7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa1b8) PUSH16(0xa1bbUL); { IP=0x7da0; return 1; } /* call 0x7da0 */
  case 0xa1bb:
    KG_T(0xa1bb) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xa1bd) t=(R[6]&0xffffUL); v=0x7fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x7f */
    KG_T(0xa1c0) if (ZF) goto L_a1ca; /* jcc 0xa1ca */
    KG_T(0xa1c2) t=(R[6]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xa */
    KG_T(0xa1c5) if (ZF) goto L_a1ca; /* jcc 0xa1ca */
    KG_T(0xa1c7) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xa1c8) if (!ZF) goto L_a1b6; /* jcc 0xa1b6 */
 L_a1ca:
    KG_T(0xa1ca) WB(SB[3]+0x62a0UL,0x0UL); /* mov bds:[0x62a0], 0x0 */
    KG_T(0xa1cf) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xa1d2) ; /* nop  */
    KG_T(0xa1d3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa1d4) PUSH16(0xa1d7UL); { IP=0x7ef0; return 1; } /* call 0x7ef0 */
  case 0xa1d7:
    KG_T(0xa1d7) { IP=0xa033; return 1; } /* jmp 0xa033 */
 L_a1da:
    KG_T(0xa1da) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff8] */
    KG_T(0xa1dd) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0xa1e0) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0xa1e2) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0xa1e3) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
  case 0xa1e6: L_a1e6:
    KG_T(0xa1e6) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0xa1e9) u=(RB(SB[0]+((R[7]+0xffffUL)&0xffffUL)))|(0x80UL); WB(SB[0]+((R[7]+0xffffUL)&0xffffUL),u); /* or bes:[di+0xffff], 0x80 */
    KG_T(0xa1ee) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff4aUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff4a] */
    KG_T(0xa1f2) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xa1f3) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa1f4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff0] */
    KG_T(0xa1f7) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfff2] */
    KG_T(0xa1fa) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xa1fb) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xa1fc) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa1fd) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xa1fe) t=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff0] */
    KG_T(0xa201) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xa203) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfff0] */
    KG_T(0xa206) ; /* nop  */
    KG_T(0xa207) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa208) PUSH16(0xa20bUL); { IP=0xcf0e; return 1; } /* call 0xcf0e */
  case 0xa20b:
    KG_T(0xa20b) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
  case 0xa20d:
    KG_T(0xa20d) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xa20e) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xa20f) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xa211) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xa212) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xa214:
    KG_T(0xa214) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xa215) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xa217) t=(R[4]&0xffffUL); v=0x10UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x10 */
    KG_T(0xa21a) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xa21b) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xa21c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e08UL))&0xffffUL); /* mov ax, wds:[0x4e08] */
    KG_T(0xa21f) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4e0aUL))&0xffffUL); /* mov dx, wds:[0x4e0a] */
    KG_T(0xa223) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff4], ax */
    KG_T(0xa226) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff6], dx */
    KG_T(0xa229) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e14UL))&0xffffUL); /* mov ax, wds:[0x4e14] */
    KG_T(0xa22c) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4e16UL))&0xffffUL); /* mov dx, wds:[0x4e16] */
    KG_T(0xa230) t=(R[0]&0xffffUL); v=0x5UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x5 */
    KG_T(0xa233) WW(SB[3]+0x4e08UL,(R[0]&0xffffUL)); /* mov wds:[0x4e08], ax */
    KG_T(0xa236) WW(SB[3]+0x4e0aUL,(R[2]&0xffffUL)); /* mov wds:[0x4e0a], dx */
    KG_T(0xa23a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x38e8UL))&0xffffUL); /* mov ax, wds:[0x38e8] */
    KG_T(0xa23d) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x38eaUL))&0xffffUL); /* mov dx, wds:[0x38ea] */
    KG_T(0xa241) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xa243) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff2], dx */
    KG_T(0xa246) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x38ecUL))&0xffffUL); /* mov ax, wds:[0x38ec] */
    KG_T(0xa249) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xa24b) ; /* nop  */
    KG_T(0xa24c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa24d) PUSH16(0xa250UL); { IP=0x88cc; return 1; } /* call 0x88cc */
  case 0xa250:
    KG_T(0xa250) WB(SB[3]+0x62a0UL,0x1UL); /* mov bds:[0x62a0], 0x1 */
    KG_T(0xa255) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, si */
    KG_T(0xa257) if (CF) goto L_a2b7; /* jcc 0xa2b7 */
    KG_T(0xa259) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff8], di */
 L_a25c:
    KG_T(0xa25c) LSEG(0,RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL))); /* mov es, wss:[bp+0xfff2] */
    KG_T(0xa25f) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x7cUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x7c */
    KG_T(0xa263) if (!ZF) goto L_a274; /* jcc 0xa274 */
    KG_T(0xa265) R[0]=(R[0]&0xffff0000UL)|((0x17UL)&0xffffUL); /* mov ax, 0x17 */
    KG_T(0xa268) ; /* nop  */
    KG_T(0xa269) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa26a) PUSH16(0xa26dUL); { IP=0xbc52; return 1; } /* call 0xbc52 */
  case 0xa26d:
    KG_T(0xa26d) t=RW(SB[3]+0x4e08UL); v=0x5UL; u=(t-v)&0xffffUL; WW(SB[3]+0x4e08UL,u); /* sub wds:[0x4e08], 0x5 */
    KG_T(0xa272) goto L_a2af; /* jmp 0xa2af */
 L_a274:
    KG_T(0xa274) t=RB(SB[0]+((R[6])&0xffffUL)); v=0xfdUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0xfd */
    KG_T(0xa278) if (!ZF) goto L_a2a7; /* jcc 0xa2a7 */
    KG_T(0xa27a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e08UL))&0xffffUL); /* mov ax, wds:[0x4e08] */
    KG_T(0xa27d) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4e0aUL))&0xffffUL); /* mov dx, wds:[0x4e0a] */
    KG_T(0xa281) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xa283) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0xa286) R[0]=(R[0]&0xffff0000UL)|((((R[6]+0x1UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[si+0x1] */
    KG_T(0xa289) WW(SB[3]+0x4e08UL,(R[0]&0xffffUL)); /* mov wds:[0x4e08], ax */
    KG_T(0xa28c) WW(SB[3]+0x4e0aUL,(unsigned long)SR[0]); /* mov wds:[0x4e0a], es */
    KG_T(0xa290) t=(R[6]&0xffffUL); v=0x6UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x6 */
    KG_T(0xa293) R[0]=(R[0]&0xffff0000UL)|((0x17UL)&0xffffUL); /* mov ax, 0x17 */
    KG_T(0xa296) ; /* nop  */
    KG_T(0xa297) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa298) PUSH16(0xa29bUL); { IP=0xbc52; return 1; } /* call 0xbc52 */
  case 0xa29b:
    KG_T(0xa29b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0xa29e) WW(SB[3]+0x4e08UL,(R[7]&0xffffUL)); /* mov wds:[0x4e08], di */
    KG_T(0xa2a2) WW(SB[3]+0x4e0aUL,(R[0]&0xffffUL)); /* mov wds:[0x4e0a], ax */
    KG_T(0xa2a5) goto L_a2af; /* jmp 0xa2af */
 L_a2a7:
    KG_T(0xa2a7) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0xa2aa) ; /* nop  */
    KG_T(0xa2ab) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa2ac) PUSH16(0xa2afUL); { IP=0x8876; return 1; } /* call 0x8876 */
  case 0xa2af: L_a2af:
    KG_T(0xa2af) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xa2b0) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xa2b2) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wss:[bp+0xfff8] */
    KG_T(0xa2b5) if ((CF||ZF)) goto L_a25c; /* jcc 0xa25c */
 L_a2b7:
    KG_T(0xa2b7) ; /* nop  */
    KG_T(0xa2b8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa2b9) PUSH16(0xa2bcUL); { IP=0x88d4; return 1; } /* call 0x88d4 */
  case 0xa2bc:
    KG_T(0xa2bc) WB(SB[3]+0x62a0UL,0x0UL); /* mov bds:[0x62a0], 0x0 */
    KG_T(0xa2c1) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff4] */
    KG_T(0xa2c4) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfff6] */
    KG_T(0xa2c7) WW(SB[3]+0x4e08UL,(R[0]&0xffffUL)); /* mov wds:[0x4e08], ax */
    KG_T(0xa2ca) WW(SB[3]+0x4e0aUL,(R[2]&0xffffUL)); /* mov wds:[0x4e0a], dx */
    KG_T(0xa2ce) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xa2cf) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xa2d0) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xa2d2) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xa2d3) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xa2d4:
    KG_T(0xa2d4) t=(R[0]&0xffUL); v=0x5dUL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x5d */
    KG_T(0xa2d6) if (CF) goto L_a2e0; /* jcc 0xa2e0 */
    KG_T(0xa2d8) t=(R[0]&0xffUL); v=0x72UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x72 */
    KG_T(0xa2da) if ((!CF&&!ZF)) goto L_a2e0; /* jcc 0xa2e0 */
    KG_T(0xa2dc) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xa2de) goto L_a2e2; /* jmp 0xa2e2 */
 L_a2e0:
    KG_T(0xa2e0) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_a2e2:
    KG_T(0xa2e2) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xa2e4:
    KG_T(0xa2e4) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xa2e5) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xa2e7) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0xa2ea) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xa2eb) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xa2ed) t=RW(SB[3]+0x4e28UL); v=RW(SB[3]+((0x4e28UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4e28] */
    KG_T(0xa2f1) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0xa2f4) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xa2f7) R[0]=(R[0]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov al, 0x3 */
    KG_T(0xa2f9) ; /* nop  */
    KG_T(0xa2fa) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa2fb) PUSH16(0xa2feUL); { IP=0xb660; return 1; } /* call 0xb660 */
  case 0xa2fe:
    KG_T(0xa2fe) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xa301) ; /* nop  */
    KG_T(0xa302) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa303) PUSH16(0xa306UL); { IP=0x7ef0; return 1; } /* call 0x7ef0 */
  case 0xa306:
    KG_T(0xa306) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x22UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x22 */
    KG_T(0xa30a) if (ZF) goto L_a337; /* jcc 0xa337 */
    KG_T(0xa30c) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0xaeUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0xae */
    KG_T(0xa310) if (ZF) goto L_a337; /* jcc 0xa337 */
    KG_T(0xa312) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x27UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x27 */
    KG_T(0xa316) if (ZF) goto L_a337; /* jcc 0xa337 */
    KG_T(0xa318) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x7bUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x7b */
    KG_T(0xa31c) if (ZF) goto L_a337; /* jcc 0xa337 */
    KG_T(0xa31e) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x5bUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x5b */
    KG_T(0xa322) if (ZF) goto L_a337; /* jcc 0xa337 */
    KG_T(0xa324) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x28UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x28 */
    KG_T(0xa328) if (ZF) goto L_a337; /* jcc 0xa337 */
    KG_T(0xa32a) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x60UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x60 */
    KG_T(0xa32e) if (ZF) goto L_a337; /* jcc 0xa337 */
    KG_T(0xa330) WB(SB[3]+0x57cfUL,0x0UL); /* mov bds:[0x57cf], 0x0 */
    KG_T(0xa335) goto L_a33c; /* jmp 0xa33c */
 L_a337:
    KG_T(0xa337) WB(SB[3]+0x57cfUL,0x1UL); /* mov bds:[0x57cf], 0x1 */
 L_a33c:
    KG_T(0xa33c) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x22UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x22 */
    KG_T(0xa340) if (ZF) { IP=0xa3bb; return 1; } /* jcc 0xa3bb */
    KG_T(0xa342) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0xaeUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0xae */
    KG_T(0xa346) if (ZF) { IP=0xa3bb; return 1; } /* jcc 0xa3bb */
    KG_T(0xa348) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x27UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x27 */
    KG_T(0xa34c) if (ZF) { IP=0xa3bb; return 1; } /* jcc 0xa3bb */
    KG_T(0xa34e) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x7bUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x7b */
    KG_T(0xa352) if (ZF) { IP=0xa3bb; return 1; } /* jcc 0xa3bb */
    KG_T(0xa354) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x5bUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x5b */
    KG_T(0xa358) if (ZF) { IP=0xa3bb; return 1; } /* jcc 0xa3bb */
    KG_T(0xa35a) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x28UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x28 */
    KG_T(0xa35e) if (ZF) { IP=0xa3bb; return 1; } /* jcc 0xa3bb */
    KG_T(0xa360) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x60UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x60 */
    KG_T(0xa364) if (ZF) { IP=0xa3bb; return 1; } /* jcc 0xa3bb */
    KG_T(0xa366) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x2cUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x2c */
    KG_T(0xa36a) if (ZF) { IP=0xa3bb; return 1; } /* jcc 0xa3bb */
    KG_T(0xa36c) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x3bUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x3b */
    KG_T(0xa370) if (ZF) { IP=0xa3bb; return 1; } /* jcc 0xa3bb */
    KG_T(0xa372) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x3aUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x3a */
    KG_T(0xa376) if (ZF) { IP=0xa3bb; return 1; } /* jcc 0xa3bb */
    KG_T(0xa378) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x2e */
    KG_T(0xa37c) if (ZF) { IP=0xa3bb; return 1; } /* jcc 0xa3bb */
    KG_T(0xa37e) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x21UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x21 */
    KG_T(0xa382) if (ZF) { IP=0xa3bb; return 1; } /* jcc 0xa3bb */
    KG_T(0xa384) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x3fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x3f */
    KG_T(0xa388) if (ZF) { IP=0xa3bb; return 1; } /* jcc 0xa3bb */
    KG_T(0xa38a) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x22UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x22 */
    KG_T(0xa38e) if (ZF) { IP=0xa3bb; return 1; } /* jcc 0xa3bb */
    KG_T(0xa390) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0xafUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0xaf */
    KG_T(0xa394) if (ZF) { IP=0xa3bb; return 1; } /* jcc 0xa3bb */
    KG_T(0xa396) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x27UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x27 */
    KG_T(0xa39a) if (ZF) { IP=0xa3bb; return 1; } /* jcc 0xa3bb */
    KG_T(0xa39c) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x7dUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x7d */
    KG_T(0xa3a0) if (ZF) { IP=0xa3bb; return 1; } /* jcc 0xa3bb */
    KG_T(0xa3a2) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x5dUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x5d */
    KG_T(0xa3a6) if (ZF) { IP=0xa3bb; return 1; } /* jcc 0xa3bb */
    KG_T(0xa3a8) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x29UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x29 */
    KG_T(0xa3ac) if (ZF) { IP=0xa3bb; return 1; } /* jcc 0xa3bb */
    KG_T(0xa3ae) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x2dUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x2d */
    KG_T(0xa3b2) if (ZF) { IP=0xa3bb; return 1; } /* jcc 0xa3bb */
    KG_T(0xa3b4) WB(SB[3]+0x4b1cUL,0x1UL); /* mov bds:[0x4b1c], 0x1 */
    KG_T(0xa3b9) { IP=0xa3c0; return 1; } /* jmp 0xa3c0 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_79(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xa3bb:
    KG_T(0xa3bb) WB(SB[3]+0x4b1cUL,0x0UL); /* mov bds:[0x4b1c], 0x0 */
  case 0xa3c0:
    KG_T(0xa3c0) t=RB(SB[3]+0x664cUL); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x664c], 0x1 */
    KG_T(0xa3c5) if (ZF) goto L_a3ca; /* jcc 0xa3ca */
    KG_T(0xa3c7) goto L_a45f; /* jmp 0xa45f */
 L_a3ca:
    KG_T(0xa3ca) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x2dUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x2d */
    KG_T(0xa3ce) if (ZF) goto L_a3e8; /* jcc 0xa3e8 */
    KG_T(0xa3d0) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x2fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x2f */
    KG_T(0xa3d4) if (ZF) goto L_a3e8; /* jcc 0xa3e8 */
    KG_T(0xa3d6) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x7eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x7e */
    KG_T(0xa3da) if (ZF) goto L_a3e8; /* jcc 0xa3e8 */
    KG_T(0xa3dc) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x2aUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x2a */
    KG_T(0xa3e0) if (ZF) goto L_a3e8; /* jcc 0xa3e8 */
    KG_T(0xa3e2) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x21UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x21 */
    KG_T(0xa3e6) if (!ZF) goto L_a45f; /* jcc 0xa45f */
 L_a3e8:
    KG_T(0xa3e8) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xa3eb) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xa3ed) t=(R[0]&0xffffUL); v=0x7eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x7e */
    KG_T(0xa3f0) if (ZF) goto L_a44a; /* jcc 0xa44a */
    KG_T(0xa3f2) if ((CF||ZF)) goto L_a3f7; /* jcc 0xa3f7 */
    KG_T(0xa3f4) goto L_a4c6; /* jmp 0xa4c6 */
 L_a3f7:
    KG_T(0xa3f7) t=(R[0]&0xffUL); v=0x21UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x21 */
    KG_T(0xa3f9) if (ZF) goto L_a40a; /* jcc 0xa40a */
    KG_T(0xa3fb) t=(R[0]&0xffUL); v=0x9UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x9 */
    KG_T(0xa3fd) if (ZF) goto L_a41a; /* jcc 0xa41a */
    KG_T(0xa3ff) t=(R[0]&0xffUL); v=0x3UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x3 */
    KG_T(0xa401) if (ZF) goto L_a42a; /* jcc 0xa42a */
    KG_T(0xa403) t=(R[0]&0xffUL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x2 */
    KG_T(0xa405) if (ZF) goto L_a43a; /* jcc 0xa43a */
    KG_T(0xa407) goto L_a4c6; /* jmp 0xa4c6 */
 L_a40a:
    KG_T(0xa40a) LSEG(0,RW(SB[3]+0x2940UL)); /* mov es, wds:[0x2940] */
    KG_T(0xa40e) t=RW(SB[0]+0x23daUL); PUSH16(t); /* push wes:[0x23da] */
    KG_T(0xa413) t=RW(SB[0]+0x23d8UL); PUSH16(t); /* push wes:[0x23d8] */
    KG_T(0xa418) goto L_a458; /* jmp 0xa458 */
 L_a41a:
    KG_T(0xa41a) LSEG(0,RW(SB[3]+0x2940UL)); /* mov es, wds:[0x2940] */
    KG_T(0xa41e) t=RW(SB[0]+0x23caUL); PUSH16(t); /* push wes:[0x23ca] */
    KG_T(0xa423) t=RW(SB[0]+0x23c8UL); PUSH16(t); /* push wes:[0x23c8] */
    KG_T(0xa428) goto L_a458; /* jmp 0xa458 */
 L_a42a:
    KG_T(0xa42a) LSEG(0,RW(SB[3]+0x2940UL)); /* mov es, wds:[0x2940] */
    KG_T(0xa42e) t=RW(SB[0]+0x23ceUL); PUSH16(t); /* push wes:[0x23ce] */
    KG_T(0xa433) t=RW(SB[0]+0x23ccUL); PUSH16(t); /* push wes:[0x23cc] */
    KG_T(0xa438) goto L_a458; /* jmp 0xa458 */
 L_a43a:
    KG_T(0xa43a) LSEG(0,RW(SB[3]+0x2940UL)); /* mov es, wds:[0x2940] */
    KG_T(0xa43e) t=RW(SB[0]+0x23d6UL); PUSH16(t); /* push wes:[0x23d6] */
    KG_T(0xa443) t=RW(SB[0]+0x23d4UL); PUSH16(t); /* push wes:[0x23d4] */
    KG_T(0xa448) goto L_a458; /* jmp 0xa458 */
 L_a44a:
    KG_T(0xa44a) LSEG(0,RW(SB[3]+0x2940UL)); /* mov es, wds:[0x2940] */
    KG_T(0xa44e) t=RW(SB[0]+0x23d2UL); PUSH16(t); /* push wes:[0x23d2] */
    KG_T(0xa453) t=RW(SB[0]+0x23d0UL); PUSH16(t); /* push wes:[0x23d0] */
 L_a458:
    KG_T(0xa458) ; /* nop  */
    KG_T(0xa459) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa45a) PUSH16(0xa45dUL); { IP=0x87f4; return 1; } /* call 0x87f4 */
  case 0xa45d:
    KG_T(0xa45d) goto L_a4c6; /* jmp 0xa4c6 */
 L_a45f:
    KG_T(0xa45f) t=RB(SB[3]+0x5802UL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5802], 0x1 */
    KG_T(0xa464) if (ZF) goto L_a4be; /* jcc 0xa4be */
    KG_T(0xa466) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x3aUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x3a */
    KG_T(0xa46a) if (!ZF) goto L_a484; /* jcc 0xa484 */
    KG_T(0xa46c) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x5a87UL))&0xffUL); /* mov bl, bds:[0x5a87] */
    KG_T(0xa470) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xa472) u=(RB(SB[3]+((R[3]+0x27b7UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bds:[bx+0x27b7], 0x4 */
    KG_T(0xa477) if (ZF) goto L_a484; /* jcc 0xa484 */
    KG_T(0xa479) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0xa47b) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xa47d) u=(RB(SB[3]+((R[3]+0x27b7UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x27b7], 0x4 */
    KG_T(0xa482) if (!ZF) goto L_a4a2; /* jcc 0xa4a2 */
 L_a484:
    KG_T(0xa484) t=RB(SB[3]+0x4b1cUL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4b1c], 0x0 */
    KG_T(0xa489) if (!ZF) goto L_a49c; /* jcc 0xa49c */
    KG_T(0xa48b) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x27UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x27 */
    KG_T(0xa48f) if (ZF) goto L_a49c; /* jcc 0xa49c */
    KG_T(0xa491) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x60UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x60 */
    KG_T(0xa495) if (ZF) goto L_a49c; /* jcc 0xa49c */
    KG_T(0xa497) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xa49a) goto L_a4a4; /* jmp 0xa4a4 */
 L_a49c:
    KG_T(0xa49c) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x2dUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x2d */
    KG_T(0xa4a0) if (!ZF) goto L_a4ab; /* jcc 0xa4ab */
 L_a4a2:
    KG_T(0xa4a2) R[0]=(R[0]&0xffffff00UL)|((0x2cUL)&0xffUL); /* mov al, 0x2c */
 L_a4a4:
    KG_T(0xa4a4) ; /* nop  */
    KG_T(0xa4a5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa4a6) PUSH16(0xa4a9UL); { IP=0x8876; return 1; } /* call 0x8876 */
  case 0xa4a9:
    KG_T(0xa4a9) goto L_a4c6; /* jmp 0xa4c6 */
 L_a4ab:
    KG_T(0xa4ab) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0xa8UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0xa8 */
    KG_T(0xa4af) if (ZF) goto L_a4c6; /* jcc 0xa4c6 */
    KG_T(0xa4b1) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0xadUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0xad */
    KG_T(0xa4b5) if (ZF) goto L_a4c6; /* jcc 0xa4c6 */
    KG_T(0xa4b7) t=RB(SB[3]+0x5802UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5802], 0x0 */
    KG_T(0xa4bc) if (!ZF) goto L_a4c6; /* jcc 0xa4c6 */
 L_a4be:
    KG_T(0xa4be) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xa4c1) ; /* nop  */
    KG_T(0xa4c2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa4c3) PUSH16(0xa4c6UL); goto L_a4d0; /* call 0xa4d0 */
  case 0xa4c6: L_a4c6:
    KG_T(0xa4c6) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xa4c8) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xa4c9) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xa4cb) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xa4cc) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xa4d0: L_a4d0:
    KG_T(0xa4d0) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xa4d1) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xa4d3) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0xa4d6) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa4d7) t=RW(SB[3]+0x4e28UL); v=RW(SB[3]+((0x4e28UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4e28] */
    KG_T(0xa4db) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0xa4de) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0xa4e1) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
    KG_T(0xa4e5) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0xa4e8) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xa4ea) t=(R[0]&0xffffUL); v=0x7dUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x7d */
    KG_T(0xa4ed) if (ZF) goto L_a54d; /* jcc 0xa54d */
    KG_T(0xa4ef) if ((!CF&&!ZF)) goto L_a525; /* jcc 0xa525 */
    KG_T(0xa4f1) t=(R[0]&0xffUL); v=0x21UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x21 */
    KG_T(0xa4f3) if (ZF) goto L_a52f; /* jcc 0xa52f */
    KG_T(0xa4f5) u=((R[0]&0xffUL)-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0xa4f7) if (ZF) goto L_a54d; /* jcc 0xa54d */
    KG_T(0xa4f9) t=(R[0]&0xffUL); v=0x5UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x5 */
    KG_T(0xa4fb) if (ZF) goto L_a564; /* jcc 0xa564 */
    KG_T(0xa4fd) u=((R[0]&0xffUL)-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0xa4ff) if (SF!=OF) goto L_a525; /* jcc 0xa525 */
    KG_T(0xa501) u=((R[0]&0xffUL)-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0xa503) if ((ZF||(SF!=OF))) goto L_a54d; /* jcc 0xa54d */
    KG_T(0xa505) t=(R[0]&0xffUL); v=0x3UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x3 */
    KG_T(0xa507) if (ZF) goto L_a56d; /* jcc 0xa56d */
    KG_T(0xa509) t=(R[0]&0xffUL); v=0xeUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0xe */
    KG_T(0xa50b) if (SF!=OF) goto L_a525; /* jcc 0xa525 */
    KG_T(0xa50d) u=((R[0]&0xffUL)-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0xa50f) if ((ZF||(SF!=OF))) goto L_a56d; /* jcc 0xa56d */
    KG_T(0xa511) t=(R[0]&0xffUL); v=0x4UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x4 */
    KG_T(0xa513) if (ZF) goto L_a52f; /* jcc 0xa52f */
    KG_T(0xa515) t=(R[0]&0xffUL); v=0x1cUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x1c */
    KG_T(0xa517) if (ZF) goto L_a54d; /* jcc 0xa54d */
    KG_T(0xa519) t=(R[0]&0xffUL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x2 */
    KG_T(0xa51b) if (ZF) goto L_a54d; /* jcc 0xa54d */
    KG_T(0xa51d) t=(R[0]&0xffUL); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x3 */
    KG_T(0xa51f) if (ZF) goto L_a564; /* jcc 0xa564 */
    KG_T(0xa521) t=(R[0]&0xffUL); v=0x1bUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x1b */
    KG_T(0xa523) if (ZF) goto L_a54d; /* jcc 0xa54d */
 L_a525:
    KG_T(0xa525) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0xa528) ; /* nop  */
    KG_T(0xa529) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa52a) PUSH16(0xa52dUL); { IP=0xb310; return 1; } /* call 0xb310 */
  case 0xa52d:
    KG_T(0xa52d) goto L_a584; /* jmp 0xa584 */
 L_a52f:
    KG_T(0xa52f) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffe] */
    KG_T(0xa532) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xa533) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa534) ; /* nop  */
    KG_T(0xa535) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa536) PUSH16(0xa539UL); { IP=0x87ba; return 1; } /* call 0x87ba */
  case 0xa539:
    KG_T(0xa539) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0xa53c) ; /* nop  */
    KG_T(0xa53d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa53e) PUSH16(0xa541UL); { IP=0xb310; return 1; } /* call 0xb310 */
  case 0xa541:
    KG_T(0xa541) R[0]=(R[0]&0xffff0000UL)|((0x2438UL)&0xffffUL); /* mov ax, 0x2438 */
 L_a544:
    KG_T(0xa544) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xa545) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa546) ; /* nop  */
    KG_T(0xa547) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa548) PUSH16(0xa54bUL); { IP=0x87ba; return 1; } /* call 0x87ba */
  case 0xa54b:
    KG_T(0xa54b) goto L_a584; /* jmp 0xa584 */
 L_a54d:
    KG_T(0xa54d) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffe] */
    KG_T(0xa550) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xa551) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa552) ; /* nop  */
    KG_T(0xa553) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa554) PUSH16(0xa557UL); { IP=0x87ba; return 1; } /* call 0x87ba */
  case 0xa557:
    KG_T(0xa557) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0xa55a) ; /* nop  */
    KG_T(0xa55b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa55c) PUSH16(0xa55fUL); { IP=0xb310; return 1; } /* call 0xb310 */
  case 0xa55f:
    KG_T(0xa55f) R[0]=(R[0]&0xffff0000UL)|((0x243aUL)&0xffffUL); /* mov ax, 0x243a */
    KG_T(0xa562) goto L_a544; /* jmp 0xa544 */
 L_a564:
    KG_T(0xa564) t=RB(SB[3]+0x5802UL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5802], 0x1 */
    KG_T(0xa569) if (!ZF) goto L_a584; /* jcc 0xa584 */
    KG_T(0xa56b) goto L_a525; /* jmp 0xa525 */
 L_a56d:
    KG_T(0xa56d) R[0]=(R[0]&0xffffff00UL)|((0x2cUL)&0xffUL); /* mov al, 0x2c */
    KG_T(0xa56f) ; /* nop  */
    KG_T(0xa570) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa571) PUSH16(0xa574UL); { IP=0x8876; return 1; } /* call 0x8876 */
  case 0xa574:
    KG_T(0xa574) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0xa577) ; /* nop  */
    KG_T(0xa578) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa579) PUSH16(0xa57cUL); { IP=0xb310; return 1; } /* call 0xb310 */
  case 0xa57c:
    KG_T(0xa57c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0xa57f) ; /* nop  */
    KG_T(0xa580) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa581) PUSH16(0xa584UL); { IP=0x8876; return 1; } /* call 0x8876 */
  case 0xa584: L_a584:
    KG_T(0xa584) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xa586) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xa587) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xa58a:
    KG_T(0xa58a) R[0]=(R[0]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov al, 0x3 */
    KG_T(0xa58c) ; /* nop  */
    KG_T(0xa58d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa58e) PUSH16(0xa591UL); { IP=0xb660; return 1; } /* call 0xb660 */
  case 0xa591:
    KG_T(0xa591) t=RB(SB[3]+0x5802UL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5802], 0x1 */
    KG_T(0xa596) if (!ZF) { IP=0xa5af; return 1; } /* jcc 0xa5af */
    KG_T(0xa598) R[0]=(R[0]&0xffffff00UL)|((0x2cUL)&0xffUL); /* mov al, 0x2c */
    KG_T(0xa59a) ; /* nop  */
    KG_T(0xa59b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa59c) PUSH16(0xa59fUL); { IP=0x8876; return 1; } /* call 0x8876 */
  case 0xa59f:
    KG_T(0xa59f) R[0]=(R[0]&0xffffff00UL)|((0x2cUL)&0xffUL); /* mov al, 0x2c */
    KG_T(0xa5a1) ; /* nop  */
    KG_T(0xa5a2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa5a3) PUSH16(0xa5a6UL); { IP=0xb310; return 1; } /* call 0xb310 */
  case 0xa5a6:
    KG_T(0xa5a6) R[0]=(R[0]&0xffffff00UL)|((0x2cUL)&0xffUL); /* mov al, 0x2c */
    KG_T(0xa5a8) ; /* nop  */
    KG_T(0xa5a9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa5aa) PUSH16(0xa5adUL); { IP=0x8876; return 1; } /* call 0x8876 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_80(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xa5ad:
    KG_T(0xa5ad) goto L_a5b9; /* jmp 0xa5b9 */
  case 0xa5af:
    KG_T(0xa5af) R[0]=(R[0]&0xffff0000UL)|((0x243cUL)&0xffffUL); /* mov ax, 0x243c */
    KG_T(0xa5b2) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xa5b3) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa5b4) ; /* nop  */
    KG_T(0xa5b5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa5b6) PUSH16(0xa5b9UL); { IP=0x87ba; return 1; } /* call 0x87ba */
  case 0xa5b9: L_a5b9:
    KG_T(0xa5b9) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xa5ba:
    KG_T(0xa5ba) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xa5bb) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xa5bd) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0xa5c0) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa5c1) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xa5c2) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xa5c3) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xa5c5) WB(SB[3]+0x4b1cUL,0x0UL); /* mov bds:[0x4b1c], 0x0 */
    KG_T(0xa5ca) R[0]=(R[0]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov al, 0x3 */
    KG_T(0xa5cc) ; /* nop  */
    KG_T(0xa5cd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa5ce) PUSH16(0xa5d1UL); { IP=0xb660; return 1; } /* call 0xb660 */
  case 0xa5d1:
    KG_T(0xa5d1) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xa5d4) ; /* nop  */
    KG_T(0xa5d5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa5d6) PUSH16(0xa5d9UL); { IP=0x7ef0; return 1; } /* call 0x7ef0 */
  case 0xa5d9:
    KG_T(0xa5d9) t=RB(SB[3]+0x5802UL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5802], 0x1 */
    KG_T(0xa5de) if (!ZF) goto L_a5f1; /* jcc 0xa5f1 */
    KG_T(0xa5e0) R[0]=(R[0]&0xffffff00UL)|((0x2eUL)&0xffUL); /* mov al, 0x2e */
    KG_T(0xa5e2) ; /* nop  */
    KG_T(0xa5e3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa5e4) PUSH16(0xa5e7UL); { IP=0x8876; return 1; } /* call 0x8876 */
  case 0xa5e7:
    KG_T(0xa5e7) R[0]=(R[0]&0xffffff00UL)|((0x2eUL)&0xffUL); /* mov al, 0x2e */
    KG_T(0xa5e9) ; /* nop  */
    KG_T(0xa5ea) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa5eb) PUSH16(0xa5eeUL); { IP=0xb310; return 1; } /* call 0xb310 */
  case 0xa5ee:
    KG_T(0xa5ee) goto L_a6ba; /* jmp 0xa6ba */
 L_a5f1:
    KG_T(0xa5f1) t=(R[7]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x2e */
    KG_T(0xa5f4) if (ZF) goto L_a60c; /* jcc 0xa60c */
    KG_T(0xa5f6) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
    KG_T(0xa5f9) t=(R[7]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x20 */
    KG_T(0xa5fc) if (!ZF) goto L_a611; /* jcc 0xa611 */
 L_a5fe:
    KG_T(0xa5fe) ; /* nop  */
    KG_T(0xa5ff) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa600) PUSH16(0xa603UL); { IP=0xa942; return 1; } /* call 0xa942 */
  case 0xa603:
    KG_T(0xa603) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xa605) if (ZF) goto L_a611; /* jcc 0xa611 */
    KG_T(0xa607) R[0]=(R[0]&0xffffff00UL)|((0x3eUL)&0xffUL); /* mov al, 0x3e */
    KG_T(0xa609) goto L_a6bc; /* jmp 0xa6bc */
 L_a60c:
    KG_T(0xa60c) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
    KG_T(0xa60f) goto L_a5fe; /* jmp 0xa5fe */
 L_a611:
    KG_T(0xa611) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); CF=0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
 L_a613:
    KG_T(0xa613) u=((R[7]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0xa614) ; /* nop  */
    KG_T(0xa615) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa616) PUSH16(0xa619UL); { IP=0x7da0; return 1; } /* call 0x7da0 */
  case 0xa619:
    KG_T(0xa619) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xa61b) t=(R[6]&0xffffUL); v=0x22UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp si, 0x22 */
    KG_T(0xa61e) if (ZF) goto L_a613; /* jcc 0xa613 */
    KG_T(0xa620) t=(R[6]&0xffffUL); v=0xafUL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp si, 0xaf */
    KG_T(0xa624) if (ZF) goto L_a613; /* jcc 0xa613 */
    KG_T(0xa626) t=(R[6]&0xffffUL); v=0x27UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp si, 0x27 */
    KG_T(0xa629) if (ZF) goto L_a613; /* jcc 0xa613 */
    KG_T(0xa62b) t=(R[6]&0xffffUL); v=0x7dUL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp si, 0x7d */
    KG_T(0xa62e) if (ZF) goto L_a613; /* jcc 0xa613 */
    KG_T(0xa630) t=(R[6]&0xffffUL); v=0x5dUL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp si, 0x5d */
    KG_T(0xa633) if (ZF) goto L_a613; /* jcc 0xa613 */
    KG_T(0xa635) t=(R[6]&0xffffUL); v=0x29UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x29 */
    KG_T(0xa638) if (ZF) goto L_a613; /* jcc 0xa613 */
    KG_T(0xa63a) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0xa63d) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xa63f) ; /* nop  */
    KG_T(0xa640) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa641) PUSH16(0xa644UL); { IP=0x7ef0; return 1; } /* call 0x7ef0 */
  case 0xa644:
    KG_T(0xa644) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0xa647) ; /* nop  */
    KG_T(0xa648) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa649) PUSH16(0xa64cUL); { IP=0x87a4; return 1; } /* call 0x87a4 */
  case 0xa64c:
    KG_T(0xa64c) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xa64e) if (!ZF) goto L_a6ba; /* jcc 0xa6ba */
    KG_T(0xa650) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], 0xffff */
    KG_T(0xa654) if (ZF) goto L_a65c; /* jcc 0xa65c */
    KG_T(0xa656) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x7fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], 0x7f */
    KG_T(0xa65a) if (!ZF) goto L_a65e; /* jcc 0xa65e */
 L_a65c:
    KG_T(0xa65c) goto L_a6ba; /* jmp 0xa6ba */
 L_a65e:
    KG_T(0xa65e) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffa] */
    KG_T(0xa661) t=(R[7]&0xffffUL); v=0x23UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x23 */
    KG_T(0xa664) if (ZF) goto L_a6b1; /* jcc 0xa6b1 */
    KG_T(0xa666) t=(R[7]&0xffffUL); v=0x24UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x24 */
    KG_T(0xa669) if (ZF) goto L_a6b1; /* jcc 0xa6b1 */
    KG_T(0xa66b) t=(R[7]&0xffffUL); v=0x25UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x25 */
    KG_T(0xa66e) if (ZF) goto L_a6b1; /* jcc 0xa6b1 */
    KG_T(0xa670) t=(R[7]&0xffffUL); v=0x26UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x26 */
    KG_T(0xa673) if (ZF) goto L_a6b1; /* jcc 0xa6b1 */
    KG_T(0xa675) t=(R[7]&0xffffUL); v=0x2aUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x2a */
    KG_T(0xa678) if (ZF) goto L_a6b1; /* jcc 0xa6b1 */
    KG_T(0xa67a) t=(R[7]&0xffffUL); v=0x2bUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x2b */
    KG_T(0xa67d) if (ZF) goto L_a6b1; /* jcc 0xa6b1 */
    KG_T(0xa67f) t=(R[7]&0xffffUL); v=0x2fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x2f */
    KG_T(0xa682) if (ZF) goto L_a6b1; /* jcc 0xa6b1 */
    KG_T(0xa684) t=(R[7]&0xffffUL); v=0x3cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x3c */
    KG_T(0xa687) if (ZF) goto L_a6b1; /* jcc 0xa6b1 */
    KG_T(0xa689) t=(R[7]&0xffffUL); v=0x3dUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x3d */
    KG_T(0xa68c) if (ZF) goto L_a6b1; /* jcc 0xa6b1 */
    KG_T(0xa68e) t=(R[7]&0xffffUL); v=0x3eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x3e */
    KG_T(0xa691) if (ZF) goto L_a6b1; /* jcc 0xa6b1 */
    KG_T(0xa693) t=(R[7]&0xffffUL); v=0x40UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x40 */
    KG_T(0xa696) if (ZF) goto L_a6b1; /* jcc 0xa6b1 */
    KG_T(0xa698) t=(R[7]&0xffffUL); v=0x5cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x5c */
    KG_T(0xa69b) if (ZF) goto L_a6b1; /* jcc 0xa6b1 */
    KG_T(0xa69d) t=(R[7]&0xffffUL); v=0x5eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x5e */
    KG_T(0xa6a0) if (ZF) goto L_a6b1; /* jcc 0xa6b1 */
    KG_T(0xa6a2) t=(R[7]&0xffffUL); v=0x5fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x5f */
    KG_T(0xa6a5) if (ZF) goto L_a6b1; /* jcc 0xa6b1 */
    KG_T(0xa6a7) t=(R[7]&0xffffUL); v=0x7cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x7c */
    KG_T(0xa6aa) if (ZF) goto L_a6b1; /* jcc 0xa6b1 */
    KG_T(0xa6ac) t=(R[7]&0xffffUL); v=0x7eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x7e */
    KG_T(0xa6af) if (!ZF) goto L_a6c1; /* jcc 0xa6c1 */
 L_a6b1:
    KG_T(0xa6b1) R[0]=(R[0]&0xffffff00UL)|((0x2eUL)&0xffUL); /* mov al, 0x2e */
    KG_T(0xa6b3) ; /* nop  */
    KG_T(0xa6b4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa6b5) PUSH16(0xa6b8UL); { IP=0xb310; return 1; } /* call 0xb310 */
  case 0xa6b8:
    KG_T(0xa6b8) goto L_a6c1; /* jmp 0xa6c1 */
 L_a6ba:
    KG_T(0xa6ba) R[0]=(R[0]&0xffffff00UL)|((0x2eUL)&0xffUL); /* mov al, 0x2e */
 L_a6bc:
    KG_T(0xa6bc) ; /* nop  */
    KG_T(0xa6bd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa6be) PUSH16(0xa6c1UL); { IP=0x8876; return 1; } /* call 0x8876 */
  case 0xa6c1: L_a6c1:
    KG_T(0xa6c1) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xa6c3) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xa6c4) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xa6c5) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xa6c7) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xa6c8) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xa6ca:
    KG_T(0xa6ca) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xa6cb) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xa6cd) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0xa6d0) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa6d1) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xa6d2) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xa6d3) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xa6d5) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x4b24UL))&0xffffUL); /* mov si, wds:[0x4b24] */
    KG_T(0xa6d9) t=(R[6]&0xffffUL); v=RW(SB[3]+0x4e28UL); u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, wds:[0x4e28] */
    KG_T(0xa6dd) t=RB(SB[3]+0x4e2cUL); v=0x4UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4e2c], 0x4 */
    KG_T(0xa6e2) if (ZF) goto L_a6eb; /* jcc 0xa6eb */
    KG_T(0xa6e4) t=RB(SB[3]+0x4e2cUL); v=0x5UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4e2c], 0x5 */
    KG_T(0xa6e9) if (!ZF) goto L_a6f4; /* jcc 0xa6f4 */
 L_a6eb:
    KG_T(0xa6eb) t=(R[6]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x1 */
    KG_T(0xa6ee) if (!ZF) goto L_a6f4; /* jcc 0xa6f4 */
    KG_T(0xa6f0) R[0]=(R[0]&0xffffff00UL)|((0xfUL)&0xffUL); /* mov al, 0xf */
    KG_T(0xa6f2) goto L_a6f6; /* jmp 0xa6f6 */
 L_a6f4:
    KG_T(0xa6f4) R[0]=(R[0]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov al, 0x3 */
 L_a6f6:
    KG_T(0xa6f6) ; /* nop  */
    KG_T(0xa6f7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa6f8) PUSH16(0xa6fbUL); { IP=0xb660; return 1; } /* call 0xb660 */
  case 0xa6fb:
    KG_T(0xa6fb) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xa6fe) ; /* nop  */
    KG_T(0xa6ff) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa700) PUSH16(0xa703UL); { IP=0x7ef0; return 1; } /* call 0x7ef0 */
  case 0xa703:
    KG_T(0xa703) t=RB(SB[3]+0x664cUL); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x664c], 0x1 */
    KG_T(0xa708) if (!ZF) goto L_a712; /* jcc 0xa712 */
    KG_T(0xa70a) t=(R[6]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x1 */
    KG_T(0xa70d) if (!ZF) goto L_a712; /* jcc 0xa712 */
    KG_T(0xa70f) { IP=0xa7b5; return 1; } /* jmp 0xa7b5 */
 L_a712:
    KG_T(0xa712) u=(RB(SB[3]+((R[7]+0x27b7UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bds:[di+0x27b7], 0x4 */
    KG_T(0xa717) if (!ZF) goto L_a71e; /* jcc 0xa71e */
    KG_T(0xa719) t=(R[7]&0xffffUL); v=0x24UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, 0x24 */
    KG_T(0xa71c) if (!ZF) goto L_a732; /* jcc 0xa732 */
 L_a71e:
    KG_T(0xa71e) t=RB(SB[3]+0x4e04UL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4e04], 0x2 */
    KG_T(0xa723) if (!ZF) goto L_a728; /* jcc 0xa728 */
    KG_T(0xa725) { IP=0xa7b5; return 1; } /* jmp 0xa7b5 */
 L_a728:
    KG_T(0xa728) t=RB(SB[3]+0x4e04UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4e04], 0x0 */
    KG_T(0xa72d) if (!ZF) goto L_a732; /* jcc 0xa732 */
    KG_T(0xa72f) { IP=0xa7b5; return 1; } /* jmp 0xa7b5 */
 L_a732:
    KG_T(0xa732) t=RB(SB[3]+0x5802UL); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5802], 0x1 */
    KG_T(0xa737) if (!ZF) goto L_a74e; /* jcc 0xa74e */
    KG_T(0xa739) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0xa73b) if ((!ZF&&(SF==OF))) goto L_a740; /* jcc 0xa740 */
    KG_T(0xa73d) { IP=0xa7c8; return 1; } /* jmp 0xa7c8 */
 L_a740:
    KG_T(0xa740) R[0]=(R[0]&0xffffff00UL)|((0x2dUL)&0xffUL); /* mov al, 0x2d */
    KG_T(0xa742) ; /* nop  */
    KG_T(0xa743) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa744) PUSH16(0xa747UL); { IP=0xb310; return 1; } /* call 0xb310 */
  case 0xa747:
    KG_T(0xa747) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0xa748) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0xa74a) if ((!ZF&&(SF==OF))) goto L_a740; /* jcc 0xa740 */
    KG_T(0xa74c) { IP=0xa7c8; return 1; } /* jmp 0xa7c8 */
 L_a74e:
    KG_T(0xa74e) t=(R[6]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x1 */
    KG_T(0xa751) if ((!ZF&&(SF==OF))) { IP=0xa7ac; return 1; } /* jcc 0xa7ac */
    KG_T(0xa753) t=RB(SB[3]+0x4e2cUL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4e2c], 0x2 */
    KG_T(0xa758) if (!ZF) goto L_a765; /* jcc 0xa765 */
    KG_T(0xa75a) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xa75c) ; /* nop  */
    KG_T(0xa75d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa75e) PUSH16(0xa761UL); { IP=0x87a4; return 1; } /* call 0x87a4 */
  case 0xa761:
    KG_T(0xa761) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xa763) if (!ZF) { IP=0xa7ac; return 1; } /* jcc 0xa7ac */
 L_a765:
    KG_T(0xa765) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x5a87UL))&0xffUL); /* mov bl, bds:[0x5a87] */
    KG_T(0xa769) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xa76b) u=(RB(SB[3]+((R[3]+0x27b7UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bds:[bx+0x27b7], 0x4 */
    KG_T(0xa770) if (ZF) { IP=0xa78d; return 1; } /* jcc 0xa78d */
    KG_T(0xa772) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0xa774) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xa776) u=(RB(SB[3]+((R[3]+0x27b7UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x27b7], 0x4 */
    KG_T(0xa77b) if (ZF) { IP=0xa78d; return 1; } /* jcc 0xa78d */
    KG_T(0xa77d) LSEG(0,RW(SB[3]+0x2940UL)); /* mov es, wds:[0x2940] */
    KG_T(0xa781) t=RW(SB[0]+0x2412UL); PUSH16(t); /* push wes:[0x2412] */
    KG_T(0xa786) t=RW(SB[0]+0x2410UL); PUSH16(t); /* push wes:[0x2410] */
    KG_T(0xa78b) { IP=0xa7c3; return 1; } /* jmp 0xa7c3 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_81(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xa78d:
    KG_T(0xa78d) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x7eUL); /* mov bss:[bp+0xfffa], 0x7e */
    KG_T(0xa791) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x18UL); /* mov bss:[bp+0xfffc], 0x18 */
    KG_T(0xa795) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xa797) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffb], al */
    KG_T(0xa79a) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0xa79d) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffd], al */
    KG_T(0xa7a0) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffaUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffa] */
    KG_T(0xa7a3) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xa7a4) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa7a5) ; /* nop  */
    KG_T(0xa7a6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa7a7) PUSH16(0xa7aaUL); { IP=0xbf78; return 1; } /* call 0xbf78 */
  case 0xa7aa:
    KG_T(0xa7aa) goto L_a7c8; /* jmp 0xa7c8 */
  case 0xa7ac:
    KG_T(0xa7ac) R[0]=(R[0]&0xffffff00UL)|((0x2dUL)&0xffUL); /* mov al, 0x2d */
    KG_T(0xa7ae) ; /* nop  */
    KG_T(0xa7af) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa7b0) PUSH16(0xa7b3UL); { IP=0x8876; return 1; } /* call 0x8876 */
  case 0xa7b3:
    KG_T(0xa7b3) goto L_a7c8; /* jmp 0xa7c8 */
  case 0xa7b5:
    KG_T(0xa7b5) LSEG(0,RW(SB[3]+0x2940UL)); /* mov es, wds:[0x2940] */
    KG_T(0xa7b9) t=RW(SB[0]+0x23ceUL); PUSH16(t); /* push wes:[0x23ce] */
    KG_T(0xa7be) t=RW(SB[0]+0x23ccUL); PUSH16(t); /* push wes:[0x23cc] */
  case 0xa7c3:
    KG_T(0xa7c3) ; /* nop  */
    KG_T(0xa7c4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa7c5) PUSH16(0xa7c8UL); { IP=0x87f4; return 1; } /* call 0x87f4 */
  case 0xa7c8: L_a7c8:
    KG_T(0xa7c8) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xa7ca) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xa7cb) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xa7cc) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xa7ce) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xa7cf) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xa7d2:
    KG_T(0xa7d2) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xa7d3) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xa7d5) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0xa7d8) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa7d9) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xa7da) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xa7db) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfffb], 0x1 */
    KG_T(0xa7df) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffe], 0x0 */
    KG_T(0xa7e4) ; /* nop  */
    KG_T(0xa7e5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa7e6) PUSH16(0xa7e9UL); { IP=0x7da0; return 1; } /* call 0x7da0 */
  case 0xa7e9:
    KG_T(0xa7e9) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xa7eb) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x2UL); /* mov wss:[bp+0xfffc], 0x2 */
    KG_T(0xa7f0) ; /* nop  */
    KG_T(0xa7f1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa7f2) PUSH16(0xa7f5UL); { IP=0x7da0; return 1; } /* call 0x7da0 */
  case 0xa7f5:
    KG_T(0xa7f5) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xa7f7) t=(R[6]&0xffffUL); v=0x2cUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x2c */
    KG_T(0xa7fa) if (ZF) goto L_a815; /* jcc 0xa815 */
    KG_T(0xa7fc) t=(R[6]&0xffffUL); v=0x3bUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x3b */
    KG_T(0xa7ff) if (ZF) goto L_a815; /* jcc 0xa815 */
    KG_T(0xa801) t=(R[6]&0xffffUL); v=0x3aUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x3a */
    KG_T(0xa804) if (ZF) goto L_a815; /* jcc 0xa815 */
    KG_T(0xa806) t=(R[6]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x2e */
    KG_T(0xa809) if (ZF) goto L_a815; /* jcc 0xa815 */
    KG_T(0xa80b) t=(R[6]&0xffffUL); v=0x21UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x21 */
    KG_T(0xa80e) if (ZF) goto L_a815; /* jcc 0xa815 */
    KG_T(0xa810) t=(R[6]&0xffffUL); v=0x3fUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x3f */
    KG_T(0xa813) if (!ZF) goto L_a83c; /* jcc 0xa83c */
 L_a815:
    KG_T(0xa815) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x28UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff8], 0x28 */
    KG_T(0xa819) if (ZF) goto L_a838; /* jcc 0xa838 */
    KG_T(0xa81b) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x7bUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff8], 0x7b */
    KG_T(0xa81f) if (ZF) goto L_a838; /* jcc 0xa838 */
    KG_T(0xa821) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x5bUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff8], 0x5b */
    KG_T(0xa825) if (ZF) goto L_a838; /* jcc 0xa838 */
    KG_T(0xa827) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0xa82a) ; /* nop  */
    KG_T(0xa82b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa82c) PUSH16(0xa82fUL); { IP=0x7da0; return 1; } /* call 0x7da0 */
  case 0xa82f:
    KG_T(0xa82f) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xa831) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x3UL); /* mov wss:[bp+0xfffc], 0x3 */
    KG_T(0xa836) goto L_a83c; /* jmp 0xa83c */
 L_a838:
    KG_T(0xa838) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffb], 0x0 */
 L_a83c:
    KG_T(0xa83c) t=(R[7]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, 0xa */
    KG_T(0xa83f) if (ZF) goto L_a87f; /* jcc 0xa87f */
    KG_T(0xa841) t=(R[7]&0xffffUL); v=0x9UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, 0x9 */
    KG_T(0xa844) if (ZF) goto L_a87f; /* jcc 0xa87f */
    KG_T(0xa846) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff8] */
    KG_T(0xa849) t=(R[0]&0xffffUL); v=0x7bUL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0x7b */
    KG_T(0xa84c) if (ZF) goto L_a87a; /* jcc 0xa87a */
    KG_T(0xa84e) if ((!CF&&!ZF)) goto L_a87f; /* jcc 0xa87f */
    KG_T(0xa850) t=(R[0]&0xffUL); v=0x22UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x22 */
    KG_T(0xa852) if (ZF) goto L_a866; /* jcc 0xa866 */
    KG_T(0xa854) t=(R[0]&0xffUL); v=0x5UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x5 */
    KG_T(0xa856) if (ZF) goto L_a86b; /* jcc 0xa86b */
    KG_T(0xa858) u=((R[0]&0xffUL)-1)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0xa85a) if (ZF) goto L_a870; /* jcc 0xa870 */
    KG_T(0xa85c) t=(R[0]&0xffUL); v=0x33UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x33 */
    KG_T(0xa85e) if (ZF) goto L_a875; /* jcc 0xa875 */
    KG_T(0xa860) t=(R[0]&0xffUL); v=0x5UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x5 */
    KG_T(0xa862) if (ZF) goto L_a86b; /* jcc 0xa86b */
    KG_T(0xa864) goto L_a87f; /* jmp 0xa87f */
 L_a866:
    KG_T(0xa866) t=(R[6]&0xffffUL); v=0x22UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x22 */
    KG_T(0xa869) goto L_a87d; /* jmp 0xa87d */
 L_a86b:
    KG_T(0xa86b) t=(R[6]&0xffffUL); v=0x27UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x27 */
    KG_T(0xa86e) goto L_a87d; /* jmp 0xa87d */
 L_a870:
    KG_T(0xa870) t=(R[6]&0xffffUL); v=0x29UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x29 */
    KG_T(0xa873) goto L_a87d; /* jmp 0xa87d */
 L_a875:
    KG_T(0xa875) t=(R[6]&0xffffUL); v=0x5dUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x5d */
    KG_T(0xa878) goto L_a87d; /* jmp 0xa87d */
 L_a87a:
    KG_T(0xa87a) t=(R[6]&0xffffUL); v=0x7dUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x7d */
 L_a87d:
    KG_T(0xa87d) if (ZF) goto L_a883; /* jcc 0xa883 */
 L_a87f:
    KG_T(0xa87f) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffb], 0x0 */
 L_a883:
    KG_T(0xa883) t=RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffb], 0x0 */
    KG_T(0xa887) if (ZF) goto L_a89b; /* jcc 0xa89b */
    KG_T(0xa889) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff8], di */
    KG_T(0xa88c) if (ZF) goto L_a897; /* jcc 0xa897 */
    KG_T(0xa88e) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, di */
    KG_T(0xa890) if (ZF) goto L_a897; /* jcc 0xa897 */
    KG_T(0xa892) t=(R[7]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, wss:[bp+0xfffe] */
    KG_T(0xa895) if (!ZF) goto L_a89b; /* jcc 0xa89b */
 L_a897:
    KG_T(0xa897) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffb], 0x0 */
 L_a89b:
    KG_T(0xa89b) t=RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffb], 0x0 */
    KG_T(0xa89f) if (!ZF) goto L_a8a9; /* jcc 0xa8a9 */
    KG_T(0xa8a1) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0xa8a4) ; /* nop  */
    KG_T(0xa8a5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa8a6) PUSH16(0xa8a9UL); { IP=0x7ef0; return 1; } /* call 0x7ef0 */
  case 0xa8a9: L_a8a9:
    KG_T(0xa8a9) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffb] */
    KG_T(0xa8ac) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xa8ad) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xa8ae) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xa8b0) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xa8b1) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xa8b2:
    KG_T(0xa8b2) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xa8b3) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xa8b5) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0xa8b8) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xa8b9) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xa8bb) t=RW(SB[3]+0x4e28UL); v=RW(SB[3]+((0x4e28UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4e28] */
    KG_T(0xa8bf) u=(RW(SB[3]+0x4e28UL)+1)&0xffffUL; WW(SB[3]+0x4e28UL,u); /* inc wds:[0x4e28] */
    KG_T(0xa8c3) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0xa8c6) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xa8c9) t=(R[0]&0xffUL); v=0x28UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x28 */
    KG_T(0xa8cb) if (ZF) goto L_a8d5; /* jcc 0xa8d5 */
    KG_T(0xa8cd) t=(R[0]&0xffUL); v=0x7bUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x7b */
    KG_T(0xa8cf) if (ZF) goto L_a8d5; /* jcc 0xa8d5 */
    KG_T(0xa8d1) t=(R[0]&0xffUL); v=0x5bUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x5b */
    KG_T(0xa8d3) if (!ZF) goto L_a8dd; /* jcc 0xa8dd */
 L_a8d5:
    KG_T(0xa8d5) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xa8d8) ; /* nop  */
    KG_T(0xa8d9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa8da) PUSH16(0xa8ddUL); { IP=0x8876; return 1; } /* call 0x8876 */
  case 0xa8dd: L_a8dd:
    KG_T(0xa8dd) t=RW(SB[3]+0x4e28UL); v=RW(SB[3]+((0x4e28UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4e28] */
    KG_T(0xa8e1) u=(RW(SB[3]+0x4e28UL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x4e28UL,u); /* inc wds:[0x4e28] */
    KG_T(0xa8e5) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0xa8e8) ; /* nop  */
    KG_T(0xa8e9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa8ea) PUSH16(0xa8edUL); { IP=0xb310; return 1; } /* call 0xb310 */
  case 0xa8ed:
    KG_T(0xa8ed) t=RW(SB[3]+0x4e28UL); v=RW(SB[3]+((0x4e28UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4e28] */
    KG_T(0xa8f1) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0xa8f4) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xa8f7) t=(R[0]&0xffUL); v=0x2cUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x2c */
    KG_T(0xa8f9) if (ZF) goto L_a92d; /* jcc 0xa92d */
    KG_T(0xa8fb) t=(R[0]&0xffUL); v=0x3bUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x3b */
    KG_T(0xa8fd) if (ZF) goto L_a92d; /* jcc 0xa92d */
    KG_T(0xa8ff) t=(R[0]&0xffUL); v=0x3aUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x3a */
    KG_T(0xa901) if (ZF) goto L_a92d; /* jcc 0xa92d */
    KG_T(0xa903) t=(R[0]&0xffUL); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x2e */
    KG_T(0xa905) if (ZF) goto L_a92d; /* jcc 0xa92d */
    KG_T(0xa907) t=(R[0]&0xffUL); v=0x21UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x21 */
    KG_T(0xa909) if (ZF) goto L_a92d; /* jcc 0xa92d */
    KG_T(0xa90b) t=(R[0]&0xffUL); v=0x3fUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x3f */
    KG_T(0xa90d) if (ZF) goto L_a92d; /* jcc 0xa92d */
    KG_T(0xa90f) t=(R[0]&0xffUL); v=0x29UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x29 */
    KG_T(0xa911) if (ZF) goto L_a91b; /* jcc 0xa91b */
    KG_T(0xa913) t=(R[0]&0xffUL); v=0x5dUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x5d */
    KG_T(0xa915) if (ZF) goto L_a91b; /* jcc 0xa91b */
    KG_T(0xa917) t=(R[0]&0xffUL); v=0x7dUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x7d */
    KG_T(0xa919) if (!ZF) goto L_a923; /* jcc 0xa923 */
 L_a91b:
    KG_T(0xa91b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xa91e) ; /* nop  */
    KG_T(0xa91f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa920) PUSH16(0xa923UL); { IP=0x8876; return 1; } /* call 0x8876 */
  case 0xa923: L_a923:
    KG_T(0xa923) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xa926) ; /* nop  */
    KG_T(0xa927) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa928) PUSH16(0xa92bUL); { IP=0x7ef0; return 1; } /* call 0x7ef0 */
  case 0xa92b:
    KG_T(0xa92b) goto L_a934; /* jmp 0xa934 */
 L_a92d:
    KG_T(0xa92d) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xa92f) ; /* nop  */
    KG_T(0xa930) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa931) PUSH16(0xa934UL); { IP=0xa2e4; return 1; } /* call 0xa2e4 */
  case 0xa934: L_a934:
    KG_T(0xa934) R[0]=(R[0]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov al, 0x3 */
    KG_T(0xa936) ; /* nop  */
    KG_T(0xa937) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa938) PUSH16(0xa93bUL); { IP=0xb660; return 1; } /* call 0xb660 */
  case 0xa93b:
    KG_T(0xa93b) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xa93d) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xa93e) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xa940) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xa941) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xa942:
    KG_T(0xa942) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xa943) ; /* nop  */
    KG_T(0xa944) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa945) PUSH16(0xa948UL); { IP=0x7da0; return 1; } /* call 0x7da0 */
  case 0xa948:
    KG_T(0xa948) t=(R[0]&0xffUL); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x2e */
    KG_T(0xa94a) if (!ZF) { IP=0xa96f; return 1; } /* jcc 0xa96f */
    KG_T(0xa94c) ; /* nop  */
    KG_T(0xa94d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa94e) PUSH16(0xa951UL); { IP=0x7da0; return 1; } /* call 0x7da0 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_82(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xa951:
    KG_T(0xa951) t=(R[0]&0xffUL); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x2e */
    KG_T(0xa953) if (ZF) goto L_a95a; /* jcc 0xa95a */
    KG_T(0xa955) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0xa958) goto L_a996; /* jmp 0xa996 */
 L_a95a:
    KG_T(0xa95a) ; /* nop  */
    KG_T(0xa95b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa95c) PUSH16(0xa95fUL); { IP=0x7da0; return 1; } /* call 0x7da0 */
  case 0xa95f:
    KG_T(0xa95f) t=(R[0]&0xffUL); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x2e */
    KG_T(0xa961) if (ZF) goto L_a95a; /* jcc 0xa95a */
    KG_T(0xa963) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xa966) ; /* nop  */
    KG_T(0xa967) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa968) PUSH16(0xa96bUL); { IP=0x7ef0; return 1; } /* call 0x7ef0 */
  case 0xa96b: L_a96b:
    KG_T(0xa96b) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xa96d) goto L_a99d; /* jmp 0xa99d */
  case 0xa96f:
    KG_T(0xa96f) R[6]=(R[6]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov si, 0x1 */
 L_a972:
    KG_T(0xa972) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xa973) ; /* nop  */
    KG_T(0xa974) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa975) PUSH16(0xa978UL); { IP=0x7da0; return 1; } /* call 0x7da0 */
  case 0xa978:
    KG_T(0xa978) t=(R[0]&0xffUL); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x2e */
    KG_T(0xa97a) if (!ZF) goto L_a986; /* jcc 0xa986 */
    KG_T(0xa97c) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xa97d) ; /* nop  */
    KG_T(0xa97e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa97f) PUSH16(0xa982UL); { IP=0x7da0; return 1; } /* call 0x7da0 */
  case 0xa982:
    KG_T(0xa982) t=(R[0]&0xffUL); v=0x20UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x20 */
    KG_T(0xa984) if (ZF) goto L_a972; /* jcc 0xa972 */
 L_a986:
    KG_T(0xa986) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xa989) ; /* nop  */
    KG_T(0xa98a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa98b) PUSH16(0xa98eUL); { IP=0x7ef0; return 1; } /* call 0x7ef0 */
  case 0xa98e:
    KG_T(0xa98e) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0xa98f) t=(R[6]&0xffffUL); v=0x3UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x3 */
    KG_T(0xa992) if ((!ZF&&(SF==OF))) goto L_a96b; /* jcc 0xa96b */
    KG_T(0xa994) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
 L_a996:
    KG_T(0xa996) ; /* nop  */
    KG_T(0xa997) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa998) PUSH16(0xa99bUL); { IP=0x7ef0; return 1; } /* call 0x7ef0 */
  case 0xa99b:
    KG_T(0xa99b) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_a99d:
    KG_T(0xa99d) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xa99e) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xa9a0:
    KG_T(0xa9a0) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xa9a3) ; /* nop  */
    KG_T(0xa9a4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa9a5) PUSH16(0xa9a8UL); { IP=0x7ef0; return 1; } /* call 0x7ef0 */
  case 0xa9a8:
    KG_T(0xa9a8) t=RB(SB[3]+0x5a99UL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5a99], 0x1 */
    KG_T(0xa9ad) if (!ZF) goto L_a9bb; /* jcc 0xa9bb */
    KG_T(0xa9af) t=RW(SB[3]+0x4e28UL); v=RW(SB[3]+((0x4e28UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4e28] */
    KG_T(0xa9b3) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0xa9b6) ; /* nop  */
    KG_T(0xa9b7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa9b8) PUSH16(0xa9bbUL); { IP=0xb310; return 1; } /* call 0xb310 */
  case 0xa9bb: L_a9bb:
    KG_T(0xa9bb) R[0]=(R[0]&0xffffff00UL)|((0x8UL)&0xffUL); /* mov al, 0x8 */
    KG_T(0xa9bd) ; /* nop  */
    KG_T(0xa9be) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa9bf) PUSH16(0xa9c2UL); { IP=0xb660; return 1; } /* call 0xb660 */
  case 0xa9c2:
    KG_T(0xa9c2) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xa9c4) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xa9c6:
    KG_T(0xa9c6) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xa9c9) ; /* nop  */
    KG_T(0xa9ca) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa9cb) PUSH16(0xa9ceUL); { IP=0x7ef0; return 1; } /* call 0x7ef0 */
  case 0xa9ce:
    KG_T(0xa9ce) WW(SB[3]+0x6646UL,0x0UL); /* mov wds:[0x6646], 0x0 */
    KG_T(0xa9d4) t=RB(SB[3]+0x5a88UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5a88], 0x0 */
    KG_T(0xa9d9) if (ZF) goto L_aa27; /* jcc 0xaa27 */
    KG_T(0xa9db) t=RB(SB[3]+0x5a88UL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5a88], 0x2 */
    KG_T(0xa9e0) if (!ZF) goto L_a9f9; /* jcc 0xa9f9 */
    KG_T(0xa9e2) t=RW(SB[3]+0x4e2aUL); PUSH16(t); /* push wds:[0x4e2a] */
    KG_T(0xa9e6) t=RW(SB[3]+0x4e28UL); PUSH16(t); /* push wds:[0x4e28] */
    KG_T(0xa9ea) t=RW(SB[3]+0x4b26UL); PUSH16(t); /* push wds:[0x4b26] */
    KG_T(0xa9ee) t=RW(SB[3]+0x4b24UL); PUSH16(t); /* push wds:[0x4b24] */
    KG_T(0xa9f2) ; /* nop  */
    KG_T(0xa9f3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa9f4) PUSH16(0xa9f7UL); { IP=0xb4a2; return 1; } /* call 0xb4a2 */
  case 0xa9f7:
    KG_T(0xa9f7) goto L_aa3c; /* jmp 0xaa3c */
 L_a9f9:
    KG_T(0xa9f9) R[0]=(R[0]&0xffff0000UL)|((0x243eUL)&0xffffUL); /* mov ax, 0x243e */
    KG_T(0xa9fc) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xa9fd) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa9fe) ; /* nop  */
    KG_T(0xa9ff) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xaa00) PUSH16(0xaa03UL); { IP=0x87ba; return 1; } /* call 0x87ba */
  case 0xaa03:
    KG_T(0xaa03) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e28UL))&0xffffUL); /* mov ax, wds:[0x4e28] */
    KG_T(0xaa06) t=RW(SB[3]+0x4b24UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x4b24], ax */
    KG_T(0xaa0a) if (CF) goto L_aa3c; /* jcc 0xaa3c */
 L_aa0c:
    KG_T(0xaa0c) t=RW(SB[3]+0x4e28UL); v=RW(SB[3]+((0x4e28UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4e28] */
    KG_T(0xaa10) u=(RW(SB[3]+0x4e28UL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x4e28UL,u); /* inc wds:[0x4e28] */
    KG_T(0xaa14) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0xaa17) ; /* nop  */
    KG_T(0xaa18) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xaa19) PUSH16(0xaa1cUL); { IP=0xacfc; return 1; } /* call 0xacfc */
  case 0xaa1c:
    KG_T(0xaa1c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e28UL))&0xffffUL); /* mov ax, wds:[0x4e28] */
    KG_T(0xaa1f) t=RW(SB[3]+0x4b24UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x4b24], ax */
    KG_T(0xaa23) if (!CF) goto L_aa0c; /* jcc 0xaa0c */
    KG_T(0xaa25) goto L_aa3c; /* jmp 0xaa3c */
 L_aa27:
    KG_T(0xaa27) t=RW(SB[3]+0x4e2aUL); PUSH16(t); /* push wds:[0x4e2a] */
    KG_T(0xaa2b) t=RW(SB[3]+0x4e28UL); PUSH16(t); /* push wds:[0x4e28] */
    KG_T(0xaa2f) t=RW(SB[3]+0x4b26UL); PUSH16(t); /* push wds:[0x4b26] */
    KG_T(0xaa33) t=RW(SB[3]+0x4b24UL); PUSH16(t); /* push wds:[0x4b24] */
    KG_T(0xaa37) ; /* nop  */
    KG_T(0xaa38) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xaa39) PUSH16(0xaa3cUL); { IP=0xadd2; return 1; } /* call 0xadd2 */
  case 0xaa3c: L_aa3c:
    KG_T(0xaa3c) t=RW(SB[3]+0x4e28UL); v=RW(SB[3]+((0x4e28UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4e28] */
    KG_T(0xaa40) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0xaa43) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xaa45) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x1476UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x1476] */
    KG_T(0xaa49) u=((R[0]&0xffUL))&(0x20UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x20 */
    KG_T(0xaa4b) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0xaa4d) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0xaa4f) u=((R[0]&0xffUL))&(0xffUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xff */
    KG_T(0xaa51) t=(R[0]&0xffUL); v=0x5UL; u=(t+v)&0xffUL; OF=((t^u)&(v^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x5 */
    KG_T(0xaa53) ; /* nop  */
    KG_T(0xaa54) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xaa55) PUSH16(0xaa58UL); { IP=0xb660; return 1; } /* call 0xb660 */
  case 0xaa58:
    KG_T(0xaa58) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xaa5a) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xaa5c: L_aa5c:
    KG_T(0xaa5c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xaa5d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xaa5f) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xaa60) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xa] */
    KG_T(0xaa63) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0x6] */
 L_aa66:
    KG_T(0xaa66) t=(R[1]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp cx, bx */
    KG_T(0xaa68) if (CF) goto L_aa7d; /* jcc 0xaa7d */
    KG_T(0xaa6a) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0xaa6d) R[6]=(R[6]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov si, bx */
    KG_T(0xaa6f) u=((R[3]&0xffffUL)+1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0xaa70) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x2e */
    KG_T(0xaa74) if (!ZF) goto L_aa66; /* jcc 0xaa66 */
    KG_T(0xaa76) R[0]=(R[0]&0xffff0000UL)|((((R[3]+0xffffUL)&0xffffUL))&0xffffUL); /* lea ax, wds:[bx+0xffff] */
    KG_T(0xaa79) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov dx, es */
    KG_T(0xaa7b) goto L_aa80; /* jmp 0xaa80 */
 L_aa7d:
    KG_T(0xaa7d) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xaa7f) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
 L_aa80:
    KG_T(0xaa80) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xaa81) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xaa83) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xaa84) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0xaa88:
    KG_T(0xaa88) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xaa89) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xaa8b) t=(R[4]&0xffffUL); v=0xeUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xe */
    KG_T(0xaa8e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xaa8f) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xaa90) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xaa93) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xaa96) ; /* nop  */
    KG_T(0xaa97) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xaa98) PUSH16(0xaa9bUL); { IP=0x7ef0; return 1; } /* call 0x7ef0 */
  case 0xaa9b:
    KG_T(0xaa9b) t=RB(SB[3]+0x5a88UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5a88], 0x0 */
    KG_T(0xaaa0) if (ZF) goto L_aaa5; /* jcc 0xaaa5 */
    KG_T(0xaaa2) { IP=0xac2c; return 1; } /* jmp 0xac2c */
 L_aaa5:
    KG_T(0xaaa5) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e28UL))&0xffffUL); /* mov ax, wds:[0x4e28] */
    KG_T(0xaaa8) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4e2aUL))&0xffffUL); /* mov dx, wds:[0x4e2a] */
    KG_T(0xaaac) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff2], ax */
    KG_T(0xaaaf) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff4], dx */
    KG_T(0xaab2) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b24UL))&0xffffUL); /* mov ax, wds:[0x4b24] */
    KG_T(0xaab5) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4b26UL))&0xffffUL); /* mov dx, wds:[0x4b26] */
    KG_T(0xaab9) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff6], ax */
    KG_T(0xaabc) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff8], dx */
    KG_T(0xaabf) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff2UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff2] */
    KG_T(0xaac2) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xaac3) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xaac4) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff6] */
    KG_T(0xaac7) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xaac8) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xaac9) ; /* nop  */
    KG_T(0xaaca) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xaacb) PUSH16(0xaaceUL); { IP=0xac72; return 1; } /* call 0xac72 */
  case 0xaace:
    KG_T(0xaace) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0xaad1) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xaad3) if (ZF) { IP=0xab19; return 1; } /* jcc 0xab19 */
    KG_T(0xaad5) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfff6] */
    KG_T(0xaad8) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x2e */
    KG_T(0xaadc) if (!ZF) goto L_ab0e; /* jcc 0xab0e */
    KG_T(0xaade) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff2] */
    KG_T(0xaae1) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfff4] */
    KG_T(0xaae4) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp bx, ax */
    KG_T(0xaae6) if (!ZF) goto L_aaf3; /* jcc 0xaaf3 */
    KG_T(0xaae8) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp wss:[bp+0xfff8], dx */
    KG_T(0xaaeb) if (!ZF) goto L_aaf3; /* jcc 0xaaf3 */
    KG_T(0xaaed) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); v=0x2UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),u); /* add wss:[bp+0xfff6], 0x2 */
    KG_T(0xaaf1) goto L_ab0e; /* jmp 0xab0e */
 L_aaf3:
    KG_T(0xaaf3) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0xaaf4) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xaaf5) u=(RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),u); /* dec wss:[bp+0xfff6] */
    KG_T(0xaaf8) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0xaaf9) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff6] */
    KG_T(0xaafc) ; /* nop  */
    KG_T(0xaafd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xaafe) PUSH16(0xab01UL); goto L_aa5c; /* call 0xaa5c */
  case 0xab01:
    KG_T(0xab01) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0xab03) if (ZF) goto L_ab09; /* jcc 0xab09 */
    KG_T(0xab05) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xab07) goto L_ab0b; /* jmp 0xab0b */
 L_ab09:
    KG_T(0xab09) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_ab0b:
    KG_T(0xab0b) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
 L_ab0e:
    KG_T(0xab0e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b24UL))&0xffffUL); /* mov ax, wds:[0x4b24] */
    KG_T(0xab11) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfff6] */
    KG_T(0xab14) ; /* nop  */
    KG_T(0xab15) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xab16) PUSH16(0xab19UL); { IP=0x7ef0; return 1; } /* call 0x7ef0 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_83(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xab19:
    KG_T(0xab19) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0xab1d) if (ZF) goto L_ab42; /* jcc 0xab42 */
    KG_T(0xab1f) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff2UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff2] */
    KG_T(0xab22) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xab23) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xab24) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff6] */
    KG_T(0xab27) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xab28) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xab29) R[0]=(R[0]&0xffff0000UL)|((0x50f6UL)&0xffffUL); /* mov ax, 0x50f6 */
    KG_T(0xab2c) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xab2d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xab2e) R[0]=(R[0]&0xffff0000UL)|((0x5806UL)&0xffffUL); /* mov ax, 0x5806 */
    KG_T(0xab31) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xab32) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xab33) ; /* nop  */
    KG_T(0xab34) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xab35) PUSH16(0xab38UL); { IP=0xc298; return 1; } /* call 0xc298 */
  case 0xab38:
    KG_T(0xab38) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xab3a) if (ZF) goto L_ab42; /* jcc 0xab42 */
    KG_T(0xab3c) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
    KG_T(0xab40) goto L_ab46; /* jmp 0xab46 */
 L_ab42:
    KG_T(0xab42) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
 L_ab46:
    KG_T(0xab46) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffe], 0x0 */
    KG_T(0xab4a) if (ZF) goto L_ab5f; /* jcc 0xab5f */
 L_ab4c:
    KG_T(0xab4c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff6] */
    KG_T(0xab4f) u=(RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),u); /* inc wss:[bp+0xfff6] */
    KG_T(0xab52) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4b24UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wds:[0x4b24] */
    KG_T(0xab56) if (!CF) goto L_ab5f; /* jcc 0xab5f */
    KG_T(0xab58) ; /* nop  */
    KG_T(0xab59) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xab5a) PUSH16(0xab5dUL); { IP=0x7da0; return 1; } /* call 0x7da0 */
  case 0xab5d:
    KG_T(0xab5d) goto L_ab4c; /* jmp 0xab4c */
 L_ab5f:
    KG_T(0xab5f) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0xab63) if (ZF) goto L_ab7e; /* jcc 0xab7e */
    KG_T(0xab65) ; /* nop  */
    KG_T(0xab66) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xab67) PUSH16(0xab6aUL); { IP=0xa214; return 1; } /* call 0xa214 */
  case 0xab6a: L_ab6a:
    KG_T(0xab6a) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffe], 0x0 */
    KG_T(0xab6e) if (!ZF) goto L_ab73; /* jcc 0xab73 */
    KG_T(0xab70) goto L_ac4e; /* jmp 0xac4e */
 L_ab73:
    KG_T(0xab73) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0xab76) ; /* nop  */
    KG_T(0xab77) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xab78) PUSH16(0xab7bUL); { IP=0xb146; return 1; } /* call 0xb146 */
  case 0xab7b:
    KG_T(0xab7b) goto L_ac4e; /* jmp 0xac4e */
 L_ab7e:
    KG_T(0xab7e) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff4] */
    KG_T(0xab81) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff2] */
    KG_T(0xab84) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff8] */
    KG_T(0xab87) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff6] */
    KG_T(0xab8a) ; /* nop  */
    KG_T(0xab8b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xab8c) PUSH16(0xab8fUL); { IP=0xad26; return 1; } /* call 0xad26 */
  case 0xab8f:
    KG_T(0xab8f) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xab91) if (!ZF) goto L_ab6a; /* jcc 0xab6a */
    KG_T(0xab93) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b24UL))&0xffffUL); /* mov ax, wds:[0x4b24] */
    KG_T(0xab96) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfff2] */
    KG_T(0xab99) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfff4] */
    KG_T(0xab9c) R[6]=(R[6]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov si, cx */
    KG_T(0xab9e) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffc], dx */
    KG_T(0xaba1) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, cx */
    KG_T(0xaba3) ; /* nop  */
    KG_T(0xaba4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xaba5) PUSH16(0xaba8UL); { IP=0x7ef0; return 1; } /* call 0x7ef0 */
  case 0xaba8: L_aba8:
    KG_T(0xaba8) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0xabab) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x2e */
    KG_T(0xabaf) if (!ZF) goto L_abd3; /* jcc 0xabd3 */
 L_abb1:
    KG_T(0xabb1) LSEG(0,RW(SB[3]+0x2942UL)); /* mov es, wds:[0x2942] */
    KG_T(0xabb5) t=RW(SB[0]+0x2396UL); PUSH16(t); /* push wes:[0x2396] */
    KG_T(0xabba) t=RW(SB[0]+0x2394UL); PUSH16(t); /* push wes:[0x2394] */
    KG_T(0xabbf) ; /* nop  */
    KG_T(0xabc0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xabc1) PUSH16(0xabc4UL); { IP=0x87f4; return 1; } /* call 0x87f4 */
  case 0xabc4:
    KG_T(0xabc4) ; /* nop  */
    KG_T(0xabc5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xabc6) PUSH16(0xabc9UL); { IP=0x7da0; return 1; } /* call 0x7da0 */
  case 0xabc9:
    KG_T(0xabc9) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0xabcc) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xabcd) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x2e */
    KG_T(0xabd1) if (ZF) goto L_abb1; /* jcc 0xabb1 */
 L_abd3:
    KG_T(0xabd3) t=RW(SB[3]+0x4b24UL); v=RW(SB[3]+((0x4b24UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4b24] */
    KG_T(0xabd7) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x2e */
    KG_T(0xabdb) if (ZF) goto L_abf4; /* jcc 0xabf4 */
    KG_T(0xabdd) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffa], si */
 L_abe0:
    KG_T(0xabe0) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); v=(R[3]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff6], bx */
    KG_T(0xabe3) if (CF) goto L_abf4; /* jcc 0xabf4 */
    KG_T(0xabe5) ; /* nop  */
    KG_T(0xabe6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xabe7) PUSH16(0xabeaUL); { IP=0x7da0; return 1; } /* call 0x7da0 */
  case 0xabea:
    KG_T(0xabea) t=RW(SB[3]+0x4b24UL); v=RW(SB[3]+((0x4b24UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4b24] */
    KG_T(0xabee) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x2e */
    KG_T(0xabf2) if (!ZF) goto L_abe0; /* jcc 0xabe0 */
 L_abf4:
    KG_T(0xabf4) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xabf7) ; /* nop  */
    KG_T(0xabf8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xabf9) PUSH16(0xabfcUL); { IP=0x7ef0; return 1; } /* call 0x7ef0 */
  case 0xabfc:
    KG_T(0xabfc) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffc] */
    KG_T(0xabff) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xac00) t=RW(SB[3]+0x4b26UL); PUSH16(t); /* push wds:[0x4b26] */
    KG_T(0xac04) t=RW(SB[3]+0x4b24UL); PUSH16(t); /* push wds:[0x4b24] */
    KG_T(0xac08) ; /* nop  */
    KG_T(0xac09) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xac0a) PUSH16(0xac0dUL); { IP=0xadd2; return 1; } /* call 0xadd2 */
  case 0xac0d:
    KG_T(0xac0d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b24UL))&0xffffUL); /* mov ax, wds:[0x4b24] */
    KG_T(0xac10) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff6], ax */
    KG_T(0xac13) if ((!CF&&!ZF)) goto L_ac18; /* jcc 0xac18 */
    KG_T(0xac15) goto L_ab6a; /* jmp 0xab6a */
 L_ac18:
    KG_T(0xac18) ; /* nop  */
    KG_T(0xac19) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xac1a) PUSH16(0xac1dUL); { IP=0x7da0; return 1; } /* call 0x7da0 */
  case 0xac1d:
    KG_T(0xac1d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b24UL))&0xffffUL); /* mov ax, wds:[0x4b24] */
    KG_T(0xac20) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4b26UL))&0xffffUL); /* mov dx, wds:[0x4b26] */
    KG_T(0xac24) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xac26) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffc], dx */
    KG_T(0xac29) goto L_aba8; /* jmp 0xaba8 */
  case 0xac2c:
    KG_T(0xac2c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e28UL))&0xffffUL); /* mov ax, wds:[0x4e28] */
    KG_T(0xac2f) t=RW(SB[3]+0x4b24UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x4b24], ax */
    KG_T(0xac33) if (CF) goto L_ac4e; /* jcc 0xac4e */
 L_ac35:
    KG_T(0xac35) t=RW(SB[3]+0x4e28UL); v=RW(SB[3]+((0x4e28UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4e28] */
    KG_T(0xac39) u=(RW(SB[3]+0x4e28UL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x4e28UL,u); /* inc wds:[0x4e28] */
    KG_T(0xac3d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0xac40) ; /* nop  */
    KG_T(0xac41) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xac42) PUSH16(0xac45UL); goto L_acfc; /* call 0xacfc */
  case 0xac45:
    KG_T(0xac45) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e28UL))&0xffffUL); /* mov ax, wds:[0x4e28] */
    KG_T(0xac48) t=RW(SB[3]+0x4b24UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x4b24], ax */
    KG_T(0xac4c) if (!CF) goto L_ac35; /* jcc 0xac35 */
 L_ac4e:
    KG_T(0xac4e) t=RW(SB[3]+0x4e28UL); v=RW(SB[3]+((0x4e28UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4e28] */
    KG_T(0xac52) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0xac55) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xac57) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x1476UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x1476] */
    KG_T(0xac5b) u=((R[0]&0xffUL))&(0x20UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x20 */
    KG_T(0xac5d) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0xac5f) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0xac61) u=((R[0]&0xffUL))&(0xffUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xff */
    KG_T(0xac63) t=(R[0]&0xffUL); v=0x5UL; u=(t+v)&0xffUL; OF=((t^u)&(v^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x5 */
    KG_T(0xac65) ; /* nop  */
    KG_T(0xac66) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xac67) PUSH16(0xac6aUL); { IP=0xb660; return 1; } /* call 0xb660 */
  case 0xac6a:
    KG_T(0xac6a) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xac6c) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xac6d) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xac6f) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xac70) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xac72:
    KG_T(0xac72) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xac73) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xac75) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0xac78) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xac79) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xac7a) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0xac7d) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
    KG_T(0xac81) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0xac84) t=RW(SB[0]+((R[7])&0xffffUL)); v=RW(SB[0]+((((R[7])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[di] */
    KG_T(0xac87) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x73UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x73 */
    KG_T(0xac8b) if (ZF) goto L_ac9e; /* jcc 0xac9e */
    KG_T(0xac8d) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0xac90) t=RW(SB[0]+((R[7])&0xffffUL)); v=RW(SB[0]+((((R[7])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[di] */
    KG_T(0xac93) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x53UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x53 */
    KG_T(0xac97) if (ZF) goto L_ac9e; /* jcc 0xac9e */
    KG_T(0xac99) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xa] */
    KG_T(0xac9c) goto L_acdf; /* jmp 0xacdf */
 L_ac9e:
    KG_T(0xac9e) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xa] */
    KG_T(0xaca1) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0xaca4) t=RW(SB[0]+((R[7])&0xffffUL)); v=RW(SB[0]+((((R[7])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, des:[di] */
    KG_T(0xaca7) t=RB(SB[0]+((R[6]+0xffffUL)&0xffffUL)); v=0x27UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si+0xffff], 0x27 */
    KG_T(0xacac) if (!ZF) goto L_acdf; /* jcc 0xacdf */
    KG_T(0xacae) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0xacb1) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[7])&0xffffUL)))&0xffffUL); /* mov ax, wes:[di] */
    KG_T(0xacb4) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0xacb7) t=(R[0]&0xffffUL); v=RW(SB[0]+((R[3])&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wes:[bx] */
    KG_T(0xacba) t=(R[0]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp ax, 0x2 */
    KG_T(0xacbd) if ((!ZF&&(SF==OF))) goto L_acd4; /* jcc 0xacd4 */
    KG_T(0xacbf) t=RW(SB[0]+((R[3])&0xffffUL)); v=RW(SB[0]+((((R[3])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, des:[bx] */
    KG_T(0xacc2) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x2e */
    KG_T(0xacc6) if (ZF) goto L_acdf; /* jcc 0xacdf */
    KG_T(0xacc8) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0xaccb) t=RW(SB[0]+((R[3])&0xffffUL)); v=RW(SB[0]+((((R[3])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, des:[bx] */
    KG_T(0xacce) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x27UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x27 */
    KG_T(0xacd2) if (ZF) goto L_acdf; /* jcc 0xacdf */
 L_acd4:
    KG_T(0xacd4) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x73UL); /* mov bss:[bp+0xffff], 0x73 */
    KG_T(0xacd8) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0xacdb) t=RW(SB[0]+((R[7])&0xffffUL)); v=0x2UL; u=(t-v)&0xffffUL; WW(SB[0]+((R[7])&0xffffUL),u); /* sub wes:[di], 0x2 */
 L_acdf:
    KG_T(0xacdf) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0xace2) t=RW(SB[0]+((R[3])&0xffffUL)); v=RW(SB[0]+((((R[3])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, des:[bx] */
    KG_T(0xace5) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x27UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x27 */
    KG_T(0xace9) if (!ZF) goto L_acf1; /* jcc 0xacf1 */
    KG_T(0xaceb) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0xacee) u=(RW(SB[0]+((R[3])&0xffffUL))+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[0]+((R[3])&0xffffUL),u); /* inc wes:[bx] */
 L_acf1:
    KG_T(0xacf1) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xacf4) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xacf5) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xacf6) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xacf8) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xacf9) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0xacfc: L_acfc:
    KG_T(0xacfc) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xacfd) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xacff) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xad00) t=(R[0]&0xffUL); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x2e */
    KG_T(0xad02) if (!ZF) { IP=0xad19; return 1; } /* jcc 0xad19 */
    KG_T(0xad04) LSEG(0,RW(SB[3]+0x2942UL)); /* mov es, wds:[0x2942] */
    KG_T(0xad08) t=RW(SB[0]+0x2396UL); PUSH16(t); /* push wes:[0x2396] */
    KG_T(0xad0d) t=RW(SB[0]+0x2394UL); PUSH16(t); /* push wes:[0x2394] */
    KG_T(0xad12) ; /* nop  */
    KG_T(0xad13) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xad14) PUSH16(0xad17UL); { IP=0x87f4; return 1; } /* call 0x87f4 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

