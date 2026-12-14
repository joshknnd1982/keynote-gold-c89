/* Generated from the original Keynote Gold Multimedia machine code of KGMFRN.DLL
 * by gen.py.  Do not edit: regenerate instead. */
#include "kg_cpu.h"

/* KGMFRN code segment 1, chunks 72-83 */

int kg_c01c0_72(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x97be:
    KG_T(0x97be) R[0]=(R[0]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov al, 0x3 */
  case 0x97c0:
    KG_T(0x97c0) ; /* nop  */
    KG_T(0x97c1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x97c2) PUSH16(0x97c5UL); { IP=0xa6b4; return 1; } /* call 0xa6b4 */
  case 0x97c5:
    KG_T(0x97c5) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x97c8) ; /* nop  */
    KG_T(0x97c9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x97ca) PUSH16(0x97cdUL); { IP=0x6e52; return 1; } /* call 0x6e52 */
  case 0x97cd:
    KG_T(0x97cd) t=RB(SB[3]+0x61b8UL); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x61b8], 0x1 */
    KG_T(0x97d2) if (!ZF) goto L_97dc; /* jcc 0x97dc */
    KG_T(0x97d4) t=(R[6]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x1 */
    KG_T(0x97d7) if (!ZF) goto L_97dc; /* jcc 0x97dc */
    KG_T(0x97d9) goto L_987f; /* jmp 0x987f */
 L_97dc:
    KG_T(0x97dc) u=(RB(SB[3]+((R[7]+0x231bUL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bds:[di+0x231b], 0x4 */
    KG_T(0x97e1) if (!ZF) goto L_97e8; /* jcc 0x97e8 */
    KG_T(0x97e3) t=(R[7]&0xffffUL); v=0x24UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, 0x24 */
    KG_T(0x97e6) if (!ZF) goto L_97fc; /* jcc 0x97fc */
 L_97e8:
    KG_T(0x97e8) t=RB(SB[3]+0x4970UL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4970], 0x2 */
    KG_T(0x97ed) if (!ZF) goto L_97f2; /* jcc 0x97f2 */
    KG_T(0x97ef) goto L_987f; /* jmp 0x987f */
 L_97f2:
    KG_T(0x97f2) t=RB(SB[3]+0x4970UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4970], 0x0 */
    KG_T(0x97f7) if (!ZF) goto L_97fc; /* jcc 0x97fc */
    KG_T(0x97f9) goto L_987f; /* jmp 0x987f */
 L_97fc:
    KG_T(0x97fc) t=RB(SB[3]+0x536eUL); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x536e], 0x1 */
    KG_T(0x9801) if (!ZF) goto L_9818; /* jcc 0x9818 */
    KG_T(0x9803) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x9805) if ((!ZF&&(SF==OF))) goto L_980a; /* jcc 0x980a */
    KG_T(0x9807) goto L_9892; /* jmp 0x9892 */
 L_980a:
    KG_T(0x980a) R[0]=(R[0]&0xffffff00UL)|((0x2dUL)&0xffUL); /* mov al, 0x2d */
    KG_T(0x980c) ; /* nop  */
    KG_T(0x980d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x980e) PUSH16(0x9811UL); { IP=0xa338; return 1; } /* call 0xa338 */
  case 0x9811:
    KG_T(0x9811) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x9812) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x9814) if ((!ZF&&(SF==OF))) goto L_980a; /* jcc 0x980a */
    KG_T(0x9816) goto L_9892; /* jmp 0x9892 */
 L_9818:
    KG_T(0x9818) t=(R[6]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x1 */
    KG_T(0x981b) if ((!ZF&&(SF==OF))) goto L_9876; /* jcc 0x9876 */
    KG_T(0x981d) t=RB(SB[3]+0x4998UL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4998], 0x2 */
    KG_T(0x9822) if (!ZF) goto L_982f; /* jcc 0x982f */
    KG_T(0x9824) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x9826) ; /* nop  */
    KG_T(0x9827) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9828) PUSH16(0x982bUL); { IP=0x775c; return 1; } /* call 0x775c */
  case 0x982b:
    KG_T(0x982b) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x982d) if (!ZF) goto L_9876; /* jcc 0x9876 */
 L_982f:
    KG_T(0x982f) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x55f3UL))&0xffUL); /* mov bl, bds:[0x55f3] */
    KG_T(0x9833) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x9835) u=(RB(SB[3]+((R[3]+0x231bUL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bds:[bx+0x231b], 0x4 */
    KG_T(0x983a) if (ZF) goto L_9857; /* jcc 0x9857 */
    KG_T(0x983c) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x983e) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x9840) u=(RB(SB[3]+((R[3]+0x231bUL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x231b], 0x4 */
    KG_T(0x9845) if (ZF) goto L_9857; /* jcc 0x9857 */
    KG_T(0x9847) LSEG(0,RW(SB[3]+0x24a2UL)); /* mov es, wds:[0x24a2] */
    KG_T(0x984b) t=RW(SB[0]+0x2186UL); PUSH16(t); /* push wes:[0x2186] */
    KG_T(0x9850) t=RW(SB[0]+0x2184UL); PUSH16(t); /* push wes:[0x2184] */
    KG_T(0x9855) goto L_988d; /* jmp 0x988d */
 L_9857:
    KG_T(0x9857) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x7eUL); /* mov bss:[bp+0xfffa], 0x7e */
    KG_T(0x985b) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x18UL); /* mov bss:[bp+0xfffc], 0x18 */
    KG_T(0x985f) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x9861) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffb], al */
    KG_T(0x9864) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x9867) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffd], al */
    KG_T(0x986a) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffaUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffa] */
    KG_T(0x986d) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x986e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x986f) ; /* nop  */
    KG_T(0x9870) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9871) PUSH16(0x9874UL); { IP=0xafd0; return 1; } /* call 0xafd0 */
  case 0x9874:
    KG_T(0x9874) goto L_9892; /* jmp 0x9892 */
 L_9876:
    KG_T(0x9876) R[0]=(R[0]&0xffffff00UL)|((0x2dUL)&0xffUL); /* mov al, 0x2d */
    KG_T(0x9878) ; /* nop  */
    KG_T(0x9879) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x987a) PUSH16(0x987dUL); { IP=0x782e; return 1; } /* call 0x782e */
  case 0x987d:
    KG_T(0x987d) goto L_9892; /* jmp 0x9892 */
 L_987f:
    KG_T(0x987f) LSEG(0,RW(SB[3]+0x24a2UL)); /* mov es, wds:[0x24a2] */
    KG_T(0x9883) t=RW(SB[0]+0x2142UL); PUSH16(t); /* push wes:[0x2142] */
    KG_T(0x9888) t=RW(SB[0]+0x2140UL); PUSH16(t); /* push wes:[0x2140] */
 L_988d:
    KG_T(0x988d) ; /* nop  */
    KG_T(0x988e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x988f) PUSH16(0x9892UL); { IP=0x77ac; return 1; } /* call 0x77ac */
  case 0x9892: L_9892:
    KG_T(0x9892) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x9894) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x9895) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x9896) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x9898) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x9899) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x989c:
    KG_T(0x989c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x989d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x989f) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x98a2) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x98a3) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x98a4) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x98a5) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfffb], 0x1 */
    KG_T(0x98a9) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffe], 0x0 */
    KG_T(0x98ae) ; /* nop  */
    KG_T(0x98af) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x98b0) PUSH16(0x98b3UL); { IP=0x6d02; return 1; } /* call 0x6d02 */
  case 0x98b3:
    KG_T(0x98b3) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x98b5) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x2UL); /* mov wss:[bp+0xfffc], 0x2 */
    KG_T(0x98ba) ; /* nop  */
    KG_T(0x98bb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x98bc) PUSH16(0x98bfUL); { IP=0x6d02; return 1; } /* call 0x6d02 */
  case 0x98bf:
    KG_T(0x98bf) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x98c1) t=(R[6]&0xffffUL); v=0x2cUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x2c */
    KG_T(0x98c4) if (ZF) goto L_98df; /* jcc 0x98df */
    KG_T(0x98c6) t=(R[6]&0xffffUL); v=0x3bUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x3b */
    KG_T(0x98c9) if (ZF) goto L_98df; /* jcc 0x98df */
    KG_T(0x98cb) t=(R[6]&0xffffUL); v=0x3aUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x3a */
    KG_T(0x98ce) if (ZF) goto L_98df; /* jcc 0x98df */
    KG_T(0x98d0) t=(R[6]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x2e */
    KG_T(0x98d3) if (ZF) goto L_98df; /* jcc 0x98df */
    KG_T(0x98d5) t=(R[6]&0xffffUL); v=0x21UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x21 */
    KG_T(0x98d8) if (ZF) goto L_98df; /* jcc 0x98df */
    KG_T(0x98da) t=(R[6]&0xffffUL); v=0x3fUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x3f */
    KG_T(0x98dd) if (!ZF) goto L_9906; /* jcc 0x9906 */
 L_98df:
    KG_T(0x98df) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x28UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff8], 0x28 */
    KG_T(0x98e3) if (ZF) goto L_9902; /* jcc 0x9902 */
    KG_T(0x98e5) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x7bUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff8], 0x7b */
    KG_T(0x98e9) if (ZF) goto L_9902; /* jcc 0x9902 */
    KG_T(0x98eb) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x5bUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff8], 0x5b */
    KG_T(0x98ef) if (ZF) goto L_9902; /* jcc 0x9902 */
    KG_T(0x98f1) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x98f4) ; /* nop  */
    KG_T(0x98f5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x98f6) PUSH16(0x98f9UL); { IP=0x6d02; return 1; } /* call 0x6d02 */
  case 0x98f9:
    KG_T(0x98f9) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x98fb) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x3UL); /* mov wss:[bp+0xfffc], 0x3 */
    KG_T(0x9900) goto L_9906; /* jmp 0x9906 */
 L_9902:
    KG_T(0x9902) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffb], 0x0 */
 L_9906:
    KG_T(0x9906) t=(R[7]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, 0xa */
    KG_T(0x9909) if (ZF) goto L_9949; /* jcc 0x9949 */
    KG_T(0x990b) t=(R[7]&0xffffUL); v=0x9UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, 0x9 */
    KG_T(0x990e) if (ZF) goto L_9949; /* jcc 0x9949 */
    KG_T(0x9910) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff8] */
    KG_T(0x9913) t=(R[0]&0xffffUL); v=0x7bUL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0x7b */
    KG_T(0x9916) if (ZF) goto L_9944; /* jcc 0x9944 */
    KG_T(0x9918) if ((!CF&&!ZF)) goto L_9949; /* jcc 0x9949 */
    KG_T(0x991a) t=(R[0]&0xffUL); v=0x22UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x22 */
    KG_T(0x991c) if (ZF) goto L_9930; /* jcc 0x9930 */
    KG_T(0x991e) t=(R[0]&0xffUL); v=0x5UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x5 */
    KG_T(0x9920) if (ZF) goto L_9935; /* jcc 0x9935 */
    KG_T(0x9922) u=((R[0]&0xffUL)-1)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0x9924) if (ZF) goto L_993a; /* jcc 0x993a */
    KG_T(0x9926) t=(R[0]&0xffUL); v=0x33UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x33 */
    KG_T(0x9928) if (ZF) goto L_993f; /* jcc 0x993f */
    KG_T(0x992a) t=(R[0]&0xffUL); v=0x5UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x5 */
    KG_T(0x992c) if (ZF) goto L_9935; /* jcc 0x9935 */
    KG_T(0x992e) goto L_9949; /* jmp 0x9949 */
 L_9930:
    KG_T(0x9930) t=(R[6]&0xffffUL); v=0x22UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x22 */
    KG_T(0x9933) goto L_9947; /* jmp 0x9947 */
 L_9935:
    KG_T(0x9935) t=(R[6]&0xffffUL); v=0x27UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x27 */
    KG_T(0x9938) goto L_9947; /* jmp 0x9947 */
 L_993a:
    KG_T(0x993a) t=(R[6]&0xffffUL); v=0x29UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x29 */
    KG_T(0x993d) goto L_9947; /* jmp 0x9947 */
 L_993f:
    KG_T(0x993f) t=(R[6]&0xffffUL); v=0x5dUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x5d */
    KG_T(0x9942) goto L_9947; /* jmp 0x9947 */
 L_9944:
    KG_T(0x9944) t=(R[6]&0xffffUL); v=0x7dUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x7d */
 L_9947:
    KG_T(0x9947) if (ZF) goto L_994d; /* jcc 0x994d */
 L_9949:
    KG_T(0x9949) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffb], 0x0 */
 L_994d:
    KG_T(0x994d) t=RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffb], 0x0 */
    KG_T(0x9951) if (ZF) goto L_9965; /* jcc 0x9965 */
    KG_T(0x9953) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff8], di */
    KG_T(0x9956) if (ZF) goto L_9961; /* jcc 0x9961 */
    KG_T(0x9958) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, di */
    KG_T(0x995a) if (ZF) goto L_9961; /* jcc 0x9961 */
    KG_T(0x995c) t=(R[7]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, wss:[bp+0xfffe] */
    KG_T(0x995f) if (!ZF) goto L_9965; /* jcc 0x9965 */
 L_9961:
    KG_T(0x9961) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffb], 0x0 */
 L_9965:
    KG_T(0x9965) t=RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffb], 0x0 */
    KG_T(0x9969) if (!ZF) goto L_9973; /* jcc 0x9973 */
    KG_T(0x996b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0x996e) ; /* nop  */
    KG_T(0x996f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9970) PUSH16(0x9973UL); { IP=0x6e52; return 1; } /* call 0x6e52 */
  case 0x9973: L_9973:
    KG_T(0x9973) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffb] */
    KG_T(0x9976) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x9977) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x9978) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x997a) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x997b) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x997c:
    KG_T(0x997c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x997d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x997f) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x9982) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x9983) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x9985) t=RW(SB[3]+0x4994UL); v=RW(SB[3]+((0x4994UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4994] */
    KG_T(0x9989) u=(RW(SB[3]+0x4994UL)+1)&0xffffUL; WW(SB[3]+0x4994UL,u); /* inc wds:[0x4994] */
    KG_T(0x998d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x9990) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x9993) t=(R[0]&0xffUL); v=0x28UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x28 */
    KG_T(0x9995) if (ZF) goto L_999f; /* jcc 0x999f */
    KG_T(0x9997) t=(R[0]&0xffUL); v=0x7bUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x7b */
    KG_T(0x9999) if (ZF) goto L_999f; /* jcc 0x999f */
    KG_T(0x999b) t=(R[0]&0xffUL); v=0x5bUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x5b */
    KG_T(0x999d) if (!ZF) { IP=0x99a7; return 1; } /* jcc 0x99a7 */
 L_999f:
    KG_T(0x999f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x99a2) ; /* nop  */
    KG_T(0x99a3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x99a4) PUSH16(0x99a7UL); { IP=0x782e; return 1; } /* call 0x782e */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c01c0_73(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x99a7:
    KG_T(0x99a7) t=RW(SB[3]+0x4994UL); v=RW(SB[3]+((0x4994UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4994] */
    KG_T(0x99ab) u=(RW(SB[3]+0x4994UL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x4994UL,u); /* inc wds:[0x4994] */
    KG_T(0x99af) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x99b2) ; /* nop  */
    KG_T(0x99b3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x99b4) PUSH16(0x99b7UL); { IP=0xa338; return 1; } /* call 0xa338 */
  case 0x99b7:
    KG_T(0x99b7) t=RW(SB[3]+0x4994UL); v=RW(SB[3]+((0x4994UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4994] */
    KG_T(0x99bb) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x99be) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x99c1) t=(R[0]&0xffUL); v=0x2cUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x2c */
    KG_T(0x99c3) if (ZF) goto L_99f7; /* jcc 0x99f7 */
    KG_T(0x99c5) t=(R[0]&0xffUL); v=0x3bUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x3b */
    KG_T(0x99c7) if (ZF) goto L_99f7; /* jcc 0x99f7 */
    KG_T(0x99c9) t=(R[0]&0xffUL); v=0x3aUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x3a */
    KG_T(0x99cb) if (ZF) goto L_99f7; /* jcc 0x99f7 */
    KG_T(0x99cd) t=(R[0]&0xffUL); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x2e */
    KG_T(0x99cf) if (ZF) goto L_99f7; /* jcc 0x99f7 */
    KG_T(0x99d1) t=(R[0]&0xffUL); v=0x21UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x21 */
    KG_T(0x99d3) if (ZF) goto L_99f7; /* jcc 0x99f7 */
    KG_T(0x99d5) t=(R[0]&0xffUL); v=0x3fUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x3f */
    KG_T(0x99d7) if (ZF) goto L_99f7; /* jcc 0x99f7 */
    KG_T(0x99d9) t=(R[0]&0xffUL); v=0x29UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x29 */
    KG_T(0x99db) if (ZF) goto L_99e5; /* jcc 0x99e5 */
    KG_T(0x99dd) t=(R[0]&0xffUL); v=0x5dUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x5d */
    KG_T(0x99df) if (ZF) goto L_99e5; /* jcc 0x99e5 */
    KG_T(0x99e1) t=(R[0]&0xffUL); v=0x7dUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x7d */
    KG_T(0x99e3) if (!ZF) goto L_99ed; /* jcc 0x99ed */
 L_99e5:
    KG_T(0x99e5) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x99e8) ; /* nop  */
    KG_T(0x99e9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x99ea) PUSH16(0x99edUL); { IP=0x782e; return 1; } /* call 0x782e */
  case 0x99ed: L_99ed:
    KG_T(0x99ed) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x99f0) ; /* nop  */
    KG_T(0x99f1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x99f2) PUSH16(0x99f5UL); { IP=0x6e52; return 1; } /* call 0x6e52 */
  case 0x99f5:
    KG_T(0x99f5) goto L_99fe; /* jmp 0x99fe */
 L_99f7:
    KG_T(0x99f7) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x99f9) ; /* nop  */
    KG_T(0x99fa) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x99fb) PUSH16(0x99feUL); { IP=0x93ae; return 1; } /* call 0x93ae */
  case 0x99fe: L_99fe:
    KG_T(0x99fe) R[0]=(R[0]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov al, 0x3 */
    KG_T(0x9a00) ; /* nop  */
    KG_T(0x9a01) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9a02) PUSH16(0x9a05UL); { IP=0xa6b4; return 1; } /* call 0xa6b4 */
  case 0x9a05:
    KG_T(0x9a05) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x9a07) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x9a08) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x9a0a) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x9a0b) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x9a0c:
    KG_T(0x9a0c) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x9a0d) ; /* nop  */
    KG_T(0x9a0e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9a0f) PUSH16(0x9a12UL); { IP=0x6d02; return 1; } /* call 0x6d02 */
  case 0x9a12:
    KG_T(0x9a12) t=(R[0]&0xffUL); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x2e */
    KG_T(0x9a14) if (!ZF) goto L_9a39; /* jcc 0x9a39 */
    KG_T(0x9a16) ; /* nop  */
    KG_T(0x9a17) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9a18) PUSH16(0x9a1bUL); { IP=0x6d02; return 1; } /* call 0x6d02 */
  case 0x9a1b:
    KG_T(0x9a1b) t=(R[0]&0xffUL); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x2e */
    KG_T(0x9a1d) if (ZF) goto L_9a24; /* jcc 0x9a24 */
    KG_T(0x9a1f) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0x9a22) goto L_9a60; /* jmp 0x9a60 */
 L_9a24:
    KG_T(0x9a24) ; /* nop  */
    KG_T(0x9a25) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9a26) PUSH16(0x9a29UL); { IP=0x6d02; return 1; } /* call 0x6d02 */
  case 0x9a29:
    KG_T(0x9a29) t=(R[0]&0xffUL); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x2e */
    KG_T(0x9a2b) if (ZF) goto L_9a24; /* jcc 0x9a24 */
    KG_T(0x9a2d) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x9a30) ; /* nop  */
    KG_T(0x9a31) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9a32) PUSH16(0x9a35UL); { IP=0x6e52; return 1; } /* call 0x6e52 */
  case 0x9a35: L_9a35:
    KG_T(0x9a35) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x9a37) goto L_9a67; /* jmp 0x9a67 */
 L_9a39:
    KG_T(0x9a39) R[6]=(R[6]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov si, 0x1 */
 L_9a3c:
    KG_T(0x9a3c) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x9a3d) ; /* nop  */
    KG_T(0x9a3e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9a3f) PUSH16(0x9a42UL); { IP=0x6d02; return 1; } /* call 0x6d02 */
  case 0x9a42:
    KG_T(0x9a42) t=(R[0]&0xffUL); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x2e */
    KG_T(0x9a44) if (!ZF) goto L_9a50; /* jcc 0x9a50 */
    KG_T(0x9a46) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x9a47) ; /* nop  */
    KG_T(0x9a48) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9a49) PUSH16(0x9a4cUL); { IP=0x6d02; return 1; } /* call 0x6d02 */
  case 0x9a4c:
    KG_T(0x9a4c) t=(R[0]&0xffUL); v=0x20UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x20 */
    KG_T(0x9a4e) if (ZF) goto L_9a3c; /* jcc 0x9a3c */
 L_9a50:
    KG_T(0x9a50) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x9a53) ; /* nop  */
    KG_T(0x9a54) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9a55) PUSH16(0x9a58UL); { IP=0x6e52; return 1; } /* call 0x6e52 */
  case 0x9a58:
    KG_T(0x9a58) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x9a59) t=(R[6]&0xffffUL); v=0x3UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x3 */
    KG_T(0x9a5c) if ((!ZF&&(SF==OF))) goto L_9a35; /* jcc 0x9a35 */
    KG_T(0x9a5e) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
 L_9a60:
    KG_T(0x9a60) ; /* nop  */
    KG_T(0x9a61) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9a62) PUSH16(0x9a65UL); { IP=0x6e52; return 1; } /* call 0x6e52 */
  case 0x9a65:
    KG_T(0x9a65) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_9a67:
    KG_T(0x9a67) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x9a68) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x9a6a:
    KG_T(0x9a6a) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x9a6d) ; /* nop  */
    KG_T(0x9a6e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9a6f) PUSH16(0x9a72UL); { IP=0x6e52; return 1; } /* call 0x6e52 */
  case 0x9a72:
    KG_T(0x9a72) t=RB(SB[3]+0x5605UL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5605], 0x1 */
    KG_T(0x9a77) if (!ZF) goto L_9a85; /* jcc 0x9a85 */
    KG_T(0x9a79) t=RW(SB[3]+0x4994UL); v=RW(SB[3]+((0x4994UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4994] */
    KG_T(0x9a7d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x9a80) ; /* nop  */
    KG_T(0x9a81) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9a82) PUSH16(0x9a85UL); { IP=0xa338; return 1; } /* call 0xa338 */
  case 0x9a85: L_9a85:
    KG_T(0x9a85) R[0]=(R[0]&0xffffff00UL)|((0x8UL)&0xffUL); /* mov al, 0x8 */
    KG_T(0x9a87) ; /* nop  */
    KG_T(0x9a88) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9a89) PUSH16(0x9a8cUL); { IP=0xa6b4; return 1; } /* call 0xa6b4 */
  case 0x9a8c:
    KG_T(0x9a8c) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x9a8e) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x9a90:
    KG_T(0x9a90) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x9a93) ; /* nop  */
    KG_T(0x9a94) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9a95) PUSH16(0x9a98UL); { IP=0x6e52; return 1; } /* call 0x6e52 */
  case 0x9a98:
    KG_T(0x9a98) WW(SB[3]+0x61b2UL,0x0UL); /* mov wds:[0x61b2], 0x0 */
    KG_T(0x9a9e) t=RB(SB[3]+0x55f4UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x55f4], 0x0 */
    KG_T(0x9aa3) if (ZF) goto L_9af1; /* jcc 0x9af1 */
    KG_T(0x9aa5) t=RB(SB[3]+0x55f4UL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x55f4], 0x2 */
    KG_T(0x9aaa) if (!ZF) goto L_9ac3; /* jcc 0x9ac3 */
    KG_T(0x9aac) t=RW(SB[3]+0x4996UL); PUSH16(t); /* push wds:[0x4996] */
    KG_T(0x9ab0) t=RW(SB[3]+0x4994UL); PUSH16(t); /* push wds:[0x4994] */
    KG_T(0x9ab4) t=RW(SB[3]+0x4686UL); PUSH16(t); /* push wds:[0x4686] */
    KG_T(0x9ab8) t=RW(SB[3]+0x4684UL); PUSH16(t); /* push wds:[0x4684] */
    KG_T(0x9abc) ; /* nop  */
    KG_T(0x9abd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9abe) PUSH16(0x9ac1UL); { IP=0xa4ca; return 1; } /* call 0xa4ca */
  case 0x9ac1:
    KG_T(0x9ac1) goto L_9b06; /* jmp 0x9b06 */
 L_9ac3:
    KG_T(0x9ac3) R[0]=(R[0]&0xffff0000UL)|((0x21b6UL)&0xffffUL); /* mov ax, 0x21b6 */
    KG_T(0x9ac6) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x9ac7) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9ac8) ; /* nop  */
    KG_T(0x9ac9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9aca) PUSH16(0x9acdUL); { IP=0x7772; return 1; } /* call 0x7772 */
  case 0x9acd:
    KG_T(0x9acd) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4994UL))&0xffffUL); /* mov ax, wds:[0x4994] */
    KG_T(0x9ad0) t=RW(SB[3]+0x4684UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x4684], ax */
    KG_T(0x9ad4) if (CF) goto L_9b06; /* jcc 0x9b06 */
 L_9ad6:
    KG_T(0x9ad6) t=RW(SB[3]+0x4994UL); v=RW(SB[3]+((0x4994UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4994] */
    KG_T(0x9ada) u=(RW(SB[3]+0x4994UL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x4994UL,u); /* inc wds:[0x4994] */
    KG_T(0x9ade) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x9ae1) ; /* nop  */
    KG_T(0x9ae2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9ae3) PUSH16(0x9ae6UL); { IP=0x9daa; return 1; } /* call 0x9daa */
  case 0x9ae6:
    KG_T(0x9ae6) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4994UL))&0xffffUL); /* mov ax, wds:[0x4994] */
    KG_T(0x9ae9) t=RW(SB[3]+0x4684UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x4684], ax */
    KG_T(0x9aed) if (!CF) goto L_9ad6; /* jcc 0x9ad6 */
    KG_T(0x9aef) goto L_9b06; /* jmp 0x9b06 */
 L_9af1:
    KG_T(0x9af1) t=RW(SB[3]+0x4996UL); PUSH16(t); /* push wds:[0x4996] */
    KG_T(0x9af5) t=RW(SB[3]+0x4994UL); PUSH16(t); /* push wds:[0x4994] */
    KG_T(0x9af9) t=RW(SB[3]+0x4686UL); PUSH16(t); /* push wds:[0x4686] */
    KG_T(0x9afd) t=RW(SB[3]+0x4684UL); PUSH16(t); /* push wds:[0x4684] */
    KG_T(0x9b01) ; /* nop  */
    KG_T(0x9b02) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9b03) PUSH16(0x9b06UL); { IP=0x9e80; return 1; } /* call 0x9e80 */
  case 0x9b06: L_9b06:
    KG_T(0x9b06) t=RW(SB[3]+0x4994UL); v=RW(SB[3]+((0x4994UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4994] */
    KG_T(0x9b0a) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0x9b0d) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x9b0f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x13a2UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x13a2] */
    KG_T(0x9b13) u=((R[0]&0xffUL))&(0x20UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x20 */
    KG_T(0x9b15) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0x9b17) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x9b19) u=((R[0]&0xffUL))&(0xffUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xff */
    KG_T(0x9b1b) t=(R[0]&0xffUL); v=0x5UL; u=(t+v)&0xffUL; OF=((t^u)&(v^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x5 */
    KG_T(0x9b1d) ; /* nop  */
    KG_T(0x9b1e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9b1f) PUSH16(0x9b22UL); { IP=0xa6b4; return 1; } /* call 0xa6b4 */
  case 0x9b22:
    KG_T(0x9b22) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x9b24) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x9b26:
    KG_T(0x9b26) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x9b27) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x9b29) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x9b2a) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xa] */
    KG_T(0x9b2d) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0x6] */
 L_9b30:
    KG_T(0x9b30) t=(R[1]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp cx, bx */
    KG_T(0x9b32) if (CF) goto L_9b47; /* jcc 0x9b47 */
    KG_T(0x9b34) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0x9b37) R[6]=(R[6]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov si, bx */
    KG_T(0x9b39) u=((R[3]&0xffffUL)+1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* inc bx */
    KG_T(0x9b3a) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x2e */
    KG_T(0x9b3e) if (!ZF) goto L_9b30; /* jcc 0x9b30 */
    KG_T(0x9b40) R[0]=(R[0]&0xffff0000UL)|((((R[3]+0xffffUL)&0xffffUL))&0xffffUL); /* lea ax, wds:[bx+0xffff] */
    KG_T(0x9b43) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov dx, es */
    KG_T(0x9b45) goto L_9b4a; /* jmp 0x9b4a */
 L_9b47:
    KG_T(0x9b47) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x9b49) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
 L_9b4a:
    KG_T(0x9b4a) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x9b4b) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x9b4d) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x9b4e) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0x9b52:
    KG_T(0x9b52) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x9b53) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x9b55) t=(R[4]&0xffffUL); v=0xeUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xe */
    KG_T(0x9b58) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9b59) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x9b5a) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x9b5d) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x9b60) ; /* nop  */
    KG_T(0x9b61) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9b62) PUSH16(0x9b65UL); { IP=0x6e52; return 1; } /* call 0x6e52 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c01c0_74(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x9b65:
    KG_T(0x9b65) t=RB(SB[3]+0x55f4UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x55f4], 0x0 */
    KG_T(0x9b6a) if (ZF) goto L_9b6f; /* jcc 0x9b6f */
    KG_T(0x9b6c) goto L_9cf6; /* jmp 0x9cf6 */
 L_9b6f:
    KG_T(0x9b6f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4994UL))&0xffffUL); /* mov ax, wds:[0x4994] */
    KG_T(0x9b72) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4996UL))&0xffffUL); /* mov dx, wds:[0x4996] */
    KG_T(0x9b76) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff2], ax */
    KG_T(0x9b79) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff4], dx */
    KG_T(0x9b7c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4684UL))&0xffffUL); /* mov ax, wds:[0x4684] */
    KG_T(0x9b7f) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4686UL))&0xffffUL); /* mov dx, wds:[0x4686] */
    KG_T(0x9b83) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff6], ax */
    KG_T(0x9b86) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff8], dx */
    KG_T(0x9b89) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff2UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff2] */
    KG_T(0x9b8c) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x9b8d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9b8e) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff6] */
    KG_T(0x9b91) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x9b92) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9b93) ; /* nop  */
    KG_T(0x9b94) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9b95) PUSH16(0x9b98UL); goto L_9d3c; /* call 0x9d3c */
  case 0x9b98:
    KG_T(0x9b98) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x9b9b) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x9b9d) if (ZF) goto L_9be3; /* jcc 0x9be3 */
    KG_T(0x9b9f) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfff6] */
    KG_T(0x9ba2) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x2e */
    KG_T(0x9ba6) if (!ZF) goto L_9bd8; /* jcc 0x9bd8 */
    KG_T(0x9ba8) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff2] */
    KG_T(0x9bab) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfff4] */
    KG_T(0x9bae) t=(R[3]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp bx, ax */
    KG_T(0x9bb0) if (!ZF) goto L_9bbd; /* jcc 0x9bbd */
    KG_T(0x9bb2) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp wss:[bp+0xfff8], dx */
    KG_T(0x9bb5) if (!ZF) goto L_9bbd; /* jcc 0x9bbd */
    KG_T(0x9bb7) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); v=0x2UL; u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),u); /* add wss:[bp+0xfff6], 0x2 */
    KG_T(0x9bbb) goto L_9bd8; /* jmp 0x9bd8 */
 L_9bbd:
    KG_T(0x9bbd) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x9bbe) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9bbf) u=(RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),u); /* dec wss:[bp+0xfff6] */
    KG_T(0x9bc2) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x9bc3) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff6] */
    KG_T(0x9bc6) ; /* nop  */
    KG_T(0x9bc7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9bc8) PUSH16(0x9bcbUL); { IP=0x9b26; return 1; } /* call 0x9b26 */
  case 0x9bcb:
    KG_T(0x9bcb) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0x9bcd) if (ZF) goto L_9bd3; /* jcc 0x9bd3 */
    KG_T(0x9bcf) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x9bd1) goto L_9bd5; /* jmp 0x9bd5 */
 L_9bd3:
    KG_T(0x9bd3) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_9bd5:
    KG_T(0x9bd5) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
 L_9bd8:
    KG_T(0x9bd8) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4684UL))&0xffffUL); /* mov ax, wds:[0x4684] */
    KG_T(0x9bdb) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfff6] */
    KG_T(0x9bde) ; /* nop  */
    KG_T(0x9bdf) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9be0) PUSH16(0x9be3UL); { IP=0x6e52; return 1; } /* call 0x6e52 */
  case 0x9be3: L_9be3:
    KG_T(0x9be3) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x9be7) if (ZF) goto L_9c0c; /* jcc 0x9c0c */
    KG_T(0x9be9) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff2UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff2] */
    KG_T(0x9bec) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x9bed) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9bee) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff6] */
    KG_T(0x9bf1) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x9bf2) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9bf3) R[0]=(R[0]&0xffff0000UL)|((0x4c62UL)&0xffffUL); /* mov ax, 0x4c62 */
    KG_T(0x9bf6) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x9bf7) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9bf8) R[0]=(R[0]&0xffff0000UL)|((0x5372UL)&0xffffUL); /* mov ax, 0x5372 */
    KG_T(0x9bfb) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x9bfc) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9bfd) ; /* nop  */
    KG_T(0x9bfe) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9bff) PUSH16(0x9c02UL); { IP=0xb288; return 1; } /* call 0xb288 */
  case 0x9c02:
    KG_T(0x9c02) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x9c04) if (ZF) goto L_9c0c; /* jcc 0x9c0c */
    KG_T(0x9c06) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
    KG_T(0x9c0a) goto L_9c10; /* jmp 0x9c10 */
 L_9c0c:
    KG_T(0x9c0c) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
 L_9c10:
    KG_T(0x9c10) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffe], 0x0 */
    KG_T(0x9c14) if (ZF) goto L_9c29; /* jcc 0x9c29 */
 L_9c16:
    KG_T(0x9c16) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff6] */
    KG_T(0x9c19) u=(RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),u); /* inc wss:[bp+0xfff6] */
    KG_T(0x9c1c) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4684UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wds:[0x4684] */
    KG_T(0x9c20) if (!CF) goto L_9c29; /* jcc 0x9c29 */
    KG_T(0x9c22) ; /* nop  */
    KG_T(0x9c23) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9c24) PUSH16(0x9c27UL); { IP=0x6d02; return 1; } /* call 0x6d02 */
  case 0x9c27:
    KG_T(0x9c27) goto L_9c16; /* jmp 0x9c16 */
 L_9c29:
    KG_T(0x9c29) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x9c2d) if (ZF) goto L_9c48; /* jcc 0x9c48 */
    KG_T(0x9c2f) ; /* nop  */
    KG_T(0x9c30) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9c31) PUSH16(0x9c34UL); { IP=0x92de; return 1; } /* call 0x92de */
  case 0x9c34: L_9c34:
    KG_T(0x9c34) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffe], 0x0 */
    KG_T(0x9c38) if (!ZF) goto L_9c3d; /* jcc 0x9c3d */
    KG_T(0x9c3a) goto L_9d18; /* jmp 0x9d18 */
 L_9c3d:
    KG_T(0x9c3d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x9c40) ; /* nop  */
    KG_T(0x9c41) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9c42) PUSH16(0x9c45UL); { IP=0xa1d2; return 1; } /* call 0xa1d2 */
  case 0x9c45:
    KG_T(0x9c45) goto L_9d18; /* jmp 0x9d18 */
 L_9c48:
    KG_T(0x9c48) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff4] */
    KG_T(0x9c4b) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff2] */
    KG_T(0x9c4e) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff8] */
    KG_T(0x9c51) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff6] */
    KG_T(0x9c54) ; /* nop  */
    KG_T(0x9c55) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9c56) PUSH16(0x9c59UL); { IP=0x9dd4; return 1; } /* call 0x9dd4 */
  case 0x9c59:
    KG_T(0x9c59) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x9c5b) if (!ZF) goto L_9c34; /* jcc 0x9c34 */
    KG_T(0x9c5d) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4684UL))&0xffffUL); /* mov ax, wds:[0x4684] */
    KG_T(0x9c60) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfff2] */
    KG_T(0x9c63) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfff4] */
    KG_T(0x9c66) R[6]=(R[6]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov si, cx */
    KG_T(0x9c68) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffc], dx */
    KG_T(0x9c6b) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, cx */
    KG_T(0x9c6d) ; /* nop  */
    KG_T(0x9c6e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9c6f) PUSH16(0x9c72UL); { IP=0x6e52; return 1; } /* call 0x6e52 */
  case 0x9c72: L_9c72:
    KG_T(0x9c72) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0x9c75) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x2e */
    KG_T(0x9c79) if (!ZF) goto L_9c9d; /* jcc 0x9c9d */
 L_9c7b:
    KG_T(0x9c7b) LSEG(0,RW(SB[3]+0x24a4UL)); /* mov es, wds:[0x24a4] */
    KG_T(0x9c7f) t=RW(SB[0]+0x210aUL); PUSH16(t); /* push wes:[0x210a] */
    KG_T(0x9c84) t=RW(SB[0]+0x2108UL); PUSH16(t); /* push wes:[0x2108] */
    KG_T(0x9c89) ; /* nop  */
    KG_T(0x9c8a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9c8b) PUSH16(0x9c8eUL); { IP=0x77ac; return 1; } /* call 0x77ac */
  case 0x9c8e:
    KG_T(0x9c8e) ; /* nop  */
    KG_T(0x9c8f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9c90) PUSH16(0x9c93UL); { IP=0x6d02; return 1; } /* call 0x6d02 */
  case 0x9c93:
    KG_T(0x9c93) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0x9c96) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x9c97) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x2e */
    KG_T(0x9c9b) if (ZF) goto L_9c7b; /* jcc 0x9c7b */
 L_9c9d:
    KG_T(0x9c9d) t=RW(SB[3]+0x4684UL); v=RW(SB[3]+((0x4684UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4684] */
    KG_T(0x9ca1) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x2e */
    KG_T(0x9ca5) if (ZF) goto L_9cbe; /* jcc 0x9cbe */
    KG_T(0x9ca7) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffa], si */
 L_9caa:
    KG_T(0x9caa) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); v=(R[3]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff6], bx */
    KG_T(0x9cad) if (CF) goto L_9cbe; /* jcc 0x9cbe */
    KG_T(0x9caf) ; /* nop  */
    KG_T(0x9cb0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9cb1) PUSH16(0x9cb4UL); { IP=0x6d02; return 1; } /* call 0x6d02 */
  case 0x9cb4:
    KG_T(0x9cb4) t=RW(SB[3]+0x4684UL); v=RW(SB[3]+((0x4684UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4684] */
    KG_T(0x9cb8) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x2e */
    KG_T(0x9cbc) if (!ZF) goto L_9caa; /* jcc 0x9caa */
 L_9cbe:
    KG_T(0x9cbe) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x9cc1) ; /* nop  */
    KG_T(0x9cc2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9cc3) PUSH16(0x9cc6UL); { IP=0x6e52; return 1; } /* call 0x6e52 */
  case 0x9cc6:
    KG_T(0x9cc6) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffc] */
    KG_T(0x9cc9) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x9cca) t=RW(SB[3]+0x4686UL); PUSH16(t); /* push wds:[0x4686] */
    KG_T(0x9cce) t=RW(SB[3]+0x4684UL); PUSH16(t); /* push wds:[0x4684] */
    KG_T(0x9cd2) ; /* nop  */
    KG_T(0x9cd3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9cd4) PUSH16(0x9cd7UL); { IP=0x9e80; return 1; } /* call 0x9e80 */
  case 0x9cd7:
    KG_T(0x9cd7) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4684UL))&0xffffUL); /* mov ax, wds:[0x4684] */
    KG_T(0x9cda) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff6], ax */
    KG_T(0x9cdd) if ((!CF&&!ZF)) goto L_9ce2; /* jcc 0x9ce2 */
    KG_T(0x9cdf) goto L_9c34; /* jmp 0x9c34 */
 L_9ce2:
    KG_T(0x9ce2) ; /* nop  */
    KG_T(0x9ce3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9ce4) PUSH16(0x9ce7UL); { IP=0x6d02; return 1; } /* call 0x6d02 */
  case 0x9ce7:
    KG_T(0x9ce7) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4684UL))&0xffffUL); /* mov ax, wds:[0x4684] */
    KG_T(0x9cea) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4686UL))&0xffffUL); /* mov dx, wds:[0x4686] */
    KG_T(0x9cee) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x9cf0) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffc], dx */
    KG_T(0x9cf3) goto L_9c72; /* jmp 0x9c72 */
 L_9cf6:
    KG_T(0x9cf6) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4994UL))&0xffffUL); /* mov ax, wds:[0x4994] */
    KG_T(0x9cf9) t=RW(SB[3]+0x4684UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x4684], ax */
    KG_T(0x9cfd) if (CF) goto L_9d18; /* jcc 0x9d18 */
 L_9cff:
    KG_T(0x9cff) t=RW(SB[3]+0x4994UL); v=RW(SB[3]+((0x4994UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4994] */
    KG_T(0x9d03) u=(RW(SB[3]+0x4994UL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[3]+0x4994UL,u); /* inc wds:[0x4994] */
    KG_T(0x9d07) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x9d0a) ; /* nop  */
    KG_T(0x9d0b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9d0c) PUSH16(0x9d0fUL); { IP=0x9daa; return 1; } /* call 0x9daa */
  case 0x9d0f:
    KG_T(0x9d0f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4994UL))&0xffffUL); /* mov ax, wds:[0x4994] */
    KG_T(0x9d12) t=RW(SB[3]+0x4684UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x4684], ax */
    KG_T(0x9d16) if (!CF) goto L_9cff; /* jcc 0x9cff */
 L_9d18:
    KG_T(0x9d18) t=RW(SB[3]+0x4994UL); v=RW(SB[3]+((0x4994UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4994] */
    KG_T(0x9d1c) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0x9d1f) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x9d21) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x13a2UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x13a2] */
    KG_T(0x9d25) u=((R[0]&0xffUL))&(0x20UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x20 */
    KG_T(0x9d27) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0x9d29) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x9d2b) u=((R[0]&0xffUL))&(0xffUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xff */
    KG_T(0x9d2d) t=(R[0]&0xffUL); v=0x5UL; u=(t+v)&0xffUL; OF=((t^u)&(v^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x5 */
    KG_T(0x9d2f) ; /* nop  */
    KG_T(0x9d30) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9d31) PUSH16(0x9d34UL); { IP=0xa6b4; return 1; } /* call 0xa6b4 */
  case 0x9d34:
    KG_T(0x9d34) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x9d36) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x9d37) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x9d39) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x9d3a) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x9d3c: L_9d3c:
    KG_T(0x9d3c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x9d3d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x9d3f) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x9d42) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x9d43) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xa] */
    KG_T(0x9d46) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
    KG_T(0x9d4a) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0x9d4d) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x9d50) t=RB(SB[0]+((R[3]+0x1UL)&0xffffUL)); v=0x27UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx+0x1], 0x27 */
    KG_T(0x9d55) if (!ZF) { IP=0x9d71; return 1; } /* jcc 0x9d71 */
    KG_T(0x9d57) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x9d5a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
    KG_T(0x9d5d) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0x9d60) t=(R[0]&0xffffUL); v=RW(SB[0]+((R[6])&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wes:[si] */
    KG_T(0x9d63) t=(R[0]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp ax, 0x1 */
    KG_T(0x9d66) if ((ZF||(SF!=OF))) { IP=0x9d71; return 1; } /* jcc 0x9d71 */
    KG_T(0x9d68) R[3]=(R[3]&0xffff0000UL)|((RW(SB[0]+((R[6])&0xffffUL)))&0xffffUL); /* mov bx, wes:[si] */
    KG_T(0x9d6b) t=RW(SB[0]+((R[6])&0xffffUL)); v=0x2UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; WW(SB[0]+((R[6])&0xffffUL),u); /* add wes:[si], 0x2 */
    KG_T(0x9d6f) { IP=0x9d96; return 1; } /* jmp 0x9d96 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c01c0_75(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x9d71:
    KG_T(0x9d71) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0x9d74) t=RW(SB[0]+((R[6])&0xffffUL)); v=RW(SB[0]+((((R[6])&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[si] */
    KG_T(0x9d77) t=RB(SB[0]+((R[3]+0x2UL)&0xffffUL)); v=0x27UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx+0x2], 0x27 */
    KG_T(0x9d7c) if (!ZF) goto L_9da0; /* jcc 0x9da0 */
    KG_T(0x9d7e) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x9d81) R[0]=(R[0]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov ax, wes:[bx] */
    KG_T(0x9d84) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0x9d87) t=(R[0]&0xffffUL); v=RW(SB[0]+((R[6])&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wes:[si] */
    KG_T(0x9d8a) t=(R[0]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2 */
    KG_T(0x9d8d) if ((ZF||(SF!=OF))) goto L_9da0; /* jcc 0x9da0 */
    KG_T(0x9d8f) R[3]=(R[3]&0xffff0000UL)|((RW(SB[0]+((R[6])&0xffffUL)))&0xffffUL); /* mov bx, wes:[si] */
    KG_T(0x9d92) t=RW(SB[0]+((R[6])&0xffffUL)); v=0x3UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; WW(SB[0]+((R[6])&0xffffUL),u); /* add wes:[si], 0x3 */
  case 0x9d96:
    KG_T(0x9d96) LSEG(0,RW(SB[0]+((R[6]+0x2UL)&0xffffUL))); /* mov es, wes:[si+0x2] */
    KG_T(0x9d9a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x9d9d) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
 L_9da0:
    KG_T(0x9da0) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x9da3) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x9da4) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x9da6) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x9da7) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0x9daa: L_9daa:
    KG_T(0x9daa) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x9dab) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x9dad) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9dae) t=(R[0]&0xffUL); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x2e */
    KG_T(0x9db0) if (!ZF) goto L_9dc7; /* jcc 0x9dc7 */
    KG_T(0x9db2) LSEG(0,RW(SB[3]+0x24a4UL)); /* mov es, wds:[0x24a4] */
    KG_T(0x9db6) t=RW(SB[0]+0x210aUL); PUSH16(t); /* push wes:[0x210a] */
    KG_T(0x9dbb) t=RW(SB[0]+0x2108UL); PUSH16(t); /* push wes:[0x2108] */
    KG_T(0x9dc0) ; /* nop  */
    KG_T(0x9dc1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9dc2) PUSH16(0x9dc5UL); { IP=0x77ac; return 1; } /* call 0x77ac */
  case 0x9dc5:
    KG_T(0x9dc5) goto L_9dcf; /* jmp 0x9dcf */
 L_9dc7:
    KG_T(0x9dc7) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x9dca) ; /* nop  */
    KG_T(0x9dcb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9dcc) PUSH16(0x9dcfUL); { IP=0xa338; return 1; } /* call 0xa338 */
  case 0x9dcf: L_9dcf:
    KG_T(0x9dcf) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x9dd1) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x9dd2) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x9dd4: L_9dd4:
    KG_T(0x9dd4) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x9dd5) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x9dd7) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x9dda) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x9ddb) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x9ddc) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x9ddf) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xa] */
    KG_T(0x9de2) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xc] */
    KG_T(0x9de5) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x9de7) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x9dea) WB(SB[3]+0x55b5UL,0x0UL); /* mov bds:[0x55b5], 0x0 */
    KG_T(0x9def) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, di */
    KG_T(0x9df1) if ((!CF&&!ZF)) goto L_9e25; /* jcc 0x9e25 */
    KG_T(0x9df3) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
 L_9df6:
    KG_T(0x9df6) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0x9df9) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x9dfc) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x9dfe) ; /* nop  */
    KG_T(0x9dff) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9e00) PUSH16(0x9e03UL); { IP=0x7766; return 1; } /* call 0x7766 */
  case 0x9e03:
    KG_T(0x9e03) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x9e05) if (!ZF) goto L_9e10; /* jcc 0x9e10 */
    KG_T(0x9e07) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0x9e0a) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x7aUL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bes:[si], 0x7a */
    KG_T(0x9e0e) if ((CF||ZF)) goto L_9e50; /* jcc 0x9e50 */
 L_9e10:
    KG_T(0x9e10) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0x9e13) t=RB(SB[0]+((R[6]+0x1UL)&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si+0x1], 0x2e */
    KG_T(0x9e18) if (!ZF) goto L_9e50; /* jcc 0x9e50 */
    KG_T(0x9e1a) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x9e1b) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x9e1c) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x9e1e) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, di */
    KG_T(0x9e20) if ((CF||ZF)) goto L_9df6; /* jcc 0x9df6 */
    KG_T(0x9e22) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffc] */
 L_9e25:
    KG_T(0x9e25) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x9e28) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x9e29) ; /* nop  */
    KG_T(0x9e2a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9e2b) PUSH16(0x9e2eUL); { IP=0xb60c; return 1; } /* call 0xb60c */
  case 0x9e2e:
    KG_T(0x9e2e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x61b2UL))&0xffffUL); /* mov ax, wds:[0x61b2] */
    KG_T(0x9e31) ; /* nop  */
    KG_T(0x9e32) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9e33) PUSH16(0x9e36UL); { IP=0x6e52; return 1; } /* call 0x6e52 */
  case 0x9e36:
    KG_T(0x9e36) WW(SB[3]+0x61b2UL,0x0UL); /* mov wds:[0x61b2], 0x0 */
    KG_T(0x9e3c) t=RB(SB[3]+0x55b5UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x55b5], 0x0 */
    KG_T(0x9e41) if (ZF) goto L_9e55; /* jcc 0x9e55 */
    KG_T(0x9e43) t=RW(SB[3]+0x4684UL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4684], di */
    KG_T(0x9e47) if ((!CF&&!ZF)) goto L_9e54; /* jcc 0x9e54 */
    KG_T(0x9e49) ; /* nop  */
    KG_T(0x9e4a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9e4b) PUSH16(0x9e4eUL); { IP=0x6d02; return 1; } /* call 0x6d02 */
  case 0x9e4e:
    KG_T(0x9e4e) goto L_9e55; /* jmp 0x9e55 */
 L_9e50:
    KG_T(0x9e50) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x9e52) goto L_9e78; /* jmp 0x9e78 */
 L_9e54:
    KG_T(0x9e54) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
 L_9e55:
    KG_T(0x9e55) t=(R[6]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, di */
    KG_T(0x9e57) if ((!CF&&!ZF)) goto L_9e76; /* jcc 0x9e76 */
    KG_T(0x9e59) WW(SB[2]+((R[5]+0x6UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0x6], di */
 L_9e5c:
    KG_T(0x9e5c) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x9e5f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x9e62) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x9e64) ; /* nop  */
    KG_T(0x9e65) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9e66) PUSH16(0x9e69UL); { IP=0x7750; return 1; } /* call 0x7750 */
  case 0x9e69:
    KG_T(0x9e69) ; /* nop  */
    KG_T(0x9e6a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9e6b) PUSH16(0x9e6eUL); goto L_9daa; /* call 0x9daa */
  case 0x9e6e:
    KG_T(0x9e6e) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x9e6f) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x9e70) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x9e72) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, di */
    KG_T(0x9e74) if ((CF||ZF)) goto L_9e5c; /* jcc 0x9e5c */
 L_9e76:
    KG_T(0x9e76) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_9e78:
    KG_T(0x9e78) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x9e79) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x9e7a) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x9e7c) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x9e7d) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0x9e80:
    KG_T(0x9e80) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x9e81) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x9e83) t=(R[4]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xa */
    KG_T(0x9e86) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x9e87) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x9e88) R[1]=(R[1]&0xffff0000UL)|((((R[5]+0xaUL)&0xffffUL))&0xffffUL); /* lea cx, wss:[bp+0xa] */
    KG_T(0x9e8b) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x9e8c) t=(R[1]&0xffffUL); PUSH16(t); /* push cx */
    KG_T(0x9e8d) R[2]=(R[2]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea dx, wss:[bp+0x6] */
    KG_T(0x9e90) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x9e91) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x9e92) ; /* nop  */
    KG_T(0x9e93) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9e94) PUSH16(0x9e97UL); { IP=0x9d3c; return 1; } /* call 0x9d3c */
  case 0x9e97:
    KG_T(0x9e97) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffb], al */
    KG_T(0x9e9a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4684UL))&0xffffUL); /* mov ax, wds:[0x4684] */
    KG_T(0x9e9d) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4686UL))&0xffffUL); /* mov dx, wds:[0x4686] */
    KG_T(0x9ea1) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x9ea3) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x9ea6) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0x6] */
    KG_T(0x9ea9) ; /* nop  */
    KG_T(0x9eaa) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9eab) PUSH16(0x9eaeUL); { IP=0x6e52; return 1; } /* call 0x6e52 */
  case 0x9eae:
    KG_T(0x9eae) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xaUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xa] */
    KG_T(0x9eb1) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x9eb2) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9eb3) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0x6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0x6] */
    KG_T(0x9eb6) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x9eb7) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9eb8) R[0]=(R[0]&0xffff0000UL)|((0x4c62UL)&0xffffUL); /* mov ax, 0x4c62 */
    KG_T(0x9ebb) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x9ebc) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9ebd) R[0]=(R[0]&0xffff0000UL)|((0x5372UL)&0xffffUL); /* mov ax, 0x5372 */
    KG_T(0x9ec0) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x9ec1) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9ec2) ; /* nop  */
    KG_T(0x9ec3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9ec4) PUSH16(0x9ec7UL); { IP=0xb288; return 1; } /* call 0xb288 */
  case 0x9ec7:
    KG_T(0x9ec7) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffa], al */
    KG_T(0x9eca) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4994UL))&0xffffUL); /* mov ax, wds:[0x4994] */
    KG_T(0x9ecd) t=RW(SB[3]+0x4684UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x4684], ax */
    KG_T(0x9ed1) if (CF) goto L_9ee4; /* jcc 0x9ee4 */
    KG_T(0x9ed3) t=RW(SB[3]+0x4684UL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4684], si */
    KG_T(0x9ed7) if (!CF) goto L_9ee4; /* jcc 0x9ee4 */
 L_9ed9:
    KG_T(0x9ed9) ; /* nop  */
    KG_T(0x9eda) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9edb) PUSH16(0x9edeUL); { IP=0x6d02; return 1; } /* call 0x6d02 */
  case 0x9ede:
    KG_T(0x9ede) t=RW(SB[3]+0x4684UL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4684], si */
    KG_T(0x9ee2) if (CF) goto L_9ed9; /* jcc 0x9ed9 */
 L_9ee4:
    KG_T(0x9ee4) t=RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffa], 0x0 */
    KG_T(0x9ee8) if (ZF) goto L_9f00; /* jcc 0x9f00 */
    KG_T(0x9eea) t=RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffb], 0x0 */
    KG_T(0x9eee) if (ZF) goto L_9ef8; /* jcc 0x9ef8 */
    KG_T(0x9ef0) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffb] */
    KG_T(0x9ef3) ; /* nop  */
    KG_T(0x9ef4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9ef5) PUSH16(0x9ef8UL); { IP=0xa1d2; return 1; } /* call 0xa1d2 */
  case 0x9ef8: L_9ef8:
    KG_T(0x9ef8) ; /* nop  */
    KG_T(0x9ef9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9efa) PUSH16(0x9efdUL); { IP=0x92de; return 1; } /* call 0x92de */
  case 0x9efd:
    KG_T(0x9efd) { IP=0xa091; return 1; } /* jmp 0xa091 */
 L_9f00:
    KG_T(0x9f00) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xc] */
    KG_T(0x9f03) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xa] */
    KG_T(0x9f06) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x9f09) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x9f0c) ; /* nop  */
    KG_T(0x9f0d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9f0e) PUSH16(0x9f11UL); goto L_9dd4; /* call 0x9dd4 */
  case 0x9f11:
    KG_T(0x9f11) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x9f13) if (ZF) goto L_9f18; /* jcc 0x9f18 */
    KG_T(0x9f15) { IP=0xa091; return 1; } /* jmp 0xa091 */
 L_9f18:
    KG_T(0x9f18) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x9f1b) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x7eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x7e */
    KG_T(0x9f1f) if (!ZF) goto L_9f24; /* jcc 0x9f24 */
    KG_T(0x9f21) u=(RW(SB[2]+((R[5]+0xaUL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xaUL)&0xffffUL),u); /* inc wss:[bp+0xa] */
 L_9f24:
    KG_T(0x9f24) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xa] */
    KG_T(0x9f27) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0x6], ax */
    KG_T(0x9f2a) if (!ZF) { IP=0x9f78; return 1; } /* jcc 0x9f78 */
    KG_T(0x9f2c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4994UL))&0xffffUL); /* mov ax, wds:[0x4994] */
    KG_T(0x9f2f) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4996UL))&0xffffUL); /* mov dx, wds:[0x4996] */
    KG_T(0x9f33) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xa], ax */
    KG_T(0x9f36) if (!ZF) { IP=0x9f78; return 1; } /* jcc 0x9f78 */
    KG_T(0x9f38) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xc], dx */
    KG_T(0x9f3b) if (!ZF) { IP=0x9f78; return 1; } /* jcc 0x9f78 */
    KG_T(0x9f3d) t=RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffb], 0x0 */
    KG_T(0x9f41) if (ZF) { IP=0x9f4b; return 1; } /* jcc 0x9f4b */
    KG_T(0x9f43) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffb] */
    KG_T(0x9f46) ; /* nop  */
    KG_T(0x9f47) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9f48) PUSH16(0x9f4bUL); { IP=0xa1d2; return 1; } /* call 0xa1d2 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c01c0_76(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x9f4b:
    KG_T(0x9f4b) t=RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffb], 0x0 */
    KG_T(0x9f4f) if (!ZF) goto L_9f63; /* jcc 0x9f63 */
    KG_T(0x9f51) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xc] */
    KG_T(0x9f54) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xa] */
    KG_T(0x9f57) ; /* nop  */
    KG_T(0x9f58) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9f59) PUSH16(0x9f5cUL); { IP=0xa280; return 1; } /* call 0xa280 */
  case 0x9f5c:
    KG_T(0x9f5c) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x9f5e) if (!ZF) goto L_9f63; /* jcc 0x9f63 */
    KG_T(0x9f60) goto L_a080; /* jmp 0xa080 */
 L_9f63:
    KG_T(0x9f63) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xaUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xa] */
    KG_T(0x9f66) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x9f68) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x9f6b) ; /* nop  */
    KG_T(0x9f6c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9f6d) PUSH16(0x9f70UL); { IP=0x7750; return 1; } /* call 0x7750 */
  case 0x9f70:
    KG_T(0x9f70) ; /* nop  */
    KG_T(0x9f71) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9f72) PUSH16(0x9f75UL); { IP=0x9daa; return 1; } /* call 0x9daa */
  case 0x9f75:
    KG_T(0x9f75) goto L_a091; /* jmp 0xa091 */
  case 0x9f78:
    KG_T(0x9f78) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xa] */
    KG_T(0x9f7b) R[6]=(R[6]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov si, bx */
    KG_T(0x9f7d) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfffe], es */
    KG_T(0x9f80) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0x9f83) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x9f85) u=(RB(SB[3]+((R[3]+0x13a2UL)&0xffffUL)))&(0x20UL); ZF=(u)==0; /* test bds:[bx+0x13a2], 0x20 */
    KG_T(0x9f8a) if (ZF) goto L_9f9e; /* jcc 0x9f9e */
 L_9f8c:
    KG_T(0x9f8c) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wss:[bp+0x6], si */
    KG_T(0x9f8f) if (CF) goto L_9f9e; /* jcc 0x9f9e */
    KG_T(0x9f91) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x9f92) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x9f94) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0x9f97) u=(RB(SB[3]+((R[3]+0x13a2UL)&0xffffUL)))&(0x20UL); ZF=(u)==0; /* test bds:[bx+0x13a2], 0x20 */
    KG_T(0x9f9c) if (!ZF) goto L_9f8c; /* jcc 0x9f8c */
 L_9f9e:
    KG_T(0x9f9e) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x9fa0) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xa] */
    KG_T(0x9fa3) R[1]=(R[1]&0xffffff00UL)|((RB(SB[3]+0x3674UL))&0xffUL); /* mov cl, bds:[0x3674] */
    KG_T(0x9fa7) t=((R[1]>>8)&0xffUL); v=((R[1]>>8)&0xffUL); u=(t-v)&0xffUL; R[1]=(R[1]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ch, ch */
    KG_T(0x9fa9) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, cx */
    KG_T(0x9fab) if (CF) goto L_9fb0; /* jcc 0x9fb0 */
    KG_T(0x9fad) goto L_a031; /* jmp 0xa031 */
 L_9fb0:
    KG_T(0x9fb0) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x9fb3) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0x9fb6) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x9fb7) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfffe] */
    KG_T(0x9fba) t=(R[6]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, ax */
    KG_T(0x9fbc) if (!ZF) goto L_9fcc; /* jcc 0x9fcc */
    KG_T(0x9fbe) t=(R[1]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp cx, dx */
    KG_T(0x9fc0) if (!ZF) goto L_9fcc; /* jcc 0x9fcc */
    KG_T(0x9fc2) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x9fc5) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xa] */
    KG_T(0x9fc8) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x9fca) if ((!ZF&&(SF==OF))) goto L_9fe9; /* jcc 0x9fe9 */
 L_9fcc:
    KG_T(0x9fcc) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0x9fce) t=(R[6]&0xffffUL); v=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, wss:[bp+0x6] */
    KG_T(0x9fd1) if (!ZF) goto L_a031; /* jcc 0xa031 */
    KG_T(0x9fd3) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, dx */
    KG_T(0x9fd5) if (!ZF) goto L_a031; /* jcc 0xa031 */
    KG_T(0x9fd7) LSEG(0,(R[1]&0xffffUL)); /* mov es, cx */
    KG_T(0x9fd9) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x73UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x73 */
    KG_T(0x9fdd) if (!ZF) goto L_a031; /* jcc 0xa031 */
    KG_T(0x9fdf) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x9fe1) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xa] */
    KG_T(0x9fe4) t=(R[0]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp ax, 0x1 */
    KG_T(0x9fe7) if ((ZF||(SF!=OF))) goto L_a031; /* jcc 0xa031 */
 L_9fe9:
    KG_T(0x9fe9) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xa] */
    KG_T(0x9fec) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xc] */
    KG_T(0x9fef) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x9ff1) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff8], dx */
    KG_T(0x9ff4) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, si */
    KG_T(0x9ff6) if (!CF) goto L_a011; /* jcc 0xa011 */
 L_9ff8:
    KG_T(0x9ff8) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x9ffb) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0x9ffe) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xa000) ; /* nop  */
    KG_T(0xa001) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa002) PUSH16(0xa005UL); { IP=0x7750; return 1; } /* call 0x7750 */
  case 0xa005:
    KG_T(0xa005) ; /* nop  */
    KG_T(0xa006) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa007) PUSH16(0xa00aUL); { IP=0x9daa; return 1; } /* call 0x9daa */
  case 0xa00a:
    KG_T(0xa00a) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0xa00b) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xa00d) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, si */
    KG_T(0xa00f) if (CF) goto L_9ff8; /* jcc 0x9ff8 */
 L_a011:
    KG_T(0xa011) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0xa014) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x73UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x73 */
    KG_T(0xa018) if (!ZF) goto L_a021; /* jcc 0xa021 */
    KG_T(0xa01a) R[0]=(R[0]&0xffffff00UL)|((0x73UL)&0xffUL); /* mov al, 0x73 */
    KG_T(0xa01c) ; /* nop  */
    KG_T(0xa01d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa01e) PUSH16(0xa021UL); goto L_a1d2; /* call 0xa1d2 */
  case 0xa021: L_a021:
    KG_T(0xa021) t=RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffb], 0x0 */
    KG_T(0xa025) if (ZF) goto L_a091; /* jcc 0xa091 */
    KG_T(0xa027) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffb] */
    KG_T(0xa02a) ; /* nop  */
    KG_T(0xa02b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa02c) PUSH16(0xa02fUL); goto L_a1d2; /* call 0xa1d2 */
  case 0xa02f:
    KG_T(0xa02f) goto L_a091; /* jmp 0xa091 */
 L_a031:
    KG_T(0xa031) t=RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffb], 0x0 */
    KG_T(0xa035) if (ZF) goto L_a03f; /* jcc 0xa03f */
    KG_T(0xa037) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffb] */
    KG_T(0xa03a) ; /* nop  */
    KG_T(0xa03b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa03c) PUSH16(0xa03fUL); goto L_a1d2; /* call 0xa1d2 */
  case 0xa03f: L_a03f:
    KG_T(0xa03f) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xc] */
    KG_T(0xa042) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xa] */
    KG_T(0xa045) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xa048) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xa04b) ; /* nop  */
    KG_T(0xa04c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa04d) PUSH16(0xa050UL); { IP=0xa2a4; return 1; } /* call 0xa2a4 */
  case 0xa050:
    KG_T(0xa050) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xa052) if (ZF) goto L_a080; /* jcc 0xa080 */
    KG_T(0xa054) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xa] */
    KG_T(0xa057) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xcUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xc] */
    KG_T(0xa05a) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xa05c) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0xa05f) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wss:[bp+0x6] */
    KG_T(0xa062) if ((!CF&&!ZF)) goto L_a091; /* jcc 0xa091 */
 L_a064:
    KG_T(0xa064) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0xa067) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0xa06a) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xa06c) ; /* nop  */
    KG_T(0xa06d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa06e) PUSH16(0xa071UL); { IP=0x7750; return 1; } /* call 0x7750 */
  case 0xa071:
    KG_T(0xa071) ; /* nop  */
    KG_T(0xa072) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa073) PUSH16(0xa076UL); { IP=0x9daa; return 1; } /* call 0x9daa */
  case 0xa076:
    KG_T(0xa076) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xa077) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xa079) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wss:[bp+0x6] */
    KG_T(0xa07c) if ((CF||ZF)) goto L_a064; /* jcc 0xa064 */
    KG_T(0xa07e) goto L_a091; /* jmp 0xa091 */
 L_a080:
    KG_T(0xa080) t=RW(SB[2]+((R[5]+0xcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xc] */
    KG_T(0xa083) t=RW(SB[2]+((R[5]+0xaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xa] */
    KG_T(0xa086) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0xa089) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0xa08c) ; /* nop  */
    KG_T(0xa08d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa08e) PUSH16(0xa091UL); goto L_a248; /* call 0xa248 */
  case 0xa091: L_a091:
    KG_T(0xa091) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xa092) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xa093) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xa095) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xa096) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0xa1d2: L_a1d2:
    KG_T(0xa1d2) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xa1d3) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xa1d5) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa1d6) ; /* nop  */
    KG_T(0xa1d7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa1d8) PUSH16(0xa1dbUL); { IP=0x7884; return 1; } /* call 0x7884 */
  case 0xa1db:
    KG_T(0xa1db) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0xa1de) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xa1e0) ; /* nop  */
    KG_T(0xa1e1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa1e2) PUSH16(0xa1e5UL); { IP=0x7750; return 1; } /* call 0x7750 */
  case 0xa1e5:
    KG_T(0xa1e5) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xa1e7) t=(R[0]&0xffffUL); v=0x63UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x63 */
    KG_T(0xa1ea) t=(R[0]&0xffffUL); v=0x11UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x11 */
    KG_T(0xa1ed) if ((!CF&&!ZF)) goto L_a23e; /* jcc 0xa23e */
    KG_T(0xa1ef) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xa1f1) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0xa1f2) IP=(unsigned)RW(SB[1]+((R[3]+0xa1f7UL)&0xffffUL)); return 1; /* jmp_ind wcs:[bx+0xa1f7] */
  case 0xa21b:
    KG_T(0xa21b) R[0]=(R[0]&0xffffff00UL)|((0xcUL)&0xffUL); /* mov al, 0xc */
    KG_T(0xa21d) goto L_a239; /* jmp 0xa239 */
  case 0xa21f:
    KG_T(0xa21f) R[0]=(R[0]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov al, 0x5 */
    KG_T(0xa221) goto L_a239; /* jmp 0xa239 */
  case 0xa222:
    KG_T(0xa222) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
  case 0xa223:
    KG_T(0xa223) R[0]=(R[0]&0xffffff00UL)|((0x10UL)&0xffUL); /* mov al, 0x10 */
    KG_T(0xa225) goto L_a239; /* jmp 0xa239 */
  case 0xa227:
    KG_T(0xa227) R[0]=(R[0]&0xffffff00UL)|((0x11UL)&0xffUL); /* mov al, 0x11 */
    KG_T(0xa229) goto L_a239; /* jmp 0xa239 */
  case 0xa22b:
    KG_T(0xa22b) R[0]=(R[0]&0xffffff00UL)|((0x7UL)&0xffUL); /* mov al, 0x7 */
    KG_T(0xa22d) goto L_a239; /* jmp 0xa239 */
  case 0xa22f:
    KG_T(0xa22f) R[0]=(R[0]&0xffffff00UL)|((0x8UL)&0xffUL); /* mov al, 0x8 */
    KG_T(0xa231) goto L_a239; /* jmp 0xa239 */
  case 0xa233:
    KG_T(0xa233) R[0]=(R[0]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov al, 0x3 */
    KG_T(0xa235) goto L_a239; /* jmp 0xa239 */
  case 0xa237:
    KG_T(0xa237) R[0]=(R[0]&0xffffff00UL)|((0x2UL)&0xffUL); /* mov al, 0x2 */
 L_a239:
    KG_T(0xa239) ; /* nop  */
    KG_T(0xa23a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa23b) PUSH16(0xa23eUL); { IP=0x782e; return 1; } /* call 0x782e */
  case 0xa23e: L_a23e:
    KG_T(0xa23e) ; /* nop  */
    KG_T(0xa23f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa240) PUSH16(0xa243UL); { IP=0x788c; return 1; } /* call 0x788c */
  case 0xa243:
    KG_T(0xa243) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xa245) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xa246) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xa248: L_a248:
    KG_T(0xa248) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xa249) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xa24b) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xa24c) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xa24d) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0xa250) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xa] */
    KG_T(0xa253) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, si */
    KG_T(0xa255) if (CF) { IP=0xa270; return 1; } /* jcc 0xa270 */
  case 0xa257:
    KG_T(0xa257) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0xa25a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0xa25d) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xa25f) ; /* nop  */
    KG_T(0xa260) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa261) PUSH16(0xa264UL); { IP=0x7750; return 1; } /* call 0x7750 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c01c0_77(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xa264:
    KG_T(0xa264) ; /* nop  */
    KG_T(0xa265) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa266) PUSH16(0xa269UL); { IP=0x782e; return 1; } /* call 0x782e */
  case 0xa269:
    KG_T(0xa269) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xa26a) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xa26c) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, di */
    KG_T(0xa26e) if ((CF||ZF)) { IP=0xa257; return 1; } /* jcc 0xa257 */
  case 0xa270:
    KG_T(0xa270) R[0]=(R[0]&0xffffff00UL)|((0x20UL)&0xffUL); /* mov al, 0x20 */
    KG_T(0xa272) ; /* nop  */
    KG_T(0xa273) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa274) PUSH16(0xa277UL); { IP=0x782e; return 1; } /* call 0x782e */
  case 0xa277:
    KG_T(0xa277) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xa278) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xa279) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xa27b) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xa27c) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0xa280:
    KG_T(0xa280) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xa281) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xa283) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0xa286) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xa288) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0xa28b) t=(R[0]&0xffffUL); v=0x61UL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x61 */
    KG_T(0xa28e) if (ZF) goto L_a29e; /* jcc 0xa29e */
    KG_T(0xa290) t=(R[0]&0xffffUL); v=0x18UL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x18 */
    KG_T(0xa293) if (ZF) goto L_a29e; /* jcc 0xa29e */
    KG_T(0xa295) t=(R[0]&0xffffUL); v=0xcUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0xc */
    KG_T(0xa298) if (ZF) goto L_a29e; /* jcc 0xa29e */
    KG_T(0xa29a) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xa29c) goto L_a2a0; /* jmp 0xa2a0 */
 L_a29e:
    KG_T(0xa29e) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_a2a0:
    KG_T(0xa2a0) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xa2a1) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xa2a4:
    KG_T(0xa2a4) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xa2a5) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xa2a7) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xa2a8) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0x6] */
    KG_T(0xa2ab) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xa] */
    KG_T(0xa2ae) t=(R[1]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, si */
    KG_T(0xa2b0) if (CF) goto L_a2ce; /* jcc 0xa2ce */
 L_a2b2:
    KG_T(0xa2b2) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0xa2b5) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0xa2b8) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xa2ba) u=(RB(SB[3]+((R[3]+0x13a2UL)&0xffffUL)))&(0x10UL); ZF=(u)==0; /* test bds:[bx+0x13a2], 0x10 */
    KG_T(0xa2bf) if (!ZF) goto L_a2ca; /* jcc 0xa2ca */
    KG_T(0xa2c1) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xa2c2) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xa2c4) t=(R[0]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, cx */
    KG_T(0xa2c6) if ((CF||ZF)) goto L_a2b2; /* jcc 0xa2b2 */
    KG_T(0xa2c8) goto L_a2ce; /* jmp 0xa2ce */
 L_a2ca:
    KG_T(0xa2ca) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xa2cc) goto L_a2d0; /* jmp 0xa2d0 */
 L_a2ce:
    KG_T(0xa2ce) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_a2d0:
    KG_T(0xa2d0) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xa2d1) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xa2d3) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xa2d4) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0xa2d8:
    KG_T(0xa2d8) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xa2d9) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xa2db) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0xa2de) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xa2df) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x4994UL))&0xffffUL); /* mov si, wds:[0x4994] */
    KG_T(0xa2e3) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4996UL))&0xffffUL); /* mov dx, wds:[0x4996] */
    KG_T(0xa2e7) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0xa2ea) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xa2ed) ; /* nop  */
    KG_T(0xa2ee) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa2ef) PUSH16(0xa2f2UL); { IP=0x6e52; return 1; } /* call 0x6e52 */
  case 0xa2f2:
    KG_T(0xa2f2) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0xa2f5) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x2dUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x2d */
    KG_T(0xa2f9) if (!ZF) goto L_a302; /* jcc 0xa302 */
 L_a2fb:
    KG_T(0xa2fb) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xa2fc) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x2dUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x2d */
    KG_T(0xa300) if (ZF) goto L_a2fb; /* jcc 0xa2fb */
 L_a302:
    KG_T(0xa302) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0xa303) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xa304) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0xa305) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xa306) ; /* nop  */
    KG_T(0xa307) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa308) PUSH16(0xa30bUL); { IP=0xa248; return 1; } /* call 0xa248 */
  case 0xa30b:
    KG_T(0xa30b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4684UL))&0xffffUL); /* mov ax, wds:[0x4684] */
    KG_T(0xa30e) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, si */
    KG_T(0xa310) ; /* nop  */
    KG_T(0xa311) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa312) PUSH16(0xa315UL); { IP=0x6e52; return 1; } /* call 0x6e52 */
  case 0xa315:
    KG_T(0xa315) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0xa318) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0xa31b) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xa31d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x13a2UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x13a2] */
    KG_T(0xa321) u=((R[0]&0xffUL))&(0x20UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x20 */
    KG_T(0xa323) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0xa325) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0xa327) u=((R[0]&0xffUL))&(0xffUL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0xff */
    KG_T(0xa329) t=(R[0]&0xffUL); v=0x5UL; u=(t+v)&0xffUL; OF=((t^u)&(v^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* add al, 0x5 */
    KG_T(0xa32b) ; /* nop  */
    KG_T(0xa32c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa32d) PUSH16(0xa330UL); { IP=0xa6b4; return 1; } /* call 0xa6b4 */
  case 0xa330:
    KG_T(0xa330) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xa332) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xa333) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xa335) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xa336) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xa338:
    KG_T(0xa338) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xa339) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xa33b) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0xa33e) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa33f) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xa340) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
    KG_T(0xa344) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xa346) ; /* nop  */
    KG_T(0xa347) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa348) PUSH16(0xa34bUL); { IP=0x775c; return 1; } /* call 0x775c */
  case 0xa34b:
    KG_T(0xa34b) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0xa34d) if (ZF) goto L_a35a; /* jcc 0xa35a */
    KG_T(0xa34f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0xa352) ; /* nop  */
    KG_T(0xa353) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa354) PUSH16(0xa357UL); { IP=0xa7ec; return 1; } /* call 0xa7ec */
  case 0xa357:
    KG_T(0xa357) { IP=0xa4c5; return 1; } /* jmp 0xa4c5 */
 L_a35a:
    KG_T(0xa35a) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffc] */
    KG_T(0xa35d) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xa35f) u=(RB(SB[3]+((R[3]+0x231bUL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bds:[bx+0x231b], 0x4 */
    KG_T(0xa364) if (ZF) goto L_a375; /* jcc 0xa375 */
    KG_T(0xa366) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xa368) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xa36a) t=RW(SB[3]+((R[3]+0x1d4eUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x1d4e] */
    KG_T(0xa36e) t=RW(SB[3]+((R[3]+0x1d4cUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x1d4c] */
    KG_T(0xa372) { IP=0xa4c0; return 1; } /* jmp 0xa4c0 */
 L_a375:
    KG_T(0xa375) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x21UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffc], 0x21 */
    KG_T(0xa379) if (!CF) goto L_a39e; /* jcc 0xa39e */
    KG_T(0xa37b) LSEG(0,RW(SB[3]+0x24a6UL)); /* mov es, wds:[0x24a6] */
    KG_T(0xa37f) t=RW(SB[0]+0x2112UL); PUSH16(t); /* push wes:[0x2112] */
    KG_T(0xa384) t=RW(SB[0]+0x2110UL); PUSH16(t); /* push wes:[0x2110] */
    KG_T(0xa389) ; /* nop  */
    KG_T(0xa38a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa38b) PUSH16(0xa38eUL); { IP=0x77ac; return 1; } /* call 0x77ac */
  case 0xa38e:
    KG_T(0xa38e) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x1bUL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xfffc], 0x1b */
    KG_T(0xa392) if (CF) goto L_a399; /* jcc 0xa399 */
    KG_T(0xa394) R[6]=(R[6]&0xffff0000UL)|((0xfffbUL)&0xffffUL); /* mov si, 0xfffb */
    KG_T(0xa397) goto L_a3d3; /* jmp 0xa3d3 */
 L_a399:
    KG_T(0xa399) R[6]=(R[6]&0xffff0000UL)|((0x1bUL)&0xffffUL); /* mov si, 0x1b */
    KG_T(0xa39c) goto L_a3d3; /* jmp 0xa3d3 */
 L_a39e:
    KG_T(0xa39e) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x2fUL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bss:[bp+0xfffc], 0x2f */
    KG_T(0xa3a2) if ((!CF&&!ZF)) goto L_a3a9; /* jcc 0xa3a9 */
    KG_T(0xa3a4) R[6]=(R[6]&0xffff0000UL)|((0xffdfUL)&0xffffUL); /* mov si, 0xffdf */
    KG_T(0xa3a7) goto L_a3d3; /* jmp 0xa3d3 */
 L_a3a9:
    KG_T(0xa3a9) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x40UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bss:[bp+0xfffc], 0x40 */
    KG_T(0xa3ad) if ((!CF&&!ZF)) goto L_a3b4; /* jcc 0xa3b4 */
    KG_T(0xa3af) R[6]=(R[6]&0xffff0000UL)|((0xffd5UL)&0xffffUL); /* mov si, 0xffd5 */
    KG_T(0xa3b2) goto L_a3d3; /* jmp 0xa3d3 */
 L_a3b4:
    KG_T(0xa3b4) R[6]=(R[6]&0xffff0000UL)|((0xffbbUL)&0xffffUL); /* mov si, 0xffbb */
    KG_T(0xa3b7) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffc] */
    KG_T(0xa3ba) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xa3bc) u=(RB(SB[3]+((R[3]+0x13a2UL)&0xffffUL)))&(0x20UL); ZF=(u)==0; /* test bds:[bx+0x13a2], 0x20 */
    KG_T(0xa3c1) if (ZF) goto L_a3d3; /* jcc 0xa3d3 */
    KG_T(0xa3c3) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
    KG_T(0xa3c7) R[0]=(R[0]&0xffffff00UL)|(((R[3]&0xffUL))&0xffUL); /* mov al, bl */
    KG_T(0xa3c9) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xa3cb) ; /* nop  */
    KG_T(0xa3cc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa3cd) PUSH16(0xa3d0UL); { IP=0x7750; return 1; } /* call 0x7750 */
  case 0xa3d0:
    KG_T(0xa3d0) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffc], al */
 L_a3d3:
    KG_T(0xa3d3) t=RB(SB[3]+0x5605UL); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5605], 0x1 */
    KG_T(0xa3d8) if (ZF) goto L_a3dd; /* jcc 0xa3dd */
    KG_T(0xa3da) { IP=0xa469; return 1; } /* jmp 0xa469 */
 L_a3dd:
    KG_T(0xa3dd) LSEG(0,RW(SB[3]+0x24a8UL)); /* mov es, wds:[0x24a8] */
    KG_T(0xa3e1) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffc] */
    KG_T(0xa3e4) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xa3e6) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0xa3e8) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xa3ea) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xa3ec) t=RW(SB[0]+((R[3]+0x1aecUL)&0xffffUL)); v=RW(SB[0]+((((R[3]+0x1aecUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[bx+0x1aec] */
    KG_T(0xa3f1) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x0 */
    KG_T(0xa3f5) if (!ZF) { IP=0xa469; return 1; } /* jcc 0xa469 */
    KG_T(0xa3f7) LSEG(0,RW(SB[3]+0x24a6UL)); /* mov es, wds:[0x24a6] */
    KG_T(0xa3fb) t=RW(SB[0]+0x2112UL); PUSH16(t); /* push wes:[0x2112] */
    KG_T(0xa400) t=RW(SB[0]+0x2110UL); PUSH16(t); /* push wes:[0x2110] */
    KG_T(0xa405) ; /* nop  */
    KG_T(0xa406) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa407) PUSH16(0xa40aUL); { IP=0x77ac; return 1; } /* call 0x77ac */
  case 0xa40a:
    KG_T(0xa40a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0xa40d) R[1]=(R[1]&0xffffff00UL)|((0x64UL)&0xffUL); /* mov cl, 0x64 */
    KG_T(0xa40f) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xa411) if (!DIVU(8,(R[1]&0xffUL))) { IP=0xa411; FAULT(IP,"divide error"); return 0; } /* div cl */
    KG_T(0xa413) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0xa415) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xa417) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xa419) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xa41b) t=RW(SB[3]+((R[3]+0x1e0eUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x1e0e] */
    KG_T(0xa41f) t=RW(SB[3]+((R[3]+0x1e0cUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x1e0c] */
    KG_T(0xa423) ; /* nop  */
    KG_T(0xa424) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa425) PUSH16(0xa428UL); { IP=0x77ac; return 1; } /* call 0x77ac */
  case 0xa428:
    KG_T(0xa428) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0xa42b) R[1]=(R[1]&0xffffff00UL)|((0xaUL)&0xffUL); /* mov cl, 0xa */
    KG_T(0xa42d) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xa42f) if (!DIVU(8,(R[1]&0xffUL))) { IP=0xa42f; FAULT(IP,"divide error"); return 0; } /* div cl */
    KG_T(0xa431) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xa433) if (!DIVU(8,(R[1]&0xffUL))) { IP=0xa433; FAULT(IP,"divide error"); return 0; } /* div cl */
    KG_T(0xa435) R[0]=(R[0]&0xffffff00UL)|((((R[0]>>8)&0xffUL))&0xffUL); /* mov al, ah */
    KG_T(0xa437) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xa439) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xa43b) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xa43d) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xa43f) t=RW(SB[3]+((R[3]+0x1e0eUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x1e0e] */
    KG_T(0xa443) t=RW(SB[3]+((R[3]+0x1e0cUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x1e0c] */
    KG_T(0xa447) ; /* nop  */
    KG_T(0xa448) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa449) PUSH16(0xa44cUL); { IP=0x77ac; return 1; } /* call 0x77ac */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c01c0_78(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xa44c:
    KG_T(0xa44c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0xa44f) R[1]=(R[1]&0xffffff00UL)|((0xaUL)&0xffUL); /* mov cl, 0xa */
    KG_T(0xa451) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xa453) if (!DIVU(8,(R[1]&0xffUL))) { IP=0xa453; FAULT(IP,"divide error"); return 0; } /* div cl */
    KG_T(0xa455) R[0]=(R[0]&0xffffff00UL)|((((R[0]>>8)&0xffUL))&0xffUL); /* mov al, ah */
    KG_T(0xa457) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xa459) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xa45b) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0xa45d) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xa45f) t=RW(SB[3]+((R[3]+0x1e0eUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x1e0e] */
    KG_T(0xa463) t=RW(SB[3]+((R[3]+0x1e0cUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x1e0c] */
    KG_T(0xa467) goto L_a4c0; /* jmp 0xa4c0 */
  case 0xa469:
    KG_T(0xa469) LSEG(0,RW(SB[3]+0x24a8UL)); /* mov es, wds:[0x24a8] */
    KG_T(0xa46d) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffc] */
    KG_T(0xa470) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xa472) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0xa474) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xa476) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xa478) t=RW(SB[0]+((R[3]+0x1aeeUL)&0xffffUL)); PUSH16(t); /* push wes:[bx+0x1aee] */
    KG_T(0xa47d) t=RW(SB[0]+((R[3]+0x1aecUL)&0xffffUL)); PUSH16(t); /* push wes:[bx+0x1aec] */
    KG_T(0xa482) ; /* nop  */
    KG_T(0xa483) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa484) PUSH16(0xa487UL); { IP=0x77ac; return 1; } /* call 0x77ac */
  case 0xa487:
    KG_T(0xa487) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0xa48b) if (ZF) goto L_a4c5; /* jcc 0xa4c5 */
    KG_T(0xa48d) t=RB(SB[3]+0x536fUL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x536f], 0x2 */
    KG_T(0xa492) if (!CF) goto L_a4c5; /* jcc 0xa4c5 */
    KG_T(0xa494) t=RB(SB[3]+0x5330UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5330], 0x0 */
    KG_T(0xa499) if (!ZF) goto L_a4c5; /* jcc 0xa4c5 */
    KG_T(0xa49b) t=RB(SB[3]+0x536fUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x536f], 0x0 */
    KG_T(0xa4a0) if (!ZF) goto L_a4b2; /* jcc 0xa4b2 */
    KG_T(0xa4a2) LSEG(0,RW(SB[3]+0x24a6UL)); /* mov es, wds:[0x24a6] */
    KG_T(0xa4a6) t=RW(SB[0]+0x210eUL); PUSH16(t); /* push wes:[0x210e] */
    KG_T(0xa4ab) t=RW(SB[0]+0x210cUL); PUSH16(t); /* push wes:[0x210c] */
    KG_T(0xa4b0) goto L_a4c0; /* jmp 0xa4c0 */
 L_a4b2:
    KG_T(0xa4b2) LSEG(0,RW(SB[3]+0x24a6UL)); /* mov es, wds:[0x24a6] */
    KG_T(0xa4b6) t=RW(SB[0]+0x2196UL); PUSH16(t); /* push wes:[0x2196] */
    KG_T(0xa4bb) t=RW(SB[0]+0x2194UL); PUSH16(t); /* push wes:[0x2194] */
  case 0xa4c0: L_a4c0:
    KG_T(0xa4c0) ; /* nop  */
    KG_T(0xa4c1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa4c2) PUSH16(0xa4c5UL); { IP=0x77ac; return 1; } /* call 0x77ac */
  case 0xa4c5: L_a4c5:
    KG_T(0xa4c5) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xa4c6) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xa4c8) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xa4c9) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xa4ca:
    KG_T(0xa4ca) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xa4cb) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xa4cd) t=(R[4]&0xffffUL); v=0x1aUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x1a */
    KG_T(0xa4d0) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xa4d1) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xa4d2) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0xa4d5) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xaUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xa] */
    KG_T(0xa4d8) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfffd], 0x1 */
    KG_T(0xa4dc) R[0]=(R[0]&0xffffff00UL)|((0x7eUL)&0xffUL); /* mov al, 0x7e */
    KG_T(0xa4de) WB(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff2], al */
    KG_T(0xa4e1) WB(SB[2]+((R[5]+0xffe6UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffe6], al */
    KG_T(0xa4e4) WB(SB[2]+((R[5]+0xffecUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffec], al */
    KG_T(0xa4e7) WB(SB[2]+((R[5]+0xfff4UL)&0xffffUL),0x21UL); /* mov bss:[bp+0xfff4], 0x21 */
    KG_T(0xa4eb) WB(SB[2]+((R[5]+0xfff6UL)&0xffffUL),0x48UL); /* mov bss:[bp+0xfff6], 0x48 */
    KG_T(0xa4ef) WB(SB[2]+((R[5]+0xffe8UL)&0xffffUL),0x11UL); /* mov bss:[bp+0xffe8], 0x11 */
    KG_T(0xa4f3) WB(SB[2]+((R[5]+0xffeeUL)&0xffffUL),0x17UL); /* mov bss:[bp+0xffee], 0x17 */
    KG_T(0xa4f7) R[0]=(R[0]&0xffffff00UL)|((0x33UL)&0xffUL); /* mov al, 0x33 */
    KG_T(0xa4f9) WB(SB[2]+((R[5]+0xffeaUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffea], al */
    KG_T(0xa4fc) WB(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff0], al */
    KG_T(0xa4ff) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xa501) WB(SB[2]+((R[5]+0xfff3UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff3], al */
    KG_T(0xa504) WB(SB[2]+((R[5]+0xfff5UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff5], al */
    KG_T(0xa507) WB(SB[2]+((R[5]+0xffe7UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffe7], al */
    KG_T(0xa50a) WB(SB[2]+((R[5]+0xffe9UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffe9], al */
    KG_T(0xa50d) WB(SB[2]+((R[5]+0xffedUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffed], al */
    KG_T(0xa510) WB(SB[2]+((R[5]+0xffefUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffef], al */
    KG_T(0xa513) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp di, si */
    KG_T(0xa515) if ((CF||ZF)) goto L_a51a; /* jcc 0xa51a */
    KG_T(0xa517) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffd], al */
 L_a51a:
    KG_T(0xa51a) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp di, si */
    KG_T(0xa51c) if ((!CF&&!ZF)) goto L_a521; /* jcc 0xa521 */
    KG_T(0xa51e) goto L_a5fd; /* jmp 0xa5fd */
 L_a521:
    KG_T(0xa521) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffe], 0x0 */
    KG_T(0xa525) LSEG(0,RW(SB[2]+((R[5]+0xcUL)&0xffffUL))); /* mov es, wss:[bp+0xc] */
    KG_T(0xa528) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0xa52b) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xa52e) R[3]=(R[3]&0xffffff00UL)|(((R[0]&0xffUL))&0xffUL); /* mov bl, al */
    KG_T(0xa530) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xa532) u=(RB(SB[3]+((R[3]+0x13a2UL)&0xffffUL)))&(0x20UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x13a2], 0x20 */
    KG_T(0xa537) if (ZF) goto L_a557; /* jcc 0xa557 */
    KG_T(0xa539) t=RB(SB[3]+0x536fUL); v=0x2UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bds:[0x536f], 0x2 */
    KG_T(0xa53e) if (!CF) goto L_a54a; /* jcc 0xa54a */
    KG_T(0xa540) t=RB(SB[3]+0x5330UL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5330], bh */
    KG_T(0xa544) if (!ZF) goto L_a54a; /* jcc 0xa54a */
    KG_T(0xa546) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfffe], 0x1 */
 L_a54a:
    KG_T(0xa54a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xa54d) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xa54f) ; /* nop  */
    KG_T(0xa550) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa551) PUSH16(0xa554UL); { IP=0x7750; return 1; } /* call 0x7750 */
  case 0xa554:
    KG_T(0xa554) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
 L_a557:
    KG_T(0xa557) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff2UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff2] */
    KG_T(0xa55a) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xa55b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa55c) ; /* nop  */
    KG_T(0xa55d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa55e) PUSH16(0xa561UL); { IP=0xafd0; return 1; } /* call 0xafd0 */
  case 0xa561:
    KG_T(0xa561) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xa564) ; /* nop  */
    KG_T(0xa565) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa566) PUSH16(0xa569UL); { IP=0xa338; return 1; } /* call 0xa338 */
  case 0xa569:
    KG_T(0xa569) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffe], 0x0 */
    KG_T(0xa56d) if (ZF) goto L_a599; /* jcc 0xa599 */
    KG_T(0xa56f) t=RB(SB[3]+0x536fUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x536f], 0x0 */
    KG_T(0xa574) if (!ZF) goto L_a586; /* jcc 0xa586 */
    KG_T(0xa576) LSEG(0,RW(SB[3]+0x24a6UL)); /* mov es, wds:[0x24a6] */
    KG_T(0xa57a) t=RW(SB[0]+0x210eUL); PUSH16(t); /* push wes:[0x210e] */
    KG_T(0xa57f) t=RW(SB[0]+0x210cUL); PUSH16(t); /* push wes:[0x210c] */
    KG_T(0xa584) goto L_a594; /* jmp 0xa594 */
 L_a586:
    KG_T(0xa586) LSEG(0,RW(SB[3]+0x24a6UL)); /* mov es, wds:[0x24a6] */
    KG_T(0xa58a) t=RW(SB[0]+0x2196UL); PUSH16(t); /* push wes:[0x2196] */
    KG_T(0xa58f) t=RW(SB[0]+0x2194UL); PUSH16(t); /* push wes:[0x2194] */
 L_a594:
    KG_T(0xa594) ; /* nop  */
    KG_T(0xa595) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa596) PUSH16(0xa599UL); { IP=0x77ac; return 1; } /* call 0x77ac */
  case 0xa599: L_a599:
    KG_T(0xa599) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x61UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x61 */
    KG_T(0xa59d) if (CF) goto L_a5de; /* jcc 0xa5de */
    KG_T(0xa59f) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x7aUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x7a */
    KG_T(0xa5a3) if ((!CF&&!ZF)) goto L_a5de; /* jcc 0xa5de */
    KG_T(0xa5a5) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0xa5a8) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xa5aa) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xa5ac) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xa5ae) LSEG(0,RW(SB[3]+0x24aaUL)); /* mov es, wds:[0x24aa] */
    KG_T(0xa5b2) t=RW(SB[0]+((R[3]+0x1e0aUL)&0xffffUL)); v=RW(SB[0]+((((R[3]+0x1e0aUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[bx+0x1e0a] */
    KG_T(0xa5b7) R[7]=(R[7]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov di, bx */
    KG_T(0xa5b9) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfffa], es */
    KG_T(0xa5bc) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x0 */
    KG_T(0xa5c0) if (ZF) goto L_a5de; /* jcc 0xa5de */
    KG_T(0xa5c2) LSEG(0,RW(SB[3]+0x24aaUL)); /* mov es, wds:[0x24aa] */
    KG_T(0xa5c6) t=RW(SB[0]+0x1ff8UL); PUSH16(t); /* push wes:[0x1ff8] */
    KG_T(0xa5cb) t=RW(SB[0]+0x1ff6UL); PUSH16(t); /* push wes:[0x1ff6] */
    KG_T(0xa5d0) ; /* nop  */
    KG_T(0xa5d1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa5d2) PUSH16(0xa5d5UL); { IP=0x77ac; return 1; } /* call 0x77ac */
  case 0xa5d5:
    KG_T(0xa5d5) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffa] */
    KG_T(0xa5d8) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xa5d9) ; /* nop  */
    KG_T(0xa5da) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa5db) PUSH16(0xa5deUL); { IP=0x77ac; return 1; } /* call 0x77ac */
  case 0xa5de: L_a5de:
    KG_T(0xa5de) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffe6UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffe6] */
    KG_T(0xa5e1) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xa5e2) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa5e3) ; /* nop  */
    KG_T(0xa5e4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa5e5) PUSH16(0xa5e8UL); { IP=0xafd0; return 1; } /* call 0xafd0 */
  case 0xa5e8:
    KG_T(0xa5e8) R[0]=(R[0]&0xffff0000UL)|((0x21b8UL)&0xffffUL); /* mov ax, 0x21b8 */
    KG_T(0xa5eb) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xa5ec) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa5ed) ; /* nop  */
    KG_T(0xa5ee) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa5ef) PUSH16(0xa5f2UL); { IP=0x7772; return 1; } /* call 0x7772 */
  case 0xa5f2:
    KG_T(0xa5f2) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xa5f3) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xa5f5) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, wss:[bp+0x6] */
    KG_T(0xa5f8) if (!CF) goto L_a5fd; /* jcc 0xa5fd */
    KG_T(0xa5fa) goto L_a521; /* jmp 0xa521 */
 L_a5fd:
    KG_T(0xa5fd) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0xa600) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffd], 0x0 */
    KG_T(0xa604) if (ZF) goto L_a619; /* jcc 0xa619 */
    KG_T(0xa606) LSEG(0,RW(SB[3]+0x24aaUL)); /* mov es, wds:[0x24aa] */
    KG_T(0xa60a) t=RW(SB[0]+0x1ffcUL); PUSH16(t); /* push wes:[0x1ffc] */
    KG_T(0xa60f) t=RW(SB[0]+0x1ffaUL); PUSH16(t); /* push wes:[0x1ffa] */
    KG_T(0xa614) ; /* nop  */
    KG_T(0xa615) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa616) PUSH16(0xa619UL); { IP=0x77ac; return 1; } /* call 0x77ac */
  case 0xa619: L_a619:
    KG_T(0xa619) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff2UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff2] */
    KG_T(0xa61c) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xa61d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa61e) ; /* nop  */
    KG_T(0xa61f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa620) PUSH16(0xa623UL); { IP=0xafd0; return 1; } /* call 0xafd0 */
  case 0xa623:
    KG_T(0xa623) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0xa626) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0xa629) ; /* nop  */
    KG_T(0xa62a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa62b) PUSH16(0xa62eUL); { IP=0xa338; return 1; } /* call 0xa338 */
  case 0xa62e:
    KG_T(0xa62e) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0xa631) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x61UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x61 */
    KG_T(0xa635) if (CF) { IP=0xa67f; return 1; } /* jcc 0xa67f */
    KG_T(0xa637) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x7aUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x7a */
    KG_T(0xa63b) if ((!CF&&!ZF)) { IP=0xa67f; return 1; } /* jcc 0xa67f */
    KG_T(0xa63d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0xa640) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xa642) ; /* nop  */
    KG_T(0xa643) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa644) PUSH16(0xa647UL); { IP=0x7750; return 1; } /* call 0x7750 */
  case 0xa647:
    KG_T(0xa647) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xa649) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0xa64b) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xa64d) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0xa64f) LSEG(0,RW(SB[3]+0x24aaUL)); /* mov es, wds:[0x24aa] */
    KG_T(0xa653) t=RW(SB[0]+((R[3]+0x1e0aUL)&0xffffUL)); v=RW(SB[0]+((((R[3]+0x1e0aUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, des:[bx+0x1e0a] */
    KG_T(0xa658) R[7]=(R[7]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov di, bx */
    KG_T(0xa65a) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfffa], es */
    KG_T(0xa65d) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x0 */
    KG_T(0xa661) if (ZF) { IP=0xa67f; return 1; } /* jcc 0xa67f */
    KG_T(0xa663) LSEG(0,RW(SB[3]+0x24aaUL)); /* mov es, wds:[0x24aa] */
    KG_T(0xa667) t=RW(SB[0]+0x1ff8UL); PUSH16(t); /* push wes:[0x1ff8] */
    KG_T(0xa66c) t=RW(SB[0]+0x1ff6UL); PUSH16(t); /* push wes:[0x1ff6] */
    KG_T(0xa671) ; /* nop  */
    KG_T(0xa672) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa673) PUSH16(0xa676UL); { IP=0x77ac; return 1; } /* call 0x77ac */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c01c0_79(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xa676:
    KG_T(0xa676) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffa] */
    KG_T(0xa679) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xa67a) ; /* nop  */
    KG_T(0xa67b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa67c) PUSH16(0xa67fUL); { IP=0x77ac; return 1; } /* call 0x77ac */
  case 0xa67f:
    KG_T(0xa67f) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffecUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffec] */
    KG_T(0xa682) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xa683) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa684) ; /* nop  */
    KG_T(0xa685) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa686) PUSH16(0xa689UL); { IP=0xafd0; return 1; } /* call 0xafd0 */
  case 0xa689:
    KG_T(0xa689) R[0]=(R[0]&0xffff0000UL)|((0x21baUL)&0xffffUL); /* mov ax, 0x21ba */
    KG_T(0xa68c) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xa68d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa68e) ; /* nop  */
    KG_T(0xa68f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa690) PUSH16(0xa693UL); { IP=0x7772; return 1; } /* call 0x7772 */
  case 0xa693:
    KG_T(0xa693) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xa694) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xa695) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xa697) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xa698) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+8)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x8 */
  case 0xa69c:
    KG_T(0xa69c) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0xa69f) ; /* nop  */
    KG_T(0xa6a0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa6a1) PUSH16(0xa6a4UL); { IP=0x6e52; return 1; } /* call 0x6e52 */
  case 0xa6a4:
    KG_T(0xa6a4) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xa6a6) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xa6a8:
    KG_T(0xa6a8) R[0]=(R[0]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov ax, 0x3 */
    KG_T(0xa6ab) ; /* nop  */
    KG_T(0xa6ac) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa6ad) PUSH16(0xa6b0UL); { IP=0x6e52; return 1; } /* call 0x6e52 */
  case 0xa6b0:
    KG_T(0xa6b0) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xa6b2) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xa6b4: L_a6b4:
    KG_T(0xa6b4) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xa6b5) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xa6b7) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa6b8) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4998UL))&0xffUL); /* mov al, bds:[0x4998] */
    KG_T(0xa6bb) WB(SB[3]+0x4970UL,(R[0]&0xffUL)); /* mov bds:[0x4970], al */
    KG_T(0xa6be) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0xa6c1) WB(SB[3]+0x4998UL,(R[0]&0xffUL)); /* mov bds:[0x4998], al */
    KG_T(0xa6c4) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xa6c6) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xa6c7) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xa6c8:
    KG_T(0xa6c8) t=(R[0]&0xffffUL); v=0x73UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x73 */
    KG_T(0xa6cb) if (ZF) goto L_a6da; /* jcc 0xa6da */
    KG_T(0xa6cd) t=(R[0]&0xffffUL); v=0x53UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x53 */
    KG_T(0xa6d0) if (ZF) goto L_a6da; /* jcc 0xa6da */
    KG_T(0xa6d2) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xa6d5) ; /* nop  */
    KG_T(0xa6d6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa6d7) PUSH16(0xa6daUL); { IP=0x6e52; return 1; } /* call 0x6e52 */
  case 0xa6da: L_a6da:
    KG_T(0xa6da) R[0]=(R[0]&0xffffff00UL)|((0x73UL)&0xffUL); /* mov al, 0x73 */
    KG_T(0xa6dc) ; /* nop  */
    KG_T(0xa6dd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa6de) PUSH16(0xa6e1UL); { IP=0xa1d2; return 1; } /* call 0xa1d2 */
  case 0xa6e1:
    KG_T(0xa6e1) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xa6e3) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xa77a:
    KG_T(0xa77a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xa77b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xa77d) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0xa780) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xa781) t=RB(SB[3]+0x25cdUL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x25cd], 0x1 */
    KG_T(0xa786) if (!ZF) goto L_a7cb; /* jcc 0xa7cb */
    KG_T(0xa788) t=RB(SB[3]+0x4998UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4998], 0x0 */
    KG_T(0xa78d) if (ZF) goto L_a799; /* jcc 0xa799 */
    KG_T(0xa78f) R[0]=(R[0]&0xffff0000UL)|((0x21beUL)&0xffffUL); /* mov ax, 0x21be */
    KG_T(0xa792) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xa793) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa794) ; /* nop  */
    KG_T(0xa795) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa796) PUSH16(0xa799UL); { IP=0x7772; return 1; } /* call 0x7772 */
  case 0xa799: L_a799:
    KG_T(0xa799) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4994UL))&0xffffUL); /* mov ax, wds:[0x4994] */
    KG_T(0xa79c) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4996UL))&0xffffUL); /* mov dx, wds:[0x4996] */
    KG_T(0xa7a0) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xa7a2) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0xa7a5) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4684UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wds:[0x4684] */
    KG_T(0xa7a9) if (!CF) goto L_a7d5; /* jcc 0xa7d5 */
 L_a7ab:
    KG_T(0xa7ab) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0xa7ae) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0xa7b1) ; /* nop  */
    KG_T(0xa7b2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa7b3) PUSH16(0xa7b6UL); goto L_a7ec; /* call 0xa7ec */
  case 0xa7b6:
    KG_T(0xa7b6) R[0]=(R[0]&0xffff0000UL)|((0x21c0UL)&0xffffUL); /* mov ax, 0x21c0 */
    KG_T(0xa7b9) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xa7ba) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa7bb) ; /* nop  */
    KG_T(0xa7bc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa7bd) PUSH16(0xa7c0UL); { IP=0x7772; return 1; } /* call 0x7772 */
  case 0xa7c0:
    KG_T(0xa7c0) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xa7c1) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xa7c3) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4684UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wds:[0x4684] */
    KG_T(0xa7c7) if (CF) goto L_a7ab; /* jcc 0xa7ab */
    KG_T(0xa7c9) goto L_a7d5; /* jmp 0xa7d5 */
 L_a7cb:
    KG_T(0xa7cb) R[0]=(R[0]&0xffff0000UL)|((0x21c2UL)&0xffffUL); /* mov ax, 0x21c2 */
    KG_T(0xa7ce) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xa7cf) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa7d0) ; /* nop  */
    KG_T(0xa7d1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa7d2) PUSH16(0xa7d5UL); { IP=0x7772; return 1; } /* call 0x7772 */
  case 0xa7d5: L_a7d5:
    KG_T(0xa7d5) R[0]=(R[0]&0xffffff00UL)|((0x2UL)&0xffUL); /* mov al, 0x2 */
    KG_T(0xa7d7) ; /* nop  */
    KG_T(0xa7d8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa7d9) PUSH16(0xa7dcUL); goto L_a6b4; /* call 0xa6b4 */
  case 0xa7dc:
    KG_T(0xa7dc) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xa7df) ; /* nop  */
    KG_T(0xa7e0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa7e1) PUSH16(0xa7e4UL); { IP=0x6e52; return 1; } /* call 0x6e52 */
  case 0xa7e4:
    KG_T(0xa7e4) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xa7e6) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xa7e7) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xa7e9) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xa7ea) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xa7ec: L_a7ec:
    KG_T(0xa7ec) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xa7ee) t=(R[0]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x20 */
    KG_T(0xa7f1) if (ZF) goto L_a833; /* jcc 0xa833 */
    KG_T(0xa7f3) if ((!CF&&!ZF)) goto L_a846; /* jcc 0xa846 */
    KG_T(0xa7f5) t=(R[0]&0xffUL); v=0x9UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x9 */
    KG_T(0xa7f7) if (ZF) goto L_a803; /* jcc 0xa803 */
    KG_T(0xa7f9) u=((R[0]&0xffUL)-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0xa7fb) if (ZF) goto L_a813; /* jcc 0xa813 */
    KG_T(0xa7fd) t=(R[0]&0xffUL); v=0x3UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x3 */
    KG_T(0xa7ff) if (ZF) goto L_a823; /* jcc 0xa823 */
    KG_T(0xa801) goto L_a846; /* jmp 0xa846 */
 L_a803:
    KG_T(0xa803) LSEG(0,RW(SB[3]+0x24acUL)); /* mov es, wds:[0x24ac] */
    KG_T(0xa807) t=RW(SB[0]+0x215eUL); PUSH16(t); /* push wes:[0x215e] */
    KG_T(0xa80c) t=RW(SB[0]+0x215cUL); PUSH16(t); /* push wes:[0x215c] */
    KG_T(0xa811) goto L_a841; /* jmp 0xa841 */
 L_a813:
    KG_T(0xa813) LSEG(0,RW(SB[3]+0x24acUL)); /* mov es, wds:[0x24ac] */
    KG_T(0xa817) t=RW(SB[0]+0x215aUL); PUSH16(t); /* push wes:[0x215a] */
    KG_T(0xa81c) t=RW(SB[0]+0x2158UL); PUSH16(t); /* push wes:[0x2158] */
    KG_T(0xa821) goto L_a841; /* jmp 0xa841 */
 L_a823:
    KG_T(0xa823) LSEG(0,RW(SB[3]+0x24acUL)); /* mov es, wds:[0x24ac] */
    KG_T(0xa827) t=RW(SB[0]+0x2156UL); PUSH16(t); /* push wes:[0x2156] */
    KG_T(0xa82c) t=RW(SB[0]+0x2154UL); PUSH16(t); /* push wes:[0x2154] */
    KG_T(0xa831) goto L_a841; /* jmp 0xa841 */
 L_a833:
    KG_T(0xa833) LSEG(0,RW(SB[3]+0x24acUL)); /* mov es, wds:[0x24ac] */
    KG_T(0xa837) t=RW(SB[0]+0x2162UL); PUSH16(t); /* push wes:[0x2162] */
    KG_T(0xa83c) t=RW(SB[0]+0x2160UL); PUSH16(t); /* push wes:[0x2160] */
 L_a841:
    KG_T(0xa841) ; /* nop  */
    KG_T(0xa842) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa843) PUSH16(0xa846UL); { IP=0x77ac; return 1; } /* call 0x77ac */
  case 0xa846: L_a846:
    KG_T(0xa846) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xa848:
    KG_T(0xa848) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xa849) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xa84b) t=(R[4]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xa */
    KG_T(0xa84e) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xa84f) t=RW(SB[3]+0x61acUL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x61ac], 0x0 */
    KG_T(0xa854) if (ZF) goto L_a861; /* jcc 0xa861 */
 L_a856:
    KG_T(0xa856) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xa858) WW(SB[3]+0x61acUL,0x0UL); /* mov wds:[0x61ac], 0x0 */
    KG_T(0xa85e) { IP=0xa9a8; return 1; } /* jmp 0xa9a8 */
 L_a861:
    KG_T(0xa861) WW(SB[3]+0x61acUL,0x1UL); /* mov wds:[0x61ac], 0x1 */
    KG_T(0xa867) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xa869) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
    KG_T(0xa86c) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0xa86f) WB(SB[2]+((R[5]+0xfff7UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff7], al */
    KG_T(0xa872) ; /* nop  */
    KG_T(0xa873) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa874) PUSH16(0xa877UL); { IP=0xc62e; return 1; } /* call 0xc62e */
  case 0xa877:
    KG_T(0xa877) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xa87a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4683UL))&0xffUL); /* mov al, bds:[0x4683] */
    KG_T(0xa87d) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=(R[0]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], al */
    KG_T(0xa880) if (ZF) goto L_a856; /* jcc 0xa856 */
    KG_T(0xa882) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xa885) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xa887) ; /* nop  */
    KG_T(0xa888) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa889) PUSH16(0xa88cUL); { IP=0xc622; return 1; } /* call 0xc622 */
  case 0xa88c:
    KG_T(0xa88c) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x2fUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x2f */
    KG_T(0xa890) if (!ZF) { IP=0xa8d9; return 1; } /* jcc 0xa8d9 */
    KG_T(0xa892) ; /* nop  */
    KG_T(0xa893) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa894) PUSH16(0xa897UL); { IP=0x6d02; return 1; } /* call 0x6d02 */
  case 0xa897:
    KG_T(0xa897) ; /* nop  */
    KG_T(0xa898) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa899) PUSH16(0xa89cUL); { IP=0x6d02; return 1; } /* call 0x6d02 */
  case 0xa89c:
    KG_T(0xa89c) t=(R[0]&0xffffUL); v=0x2fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2f */
    KG_T(0xa89f) if (!ZF) { IP=0xa8d4; return 1; } /* jcc 0xa8d4 */
    KG_T(0xa8a1) ; /* nop  */
    KG_T(0xa8a2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa8a3) PUSH16(0xa8a6UL); { IP=0x6d02; return 1; } /* call 0x6d02 */
  case 0xa8a6:
    KG_T(0xa8a6) t=(R[0]&0xffffUL); v=0x5dUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x5d */
    KG_T(0xa8a9) if (ZF) goto L_a8b5; /* jcc 0xa8b5 */
    KG_T(0xa8ab) R[0]=(R[0]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov ax, 0x3 */
  case 0xa8ae:
    KG_T(0xa8ae) ; /* nop  */
    KG_T(0xa8af) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa8b0) PUSH16(0xa8b3UL); { IP=0x6e52; return 1; } /* call 0x6e52 */
  case 0xa8b3:
    KG_T(0xa8b3) goto L_a856; /* jmp 0xa856 */
 L_a8b5:
    KG_T(0xa8b5) ; /* nop  */
    KG_T(0xa8b6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa8b7) PUSH16(0xa8baUL); { IP=0xc62e; return 1; } /* call 0xc62e */
  case 0xa8ba:
    KG_T(0xa8ba) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xa8bd) t=(R[0]&0xffUL); v=0xaUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0xa */
    KG_T(0xa8bf) if (ZF) goto L_a8c9; /* jcc 0xa8c9 */
    KG_T(0xa8c1) t=(R[0]&0xffUL); v=0x5dUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x5d */
    KG_T(0xa8c3) if (ZF) goto L_a8c9; /* jcc 0xa8c9 */
    KG_T(0xa8c5) t=(R[0]&0xffUL); v=0xffUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0xff */
    KG_T(0xa8c7) if (!ZF) goto L_a8b5; /* jcc 0xa8b5 */
 L_a8c9:
    KG_T(0xa8c9) WW(SB[3]+0x61acUL,0x0UL); /* mov wds:[0x61ac], 0x0 */
    KG_T(0xa8cf) R[0]=(R[0]&0xffffff00UL)|((0x2UL)&0xffUL); /* mov al, 0x2 */
    KG_T(0xa8d1) { IP=0xa9a8; return 1; } /* jmp 0xa9a8 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c01c0_80(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xa8d4:
    KG_T(0xa8d4) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0xa8d7) { IP=0xa8ae; return 1; } /* jmp 0xa8ae */
  case 0xa8d9:
    KG_T(0xa8d9) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffffUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffff] */
    KG_T(0xa8dc) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xa8dd) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa8de) ; /* nop  */
    KG_T(0xa8df) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa8e0) PUSH16(0xa8e3UL); goto L_a9ae; /* call 0xa9ae */
  case 0xa8e3:
    KG_T(0xa8e3) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0xa8e6) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xa8e9) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0xa8ec) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffffUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffff] */
    KG_T(0xa8ef) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xa8f0) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa8f1) ; /* nop  */
    KG_T(0xa8f2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa8f3) PUSH16(0xa8f6UL); goto L_a9ae; /* call 0xa9ae */
  case 0xa8f6:
    KG_T(0xa8f6) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* add wss:[bp+0xfffc], ax */
    KG_T(0xa8f9) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x5dUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x5d */
    KG_T(0xa8fd) if (!ZF) goto L_a905; /* jcc 0xa905 */
    KG_T(0xa8ff) WB(SB[2]+((R[5]+0xfff7UL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfff7], 0x1 */
    KG_T(0xa903) goto L_a92a; /* jmp 0xa92a */
 L_a905:
    KG_T(0xa905) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xa908) ; /* nop  */
    KG_T(0xa909) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa90a) PUSH16(0xa90dUL); { IP=0x6e52; return 1; } /* call 0x6e52 */
  case 0xa90d:
    KG_T(0xa90d) u=(RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* dec wss:[bp+0xfffc] */
    KG_T(0xa910) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffaUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffa] */
    KG_T(0xa913) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xa914) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa915) ; /* nop  */
    KG_T(0xa916) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa917) PUSH16(0xa91aUL); goto L_a9c6; /* call 0xa9c6 */
  case 0xa91a:
    KG_T(0xa91a) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xa91c) u=((R[6]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, ax */
    KG_T(0xa91e) if ((!ZF&&(SF==OF))) goto L_a927; /* jcc 0xa927 */
 L_a920:
    KG_T(0xa920) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0xa923) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, si */
    KG_T(0xa925) { IP=0xa8ae; return 1; } /* jmp 0xa8ae */
 L_a927:
    KG_T(0xa927) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* add wss:[bp+0xfffc], si */
 L_a92a:
    KG_T(0xa92a) t=RB(SB[2]+((R[5]+0xfff7UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfff7], 0x0 */
    KG_T(0xa92e) if (!ZF) goto L_a98c; /* jcc 0xa98c */
    KG_T(0xa930) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffffUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffff] */
    KG_T(0xa933) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xa934) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa935) ; /* nop  */
    KG_T(0xa936) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa937) PUSH16(0xa93aUL); goto L_a9ae; /* call 0xa9ae */
  case 0xa93a:
    KG_T(0xa93a) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* add wss:[bp+0xfffc], ax */
    KG_T(0xa93d) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x5dUL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bss:[bp+0xffff], 0x5d */
    KG_T(0xa941) if (ZF) goto L_a98c; /* jcc 0xa98c */
    KG_T(0xa943) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x2cUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x2c */
    KG_T(0xa947) if (!ZF) goto L_a956; /* jcc 0xa956 */
    KG_T(0xa949) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffffUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffff] */
    KG_T(0xa94c) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xa94d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa94e) ; /* nop  */
    KG_T(0xa94f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa950) PUSH16(0xa953UL); goto L_a9ae; /* call 0xa9ae */
  case 0xa953:
    KG_T(0xa953) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* add wss:[bp+0xfffc], ax */
 L_a956:
    KG_T(0xa956) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xa959) ; /* nop  */
    KG_T(0xa95a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa95b) PUSH16(0xa95eUL); { IP=0x6e52; return 1; } /* call 0x6e52 */
  case 0xa95e:
    KG_T(0xa95e) u=(RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* dec wss:[bp+0xfffc] */
    KG_T(0xa961) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff8UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff8] */
    KG_T(0xa964) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xa965) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa966) ; /* nop  */
    KG_T(0xa967) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa968) PUSH16(0xa96bUL); goto L_a9c6; /* call 0xa9c6 */
  case 0xa96b:
    KG_T(0xa96b) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xa96d) u=((R[6]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, ax */
    KG_T(0xa96f) if ((ZF||(SF!=OF))) goto L_a920; /* jcc 0xa920 */
    KG_T(0xa971) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffffUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffff] */
    KG_T(0xa974) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xa975) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xa976) ; /* nop  */
    KG_T(0xa977) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa978) PUSH16(0xa97bUL); goto L_a9ae; /* call 0xa9ae */
  case 0xa97b:
    KG_T(0xa97b) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, si */
    KG_T(0xa97d) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* add wss:[bp+0xfffc], ax */
    KG_T(0xa980) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x5dUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x5d */
    KG_T(0xa984) if (ZF) goto L_a98c; /* jcc 0xa98c */
    KG_T(0xa986) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0xa989) { IP=0xa8ae; return 1; } /* jmp 0xa8ae */
 L_a98c:
    KG_T(0xa98c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0xa98f) u=((R[0]&0xffUL)+1)&0xffUL; OF=u==0x80UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* inc al */
    KG_T(0xa991) WB(SB[3]+0x5e0aUL,(R[0]&0xffUL)); /* mov bds:[0x5e0a], al */
    KG_T(0xa994) WW(SB[3]+0x61acUL,0x0UL); /* mov wds:[0x61ac], 0x0 */
    KG_T(0xa99a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0xa99d) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffa] */
    KG_T(0xa9a0) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfff8] */
    KG_T(0xa9a3) ; /* nop  */
    KG_T(0xa9a4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa9a5) PUSH16(0xa9a8UL); { IP=0xac38; return 1; } /* call 0xac38 */
  case 0xa9a8:
    KG_T(0xa9a8) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xa9a9) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xa9ab) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xa9ac) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xa9ae: L_a9ae:
    KG_T(0xa9ae) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xa9af) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xa9b1) ; /* nop  */
    KG_T(0xa9b2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa9b3) PUSH16(0xa9b6UL); { IP=0x6d02; return 1; } /* call 0x6d02 */
  case 0xa9b6:
    KG_T(0xa9b6) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0xa9b9) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0xa9bc) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xa9bf) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xa9c1) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xa9c2) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xa9c6: L_a9c6:
    KG_T(0xa9c6) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xa9c7) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xa9c9) t=(R[4]&0xffffUL); v=0xcUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xc */
    KG_T(0xa9cc) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xa9cd) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xa9ce) WB(SB[2]+((R[5]+0xfff4UL)&0xffffUL),0x2bUL); /* mov bss:[bp+0xfff4], 0x2b */
    KG_T(0xa9d2) R[6]=(R[6]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov si, 0x1 */
    KG_T(0xa9d5) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffe], si */
    KG_T(0xa9d8) ; /* nop  */
    KG_T(0xa9d9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa9da) PUSH16(0xa9ddUL); { IP=0x6d02; return 1; } /* call 0x6d02 */
  case 0xa9dd:
    KG_T(0xa9dd) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xa9df) t=(R[7]&0xffffUL); v=0x2bUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x2b */
    KG_T(0xa9e2) if (ZF) goto L_a9e9; /* jcc 0xa9e9 */
    KG_T(0xa9e4) t=(R[7]&0xffffUL); v=0x2dUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x2d */
    KG_T(0xa9e7) if (!ZF) goto L_a9f6; /* jcc 0xa9f6 */
 L_a9e9:
    KG_T(0xa9e9) WB(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff4], al */
    KG_T(0xa9ec) ; /* nop  */
    KG_T(0xa9ed) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xa9ee) PUSH16(0xa9f1UL); { IP=0x6d02; return 1; } /* call 0x6d02 */
  case 0xa9f1:
    KG_T(0xa9f1) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xa9f3) R[6]=(R[6]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov si, 0x2 */
 L_a9f6:
    KG_T(0xa9f6) t=(R[7]&0xffffUL); v=0x30UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x30 */
    KG_T(0xa9f9) if (SF!=OF) goto L_aa24; /* jcc 0xaa24 */
    KG_T(0xa9fb) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffc], si */
    KG_T(0xa9fe) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffe] */
 L_aa01:
    KG_T(0xaa01) t=(R[7]&0xffffUL); v=0x39UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x39 */
    KG_T(0xaa04) if ((!ZF&&(SF==OF))) goto L_aa1e; /* jcc 0xaa1e */
    KG_T(0xaa06) t=(R[6]&0xffffUL); v=0x7UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x7 */
    KG_T(0xaa09) if (SF==OF) goto L_aa1e; /* jcc 0xaa1e */
    KG_T(0xaa0b) WB(SB[2]+((R[5]+R[6]+0xfff4UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+si+0xfff4], al */
    KG_T(0xaa0e) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0xaa0f) u=(RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),u); /* inc wss:[bp+0xfffc] */
    KG_T(0xaa12) ; /* nop  */
    KG_T(0xaa13) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xaa14) PUSH16(0xaa17UL); { IP=0x6d02; return 1; } /* call 0x6d02 */
  case 0xaa17:
    KG_T(0xaa17) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xaa19) t=(R[7]&0xffffUL); v=0x30UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x30 */
    KG_T(0xaa1c) if (SF==OF) goto L_aa01; /* jcc 0xaa01 */
 L_aa1e:
    KG_T(0xaa1e) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffe], si */
    KG_T(0xaa21) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffc] */
 L_aa24:
    KG_T(0xaa24) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0xaa27) ; /* nop  */
    KG_T(0xaa28) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xaa29) PUSH16(0xaa2cUL); { IP=0x6e52; return 1; } /* call 0x6e52 */
  case 0xaa2c:
    KG_T(0xaa2c) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0xaa2d) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x7UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp wss:[bp+0xfffe], 0x7 */
    KG_T(0xaa31) if (SF==OF) goto L_aa57; /* jcc 0xaa57 */
    KG_T(0xaa33) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], 0x1 */
    KG_T(0xaa37) if (ZF) goto L_aa57; /* jcc 0xaa57 */
    KG_T(0xaa39) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffe] */
    KG_T(0xaa3c) WB(SB[2]+((R[5]+R[7]+0xfff4UL)&0xffffUL),0x0UL); /* mov bss:[bp+di+0xfff4], 0x0 */
    KG_T(0xaa40) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff4UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff4] */
    KG_T(0xaa43) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xaa44) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xaa45) ; /* nop  */
    KG_T(0xaa46) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xaa47) PUSH16(0xaa4aUL); { IP=0xcaf4; return 1; } /* call 0xcaf4 */
  case 0xaa4a:
    KG_T(0xaa4a) t=(R[4]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0x4 */
    KG_T(0xaa4d) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0xaa50) WW(SB[0]+((R[3])&0xffffUL),(R[0]&0xffffUL)); /* mov wes:[bx], ax */
    KG_T(0xaa53) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xaa55) goto L_aa5b; /* jmp 0xaa5b */
 L_aa57:
    KG_T(0xaa57) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xaa59) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; CF=v!=0; OF=(v&u&0x8000UL)!=0; AF=((v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
 L_aa5b:
    KG_T(0xaa5b) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xaa5c) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xaa5d) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xaa5f) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xaa60) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xaa64:
    KG_T(0xaa64) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xaa65) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xaa67) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0xaa6a) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xaa6b) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xaa6c) ; /* nop  */
    KG_T(0xaa6d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xaa6e) PUSH16(0xaa71UL); { IP=0x6d02; return 1; } /* call 0x6d02 */
  case 0xaa71:
    KG_T(0xaa71) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xaa74) WB(SB[3]+0x5e0aUL,0x2UL); /* mov bds:[0x5e0a], 0x2 */
    KG_T(0xaa79) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
    KG_T(0xaa7b) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xaa7d) t=(R[0]&0xffffUL); v=0x7cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x7c */
    KG_T(0xaa80) if (!ZF) goto L_aa85; /* jcc 0xaa85 */
    KG_T(0xaa82) { IP=0xac0e; return 1; } /* jmp 0xac0e */
 L_aa85:
    KG_T(0xaa85) if ((CF||ZF)) goto L_aa8a; /* jcc 0xaa8a */
    KG_T(0xaa87) { IP=0xac24; return 1; } /* jmp 0xac24 */
 L_aa8a:
    KG_T(0xaa8a) t=(R[0]&0xffUL); v=0x21UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x21 */
    KG_T(0xaa8c) if (ZF) { IP=0xaadb; return 1; } /* jcc 0xaadb */
    KG_T(0xaa8e) t=(R[0]&0xffUL); v=0x4UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x4 */
    KG_T(0xaa90) if (ZF) { IP=0xaae1; return 1; } /* jcc 0xaae1 */
    KG_T(0xaa92) t=(R[0]&0xffUL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x2 */
    KG_T(0xaa94) if (!ZF) { IP=0xaa99; return 1; } /* jcc 0xaa99 */
    KG_T(0xaa96) { IP=0xaba8; return 1; } /* jmp 0xaba8 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c01c0_81(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xaa99:
    KG_T(0xaa99) t=(R[0]&0xffUL); v=0x3UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x3 */
    KG_T(0xaa9b) if (!ZF) goto L_aaa0; /* jcc 0xaaa0 */
    KG_T(0xaa9d) goto L_abad; /* jmp 0xabad */
 L_aaa0:
    KG_T(0xaaa0) u=((R[0]&0xffUL)-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0xaaa2) if (!ZF) goto L_aaa7; /* jcc 0xaaa7 */
    KG_T(0xaaa4) goto L_abda; /* jmp 0xabda */
 L_aaa7:
    KG_T(0xaaa7) t=(R[0]&0xffUL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x2 */
    KG_T(0xaaa9) if (!ZF) goto L_aaae; /* jcc 0xaaae */
    KG_T(0xaaab) goto L_abdf; /* jmp 0xabdf */
 L_aaae:
    KG_T(0xaaae) t=(R[0]&0xffUL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x2 */
    KG_T(0xaab0) if (!ZF) goto L_aab5; /* jcc 0xaab5 */
    KG_T(0xaab2) goto L_abe4; /* jmp 0xabe4 */
 L_aab5:
    KG_T(0xaab5) t=(R[0]&0xffUL); v=0xfUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0xf */
    KG_T(0xaab7) if (!ZF) goto L_aabc; /* jcc 0xaabc */
    KG_T(0xaab9) goto L_abe9; /* jmp 0xabe9 */
 L_aabc:
    KG_T(0xaabc) u=((R[0]&0xffUL)-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0xaabe) if (!ZF) goto L_aac3; /* jcc 0xaac3 */
    KG_T(0xaac0) goto L_abfa; /* jmp 0xabfa */
 L_aac3:
    KG_T(0xaac3) t=(R[0]&0xffUL); v=0x1eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x1e */
    KG_T(0xaac5) if (!ZF) goto L_aaca; /* jcc 0xaaca */
    KG_T(0xaac7) goto L_abff; /* jmp 0xabff */
 L_aaca:
    KG_T(0xaaca) u=((R[0]&0xffUL)-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0xaacc) if (!ZF) goto L_aad1; /* jcc 0xaad1 */
    KG_T(0xaace) goto L_ac04; /* jmp 0xac04 */
 L_aad1:
    KG_T(0xaad1) u=((R[0]&0xffUL)-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0xaad3) if (!ZF) goto L_aad8; /* jcc 0xaad8 */
    KG_T(0xaad5) goto L_ac09; /* jmp 0xac09 */
 L_aad8:
    KG_T(0xaad8) goto L_ac24; /* jmp 0xac24 */
  case 0xaadb:
    KG_T(0xaadb) R[7]=(R[7]&0xffff0000UL)|((0x1dUL)&0xffffUL); /* mov di, 0x1d */
    KG_T(0xaade) goto L_ac11; /* jmp 0xac11 */
  case 0xaae1:
    KG_T(0xaae1) WB(SB[3]+0x5e0aUL,0x3UL); /* mov bds:[0x5e0a], 0x3 */
    KG_T(0xaae6) ; /* nop  */
    KG_T(0xaae7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xaae8) PUSH16(0xaaebUL); { IP=0x6d02; return 1; } /* call 0x6d02 */
  case 0xaaeb:
    KG_T(0xaaeb) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xaaee) t=(R[0]&0xffUL); v=0x48UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x48 */
    KG_T(0xaaf0) if (!ZF) goto L_ab22; /* jcc 0xab22 */
    KG_T(0xaaf2) WB(SB[3]+0x5e0aUL,0x4UL); /* mov bds:[0x5e0a], 0x4 */
    KG_T(0xaaf7) ; /* nop  */
    KG_T(0xaaf8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xaaf9) PUSH16(0xaafcUL); { IP=0x6d02; return 1; } /* call 0x6d02 */
  case 0xaafc:
    KG_T(0xaafc) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xaaff) t=(R[0]&0xffUL); v=0x48UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x48 */
    KG_T(0xab01) if (!ZF) goto L_ab09; /* jcc 0xab09 */
    KG_T(0xab03) R[7]=(R[7]&0xffff0000UL)|((0xfUL)&0xffffUL); /* mov di, 0xf */
    KG_T(0xab06) goto L_ab8d; /* jmp 0xab8d */
 L_ab09:
    KG_T(0xab09) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x4dUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x4d */
    KG_T(0xab0d) if (!ZF) goto L_ab14; /* jcc 0xab14 */
    KG_T(0xab0f) R[7]=(R[7]&0xffff0000UL)|((0x15UL)&0xffffUL); /* mov di, 0x15 */
    KG_T(0xab12) goto L_ab8d; /* jmp 0xab8d */
 L_ab14:
    KG_T(0xab14) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x4cUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x4c */
    KG_T(0xab18) if (ZF) goto L_ab1d; /* jcc 0xab1d */
    KG_T(0xab1a) goto L_ac24; /* jmp 0xac24 */
 L_ab1d:
    KG_T(0xab1d) R[7]=(R[7]&0xffff0000UL)|((0x10UL)&0xffffUL); /* mov di, 0x10 */
    KG_T(0xab20) goto L_ab8d; /* jmp 0xab8d */
 L_ab22:
    KG_T(0xab22) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x4cUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x4c */
    KG_T(0xab26) if (!ZF) goto L_ab57; /* jcc 0xab57 */
    KG_T(0xab28) WB(SB[3]+0x5e0aUL,0x4UL); /* mov bds:[0x5e0a], 0x4 */
    KG_T(0xab2d) ; /* nop  */
    KG_T(0xab2e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xab2f) PUSH16(0xab32UL); { IP=0x6d02; return 1; } /* call 0x6d02 */
  case 0xab32:
    KG_T(0xab32) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xab35) t=(R[0]&0xffUL); v=0x48UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x48 */
    KG_T(0xab37) if (!ZF) goto L_ab3e; /* jcc 0xab3e */
    KG_T(0xab39) R[7]=(R[7]&0xffff0000UL)|((0x11UL)&0xffffUL); /* mov di, 0x11 */
    KG_T(0xab3c) goto L_ab8d; /* jmp 0xab8d */
 L_ab3e:
    KG_T(0xab3e) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x4dUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x4d */
    KG_T(0xab42) if (!ZF) goto L_ab49; /* jcc 0xab49 */
    KG_T(0xab44) R[7]=(R[7]&0xffff0000UL)|((0x13UL)&0xffffUL); /* mov di, 0x13 */
    KG_T(0xab47) goto L_ab8d; /* jmp 0xab8d */
 L_ab49:
    KG_T(0xab49) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x4cUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x4c */
    KG_T(0xab4d) if (ZF) goto L_ab52; /* jcc 0xab52 */
    KG_T(0xab4f) goto L_ac24; /* jmp 0xac24 */
 L_ab52:
    KG_T(0xab52) R[7]=(R[7]&0xffff0000UL)|((0x12UL)&0xffffUL); /* mov di, 0x12 */
    KG_T(0xab55) goto L_ab8d; /* jmp 0xab8d */
 L_ab57:
    KG_T(0xab57) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x4dUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x4d */
    KG_T(0xab5b) if (ZF) goto L_ab60; /* jcc 0xab60 */
    KG_T(0xab5d) goto L_ac24; /* jmp 0xac24 */
 L_ab60:
    KG_T(0xab60) WB(SB[3]+0x5e0aUL,0x4UL); /* mov bds:[0x5e0a], 0x4 */
    KG_T(0xab65) ; /* nop  */
    KG_T(0xab66) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xab67) PUSH16(0xab6aUL); { IP=0x6d02; return 1; } /* call 0x6d02 */
  case 0xab6a:
    KG_T(0xab6a) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xab6d) t=(R[0]&0xffUL); v=0x48UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x48 */
    KG_T(0xab6f) if (!ZF) goto L_ab76; /* jcc 0xab76 */
    KG_T(0xab71) R[7]=(R[7]&0xffff0000UL)|((0x16UL)&0xffffUL); /* mov di, 0x16 */
    KG_T(0xab74) goto L_ab8d; /* jmp 0xab8d */
 L_ab76:
    KG_T(0xab76) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x4dUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x4d */
    KG_T(0xab7a) if (!ZF) goto L_ab81; /* jcc 0xab81 */
    KG_T(0xab7c) R[7]=(R[7]&0xffff0000UL)|((0x14UL)&0xffffUL); /* mov di, 0x14 */
    KG_T(0xab7f) goto L_ab8d; /* jmp 0xab8d */
 L_ab81:
    KG_T(0xab81) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x4cUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x4c */
    KG_T(0xab85) if (ZF) goto L_ab8a; /* jcc 0xab8a */
    KG_T(0xab87) goto L_ac24; /* jmp 0xac24 */
 L_ab8a:
    KG_T(0xab8a) R[7]=(R[7]&0xffff0000UL)|((0x17UL)&0xffffUL); /* mov di, 0x17 */
 L_ab8d:
    KG_T(0xab8d) ; /* nop  */
    KG_T(0xab8e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xab8f) PUSH16(0xab92UL); { IP=0x6d02; return 1; } /* call 0x6d02 */
  case 0xab92:
    KG_T(0xab92) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xab94) WB(SB[3]+0x5e0aUL,0x5UL); /* mov bds:[0x5e0a], 0x5 */
    KG_T(0xab99) t=(R[6]&0xffffUL); v=0x30UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp si, 0x30 */
    KG_T(0xab9c) if (SF==OF) goto L_aba1; /* jcc 0xaba1 */
    KG_T(0xab9e) goto L_ac24; /* jmp 0xac24 */
 L_aba1:
    KG_T(0xaba1) t=(R[6]&0xffffUL); v=0x35UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x35 */
    KG_T(0xaba4) if ((ZF||(SF!=OF))) goto L_ac11; /* jcc 0xac11 */
    KG_T(0xaba6) goto L_ac24; /* jmp 0xac24 */
  case 0xaba8:
    KG_T(0xaba8) R[7]=(R[7]&0xffff0000UL)|((0x1fUL)&0xffffUL); /* mov di, 0x1f */
    KG_T(0xabab) goto L_ac11; /* jmp 0xac11 */
 L_abad:
    KG_T(0xabad) ; /* nop  */
    KG_T(0xabae) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xabaf) PUSH16(0xabb2UL); { IP=0x6d02; return 1; } /* call 0x6d02 */
  case 0xabb2:
    KG_T(0xabb2) WB(SB[3]+0x5e0aUL,0x3UL); /* mov bds:[0x5e0a], 0x3 */
    KG_T(0xabb7) R[7]=(R[7]&0xffff0000UL)|((0x1dUL)&0xffffUL); /* mov di, 0x1d */
    KG_T(0xabba) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xabbc) t=(R[0]&0xffffUL); v=0x48UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x48 */
    KG_T(0xabbf) if (ZF) goto L_abcb; /* jcc 0xabcb */
    KG_T(0xabc1) t=(R[0]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x4 */
    KG_T(0xabc4) if (ZF) goto L_abd0; /* jcc 0xabd0 */
    KG_T(0xabc6) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xabc7) if (ZF) goto L_abd5; /* jcc 0xabd5 */
    KG_T(0xabc9) goto L_ac24; /* jmp 0xac24 */
 L_abcb:
    KG_T(0xabcb) R[6]=(R[6]&0xffff0000UL)|((0x10UL)&0xffffUL); /* mov si, 0x10 */
    KG_T(0xabce) goto L_ac11; /* jmp 0xac11 */
 L_abd0:
    KG_T(0xabd0) R[6]=(R[6]&0xffff0000UL)|((0x12UL)&0xffffUL); /* mov si, 0x12 */
    KG_T(0xabd3) goto L_ac11; /* jmp 0xac11 */
 L_abd5:
    KG_T(0xabd5) R[6]=(R[6]&0xffff0000UL)|((0x17UL)&0xffffUL); /* mov si, 0x17 */
    KG_T(0xabd8) goto L_ac11; /* jmp 0xac11 */
 L_abda:
    KG_T(0xabda) R[7]=(R[7]&0xffff0000UL)|((0x1bUL)&0xffffUL); /* mov di, 0x1b */
    KG_T(0xabdd) goto L_ac11; /* jmp 0xac11 */
 L_abdf:
    KG_T(0xabdf) R[7]=(R[7]&0xffff0000UL)|((0x1cUL)&0xffffUL); /* mov di, 0x1c */
    KG_T(0xabe2) goto L_ac11; /* jmp 0xac11 */
 L_abe4:
    KG_T(0xabe4) R[7]=(R[7]&0xffff0000UL)|((0xbUL)&0xffffUL); /* mov di, 0xb */
    KG_T(0xabe7) goto L_ac11; /* jmp 0xac11 */
 L_abe9:
    KG_T(0xabe9) R[7]=(R[7]&0xffff0000UL)|((0x20UL)&0xffffUL); /* mov di, 0x20 */
 L_abec:
    KG_T(0xabec) ; /* nop  */
    KG_T(0xabed) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xabee) PUSH16(0xabf1UL); { IP=0x6d02; return 1; } /* call 0x6d02 */
  case 0xabf1:
    KG_T(0xabf1) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xabf3) WB(SB[3]+0x5e0aUL,0x3UL); /* mov bds:[0x5e0a], 0x3 */
    KG_T(0xabf8) goto L_ac11; /* jmp 0xac11 */
 L_abfa:
    KG_T(0xabfa) R[7]=(R[7]&0xffff0000UL)|((0xcUL)&0xffffUL); /* mov di, 0xc */
    KG_T(0xabfd) goto L_ac11; /* jmp 0xac11 */
 L_abff:
    KG_T(0xabff) R[7]=(R[7]&0xffff0000UL)|((0xeUL)&0xffffUL); /* mov di, 0xe */
    KG_T(0xac02) goto L_ac11; /* jmp 0xac11 */
 L_ac04:
    KG_T(0xac04) R[7]=(R[7]&0xffff0000UL)|((0x21UL)&0xffffUL); /* mov di, 0x21 */
    KG_T(0xac07) goto L_abec; /* jmp 0xabec */
 L_ac09:
    KG_T(0xac09) R[7]=(R[7]&0xffff0000UL)|((0x1eUL)&0xffffUL); /* mov di, 0x1e */
    KG_T(0xac0c) goto L_ac11; /* jmp 0xac11 */
  case 0xac0e:
    KG_T(0xac0e) R[7]=(R[7]&0xffff0000UL)|((0xdUL)&0xffffUL); /* mov di, 0xd */
 L_ac11:
    KG_T(0xac11) WW(SB[3]+0x61acUL,0x0UL); /* mov wds:[0x61ac], 0x0 */
    KG_T(0xac17) R[2]=(R[2]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov dx, di */
    KG_T(0xac19) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0xac1b) R[0]=(R[0]&0xffffff00UL)|((0x7eUL)&0xffUL); /* mov al, 0x7e */
    KG_T(0xac1d) ; /* nop  */
    KG_T(0xac1e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xac1f) PUSH16(0xac22UL); goto L_ac38; /* call 0xac38 */
  case 0xac22:
    KG_T(0xac22) goto L_ac31; /* jmp 0xac31 */
  case 0xac24: L_ac24:
    KG_T(0xac24) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x5e0aUL))&0xffUL); /* mov al, bds:[0x5e0a] */
    KG_T(0xac27) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xac29) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xac2a) ; /* nop  */
    KG_T(0xac2b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xac2c) PUSH16(0xac2fUL); { IP=0x6e52; return 1; } /* call 0x6e52 */
  case 0xac2f:
    KG_T(0xac2f) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_ac31:
    KG_T(0xac31) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xac32) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xac33) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xac35) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xac36) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xac38: L_ac38:
    KG_T(0xac38) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xac39) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xac3b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xac3c) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xac3d) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xac3e) R[7]=(R[7]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov di, bx */
    KG_T(0xac40) R[6]=(R[6]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov si, dx */
    KG_T(0xac42) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x5e0aUL))&0xffUL); /* mov al, bds:[0x5e0a] */
    KG_T(0xac45) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xac47) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4684UL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x4684] */
    KG_T(0xac4b) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0xac4d) t=(R[0]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0xa */
    KG_T(0xac50) t=(R[0]&0xffffUL); v=RW(SB[3]+0x49baUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wds:[0x49ba] */
    KG_T(0xac54) if (!CF) { IP=0xac9d; return 1; } /* jcc 0xac9d */
    KG_T(0xac56) t=RW(SB[3]+0x4974UL); v=0x5UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; WW(SB[3]+0x4974UL,u); /* sub wds:[0x4974], 0x5 */
    KG_T(0xac5b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4974UL))&0xffffUL); /* mov ax, wds:[0x4974] */
    KG_T(0xac5e) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4976UL))&0xffffUL); /* mov dx, wds:[0x4976] */
    KG_T(0xac62) WW(SB[3]+0x49baUL,(R[0]&0xffffUL)); /* mov wds:[0x49ba], ax */
    KG_T(0xac65) WW(SB[3]+0x49bcUL,(R[2]&0xffffUL)); /* mov wds:[0x49bc], dx */
    KG_T(0xac69) LSEG(0,(R[2]&0xffffUL)); /* mov es, dx */
    KG_T(0xac6b) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0xac6d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0xac70) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0xac73) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xac75) t=RW(SB[3]+0x4974UL); v=RW(SB[3]+((0x4974UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4974] */
    KG_T(0xac79) WB(SB[0]+((R[3]+0x2UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+0x2], al */
    KG_T(0xac7d) R[0]=(R[0]&0xffffff00UL)|((((R[0]>>8)&0xffUL))&0xffUL); /* mov al, ah */
    KG_T(0xac7f) t=RW(SB[3]+0x4974UL); v=RW(SB[3]+((0x4974UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4974] */
    KG_T(0xac83) WB(SB[0]+((R[3]+0x1UL)&0xffffUL),((R[0]>>8)&0xffUL)); /* mov bes:[bx+0x1], ah */
    KG_T(0xac87) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xac89) t=RW(SB[3]+0x4974UL); v=RW(SB[3]+((0x4974UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4974] */
    KG_T(0xac8d) WB(SB[0]+((R[3]+0x4UL)&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx+0x4], al */
    KG_T(0xac91) t=RW(SB[3]+0x4974UL); v=RW(SB[3]+((0x4974UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4974] */
    KG_T(0xac95) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xac97) WB(SB[0]+((R[3]+0x3UL)&0xffffUL),((R[0]>>8)&0xffUL)); /* mov bes:[bx+0x3], ah */
    KG_T(0xac9b) { IP=0xac9f; return 1; } /* jmp 0xac9f */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c01c0_82(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xac9d:
    KG_T(0xac9d) R[0]=(R[0]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov al, 0x3 */
  case 0xac9f:
    KG_T(0xac9f) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xaca0) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xaca1) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xaca3) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xaca4) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xaca6:
    KG_T(0xaca6) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xaca7) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xaca9) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0xacac) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xacad) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xacae) t=RW(SB[3]+0x4974UL); v=RW(SB[3]+((0x4974UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4974] */
    KG_T(0xacb2) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, al */
    KG_T(0xacb4) R[0]=(R[0]&0xffff00ffUL)|(((RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&0xffUL)<<8); /* mov ah, bes:[bx+0x1] */
    KG_T(0xacb8) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0xacba) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x2UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x2] */
    KG_T(0xacbe) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xacc0) u=((R[7]&0xffffUL))|((R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, ax */
    KG_T(0xacc2) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x4UL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0x4] */
    KG_T(0xacc6) R[1]=(R[1]&0xffff00ffUL)|(((RB(SB[0]+((R[3]+0x3UL)&0xffffUL)))&0xffUL)<<8); /* mov ch, bes:[bx+0x3] */
    KG_T(0xacca) t=(R[1]&0xffUL); v=(R[1]&0xffUL); u=(t-v)&0xffUL; R[1]=(R[1]&0xffffff00UL)|((u)&0xffUL); /* sub cl, cl */
    KG_T(0xaccc) R[6]=(R[6]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov si, cx */
    KG_T(0xacce) u=((R[6]&0xffffUL))|((R[0]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, ax */
    KG_T(0xacd0) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0xacd3) t=(R[0]&0xffffUL); v=0x7aUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x7a */
    KG_T(0xacd6) if (!ZF) goto L_acdb; /* jcc 0xacdb */
    KG_T(0xacd8) { IP=0xaf2d; return 1; } /* jmp 0xaf2d */
 L_acdb:
    KG_T(0xacdb) if ((!CF&&!ZF)) goto L_ad10; /* jcc 0xad10 */
    KG_T(0xacdd) t=(R[0]&0xffUL); v=0x43UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x43 */
    KG_T(0xacdf) if (ZF) goto L_ad20; /* jcc 0xad20 */
    KG_T(0xace1) t=(R[0]&0xffUL); v=0xeUL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0xe */
    KG_T(0xace3) if (ZF) goto L_ad41; /* jcc 0xad41 */
    KG_T(0xace5) t=(R[0]&0xffUL); v=0x12UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x12 */
    KG_T(0xace7) if (ZF) goto L_ad5a; /* jcc 0xad5a */
    KG_T(0xace9) t=(R[0]&0xffUL); v=0xbUL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0xb */
    KG_T(0xaceb) if (ZF) goto L_ad6a; /* jcc 0xad6a */
    KG_T(0xaced) u=((R[0]&0xffUL)-1)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0xacef) if (!ZF) goto L_acf4; /* jcc 0xacf4 */
    KG_T(0xacf1) goto L_ae6f; /* jmp 0xae6f */
 L_acf4:
    KG_T(0xacf4) u=((R[0]&0xffUL)-1)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0xacf6) if (!ZF) goto L_acfb; /* jcc 0xacfb */
    KG_T(0xacf8) goto L_aeab; /* jmp 0xaeab */
 L_acfb:
    KG_T(0xacfb) t=(R[0]&0xffUL); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x3 */
    KG_T(0xacfd) if (!ZF) goto L_ad02; /* jcc 0xad02 */
    KG_T(0xacff) { IP=0xaeca; return 1; } /* jmp 0xaeca */
 L_ad02:
    KG_T(0xad02) u=((R[0]&0xffUL)-1)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0xad04) if (!ZF) goto L_ad09; /* jcc 0xad09 */
    KG_T(0xad06) { IP=0xaeef; return 1; } /* jmp 0xaeef */
 L_ad09:
    KG_T(0xad09) t=(R[0]&0xffUL); v=0x4UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x4 */
    KG_T(0xad0b) if (!ZF) goto L_ad10; /* jcc 0xad10 */
    KG_T(0xad0d) { IP=0xaf0e; return 1; } /* jmp 0xaf0e */
 L_ad10:
    KG_T(0xad10) t=RW(SB[3]+0x4976UL); PUSH16(t); /* push wds:[0x4976] */
    KG_T(0xad14) t=RW(SB[3]+0x4974UL); PUSH16(t); /* push wds:[0x4974] */
    KG_T(0xad18) ; /* nop  */
    KG_T(0xad19) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xad1a) PUSH16(0xad1dUL); { IP=0xafd0; return 1; } /* call 0xafd0 */
  case 0xad1d:
    KG_T(0xad1d) { IP=0xafc5; return 1; } /* jmp 0xafc5 */
 L_ad20:
    KG_T(0xad20) u=((R[7]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0xad21) if (ZF) goto L_ad26; /* jcc 0xad26 */
    KG_T(0xad23) { IP=0xafc5; return 1; } /* jmp 0xafc5 */
 L_ad26:
    KG_T(0xad26) t=(R[6]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x2 */
    KG_T(0xad29) if (!ZF) goto L_ad33; /* jcc 0xad33 */
    KG_T(0xad2b) ; /* nop  */
    KG_T(0xad2c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xad2d) PUSH16(0xad30UL); { IP=0x0eec; return 1; } /* call 0xeec */
  case 0xad30:
    KG_T(0xad30) { IP=0xafc5; return 1; } /* jmp 0xafc5 */
 L_ad33:
    KG_T(0xad33) u=((R[6]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0xad34) if (ZF) goto L_ad39; /* jcc 0xad39 */
    KG_T(0xad36) { IP=0xafc5; return 1; } /* jmp 0xafc5 */
 L_ad39:
    KG_T(0xad39) ; /* nop  */
    KG_T(0xad3a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xad3b) PUSH16(0xad3eUL); { IP=0x8ed8; return 1; } /* call 0x8ed8 */
  case 0xad3e:
    KG_T(0xad3e) { IP=0xafc5; return 1; } /* jmp 0xafc5 */
 L_ad41:
    KG_T(0xad41) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0xad43) u=((R[6]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; CF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, di */
    KG_T(0xad45) if (!ZF) goto L_ad4b; /* jcc 0xad4b */
    KG_T(0xad47) WW(SB[3]+0x497cUL,(R[6]&0xffffUL)); /* mov wds:[0x497c], si */
 L_ad4b:
    KG_T(0xad4b) u=((R[6]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0xad4c) if (ZF) goto L_ad51; /* jcc 0xad51 */
    KG_T(0xad4e) { IP=0xafc5; return 1; } /* jmp 0xafc5 */
 L_ad51:
    KG_T(0xad51) WW(SB[3]+0x497cUL,0x1UL); /* mov wds:[0x497c], 0x1 */
    KG_T(0xad57) { IP=0xafc5; return 1; } /* jmp 0xafc5 */
 L_ad5a:
    KG_T(0xad5a) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0xad5c) t=(R[6]&0xffffUL); v=0x80UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x80 */
    KG_T(0xad60) if (SF==OF) goto L_ad76; /* jcc 0xad76 */
    KG_T(0xad62) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xad64) WB(SB[3]+0x4683UL,(R[0]&0xffUL)); /* mov bds:[0x4683], al */
    KG_T(0xad67) { IP=0xafc5; return 1; } /* jmp 0xafc5 */
 L_ad6a:
    KG_T(0xad6a) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xad6c) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xad6f) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xad71) t=(R[0]&0xffffUL); v=0xeUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0xe */
    KG_T(0xad74) if ((CF||ZF)) goto L_ad79; /* jcc 0xad79 */
 L_ad76:
    KG_T(0xad76) { IP=0xafc5; return 1; } /* jmp 0xafc5 */
 L_ad79:
    KG_T(0xad79) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, di */
    KG_T(0xad7b) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0xad7c) IP=(unsigned)RW(SB[1]+((R[3]+0xad81UL)&0xffffUL)); return 1; /* jmp_ind wcs:[bx+0xad81] */
  case 0xad9f:
    KG_T(0xad9f) WB(SB[3]+0x3674UL,0x5UL); /* mov bds:[0x3674], 0x5 */
    KG_T(0xada4) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xada6) WB(SB[3]+0x536fUL,(R[0]&0xffUL)); /* mov bds:[0x536f], al */
    KG_T(0xada9) WB(SB[3]+0x55f4UL,(R[0]&0xffUL)); /* mov bds:[0x55f4], al */
    KG_T(0xadac) WB(SB[3]+0x49c5UL,(R[0]&0xffUL)); /* mov bds:[0x49c5], al */
    KG_T(0xadaf) WB(SB[3]+0x536eUL,(R[0]&0xffUL)); /* mov bds:[0x536e], al */
    KG_T(0xadb2) WB(SB[3]+0x25cdUL,(R[0]&0xffUL)); /* mov bds:[0x25cd], al */
    KG_T(0xadb5) WB(SB[3]+0x61b8UL,(R[0]&0xffUL)); /* mov bds:[0x61b8], al */
    KG_T(0xadb8) WB(SB[3]+0x25b4UL,(R[0]&0xffUL)); /* mov bds:[0x25b4], al */
    KG_T(0xadbb) WB(SB[3]+0x5605UL,(R[0]&0xffUL)); /* mov bds:[0x5605], al */
    KG_T(0xadbe) WB(SB[3]+0x5e06UL,(R[0]&0xffUL)); /* mov bds:[0x5e06], al */
    KG_T(0xadc1) WB(SB[3]+0x4979UL,(R[0]&0xffUL)); /* mov bds:[0x4979], al */
    KG_T(0xadc4) WB(SB[3]+0x5330UL,(R[0]&0xffUL)); /* mov bds:[0x5330], al */
    KG_T(0xadc7) WB(SB[3]+0x467dUL,0x2UL); /* mov bds:[0x467d], 0x2 */
    KG_T(0xadcc) WB(SB[3]+0x469aUL,0x3UL); /* mov bds:[0x469a], 0x3 */
    KG_T(0xadd1) { IP=0xafc5; return 1; } /* jmp 0xafc5 */
  case 0xadd4:
    KG_T(0xadd4) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xadd7) WB(SB[3]+0x55f4UL,(R[0]&0xffUL)); /* mov bds:[0x55f4], al */
    KG_T(0xadda) { IP=0xafc5; return 1; } /* jmp 0xafc5 */
  case 0xaddd:
    KG_T(0xaddd) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xade0) WB(SB[3]+0x49c5UL,(R[0]&0xffUL)); /* mov bds:[0x49c5], al */
    KG_T(0xade3) { IP=0xafc5; return 1; } /* jmp 0xafc5 */
  case 0xade6:
    KG_T(0xade6) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xade9) WB(SB[3]+0x536eUL,(R[0]&0xffUL)); /* mov bds:[0x536e], al */
    KG_T(0xadec) { IP=0xafc5; return 1; } /* jmp 0xafc5 */
  case 0xadef:
    KG_T(0xadef) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xadf2) WB(SB[3]+0x25cdUL,(R[0]&0xffUL)); /* mov bds:[0x25cd], al */
    KG_T(0xadf5) { IP=0xafc5; return 1; } /* jmp 0xafc5 */
  case 0xadf8:
    KG_T(0xadf8) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xadfb) WB(SB[3]+0x61b8UL,(R[0]&0xffUL)); /* mov bds:[0x61b8], al */
    KG_T(0xadfe) { IP=0xafc5; return 1; } /* jmp 0xafc5 */
  case 0xae01:
    KG_T(0xae01) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xae04) WB(SB[3]+0x25b4UL,(R[0]&0xffUL)); /* mov bds:[0x25b4], al */
    KG_T(0xae07) { IP=0xafc5; return 1; } /* jmp 0xafc5 */
  case 0xae0a:
    KG_T(0xae0a) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0xae0e) if (ZF) goto L_ae15; /* jcc 0xae15 */
    KG_T(0xae10) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xae13) goto L_ae17; /* jmp 0xae17 */
 L_ae15:
    KG_T(0xae15) R[0]=(R[0]&0xffffff00UL)|((0x5UL)&0xffUL); /* mov al, 0x5 */
 L_ae17:
    KG_T(0xae17) WB(SB[3]+0x3674UL,(R[0]&0xffUL)); /* mov bds:[0x3674], al */
    KG_T(0xae1a) { IP=0xafc5; return 1; } /* jmp 0xafc5 */
  case 0xae1d:
    KG_T(0xae1d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xae20) WB(SB[3]+0x5605UL,(R[0]&0xffUL)); /* mov bds:[0x5605], al */
    KG_T(0xae23) { IP=0xafc5; return 1; } /* jmp 0xafc5 */
  case 0xae26:
    KG_T(0xae26) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xae29) u=((R[0]&0xffUL)-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0xae2b) WB(SB[3]+0x5e06UL,(R[0]&0xffUL)); /* mov bds:[0x5e06], al */
    KG_T(0xae2e) { IP=0xafc5; return 1; } /* jmp 0xafc5 */
  case 0xae31:
    KG_T(0xae31) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xae34) WB(SB[3]+0x4979UL,(R[0]&0xffUL)); /* mov bds:[0x4979], al */
    KG_T(0xae37) { IP=0xafc5; return 1; } /* jmp 0xafc5 */
  case 0xae3a:
    KG_T(0xae3a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xae3d) WB(SB[3]+0x5330UL,(R[0]&0xffUL)); /* mov bds:[0x5330], al */
    KG_T(0xae40) { IP=0xafc5; return 1; } /* jmp 0xafc5 */
  case 0xae43:
    KG_T(0xae43) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xae46) WB(SB[3]+0x536fUL,(R[0]&0xffUL)); /* mov bds:[0x536f], al */
    KG_T(0xae49) { IP=0xafc5; return 1; } /* jmp 0xafc5 */
  case 0xae4c:
    KG_T(0xae4c) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0xae50) if (!ZF) goto L_ae56; /* jcc 0xae56 */
    KG_T(0xae52) R[0]=(R[0]&0xffffff00UL)|((0x2UL)&0xffUL); /* mov al, 0x2 */
    KG_T(0xae54) goto L_ae59; /* jmp 0xae59 */
 L_ae56:
    KG_T(0xae56) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
 L_ae59:
    KG_T(0xae59) WB(SB[3]+0x467dUL,(R[0]&0xffUL)); /* mov bds:[0x467d], al */
  case 0xae5c:
    KG_T(0xae5c) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0xae60) if (!ZF) goto L_ae66; /* jcc 0xae66 */
    KG_T(0xae62) R[0]=(R[0]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov al, 0x3 */
    KG_T(0xae64) goto L_ae69; /* jmp 0xae69 */
 L_ae66:
    KG_T(0xae66) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
 L_ae69:
    KG_T(0xae69) WB(SB[3]+0x469aUL,(R[0]&0xffUL)); /* mov bds:[0x469a], al */
    KG_T(0xae6c) { IP=0xafc5; return 1; } /* jmp 0xafc5 */
 L_ae6f:
    KG_T(0xae6f) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xae71) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xae74) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xae76) u=((R[0]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; CF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, di */
    KG_T(0xae78) if (ZF) goto L_ae84; /* jcc 0xae84 */
    KG_T(0xae7a) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xae7b) if (ZF) goto L_ae92; /* jcc 0xae92 */
    KG_T(0xae7d) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xae7e) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xae7f) if (ZF) goto L_aea4; /* jcc 0xaea4 */
    KG_T(0xae81) goto L_ad10; /* jmp 0xad10 */
 L_ae84:
    KG_T(0xae84) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0xae86) WW(SB[3]+0x468aUL,(R[0]&0xffffUL)); /* mov wds:[0x468a], ax */
    KG_T(0xae89) WW(SB[3]+0x61b4UL,(R[0]&0xffffUL)); /* mov wds:[0x61b4], ax */
 L_ae8c:
    KG_T(0xae8c) WW(SB[3]+0x496eUL,(R[0]&0xffffUL)); /* mov wds:[0x496e], ax */
    KG_T(0xae8f) { IP=0xafc5; return 1; } /* jmp 0xafc5 */
 L_ae92:
    KG_T(0xae92) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0xae94) if (SF==OF) goto L_ae9b; /* jcc 0xae9b */
    KG_T(0xae96) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
    KG_T(0xae99) goto L_ae9e; /* jmp 0xae9e */
 L_ae9b:
    KG_T(0xae9b) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
 L_ae9e:
    KG_T(0xae9e) WW(SB[3]+0x468aUL,(R[0]&0xffffUL)); /* mov wds:[0x468a], ax */
    KG_T(0xaea1) goto L_ad10; /* jmp 0xad10 */
 L_aea4:
    KG_T(0xaea4) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xaea7) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xaea9) goto L_ae8c; /* jmp 0xae8c */
 L_aeab:
    KG_T(0xaeab) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0xaead) if (!ZF) goto L_aeba; /* jcc 0xaeba */
    KG_T(0xaeaf) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0xaeb1) if (!ZF) goto L_aeba; /* jcc 0xaeba */
    KG_T(0xaeb3) t=RB(SB[3]+0x5e0cUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5e0c], 0x0 */
    KG_T(0xaeb8) if (ZF) { IP=0xaebd; return 1; } /* jcc 0xaebd */
 L_aeba:
    KG_T(0xaeba) { IP=0xafc5; return 1; } /* jmp 0xafc5 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c01c0_83(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0xaebd:
    KG_T(0xaebd) ; /* nop  */
    KG_T(0xaebe) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xaebf) PUSH16(0xaec2UL); { IP=0x7884; return 1; } /* call 0x7884 */
  case 0xaec2:
    KG_T(0xaec2) WB(SB[3]+0x5e0cUL,0x1UL); /* mov bds:[0x5e0c], 0x1 */
    KG_T(0xaec7) goto L_afc5; /* jmp 0xafc5 */
  case 0xaeca:
    KG_T(0xaeca) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xaecc) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xaecf) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xaed1) u=((R[0]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, di */
    KG_T(0xaed3) if (ZF) goto L_aedb; /* jcc 0xaedb */
    KG_T(0xaed5) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xaed6) if (ZF) goto L_aee4; /* jcc 0xaee4 */
    KG_T(0xaed8) goto L_afc5; /* jmp 0xafc5 */
 L_aedb:
    KG_T(0xaedb) WW(SB[3]+0x497aUL,0x0UL); /* mov wds:[0x497a], 0x0 */
    KG_T(0xaee1) goto L_afc5; /* jmp 0xafc5 */
 L_aee4:
    KG_T(0xaee4) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xaee7) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xaee9) WW(SB[3]+0x497aUL,(R[0]&0xffffUL)); /* mov wds:[0x497a], ax */
    KG_T(0xaeec) goto L_afc5; /* jmp 0xafc5 */
  case 0xaeef:
    KG_T(0xaeef) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0xaef1) if (!ZF) goto L_aef7; /* jcc 0xaef7 */
    KG_T(0xaef3) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0xaef5) if (ZF) goto L_aefa; /* jcc 0xaefa */
 L_aef7:
    KG_T(0xaef7) goto L_afc5; /* jmp 0xafc5 */
 L_aefa:
    KG_T(0xaefa) t=RB(SB[3]+0x5e0cUL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5e0c], 0x1 */
    KG_T(0xaeff) if (!ZF) goto L_af06; /* jcc 0xaf06 */
    KG_T(0xaf01) ; /* nop  */
    KG_T(0xaf02) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xaf03) PUSH16(0xaf06UL); { IP=0x788c; return 1; } /* call 0x788c */
  case 0xaf06: L_af06:
    KG_T(0xaf06) WB(SB[3]+0x5e0cUL,0x0UL); /* mov bds:[0x5e0c], 0x0 */
    KG_T(0xaf0b) goto L_afc5; /* jmp 0xafc5 */
  case 0xaf0e:
    KG_T(0xaf0e) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0xaf10) if (!ZF) goto L_af16; /* jcc 0xaf16 */
    KG_T(0xaf12) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0xaf14) if (ZF) goto L_af19; /* jcc 0xaf19 */
 L_af16:
    KG_T(0xaf16) goto L_afc5; /* jmp 0xafc5 */
 L_af19:
    KG_T(0xaf19) t=RB(SB[3]+0x5e0cUL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5e0c], 0x1 */
    KG_T(0xaf1e) if (!ZF) goto L_af25; /* jcc 0xaf25 */
    KG_T(0xaf20) ; /* nop  */
    KG_T(0xaf21) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xaf22) PUSH16(0xaf25UL); { IP=0x788c; return 1; } /* call 0x788c */
  case 0xaf25: L_af25:
    KG_T(0xaf25) WB(SB[3]+0x5e0cUL,0x2UL); /* mov bds:[0x5e0c], 0x2 */
    KG_T(0xaf2a) goto L_afc5; /* jmp 0xafc5 */
  case 0xaf2d:
    KG_T(0xaf2d) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0xaf2f) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0xaf32) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0xaf34) t=(R[0]&0xffffUL); v=0x14UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x14 */
    KG_T(0xaf37) if ((CF||ZF)) goto L_af3c; /* jcc 0xaf3c */
    KG_T(0xaf39) goto L_afc5; /* jmp 0xafc5 */
 L_af3c:
    KG_T(0xaf3c) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, di */
    KG_T(0xaf3e) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0xaf3f) IP=(unsigned)RW(SB[1]+((R[3]+0xaf44UL)&0xffffUL)); return 1; /* jmp_ind wcs:[bx+0xaf44] */
  case 0xaf6e:
    KG_T(0xaf6e) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0xaf70) WB(SB[3]+0x4682UL,(R[0]&0xffUL)); /* mov bds:[0x4682], al */
    KG_T(0xaf73) WB(SB[3]+0x533dUL,(R[0]&0xffUL)); /* mov bds:[0x533d], al */
    KG_T(0xaf76) WB(SB[3]+0x35f0UL,(R[0]&0xffUL)); /* mov bds:[0x35f0], al */
    KG_T(0xaf79) WB(SB[3]+0x55f2UL,(R[0]&0xffUL)); /* mov bds:[0x55f2], al */
    KG_T(0xaf7c) WB(SB[3]+0x467eUL,(R[0]&0xffUL)); /* mov bds:[0x467e], al */
    KG_T(0xaf7f) WB(SB[3]+0x5336UL,(R[0]&0xffUL)); /* mov bds:[0x5336], al */
    KG_T(0xaf82) WB(SB[3]+0x533aUL,(R[0]&0xffUL)); /* mov bds:[0x533a], al */
    KG_T(0xaf85) goto L_afc2; /* jmp 0xafc2 */
  case 0xaf87:
    KG_T(0xaf87) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xaf8a) WB(SB[3]+0x4682UL,(R[0]&0xffUL)); /* mov bds:[0x4682], al */
    KG_T(0xaf8d) goto L_afc5; /* jmp 0xafc5 */
  case 0xaf8f:
    KG_T(0xaf8f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xaf92) WB(SB[3]+0x533dUL,(R[0]&0xffUL)); /* mov bds:[0x533d], al */
    KG_T(0xaf95) goto L_afc5; /* jmp 0xafc5 */
  case 0xaf97:
    KG_T(0xaf97) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xaf9a) WB(SB[3]+0x35f0UL,(R[0]&0xffUL)); /* mov bds:[0x35f0], al */
    KG_T(0xaf9d) goto L_afc5; /* jmp 0xafc5 */
  case 0xaf9f:
    KG_T(0xaf9f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xafa2) WB(SB[3]+0x55f2UL,(R[0]&0xffUL)); /* mov bds:[0x55f2], al */
    KG_T(0xafa5) goto L_afc5; /* jmp 0xafc5 */
  case 0xafa7:
    KG_T(0xafa7) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xafaa) WB(SB[3]+0x467eUL,(R[0]&0xffUL)); /* mov bds:[0x467e], al */
    KG_T(0xafad) goto L_afc5; /* jmp 0xafc5 */
  case 0xafaf:
    KG_T(0xafaf) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xafb2) WB(SB[3]+0x5336UL,(R[0]&0xffUL)); /* mov bds:[0x5336], al */
    KG_T(0xafb5) goto L_afc5; /* jmp 0xafc5 */
  case 0xafb7:
    KG_T(0xafb7) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0xafba) WB(SB[3]+0x533aUL,(R[0]&0xffUL)); /* mov bds:[0x533a], al */
    KG_T(0xafbd) goto L_afc5; /* jmp 0xafc5 */
  case 0xafbf:
    KG_T(0xafbf) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
 L_afc2:
    KG_T(0xafc2) WB(SB[3]+0x367aUL,(R[0]&0xffUL)); /* mov bds:[0x367a], al */
  case 0xafc5: L_afc5:
    KG_T(0xafc5) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xafc7) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xafc8) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xafc9) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xafcb) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xafcc) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0xafd0:
    KG_T(0xafd0) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0xafd1) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0xafd3) t=(R[4]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x8 */
    KG_T(0xafd6) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0xafd7) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0xafd8) WB(SB[2]+((R[5]+0xfff8UL)&0xffffUL),0x6eUL); /* mov bss:[bp+0xfff8], 0x6e */
    KG_T(0xafdc) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0xafdf) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0xafe2) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0xafe3) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xfff9UL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xfff9] */
    KG_T(0xafe6) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0xafe8) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xafe9) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0xafea) LSEG(3,(R[2]&0xffffUL)); /* mov ds, dx */
    KG_T(0xafec) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0xafed) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0xafee) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0xafef) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0xaff0) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffe], 0x0 */
    KG_T(0xaff4) t=RB(SB[3]+0x5e0cUL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5e0c], 0x1 */
    KG_T(0xaff9) if (!ZF) goto L_b000; /* jcc 0xb000 */
    KG_T(0xaffb) ; /* nop  */
    KG_T(0xaffc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xaffd) PUSH16(0xb000UL); { IP=0x788c; return 1; } /* call 0x788c */
  case 0xb000: L_b000:
    KG_T(0xb000) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfff8UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfff8] */
    KG_T(0xb003) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0xb004) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0xb005) ; /* nop  */
    KG_T(0xb006) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb007) PUSH16(0xb00aUL); { IP=0x77ac; return 1; } /* call 0x77ac */
  case 0xb00a:
    KG_T(0xb00a) t=RB(SB[3]+0x5e0cUL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5e0c], 0x1 */
    KG_T(0xb00f) if (!ZF) goto L_b016; /* jcc 0xb016 */
    KG_T(0xb011) ; /* nop  */
    KG_T(0xb012) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb013) PUSH16(0xb016UL); { IP=0x7884; return 1; } /* call 0x7884 */
  case 0xb016: L_b016:
    KG_T(0xb016) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0xb017) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0xb018) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0xb01a) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0xb01b) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0xb01e:
    KG_T(0xb01e) t=RB(SB[3]+0x49c5UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x49c5], 0x0 */
    KG_T(0xb023) if (!ZF) goto L_b02c; /* jcc 0xb02c */
    KG_T(0xb025) t=RB(SB[3]+0x4998UL); v=0xaUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4998], 0xa */
    KG_T(0xb02a) if (!ZF) goto L_b02f; /* jcc 0xb02f */
 L_b02c:
    KG_T(0xb02c) { IP=0xb0eb; return 1; } /* jmp 0xb0eb */
 L_b02f:
    KG_T(0xb02f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4704UL))&0xffUL); /* mov al, bds:[0x4704] */
    KG_T(0xb032) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0xb034) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0xb036) if (ZF) goto L_b044; /* jcc 0xb044 */
    KG_T(0xb038) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xb039) if (ZF) goto L_b055; /* jcc 0xb055 */
    KG_T(0xb03b) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xb03c) if (ZF) goto L_b084; /* jcc 0xb084 */
    KG_T(0xb03e) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0xb03f) if (ZF) goto L_b0b3; /* jcc 0xb0b3 */
    KG_T(0xb041) { IP=0xb0eb; return 1; } /* jmp 0xb0eb */
 L_b044:
    KG_T(0xb044) t=RW(SB[3]+0x4684UL); v=RW(SB[3]+((0x4684UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4684] */
    KG_T(0xb048) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0xffff] */
    KG_T(0xb04c) WB(SB[3]+0x4705UL,(R[0]&0xffUL)); /* mov bds:[0x4705], al */
    KG_T(0xb04f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0xfffe] */
    KG_T(0xb053) goto L_b064; /* jmp 0xb064 */
 L_b055:
    KG_T(0xb055) t=RW(SB[3]+0x4684UL); v=RW(SB[3]+((0x4684UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4684] */
    KG_T(0xb059) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0xfffd] */
    KG_T(0xb05d) WB(SB[3]+0x4705UL,(R[0]&0xffUL)); /* mov bds:[0x4705], al */
    KG_T(0xb060) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0xfffc] */
 L_b064:
    KG_T(0xb064) WB(SB[3]+0x4706UL,(R[0]&0xffUL)); /* mov bds:[0x4706], al */
    KG_T(0xb067) t=(R[0]&0xffUL); v=0x30UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x30 */
    KG_T(0xb069) if (CF) goto L_b06f; /* jcc 0xb06f */
    KG_T(0xb06b) t=(R[0]&0xffUL); v=0x39UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp al, 0x39 */
    KG_T(0xb06d) if ((CF||ZF)) goto L_b074; /* jcc 0xb074 */
 L_b06f:
    KG_T(0xb06f) WB(SB[3]+0x4706UL,0x30UL); /* mov bds:[0x4706], 0x30 */
 L_b074:
    KG_T(0xb074) t=RB(SB[3]+0x4705UL); v=0x31UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4705], 0x31 */
    KG_T(0xb079) if (!ZF) goto L_b0e0; /* jcc 0xb0e0 */
    KG_T(0xb07b) t=RB(SB[3]+0x4706UL); v=0x30UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4706], 0x30 */
    KG_T(0xb080) if (!ZF) goto L_b0e0; /* jcc 0xb0e0 */
    KG_T(0xb082) { IP=0xb0eb; return 1; } /* jmp 0xb0eb */
 L_b084:
    KG_T(0xb084) t=RW(SB[3]+0x4684UL); v=RW(SB[3]+((0x4684UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4684] */
    KG_T(0xb088) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0xfffd] */
    KG_T(0xb08c) WB(SB[3]+0x4705UL,(R[0]&0xffUL)); /* mov bds:[0x4705], al */
    KG_T(0xb08f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0xfffc] */
    KG_T(0xb093) WB(SB[3]+0x4706UL,(R[0]&0xffUL)); /* mov bds:[0x4706], al */
    KG_T(0xb096) t=(R[0]&0xffUL); v=0x30UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x30 */
    KG_T(0xb098) if (CF) goto L_b09e; /* jcc 0xb09e */
    KG_T(0xb09a) t=(R[0]&0xffUL); v=0x39UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp al, 0x39 */
    KG_T(0xb09c) if ((CF||ZF)) goto L_b0a3; /* jcc 0xb0a3 */
 L_b09e:
    KG_T(0xb09e) WB(SB[3]+0x4706UL,0x30UL); /* mov bds:[0x4706], 0x30 */
 L_b0a3:
    KG_T(0xb0a3) t=RB(SB[3]+0x4705UL); v=0x31UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4705], 0x31 */
    KG_T(0xb0a8) if (!ZF) { IP=0xb0eb; return 1; } /* jcc 0xb0eb */
    KG_T(0xb0aa) t=RB(SB[3]+0x4706UL); v=0x30UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4706], 0x30 */
    KG_T(0xb0af) if (ZF) goto L_b0e0; /* jcc 0xb0e0 */
    KG_T(0xb0b1) { IP=0xb0eb; return 1; } /* jmp 0xb0eb */
 L_b0b3:
    KG_T(0xb0b3) t=RW(SB[3]+0x4684UL); v=RW(SB[3]+((0x4684UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4684] */
    KG_T(0xb0b7) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0xfffe] */
    KG_T(0xb0bb) WB(SB[3]+0x4705UL,(R[0]&0xffUL)); /* mov bds:[0x4705], al */
    KG_T(0xb0be) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0xfffdUL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0xfffd] */
    KG_T(0xb0c2) WB(SB[3]+0x4706UL,(R[0]&0xffUL)); /* mov bds:[0x4706], al */
    KG_T(0xb0c5) t=(R[0]&0xffUL); v=0x30UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x30 */
    KG_T(0xb0c7) if (CF) goto L_b0cd; /* jcc 0xb0cd */
    KG_T(0xb0c9) t=(R[0]&0xffUL); v=0x39UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp al, 0x39 */
    KG_T(0xb0cb) if ((CF||ZF)) goto L_b0d2; /* jcc 0xb0d2 */
 L_b0cd:
    KG_T(0xb0cd) WB(SB[3]+0x4706UL,0x30UL); /* mov bds:[0x4706], 0x30 */
 L_b0d2:
    KG_T(0xb0d2) t=RB(SB[3]+0x4705UL); v=0x31UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4705], 0x31 */
    KG_T(0xb0d7) if (!ZF) { IP=0xb0eb; return 1; } /* jcc 0xb0eb */
    KG_T(0xb0d9) t=RB(SB[3]+0x4706UL); v=0x30UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4706], 0x30 */
    KG_T(0xb0de) if (!ZF) { IP=0xb0eb; return 1; } /* jcc 0xb0eb */
 L_b0e0:
    KG_T(0xb0e0) R[0]=(R[0]&0xffffff00UL)|((0xbUL)&0xffUL); /* mov al, 0xb */
    KG_T(0xb0e2) ; /* nop  */
    KG_T(0xb0e3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0xb0e4) PUSH16(0xb0e7UL); { IP=0xa6b4; return 1; } /* call 0xa6b4 */
  case 0xb0e7:
    KG_T(0xb0e7) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0xb0e9) { IP=0xb0ed; return 1; } /* jmp 0xb0ed */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

