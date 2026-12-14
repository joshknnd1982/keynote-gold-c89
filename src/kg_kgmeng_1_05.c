/* Generated from the original Keynote Gold Multimedia machine code of KGMENG.DLL
 * by gen.py.  Do not edit: regenerate instead. */
#include "kg_cpu.h"

/* KGMENG code segment 1, chunks 60-71 */

int kg_c00e0_60(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x7ebe:
    KG_T(0x7ebe) WB(SB[0]+(R[7]&0xffffUL),(R[0]&0xffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* stos  */
    KG_T(0x7ebf) { IP=0x7e0a; return 1; } /* jmp 0x7e0a */
  case 0x7ec2:
    KG_T(0x7ec2) u=(RW(SB[3]+0x2a52UL)-1)&0xffffUL; WW(SB[3]+0x2a52UL,u); /* dec wds:[0x2a52] */
    KG_T(0x7ec6) u=(RW(SB[3]+0x4b24UL)+1)&0xffffUL; WW(SB[3]+0x4b24UL,u); /* inc wds:[0x4b24] */
    KG_T(0x7eca) t=RW(SB[3]+0x4b24UL); v=RW(SB[3]+((0x4b24UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4b24] */
    KG_T(0x7ece) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x7fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x7f */
    KG_T(0x7ed2) if (!ZF) goto L_7ed9; /* jcc 0x7ed9 */
    KG_T(0x7ed4) t=RW(SB[3]+0x4e08UL); v=0x5UL; u=(t-v)&0xffffUL; WW(SB[3]+0x4e08UL,u); /* sub wds:[0x4e08], 0x5 */
 L_7ed9:
    KG_T(0x7ed9) t=RB(SB[0]+((R[3])&0xffffUL)); v=0xffUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0xff */
    KG_T(0x7edd) if (ZF) goto L_7ee6; /* jcc 0x7ee6 */
    KG_T(0x7edf) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x7ee1) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x7ee4) goto L_7ee9; /* jmp 0x7ee9 */
  case 0x7ee6: L_7ee6:
    KG_T(0x7ee6) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
  case 0x7ee9: L_7ee9:
    KG_T(0x7ee9) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x7eea) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x7eeb) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x7eed) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x7eee) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7ef0:
    KG_T(0x7ef0) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x7ef1) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x7ef3) t=RW(SB[3]+0x2a52UL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; WW(SB[3]+0x2a52UL,u); /* add wds:[0x2a52], bx */
    KG_T(0x7ef7) goto L_7f0c; /* jmp 0x7f0c */
 L_7ef9:
    KG_T(0x7ef9) t=RW(SB[3]+0x4b24UL); v=RW(SB[3]+((0x4b24UL+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dds:[0x4b24] */
    KG_T(0x7efd) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x7fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x7f */
    KG_T(0x7f01) if (!ZF) goto L_7f08; /* jcc 0x7f08 */
    KG_T(0x7f03) t=RW(SB[3]+0x4e08UL); v=0x5UL; u=(t+v)&0xffffUL; WW(SB[3]+0x4e08UL,u); /* add wds:[0x4e08], 0x5 */
 L_7f08:
    KG_T(0x7f08) u=(RW(SB[3]+0x4b24UL)-1)&0xffffUL; WW(SB[3]+0x4b24UL,u); /* dec wds:[0x4b24] */
 L_7f0c:
    KG_T(0x7f0c) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
    KG_T(0x7f0e) u=((R[3]&0xffffUL)-1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* dec bx */
    KG_T(0x7f0f) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x7f11) if (!ZF) goto L_7ef9; /* jcc 0x7ef9 */
    KG_T(0x7f13) t=RW(SB[3]+0x4b24UL); v=0x63d8UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4b24], 0x63d8 */
    KG_T(0x7f19) if (CF) goto L_7f24; /* jcc 0x7f24 */
    KG_T(0x7f1b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e14UL))&0xffffUL); /* mov ax, wds:[0x4e14] */
    KG_T(0x7f1e) t=RW(SB[3]+0x4b24UL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4b24], ax */
    KG_T(0x7f22) if ((CF||ZF)) goto L_7f43; /* jcc 0x7f43 */
 L_7f24:
    KG_T(0x7f24) WW(SB[3]+0x4b24UL,0x63d8UL); /* mov wds:[0x4b24], 0x63d8 */
    KG_T(0x7f2a) WW(SB[3]+0x4b26UL,(unsigned long)SR[3]); /* mov wds:[0x4b26], ds */
    KG_T(0x7f2e) WW(SB[3]+0x2a52UL,0x0UL); /* mov wds:[0x2a52], 0x0 */
    KG_T(0x7f34) ; /* nop  */
    KG_T(0x7f35) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7f36) PUSH16(0x7f39UL); goto L_7f46; /* call 0x7f46 */
  case 0x7f39:
    KG_T(0x7f39) R[0]=(R[0]&0xffff0000UL)|((0x66UL)&0xffffUL); /* mov ax, 0x66 */
    KG_T(0x7f3c) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x7f3d) ; /* nop  */
    KG_T(0x7f3e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7f3f) PUSH16(0x7f42UL); { IP=0xd74c; return 1; } /* call 0xd74c */
  case 0x7f42:
    KG_T(0x7f42) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
 L_7f43:
    KG_T(0x7f43) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x7f44) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7f46: L_7f46:
    KG_T(0x7f46) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x7f47) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x7f49) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x7f4c) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x7f4d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x5a87UL))&0xffUL); /* mov al, bds:[0x5a87] */
    KG_T(0x7f50) WB(SB[3]+0x33e2UL,(R[0]&0xffUL)); /* mov bds:[0x33e2], al */
    KG_T(0x7f53) t=RW(SB[3]+0x4b24UL); v=RW(SB[3]+((0x4b24UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4b24] */
    KG_T(0x7f57) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x7f5a) WB(SB[3]+0x5a87UL,(R[0]&0xffUL)); /* mov bds:[0x5a87], al */
    KG_T(0x7f5d) R[0]=(R[0]&0xffff0000UL)|((((R[3]+0x1UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[bx+0x1] */
    KG_T(0x7f60) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfffe], es */
    KG_T(0x7f63) WW(SB[3]+0x4e28UL,0x63d9UL); /* mov wds:[0x4e28], 0x63d9 */
    KG_T(0x7f69) WW(SB[3]+0x4e2aUL,(unsigned long)SR[3]); /* mov wds:[0x4e2a], ds */
    KG_T(0x7f6d) WW(SB[3]+0x4b24UL,0x63d8UL); /* mov wds:[0x4b24], 0x63d8 */
    KG_T(0x7f73) WW(SB[3]+0x4b26UL,(unsigned long)SR[3]); /* mov wds:[0x4b26], ds */
    KG_T(0x7f77) WB(SB[3]+0x63d8UL,0x0UL); /* mov bds:[0x63d8], 0x0 */
    KG_T(0x7f7c) t=RW(SB[3]+0x2a52UL); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x2a52], 0x0 */
    KG_T(0x7f81) if (ZF) goto L_7f96; /* jcc 0x7f96 */
    KG_T(0x7f83) t=RW(SB[3]+0x2a52UL); PUSH16(t); /* push wds:[0x2a52] */
    KG_T(0x7f87) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x7f88) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x7f89) R[0]=(R[0]&0xffff0000UL)|((0x63d9UL)&0xffffUL); /* mov ax, 0x63d9 */
    KG_T(0x7f8c) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x7f8d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x7f8e) ; /* nop  */
    KG_T(0x7f8f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7f90) PUSH16(0x7f93UL); { IP=0xdab4; return 1; } /* call 0xdab4 */
  case 0x7f93:
    KG_T(0x7f93) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
 L_7f96:
    KG_T(0x7f96) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e08UL))&0xffffUL); /* mov ax, wds:[0x4e08] */
    KG_T(0x7f99) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4e4eUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x4e4e] */
    KG_T(0x7f9d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x7f9e) t=RW(SB[3]+0x4e50UL); PUSH16(t); /* push wds:[0x4e50] */
    KG_T(0x7fa2) t=RW(SB[3]+0x4e4eUL); PUSH16(t); /* push wds:[0x4e4e] */
    KG_T(0x7fa6) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4e14UL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x4e14] */
    KG_T(0x7faa) v=(R[0]&0xffffUL); u=(0-v)&0xffffUL; CF=v!=0; OF=(v&u&0x8000UL)!=0; AF=((v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* neg ax */
    KG_T(0x7fac) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4e16UL))&0xffffUL); /* mov dx, wds:[0x4e16] */
    KG_T(0x7fb0) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x7fb2) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x7fb5) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x7fb6) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x7fb7) ; /* nop  */
    KG_T(0x7fb8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x7fb9) PUSH16(0x7fbcUL); { IP=0xdb76; return 1; } /* call 0xdb76 */
  case 0x7fbc:
    KG_T(0x7fbc) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0x7fbf) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x7fc2) WW(SB[3]+0x4e4eUL,(R[6]&0xffffUL)); /* mov wds:[0x4e4e], si */
    KG_T(0x7fc6) WW(SB[3]+0x4e50UL,(R[0]&0xffffUL)); /* mov wds:[0x4e50], ax */
    KG_T(0x7fc9) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e14UL))&0xffffUL); /* mov ax, wds:[0x4e14] */
    KG_T(0x7fcc) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4e16UL))&0xffffUL); /* mov dx, wds:[0x4e16] */
    KG_T(0x7fd0) WW(SB[3]+0x4e08UL,(R[0]&0xffffUL)); /* mov wds:[0x4e08], ax */
    KG_T(0x7fd3) WW(SB[3]+0x4e0aUL,(R[2]&0xffffUL)); /* mov wds:[0x4e0a], dx */
    KG_T(0x7fd7) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x7fd8) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x7fda) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x7fdb) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x7fdc:
    KG_T(0x7fdc) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x7fdd) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x7fdf) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x7fe2) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x7fe3) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x7fe4) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x7fe6) t=(R[1]&0xffffUL); v=RW(SB[3]+0x4b24UL); u=(t-v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* sub cx, wds:[0x4b24] */
    KG_T(0x7fea) v=(R[1]&0xffffUL); u=(0-v)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* neg cx */
    KG_T(0x7fec) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b26UL))&0xffffUL); /* mov ax, wds:[0x4b26] */
    KG_T(0x7fef) u=((R[1]&0xffffUL)+1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* inc cx */
    KG_T(0x7ff0) R[7]=(R[7]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov di, cx */
    KG_T(0x7ff2) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x7ff5) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x2a52UL))&0xffffUL); /* mov si, wds:[0x2a52] */
    KG_T(0x7ff9) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x7ffb) if (ZF) goto L_8013; /* jcc 0x8013 */
 L_7ffd:
    KG_T(0x7ffd) t=RW(SB[3]+0x4b24UL); v=RW(SB[3]+((0x4b24UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4b24] */
    KG_T(0x8001) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[bx+si] */
    KG_T(0x8004) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x8007) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x8009) t=(R[3]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, si */
    KG_T(0x800b) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x800c) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x800f) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x8011) if (!ZF) goto L_7ffd; /* jcc 0x7ffd */
 L_8013:
    KG_T(0x8013) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x8016) WW(SB[3]+0x4b24UL,(R[7]&0xffffUL)); /* mov wds:[0x4b24], di */
    KG_T(0x801a) WW(SB[3]+0x4b26UL,(R[0]&0xffffUL)); /* mov wds:[0x4b26], ax */
    KG_T(0x801d) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x801e) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x801f) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x8021) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x8022) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8024:
    KG_T(0x8024) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x8025) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x8027) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x802a) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x802b) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x802c) ; /* nop  */
    KG_T(0x802d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x802e) PUSH16(0x8031UL); { IP=0x810a; return 1; } /* call 0x810a */
  case 0x8031:
    KG_T(0x8031) ; /* nop  */
    KG_T(0x8032) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8033) PUSH16(0x8036UL); { IP=0x9e0e; return 1; } /* call 0x9e0e */
  case 0x8036:
    KG_T(0x8036) WW(SB[3]+0x4e14UL,0x65d7UL); /* mov wds:[0x4e14], 0x65d7 */
    KG_T(0x803c) WW(SB[3]+0x4e16UL,(unsigned long)SR[3]); /* mov wds:[0x4e16], ds */
    KG_T(0x8040) ; /* nop  */
    KG_T(0x8041) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8042) PUSH16(0x8045UL); { IP=0xd64c; return 1; } /* call 0xd64c */
  case 0x8045:
    KG_T(0x8045) R[3]=(R[3]&0xffff0000UL)|((0x11dcUL)&0xffffUL); /* mov bx, 0x11dc */
    KG_T(0x8048) LSEG(0,RW(SB[3]+0x2938UL)); /* mov es, wds:[0x2938] */
    KG_T(0x804c) WW(SB[3]+0x50fcUL,(R[3]&0xffffUL)); /* mov wds:[0x50fc], bx */
    KG_T(0x8050) WW(SB[3]+0x50feUL,(unsigned long)SR[0]); /* mov wds:[0x50fe], es */
    KG_T(0x8054) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x8057) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x805a) WB(SB[3]+0x4b23UL,0x5bUL); /* mov bds:[0x4b23], 0x5b */
    KG_T(0x805f) R[7]=(R[7]&0xffff0000UL)|((0x5100UL)&0xffffUL); /* mov di, 0x5100 */
    KG_T(0x8062) R[6]=(R[6]&0xffff0000UL)|((0x11e2UL)&0xffffUL); /* mov si, 0x11e2 */
 L_8065:
    KG_T(0x8065) LSEG(0,RW(SB[3]+0x2938UL)); /* mov es, wds:[0x2938] */
    KG_T(0x8069) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x806c) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x806f) t=(R[0]&0xffUL); v=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, bss:[bp+0xfffe] */
    KG_T(0x8072) if (ZF) goto L_8085; /* jcc 0x8085 */
    KG_T(0x8074) R[0]=(R[0]&0xffff0000UL)|((0x158UL)&0xffffUL); /* mov ax, 0x158 */
    KG_T(0x8077) WW(SB[3]+((R[7])&0xffffUL),(R[6]&0xffffUL)); /* mov wds:[di], si */
    KG_T(0x8079) WW(SB[3]+((R[7]+0x2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wds:[di+0x2], ax */
    KG_T(0x807c) t=(R[7]&0xffffUL); v=0x4UL; u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, 0x4 */
    KG_T(0x807f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x8082) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
 L_8085:
    KG_T(0x8085) t=(R[6]&0xffffUL); v=0x6UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x6 */
    KG_T(0x8088) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x7fUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x7f */
    KG_T(0x808c) if (!ZF) goto L_8065; /* jcc 0x8065 */
    KG_T(0x808e) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x808f) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x8090) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x8092) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x8093) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8094:
    KG_T(0x8094) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x8095) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x8097) WB(SB[3]+0x62a0UL,(R[0]&0xffUL)); /* mov bds:[0x62a0], al */
    KG_T(0x809a) WB(SB[3]+0x4e2cUL,(R[0]&0xffUL)); /* mov bds:[0x4e2c], al */
    KG_T(0x809d) WB(SB[3]+0x4e04UL,(R[0]&0xffUL)); /* mov bds:[0x4e04], al */
    KG_T(0x80a0) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x80a2) R[3]=(R[3]&0xffff0000UL)|((0x63d8UL)&0xffffUL); /* mov bx, 0x63d8 */
    KG_T(0x80a5) R[1]=(R[1]&0xffff0000UL)|((0x100UL)&0xffffUL); /* mov cx, 0x100 */
    KG_T(0x80a8) R[7]=(R[7]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov di, bx */
    KG_T(0x80aa) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x80ab) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x80ac) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep stos  */
    KG_T(0x80ae) WW(SB[3]+0x4e28UL,0x63d9UL); /* mov wds:[0x4e28], 0x63d9 */
    KG_T(0x80b4) WW(SB[3]+0x4e2aUL,(unsigned long)SR[3]); /* mov wds:[0x4e2a], ds */
    KG_T(0x80b8) WW(SB[3]+0x4b24UL,(R[3]&0xffffUL)); /* mov wds:[0x4b24], bx */
    KG_T(0x80bc) WW(SB[3]+0x4b26UL,(unsigned long)SR[3]); /* mov wds:[0x4b26], ds */
    KG_T(0x80c0) R[1]=(R[1]&0xffff0000UL)|((RW(SB[3]+0x4e14UL))&0xffffUL); /* mov cx, wds:[0x4e14] */
    KG_T(0x80c4) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4e16UL))&0xffffUL); /* mov dx, wds:[0x4e16] */
    KG_T(0x80c8) WW(SB[3]+0x4e4eUL,(R[1]&0xffffUL)); /* mov wds:[0x4e4e], cx */
    KG_T(0x80cc) WW(SB[3]+0x4e50UL,(R[2]&0xffffUL)); /* mov wds:[0x4e50], dx */
    KG_T(0x80d0) WW(SB[3]+0x4e08UL,(R[1]&0xffffUL)); /* mov wds:[0x4e08], cx */
    KG_T(0x80d4) WW(SB[3]+0x4e0aUL,(R[2]&0xffffUL)); /* mov wds:[0x4e0a], dx */
    KG_T(0x80d8) WW(SB[3]+0x6640UL,(R[0]&0xffffUL)); /* mov wds:[0x6640], ax */
    KG_T(0x80db) WW(SB[3]+0x2a52UL,(R[0]&0xffffUL)); /* mov wds:[0x2a52], ax */
    KG_T(0x80de) ; /* nop  */
    KG_T(0x80df) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x80e0) PUSH16(0x80e3UL); { IP=0xd64c; return 1; } /* call 0xd64c */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_61(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x80e3:
    KG_T(0x80e3) R[0]=(R[0]&0xffffff00UL)|((0x20UL)&0xffUL); /* mov al, 0x20 */
    KG_T(0x80e5) WB(SB[3]+0x5a87UL,(R[0]&0xffUL)); /* mov bds:[0x5a87], al */
    KG_T(0x80e8) WB(SB[3]+0x33e2UL,(R[0]&0xffUL)); /* mov bds:[0x33e2], al */
    KG_T(0x80eb) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x80ed) WB(SB[3]+0x57cfUL,(R[0]&0xffUL)); /* mov bds:[0x57cf], al */
    KG_T(0x80f0) WB(SB[3]+0x4baeUL,(R[0]&0xffUL)); /* mov bds:[0x4bae], al */
    KG_T(0x80f3) WB(SB[3]+0x4b1cUL,(R[0]&0xffUL)); /* mov bds:[0x4b1c], al */
    KG_T(0x80f6) ; /* nop  */
    KG_T(0x80f7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x80f8) PUSH16(0x80fbUL); goto L_80fe; /* call 0x80fe */
  case 0x80fb:
    KG_T(0x80fb) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x80fc) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x80fe: L_80fe:
    KG_T(0x80fe) WB(SB[3]+0x4b39UL,0x0UL); /* mov bds:[0x4b39], 0x0 */
    KG_T(0x8103) WW(SB[3]+0x5a90UL,0x0UL); /* mov wds:[0x5a90], 0x0 */
    KG_T(0x8109) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x810a:
    KG_T(0x810a) WB(SB[3]+0x3b14UL,0x5UL); /* mov bds:[0x3b14], 0x5 */
    KG_T(0x810f) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x8111) WB(SB[3]+0x4b1dUL,(R[0]&0xffUL)); /* mov bds:[0x4b1d], al */
    KG_T(0x8114) WB(SB[3]+0x4b3aUL,(R[0]&0xffUL)); /* mov bds:[0x4b3a], al */
    KG_T(0x8117) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x8119) WB(SB[3]+0x5a88UL,(R[0]&0xffUL)); /* mov bds:[0x5a88], al */
    KG_T(0x811c) WB(SB[3]+0x5802UL,(R[0]&0xffUL)); /* mov bds:[0x5802], al */
    KG_T(0x811f) WB(SB[3]+0x4e59UL,(R[0]&0xffUL)); /* mov bds:[0x4e59], al */
    KG_T(0x8122) WB(SB[3]+0x2a6dUL,(R[0]&0xffUL)); /* mov bds:[0x2a6d], al */
    KG_T(0x8125) WB(SB[3]+0x664cUL,(R[0]&0xffUL)); /* mov bds:[0x664c], al */
    KG_T(0x8128) WB(SB[3]+0x2a54UL,(R[0]&0xffUL)); /* mov bds:[0x2a54], al */
    KG_T(0x812b) WB(SB[3]+0x5a99UL,(R[0]&0xffUL)); /* mov bds:[0x5a99], al */
    KG_T(0x812e) WB(SB[3]+0x629aUL,(R[0]&0xffUL)); /* mov bds:[0x629a], al */
    KG_T(0x8131) WB(SB[3]+0x4e0dUL,(R[0]&0xffUL)); /* mov bds:[0x4e0d], al */
    KG_T(0x8134) WB(SB[3]+0x57c4UL,(R[0]&0xffUL)); /* mov bds:[0x57c4], al */
    KG_T(0x8137) WB(SB[3]+0x5803UL,(R[0]&0xffUL)); /* mov bds:[0x5803], al */
    KG_T(0x813a) WB(SB[3]+0x4b22UL,(R[0]&0xffUL)); /* mov bds:[0x4b22], al */
    KG_T(0x813d) WB(SB[3]+0x57d1UL,(R[0]&0xffUL)); /* mov bds:[0x57d1], al */
    KG_T(0x8140) WB(SB[3]+0x3a90UL,(R[0]&0xffUL)); /* mov bds:[0x3a90], al */
    KG_T(0x8143) WB(SB[3]+0x5a86UL,(R[0]&0xffUL)); /* mov bds:[0x5a86], al */
    KG_T(0x8146) WB(SB[3]+0x4b1eUL,(R[0]&0xffUL)); /* mov bds:[0x4b1e], al */
    KG_T(0x8149) WB(SB[3]+0x57caUL,(R[0]&0xffUL)); /* mov bds:[0x57ca], al */
    KG_T(0x814c) WB(SB[3]+0x57ceUL,(R[0]&0xffUL)); /* mov bds:[0x57ce], al */
    KG_T(0x814f) WB(SB[3]+0x3b1aUL,(R[0]&0xffUL)); /* mov bds:[0x3b1a], al */
    KG_T(0x8152) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8154:
    KG_T(0x8154) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x8155) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x8157) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x815a) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x815b) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x815c) WB(SB[3]+0x4deeUL,0x0UL); /* mov bds:[0x4dee], 0x0 */
    KG_T(0x8161) WB(SB[3]+0x63d6UL,0x0UL); /* mov bds:[0x63d6], 0x0 */
    KG_T(0x8166) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x50fcUL))&0xffffUL); /* mov ax, wds:[0x50fc] */
    KG_T(0x8169) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x50feUL))&0xffffUL); /* mov dx, wds:[0x50fe] */
    KG_T(0x816d) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x816f) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffc], dx */
 L_8172:
    KG_T(0x8172) ; /* nop  */
    KG_T(0x8173) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8174) PUSH16(0x8177UL); { IP=0x7da0; return 1; } /* call 0x7da0 */
  case 0x8177:
    KG_T(0x8177) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x8179) t=(R[7]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0xffff */
    KG_T(0x817c) if (ZF) goto L_81e2; /* jcc 0x81e2 */
    KG_T(0x817e) t=RB(SB[3]+0x5a88UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5a88], 0x0 */
    KG_T(0x8183) if (!ZF) goto L_81a1; /* jcc 0x81a1 */
    KG_T(0x8185) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0x8188) t=RW(SB[0]+((R[6]+0x1UL)&0xffffUL)); v=0x8388UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wes:[si+0x1], 0x8388 */
    KG_T(0x818e) if (!ZF) goto L_8198; /* jcc 0x8198 */
    KG_T(0x8190) t=RW(SB[0]+((R[6]+0x3UL)&0xffffUL)); v=0xe0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wes:[si+0x3], 0xe0 */
    KG_T(0x8196) if (ZF) goto L_81a1; /* jcc 0x81a1 */
 L_8198:
    KG_T(0x8198) ; /* nop  */
    KG_T(0x8199) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x819a) PUSH16(0x819dUL); goto L_81f6; /* call 0x81f6 */
  case 0x819d:
    KG_T(0x819d) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x819f) if (!ZF) goto L_81d9; /* jcc 0x81d9 */
 L_81a1:
    KG_T(0x81a1) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x63d6UL))&0xffUL); /* mov bl, bds:[0x63d6] */
    KG_T(0x81a5) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x81a7) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x81a9) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x81ab) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x50fcUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x50fc] */
    KG_T(0x81af) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x50feUL)&0xffffUL)))&0xffffUL); /* mov dx, wds:[bx+0x50fe] */
    KG_T(0x81b3) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x81b5) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffc], dx */
 L_81b8:
    KG_T(0x81b8) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x81ba) t=(R[6]&0xffffUL); v=0x6UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x6 */
    KG_T(0x81bd) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0x81c0) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x81c2) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x81c4) t=RW(SB[0]+((R[3]+0x1UL)&0xffffUL)); v=RW(SB[0]+((((R[3]+0x1UL)&0xffffUL)+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0x81c8UL); FARJMP(v,t); return 0; /* lcall_ind des:[bx+0x1] */
  case 0x81c8:
    KG_T(0x81c8) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x81ca) if (ZF) goto L_81b8; /* jcc 0x81b8 */
    KG_T(0x81cc) t=(R[6]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, 0x6 */
    KG_T(0x81cf) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0x81d2) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x5UL)&0xffffUL)))&0xffUL); /* mov al, bes:[si+0x5] */
    KG_T(0x81d6) WB(SB[3]+0x63d6UL,(R[0]&0xffUL)); /* mov bds:[0x63d6], al */
 L_81d9:
    KG_T(0x81d9) t=RB(SB[3]+0x63d6UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x63d6], 0x0 */
    KG_T(0x81de) if (!ZF) goto L_8172; /* jcc 0x8172 */
    KG_T(0x81e0) goto L_81e7; /* jmp 0x81e7 */
 L_81e2:
    KG_T(0x81e2) R[0]=(R[0]&0xffff0000UL)|((0xffffUL)&0xffffUL); /* mov ax, 0xffff */
    KG_T(0x81e5) goto L_81ef; /* jmp 0x81ef */
 L_81e7:
    KG_T(0x81e7) ; /* nop  */
    KG_T(0x81e8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x81e9) PUSH16(0x81ecUL); { IP=0x7f46; return 1; } /* call 0x7f46 */
  case 0x81ec:
    KG_T(0x81ec) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
 L_81ef:
    KG_T(0x81ef) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x81f0) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x81f1) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x81f3) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x81f4) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x81f6: L_81f6:
    KG_T(0x81f6) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x81f7) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x81f9) t=(R[4]&0xffffUL); v=0x14UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x14 */
    KG_T(0x81fc) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x81fd) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x81fe) t=RW(SB[3]+0x4b24UL); v=RW(SB[3]+((0x4b24UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4b24] */
    KG_T(0x8202) R[6]=(R[6]&0xffff0000UL)|((RW(SB[0]+((R[3])&0xffffUL)))&0xffffUL); /* mov si, wes:[bx] */
    KG_T(0x8205) u=((R[6]&0xffffUL))&(0xffUL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0xff */
    KG_T(0x8209) t=RW(SB[3]+0x2a7bUL); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wds:[0x2a7b], 0x0 */
    KG_T(0x820e) if (ZF) goto L_8227; /* jcc 0x8227 */
    KG_T(0x8210) t=RB(SB[3]+0x62a0UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x62a0], 0x0 */
    KG_T(0x8215) if (!ZF) goto L_8227; /* jcc 0x8227 */
    KG_T(0x8217) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x8219) ; /* nop  */
    KG_T(0x821a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x821b) PUSH16(0x821eUL); { IP=0x87a4; return 1; } /* call 0x87a4 */
  case 0x821e:
    KG_T(0x821e) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x8220) if (!ZF) goto L_8227; /* jcc 0x8227 */
    KG_T(0x8222) t=(R[6]&0xffffUL); v=0x7fUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x7f */
    KG_T(0x8225) if (!ZF) goto L_822a; /* jcc 0x822a */
 L_8227:
    KG_T(0x8227) { IP=0x836d; return 1; } /* jmp 0x836d */
 L_822a:
    KG_T(0x822a) t=RB(SB[3]+0x63d6UL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x63d6], al */
    KG_T(0x822e) if (!ZF) goto L_8252; /* jcc 0x8252 */
    KG_T(0x8230) t=RB(SB[3]+0x4e2cUL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4e2c], 0x2 */
    KG_T(0x8235) if (ZF) goto L_8273; /* jcc 0x8273 */
    KG_T(0x8237) t=RB(SB[3]+0x4e2cUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4e2c], al */
    KG_T(0x823b) if (ZF) goto L_8273; /* jcc 0x8273 */
    KG_T(0x823d) t=RB(SB[3]+0x4e2cUL); v=0x3UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4e2c], 0x3 */
    KG_T(0x8242) if (ZF) goto L_8273; /* jcc 0x8273 */
    KG_T(0x8244) t=RB(SB[3]+0x4e2cUL); v=0x8UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4e2c], 0x8 */
    KG_T(0x8249) if (ZF) goto L_8273; /* jcc 0x8273 */
    KG_T(0x824b) t=RB(SB[3]+0x4e2cUL); v=0xeUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4e2c], 0xe */
    KG_T(0x8250) if (ZF) goto L_8273; /* jcc 0x8273 */
 L_8252:
    KG_T(0x8252) u=(RB(SB[3]+((R[6]+0x1476UL)&0xffffUL)))&(0xcUL); ZF=(u)==0; /* test bds:[si+0x1476], 0xc */
    KG_T(0x8257) if (!ZF) goto L_825e; /* jcc 0x825e */
    KG_T(0x8259) t=(R[6]&0xffffUL); v=0x27UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x27 */
    KG_T(0x825c) if (!ZF) goto L_8273; /* jcc 0x8273 */
 L_825e:
    KG_T(0x825e) t=RW(SB[3]+0x4b24UL); v=RW(SB[3]+((0x4b24UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4b24] */
    KG_T(0x8262) t=RB(SB[0]+((R[3]+0xffffUL)&0xffffUL)); v=0x2dUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx+0xffff], 0x2d */
    KG_T(0x8267) if (ZF) goto L_8273; /* jcc 0x8273 */
    KG_T(0x8269) t=RB(SB[0]+((R[3]+0xffffUL)&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx+0xffff], 0x2e */
    KG_T(0x826e) if (ZF) goto L_8273; /* jcc 0x8273 */
    KG_T(0x8270) { IP=0x836d; return 1; } /* jmp 0x836d */
 L_8273:
    KG_T(0x8273) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b24UL))&0xffffUL); /* mov ax, wds:[0x4b24] */
    KG_T(0x8276) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4b26UL))&0xffffUL); /* mov dx, wds:[0x4b26] */
    KG_T(0x827a) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x827d) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x8280) R[0]=(R[0]&0xffff0000UL)|((0x4b24UL)&0xffffUL); /* mov ax, 0x4b24 */
    KG_T(0x8283) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x8284) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8285) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x8286) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8287) R[0]=(R[0]&0xffff0000UL)|((0x4e54UL)&0xffffUL); /* mov ax, 0x4e54 */
    KG_T(0x828a) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x828b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x828c) R[0]=(R[0]&0xffff0000UL)|((0x5847UL)&0xffffUL); /* mov ax, 0x5847 */
    KG_T(0x828f) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x8290) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8291) ; /* nop  */
    KG_T(0x8292) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8293) PUSH16(0x8296UL); { IP=0xc298; return 1; } /* call 0xc298 */
  case 0x8296:
    KG_T(0x8296) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x8298) if (!ZF) goto L_829d; /* jcc 0x829d */
    KG_T(0x829a) { IP=0x836d; return 1; } /* jmp 0x836d */
 L_829d:
    KG_T(0x829d) t=RB(SB[3]+0x4baeUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4bae], 0x0 */
    KG_T(0x82a2) if (ZF) goto L_82af; /* jcc 0x82af */
    KG_T(0x82a4) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4baeUL))&0xffUL); /* mov al, bds:[0x4bae] */
    KG_T(0x82a7) ; /* nop  */
    KG_T(0x82a8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x82a9) PUSH16(0x82acUL); { IP=0xb310; return 1; } /* call 0xb310 */
  case 0x82ac:
    KG_T(0x82ac) { IP=0x835f; return 1; } /* jmp 0x835f */
 L_82af:
    KG_T(0x82af) t=RB(SB[3]+0x63d6UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x63d6], 0x0 */
    KG_T(0x82b4) if (!ZF) goto L_82b9; /* jcc 0x82b9 */
    KG_T(0x82b6) { IP=0x835f; return 1; } /* jmp 0x835f */
 L_82b9:
    KG_T(0x82b9) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfffcUL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfffc] */
    KG_T(0x82bc) WB(SB[0]+((R[3])&0xffffUL),0xffUL); /* mov bes:[bx], 0xff */
    KG_T(0x82c0) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x2a52UL))&0xffffUL); /* mov ax, wds:[0x2a52] */
    KG_T(0x82c3) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
    KG_T(0x82c6) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x82c7) R[7]=(R[7]&0xffff0000UL)|((((R[5]+0xffecUL)&0xffffUL))&0xffffUL); /* lea di, wss:[bp+0xffec] */
    KG_T(0x82ca) R[6]=(R[6]&0xffff0000UL)|((0x38e6UL)&0xffffUL); /* mov si, 0x38e6 */
    KG_T(0x82cd) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x82ce) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x82cf) R[1]=(R[1]&0xffff0000UL)|((0x5UL)&0xffffUL); /* mov cx, 0x5 */
    KG_T(0x82d2) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
    KG_T(0x82d4) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x82d5) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b24UL))&0xffffUL); /* mov ax, wds:[0x4b24] */
    KG_T(0x82d8) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, bx */
    KG_T(0x82da) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x82db) ; /* nop  */
    KG_T(0x82dc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x82dd) PUSH16(0x82e0UL); { IP=0x7ef0; return 1; } /* call 0x7ef0 */
  case 0x82e0:
    KG_T(0x82e0) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x2a52UL))&0xffffUL); /* mov ax, wds:[0x2a52] */
    KG_T(0x82e3) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff6], ax */
  case 0x82e6:
    KG_T(0x82e6) ; /* nop  */
    KG_T(0x82e7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x82e8) PUSH16(0x82ebUL); { IP=0x7da0; return 1; } /* call 0x7da0 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_62(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x82eb:
    KG_T(0x82eb) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x82ed) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x63d6UL))&0xffUL); /* mov bl, bds:[0x63d6] */
    KG_T(0x82f1) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x82f3) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x82f5) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x82f7) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x50fcUL)&0xffffUL)))&0xffffUL); /* mov ax, wds:[bx+0x50fc] */
    KG_T(0x82fb) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+((R[3]+0x50feUL)&0xffffUL)))&0xffffUL); /* mov dx, wds:[bx+0x50fe] */
    KG_T(0x82ff) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x8301) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffc], dx */
    KG_T(0x8304) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffe], di */
 L_8307:
    KG_T(0x8307) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x8309) t=(R[6]&0xffffUL); v=0x6UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x6 */
    KG_T(0x830c) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0x830f) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x8311) t=RW(SB[0]+((R[3]+0x1UL)&0xffffUL)); v=RW(SB[0]+((((R[3]+0x1UL)&0xffffUL)+2)&0xffffUL)); PUSH16(SR[1]); PUSH16(0x8315UL); FARJMP(v,t); return 0; /* lcall_ind des:[bx+0x1] */
  case 0x8315:
    KG_T(0x8315) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x8317) if (ZF) goto L_8307; /* jcc 0x8307 */
    KG_T(0x8319) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0x831c) R[3]=(R[3]&0xffff0000UL)|((((R[6]+0xffffUL)&0xffffUL))&0xffffUL); /* lea bx, wds:[si+0xffff] */
    KG_T(0x831f) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x8322) WB(SB[3]+0x63d6UL,(R[0]&0xffUL)); /* mov bds:[0x63d6], al */
    KG_T(0x8325) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x8327) if (!ZF) { IP=0x82e6; return 1; } /* jcc 0x82e6 */
    KG_T(0x8329) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b24UL))&0xffffUL); /* mov ax, wds:[0x4b24] */
    KG_T(0x832c) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4b26UL))&0xffffUL); /* mov dx, wds:[0x4b26] */
    KG_T(0x8330) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x8331) WW(SB[3]+0x4e28UL,(R[0]&0xffffUL)); /* mov wds:[0x4e28], ax */
    KG_T(0x8334) WW(SB[3]+0x4e2aUL,(R[2]&0xffffUL)); /* mov wds:[0x4e2a], dx */
    KG_T(0x8338) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x2a52UL))&0xffffUL); /* mov ax, wds:[0x2a52] */
    KG_T(0x833b) t=RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff6], ax */
    KG_T(0x833e) if (SF!=OF) { IP=0x82e6; return 1; } /* jcc 0x82e6 */
    KG_T(0x8340) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfff8] */
    KG_T(0x8343) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, di */
    KG_T(0x8345) if ((ZF||(SF!=OF))) goto L_8352; /* jcc 0x8352 */
 L_8347:
    KG_T(0x8347) ; /* nop  */
    KG_T(0x8348) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8349) PUSH16(0x834cUL); { IP=0x7da0; return 1; } /* call 0x7da0 */
  case 0x834c:
    KG_T(0x834c) t=RW(SB[3]+0x2a52UL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x2a52], di */
    KG_T(0x8350) if ((!ZF&&(SF==OF))) goto L_8347; /* jcc 0x8347 */
 L_8352:
    KG_T(0x8352) R[7]=(R[7]&0xffff0000UL)|((0x38e6UL)&0xffffUL); /* mov di, 0x38e6 */
    KG_T(0x8355) R[6]=(R[6]&0xffff0000UL)|((((R[5]+0xffecUL)&0xffffUL))&0xffffUL); /* lea si, wss:[bp+0xffec] */
    KG_T(0x8358) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x8359) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x835a) R[1]=(R[1]&0xffff0000UL)|((0x5UL)&0xffffUL); /* mov cx, 0x5 */
    KG_T(0x835d) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep movs  */
  case 0x835f:
    KG_T(0x835f) ; /* nop  */
    KG_T(0x8360) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8361) PUSH16(0x8364UL); { IP=0xa214; return 1; } /* call 0xa214 */
  case 0x8364:
    KG_T(0x8364) WB(SB[3]+0x63d6UL,0x0UL); /* mov bds:[0x63d6], 0x0 */
    KG_T(0x8369) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x836b) goto L_836f; /* jmp 0x836f */
  case 0x836d:
    KG_T(0x836d) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_836f:
    KG_T(0x836f) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x8370) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x8371) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x8373) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x8374) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8376:
    KG_T(0x8376) ; /* nop  */
    KG_T(0x8377) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8378) PUSH16(0x837bUL); { IP=0x87ae; return 1; } /* call 0x87ae */
  case 0x837b:
    KG_T(0x837b) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x837c:
    KG_T(0x837c) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x837e) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x8380) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x27b7UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x27b7] */
    KG_T(0x8384) u=((R[0]&0xffUL))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x4 */
    KG_T(0x8386) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8388:
    KG_T(0x8388) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x838b) ; /* nop  */
    KG_T(0x838c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x838d) PUSH16(0x8390UL); { IP=0x7ef0; return 1; } /* call 0x7ef0 */
  case 0x8390:
    KG_T(0x8390) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x8392) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8394:
    KG_T(0x8394) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x8396) ; /* nop  */
    KG_T(0x8397) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8398) PUSH16(0x839bUL); { IP=0x87a4; return 1; } /* call 0x87a4 */
  case 0x839b:
    KG_T(0x839b) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x839c:
    KG_T(0x839c) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x839e) t=(R[2]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x2e */
    KG_T(0x83a1) if (!ZF) goto L_83a7; /* jcc 0x83a7 */
    KG_T(0x83a3) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x83a5) goto L_83a9; /* jmp 0x83a9 */
 L_83a7:
    KG_T(0x83a7) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_83a9:
    KG_T(0x83a9) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x83aa:
    KG_T(0x83aa) t=(R[0]&0xffffUL); v=0x24UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x24 */
    KG_T(0x83ad) if (ZF) goto L_83bd; /* jcc 0x83bd */
    KG_T(0x83af) t=(R[0]&0xffffUL); v=0x9cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x9c */
    KG_T(0x83b2) if (ZF) goto L_83bd; /* jcc 0x83bd */
    KG_T(0x83b4) t=(R[0]&0xffffUL); v=0xbeUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0xbe */
    KG_T(0x83b7) if (ZF) goto L_83bd; /* jcc 0x83bd */
    KG_T(0x83b9) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x83bb) goto L_83bf; /* jmp 0x83bf */
 L_83bd:
    KG_T(0x83bd) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_83bf:
    KG_T(0x83bf) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x83c0:
    KG_T(0x83c0) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x83c1) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x83c3) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x1476UL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x1476] */
    KG_T(0x83c7) u=((R[0]&0xffUL))&(0x2UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x2 */
    KG_T(0x83c9) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0x83cb) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; CF=CF?(t<=v):(t<v); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x83cd) u=((R[0]&0xffUL)+1)&0xffUL; OF=u==0x80UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* inc al */
    KG_T(0x83cf) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x83d0) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x83d2:
    KG_T(0x83d2) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x83d4) t=(R[2]&0xffffUL); v=0x2dUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x2d */
    KG_T(0x83d7) if (!ZF) goto L_83dd; /* jcc 0x83dd */
    KG_T(0x83d9) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x83db) goto L_83df; /* jmp 0x83df */
 L_83dd:
    KG_T(0x83dd) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_83df:
    KG_T(0x83df) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x83e0:
    KG_T(0x83e0) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x83e2) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x83e4) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x27b7UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x27b7] */
    KG_T(0x83e8) u=((R[0]&0xffUL))&(0x20UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x20 */
    KG_T(0x83ea) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x83ec:
    KG_T(0x83ec) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x83ee) t=(R[2]&0xffffUL); v=0x7fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x7f */
    KG_T(0x83f1) if ((ZF||(SF!=OF))) goto L_83f7; /* jcc 0x83f7 */
    KG_T(0x83f3) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x83f5) goto L_83f9; /* jmp 0x83f9 */
 L_83f7:
    KG_T(0x83f7) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_83f9:
    KG_T(0x83f9) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x83fa:
    KG_T(0x83fa) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x83fb) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x83fd) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x8400) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x8401) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x8403) ; /* nop  */
    KG_T(0x8404) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8405) PUSH16(0x8408UL); { IP=0x8798; return 1; } /* call 0x8798 */
  case 0x8408:
    KG_T(0x8408) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x840b) t=(R[0]&0xffffUL); v=0x74UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x74 */
    KG_T(0x840e) if (ZF) goto L_8422; /* jcc 0x8422 */
    KG_T(0x8410) t=(R[0]&0xffffUL); v=0x6eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x6e */
    KG_T(0x8413) if (ZF) goto L_8422; /* jcc 0x8422 */
    KG_T(0x8415) t=(R[0]&0xffffUL); v=0x72UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x72 */
    KG_T(0x8418) if (ZF) goto L_8422; /* jcc 0x8422 */
    KG_T(0x841a) t=(R[0]&0xffffUL); v=0x73UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x73 */
    KG_T(0x841d) if (ZF) goto L_8422; /* jcc 0x8422 */
    KG_T(0x841f) { IP=0x84e0; return 1; } /* jmp 0x84e0 */
 L_8422:
    KG_T(0x8422) ; /* nop  */
    KG_T(0x8423) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8424) PUSH16(0x8427UL); { IP=0x7da0; return 1; } /* call 0x7da0 */
  case 0x8427:
    KG_T(0x8427) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x8429) ; /* nop  */
    KG_T(0x842a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x842b) PUSH16(0x842eUL); { IP=0x8798; return 1; } /* call 0x8798 */
  case 0x842e:
    KG_T(0x842e) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x8430) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x8433) t=(R[0]&0xffffUL); v=0x6eUL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x6e */
    KG_T(0x8436) if (ZF) goto L_8446; /* jcc 0x8446 */
    KG_T(0x8438) t=(R[0]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x4 */
    KG_T(0x843b) if (ZF) goto L_8455; /* jcc 0x8455 */
    KG_T(0x843d) u=((R[0]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x843e) if (ZF) goto L_8461; /* jcc 0x8461 */
    KG_T(0x8440) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x8441) if (ZF) goto L_846d; /* jcc 0x846d */
    KG_T(0x8443) { IP=0x84d8; return 1; } /* jmp 0x84d8 */
 L_8446:
    KG_T(0x8446) t=(R[6]&0xffffUL); v=0x64UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x64 */
    KG_T(0x8449) if (ZF) goto L_844e; /* jcc 0x844e */
    KG_T(0x844b) { IP=0x84d8; return 1; } /* jmp 0x84d8 */
 L_844e:
    KG_T(0x844e) WB(SB[3]+0x4ba4UL,0x1UL); /* mov bds:[0x4ba4], 0x1 */
    KG_T(0x8453) goto L_8477; /* jmp 0x8477 */
 L_8455:
    KG_T(0x8455) t=(R[6]&0xffffUL); v=0x64UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x64 */
    KG_T(0x8458) if (!ZF) { IP=0x84d8; return 1; } /* jcc 0x84d8 */
    KG_T(0x845a) WB(SB[3]+0x4ba4UL,0x2UL); /* mov bds:[0x4ba4], 0x2 */
    KG_T(0x845f) goto L_8477; /* jmp 0x8477 */
 L_8461:
    KG_T(0x8461) t=(R[6]&0xffffUL); v=0x74UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x74 */
    KG_T(0x8464) if (!ZF) { IP=0x84d8; return 1; } /* jcc 0x84d8 */
    KG_T(0x8466) WB(SB[3]+0x4ba4UL,0x3UL); /* mov bds:[0x4ba4], 0x3 */
    KG_T(0x846b) goto L_8477; /* jmp 0x8477 */
 L_846d:
    KG_T(0x846d) t=(R[6]&0xffffUL); v=0x68UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x68 */
    KG_T(0x8470) if (!ZF) { IP=0x84d8; return 1; } /* jcc 0x84d8 */
    KG_T(0x8472) WB(SB[3]+0x4ba4UL,0x0UL); /* mov bds:[0x4ba4], 0x0 */
 L_8477:
    KG_T(0x8477) ; /* nop  */
    KG_T(0x8478) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8479) PUSH16(0x847cUL); { IP=0x7da0; return 1; } /* call 0x7da0 */
  case 0x847c:
    KG_T(0x847c) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x847e) ; /* nop  */
    KG_T(0x847f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8480) PUSH16(0x8483UL); { IP=0x8798; return 1; } /* call 0x8798 */
  case 0x8483:
    KG_T(0x8483) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x8485) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x8487) ; /* nop  */
    KG_T(0x8488) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8489) PUSH16(0x848cUL); { IP=0x87ae; return 1; } /* call 0x87ae */
  case 0x848c:
    KG_T(0x848c) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x848e) if (ZF) goto L_849a; /* jcc 0x849a */
    KG_T(0x8490) t=(R[6]&0xffffUL); v=0x73UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x73 */
    KG_T(0x8493) if (ZF) goto L_849a; /* jcc 0x849a */
    KG_T(0x8495) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0x8498) { IP=0x84db; return 1; } /* jmp 0x84db */
 L_849a:
    KG_T(0x849a) t=(R[6]&0xffffUL); v=0x73UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x73 */
    KG_T(0x849d) if (!ZF) { IP=0x84c3; return 1; } /* jcc 0x84c3 */
    KG_T(0x849f) ; /* nop  */
    KG_T(0x84a0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x84a1) PUSH16(0x84a4UL); { IP=0x7da0; return 1; } /* call 0x7da0 */
  case 0x84a4:
    KG_T(0x84a4) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x84a6) ; /* nop  */
    KG_T(0x84a7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x84a8) PUSH16(0x84abUL); { IP=0x8798; return 1; } /* call 0x8798 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_63(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x84ab:
    KG_T(0x84ab) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x84ad) ; /* nop  */
    KG_T(0x84ae) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x84af) PUSH16(0x84b2UL); { IP=0x87ae; return 1; } /* call 0x87ae */
  case 0x84b2:
    KG_T(0x84b2) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x84b4) if (ZF) goto L_84bb; /* jcc 0x84bb */
    KG_T(0x84b6) R[0]=(R[0]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov ax, 0x3 */
    KG_T(0x84b9) goto L_84db; /* jmp 0x84db */
 L_84bb:
    KG_T(0x84bb) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x84be) ; /* nop  */
    KG_T(0x84bf) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x84c0) PUSH16(0x84c3UL); { IP=0x7ef0; return 1; } /* call 0x7ef0 */
  case 0x84c3:
    KG_T(0x84c3) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x84c6) ; /* nop  */
    KG_T(0x84c7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x84c8) PUSH16(0x84cbUL); { IP=0x7ef0; return 1; } /* call 0x7ef0 */
  case 0x84cb:
    KG_T(0x84cb) ; /* nop  */
    KG_T(0x84cc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x84cd) PUSH16(0x84d0UL); { IP=0xbfc6; return 1; } /* call 0xbfc6 */
  case 0x84d0:
    KG_T(0x84d0) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x84d2) if (ZF) goto L_84d8; /* jcc 0x84d8 */
    KG_T(0x84d4) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x84d6) goto L_84e2; /* jmp 0x84e2 */
  case 0x84d8: L_84d8:
    KG_T(0x84d8) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
  case 0x84db: L_84db:
    KG_T(0x84db) ; /* nop  */
    KG_T(0x84dc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x84dd) PUSH16(0x84e0UL); { IP=0x7ef0; return 1; } /* call 0x7ef0 */
  case 0x84e0:
    KG_T(0x84e0) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_84e2:
    KG_T(0x84e2) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x84e3) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x84e5) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x84e6) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x84ea:
    KG_T(0x84ea) t=(R[0]&0xffffUL); v=0x45UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, 0x45 */
    KG_T(0x84ed) if (ZF) goto L_84f4; /* jcc 0x84f4 */
    KG_T(0x84ef) t=(R[0]&0xffffUL); v=0x5eUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, 0x5e */
    KG_T(0x84f2) if (!ZF) goto L_8508; /* jcc 0x8508 */
 L_84f4:
    KG_T(0x84f4) t=RB(SB[3]+0x664cUL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x664c], 0x1 */
    KG_T(0x84f9) if (!ZF) goto L_8508; /* jcc 0x8508 */
    KG_T(0x84fb) ; /* nop  */
    KG_T(0x84fc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x84fd) PUSH16(0x8500UL); { IP=0x9436; return 1; } /* call 0x9436 */
  case 0x8500:
    KG_T(0x8500) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x8502) if (ZF) goto L_8508; /* jcc 0x8508 */
    KG_T(0x8504) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x8506) goto L_850a; /* jmp 0x850a */
 L_8508:
    KG_T(0x8508) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_850a:
    KG_T(0x850a) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x850c:
    KG_T(0x850c) t=RB(SB[3]+0x62a0UL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x62a0], 0x1 */
    KG_T(0x8511) if (!ZF) goto L_8517; /* jcc 0x8517 */
    KG_T(0x8513) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x8515) goto L_8519; /* jmp 0x8519 */
 L_8517:
    KG_T(0x8517) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_8519:
    KG_T(0x8519) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x851a:
    KG_T(0x851a) t=RB(SB[3]+0x62a0UL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x62a0], 0x2 */
    KG_T(0x851f) if (!ZF) goto L_8525; /* jcc 0x8525 */
    KG_T(0x8521) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x8523) goto L_8527; /* jmp 0x8527 */
 L_8525:
    KG_T(0x8525) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_8527:
    KG_T(0x8527) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8528:
    KG_T(0x8528) t=(R[0]&0xffffUL); v=0x7fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x7f */
    KG_T(0x852b) if (!ZF) goto L_8539; /* jcc 0x8539 */
    KG_T(0x852d) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x8530) ; /* nop  */
    KG_T(0x8531) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8532) PUSH16(0x8535UL); { IP=0x7ef0; return 1; } /* call 0x7ef0 */
  case 0x8535:
    KG_T(0x8535) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x8537) goto L_853b; /* jmp 0x853b */
 L_8539:
    KG_T(0x8539) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_853b:
    KG_T(0x853b) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x853c:
    KG_T(0x853c) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x853e) t=RB(SB[3]+0x4e2cUL); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4e2c], 0x2 */
    KG_T(0x8543) if (ZF) goto L_8553; /* jcc 0x8553 */
    KG_T(0x8545) t=RB(SB[3]+0x4e2cUL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4e2c], 0x0 */
    KG_T(0x854a) if (ZF) goto L_8553; /* jcc 0x8553 */
    KG_T(0x854c) t=RB(SB[3]+0x4e2cUL); v=0xdUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4e2c], 0xd */
    KG_T(0x8551) if (!ZF) goto L_8585; /* jcc 0x8585 */
 L_8553:
    KG_T(0x8553) t=RB(SB[3]+0x5802UL); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x5802], 0x1 */
    KG_T(0x8558) if (ZF) goto L_8585; /* jcc 0x8585 */
    KG_T(0x855a) t=(R[1]&0xffffUL); v=0x27UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, 0x27 */
    KG_T(0x855d) if (ZF) goto L_8578; /* jcc 0x8578 */
    KG_T(0x855f) t=(R[1]&0xffffUL); v=0x60UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, 0x60 */
    KG_T(0x8562) if (ZF) goto L_8578; /* jcc 0x8578 */
    KG_T(0x8564) t=(R[1]&0xffffUL); v=0x22UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, 0x22 */
    KG_T(0x8567) if (ZF) goto L_8578; /* jcc 0x8578 */
    KG_T(0x8569) t=(R[1]&0xffffUL); v=0x28UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, 0x28 */
    KG_T(0x856c) if (ZF) goto L_8578; /* jcc 0x8578 */
    KG_T(0x856e) t=(R[1]&0xffffUL); v=0x7bUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, 0x7b */
    KG_T(0x8571) if (ZF) goto L_8578; /* jcc 0x8578 */
    KG_T(0x8573) t=(R[1]&0xffffUL); v=0x5bUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, 0x5b */
    KG_T(0x8576) if (!ZF) goto L_8585; /* jcc 0x8585 */
 L_8578:
    KG_T(0x8578) ; /* nop  */
    KG_T(0x8579) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x857a) PUSH16(0x857dUL); { IP=0xa7d2; return 1; } /* call 0xa7d2 */
  case 0x857d:
    KG_T(0x857d) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x857f) if (ZF) goto L_8585; /* jcc 0x8585 */
    KG_T(0x8581) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x8583) goto L_8587; /* jmp 0x8587 */
 L_8585:
    KG_T(0x8585) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_8587:
    KG_T(0x8587) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8588:
    KG_T(0x8588) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x858a) t=(R[2]&0xffffUL); v=0x7eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x7e */
    KG_T(0x858d) if (!ZF) goto L_8593; /* jcc 0x8593 */
    KG_T(0x858f) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x8591) goto L_8595; /* jmp 0x8595 */
 L_8593:
    KG_T(0x8593) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_8595:
    KG_T(0x8595) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8596:
    KG_T(0x8596) ; /* nop  */
    KG_T(0x8597) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8598) PUSH16(0x859bUL); { IP=0x87ae; return 1; } /* call 0x87ae */
  case 0x859b:
    KG_T(0x859b) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x859d) if (ZF) goto L_85c6; /* jcc 0x85c6 */
    KG_T(0x859f) t=RB(SB[3]+0x4e2cUL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4e2c], 0x2 */
    KG_T(0x85a4) if (ZF) goto L_85c2; /* jcc 0x85c2 */
    KG_T(0x85a6) t=RB(SB[3]+0x4e2cUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4e2c], 0x0 */
    KG_T(0x85ab) if (ZF) goto L_85c2; /* jcc 0x85c2 */
    KG_T(0x85ad) t=RB(SB[3]+0x4e2cUL); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4e2c], 0x3 */
    KG_T(0x85b2) if (!ZF) goto L_85bb; /* jcc 0x85bb */
    KG_T(0x85b4) t=RB(SB[3]+0x57cfUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x57cf], 0x0 */
    KG_T(0x85b9) if (!ZF) goto L_85c2; /* jcc 0x85c2 */
 L_85bb:
    KG_T(0x85bb) t=RB(SB[3]+0x4e2cUL); v=0xfUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4e2c], 0xf */
    KG_T(0x85c0) if (!ZF) goto L_85c6; /* jcc 0x85c6 */
 L_85c2:
    KG_T(0x85c2) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x85c4) goto L_85c8; /* jmp 0x85c8 */
 L_85c6:
    KG_T(0x85c6) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_85c8:
    KG_T(0x85c8) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x85ca:
    KG_T(0x85ca) t=(R[0]&0xffffUL); v=0x27UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x27 */
    KG_T(0x85cd) if (ZF) goto L_85dd; /* jcc 0x85dd */
    KG_T(0x85cf) t=(R[0]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x2e */
    KG_T(0x85d2) if (ZF) goto L_85dd; /* jcc 0x85dd */
    KG_T(0x85d4) t=(R[0]&0xffffUL); v=0x7eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x7e */
    KG_T(0x85d7) if (ZF) goto L_85dd; /* jcc 0x85dd */
    KG_T(0x85d9) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x85db) goto L_85df; /* jmp 0x85df */
 L_85dd:
    KG_T(0x85dd) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_85df:
    KG_T(0x85df) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x85e0:
    KG_T(0x85e0) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x85e2) t=(R[2]&0xffffUL); v=0x27UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x27 */
    KG_T(0x85e5) if (!ZF) goto L_85eb; /* jcc 0x85eb */
    KG_T(0x85e7) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x85e9) goto L_85ed; /* jmp 0x85ed */
 L_85eb:
    KG_T(0x85eb) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_85ed:
    KG_T(0x85ed) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x85ee:
    KG_T(0x85ee) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x85ef) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x85f1) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x85f4) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x85f5) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x85f7) t=RW(SB[3]+0x4b24UL); v=RW(SB[3]+((0x4b24UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4b24] */
    KG_T(0x85fb) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bes:[bx+0xffff] */
    KG_T(0x85ff) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x8602) t=(R[6]&0xffffUL); v=0x27UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x27 */
    KG_T(0x8605) if (ZF) goto L_8614; /* jcc 0x8614 */
    KG_T(0x8607) t=(R[6]&0xffffUL); v=0x73UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x73 */
    KG_T(0x860a) if (ZF) goto L_8614; /* jcc 0x8614 */
    KG_T(0x860c) t=(R[6]&0xffffUL); v=0x65UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x65 */
    KG_T(0x860f) if (ZF) goto L_8614; /* jcc 0x8614 */
    KG_T(0x8611) { IP=0x872f; return 1; } /* jmp 0x872f */
 L_8614:
    KG_T(0x8614) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0x8617) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x8619) u=(RB(SB[3]+((R[3]+0x27b7UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bds:[bx+0x27b7], 0x4 */
    KG_T(0x861e) if (!ZF) { IP=0x8690; return 1; } /* jcc 0x8690 */
    KG_T(0x8620) R[0]=(R[0]&0xffffff00UL)|(((R[3]&0xffUL))&0xffUL); /* mov al, bl */
    KG_T(0x8622) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x8624) ; /* nop  */
    KG_T(0x8625) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8626) PUSH16(0x8629UL); { IP=0x87ae; return 1; } /* call 0x87ae */
  case 0x8629:
    KG_T(0x8629) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x862b) if (!ZF) { IP=0x8690; return 1; } /* jcc 0x8690 */
    KG_T(0x862d) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x23UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x23 */
    KG_T(0x8631) if (ZF) { IP=0x8690; return 1; } /* jcc 0x8690 */
    KG_T(0x8633) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x24UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x24 */
    KG_T(0x8637) if (ZF) { IP=0x8690; return 1; } /* jcc 0x8690 */
    KG_T(0x8639) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x25UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x25 */
    KG_T(0x863d) if (ZF) { IP=0x8690; return 1; } /* jcc 0x8690 */
    KG_T(0x863f) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x26UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x26 */
    KG_T(0x8643) if (ZF) { IP=0x8690; return 1; } /* jcc 0x8690 */
    KG_T(0x8645) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x2aUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x2a */
    KG_T(0x8649) if (ZF) { IP=0x8690; return 1; } /* jcc 0x8690 */
    KG_T(0x864b) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x2bUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x2b */
    KG_T(0x864f) if (ZF) { IP=0x8690; return 1; } /* jcc 0x8690 */
    KG_T(0x8651) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x2fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x2f */
    KG_T(0x8655) if (ZF) { IP=0x8690; return 1; } /* jcc 0x8690 */
    KG_T(0x8657) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x3cUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x3c */
    KG_T(0x865b) if (ZF) { IP=0x8690; return 1; } /* jcc 0x8690 */
    KG_T(0x865d) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x3dUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x3d */
    KG_T(0x8661) if (ZF) { IP=0x8690; return 1; } /* jcc 0x8690 */
    KG_T(0x8663) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x3eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x3e */
    KG_T(0x8667) if (ZF) { IP=0x8690; return 1; } /* jcc 0x8690 */
    KG_T(0x8669) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x40UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x40 */
    KG_T(0x866d) if (ZF) { IP=0x8690; return 1; } /* jcc 0x8690 */
    KG_T(0x866f) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x5cUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x5c */
    KG_T(0x8673) if (ZF) { IP=0x8690; return 1; } /* jcc 0x8690 */
    KG_T(0x8675) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x5eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x5e */
    KG_T(0x8679) if (ZF) { IP=0x8690; return 1; } /* jcc 0x8690 */
    KG_T(0x867b) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x5fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x5f */
    KG_T(0x867f) if (ZF) { IP=0x8690; return 1; } /* jcc 0x8690 */
    KG_T(0x8681) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x7cUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x7c */
    KG_T(0x8685) if (ZF) { IP=0x8690; return 1; } /* jcc 0x8690 */
    KG_T(0x8687) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x7eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x7e */
    KG_T(0x868b) if (ZF) { IP=0x8690; return 1; } /* jcc 0x8690 */
    KG_T(0x868d) { IP=0x872f; return 1; } /* jmp 0x872f */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_64(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x8690:
    KG_T(0x8690) t=(R[6]&0xffffUL); v=0x27UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x27 */
    KG_T(0x8693) if (!ZF) goto L_86c6; /* jcc 0x86c6 */
    KG_T(0x8695) ; /* nop  */
    KG_T(0x8696) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8697) PUSH16(0x869aUL); { IP=0x7da0; return 1; } /* call 0x7da0 */
  case 0x869a:
    KG_T(0x869a) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x869c) t=(R[6]&0xffffUL); v=0x73UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x73 */
    KG_T(0x869f) if (ZF) goto L_86a6; /* jcc 0x86a6 */
    KG_T(0x86a1) t=(R[6]&0xffffUL); v=0x53UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x53 */
    KG_T(0x86a4) if (!ZF) goto L_8704; /* jcc 0x8704 */
 L_86a6:
    KG_T(0x86a6) ; /* nop  */
    KG_T(0x86a7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x86a8) PUSH16(0x86abUL); { IP=0x7da0; return 1; } /* call 0x7da0 */
  case 0x86ab:
    KG_T(0x86ab) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x86ad) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
 L_86b0:
    KG_T(0x86b0) ; /* nop  */
    KG_T(0x86b1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x86b2) PUSH16(0x86b5UL); { IP=0x7ef0; return 1; } /* call 0x7ef0 */
  case 0x86b5:
    KG_T(0x86b5) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x86b7) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x86b9) ; /* nop  */
    KG_T(0x86ba) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x86bb) PUSH16(0x86beUL); goto L_87ae; /* call 0x87ae */
  case 0x86be:
    KG_T(0x86be) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x1 */
    KG_T(0x86c0) t=(R[0]&0xffUL); v=(R[0]&0xffUL); u=(t-v-CF)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sbb al, al */
    KG_T(0x86c2) v=(R[0]&0xffUL); u=(0-v)&0xffUL; CF=v!=0; OF=(v&u&0x80UL)!=0; AF=((v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* neg al */
    KG_T(0x86c4) goto L_8731; /* jmp 0x8731 */
 L_86c6:
    KG_T(0x86c6) t=(R[6]&0xffffUL); v=0x73UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x73 */
    KG_T(0x86c9) if (!ZF) goto L_86dd; /* jcc 0x86dd */
    KG_T(0x86cb) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x27UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x27 */
    KG_T(0x86cf) if (ZF) goto L_86dd; /* jcc 0x86dd */
    KG_T(0x86d1) ; /* nop  */
    KG_T(0x86d2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x86d3) PUSH16(0x86d6UL); { IP=0x7da0; return 1; } /* call 0x7da0 */
  case 0x86d6:
    KG_T(0x86d6) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x86d8) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x86db) goto L_86b0; /* jmp 0x86b0 */
 L_86dd:
    KG_T(0x86dd) t=(R[6]&0xffffUL); v=0x65UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x65 */
    KG_T(0x86e0) if (!ZF) goto L_872f; /* jcc 0x872f */
    KG_T(0x86e2) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x48UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x48 */
    KG_T(0x86e6) if (ZF) goto L_86fa; /* jcc 0x86fa */
    KG_T(0x86e8) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x53UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x53 */
    KG_T(0x86ec) if (ZF) goto L_86fa; /* jcc 0x86fa */
    KG_T(0x86ee) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x58UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x58 */
    KG_T(0x86f2) if (ZF) goto L_86fa; /* jcc 0x86fa */
    KG_T(0x86f4) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x36UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x36 */
    KG_T(0x86f8) if (!ZF) goto L_872f; /* jcc 0x872f */
 L_86fa:
    KG_T(0x86fa) ; /* nop  */
    KG_T(0x86fb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x86fc) PUSH16(0x86ffUL); { IP=0x7da0; return 1; } /* call 0x7da0 */
  case 0x86ff:
    KG_T(0x86ff) t=(R[0]&0xffffUL); v=0x73UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x73 */
    KG_T(0x8702) if (ZF) goto L_8709; /* jcc 0x8709 */
 L_8704:
    KG_T(0x8704) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x8707) goto L_871c; /* jmp 0x871c */
 L_8709:
    KG_T(0x8709) ; /* nop  */
    KG_T(0x870a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x870b) PUSH16(0x870eUL); { IP=0x7da0; return 1; } /* call 0x7da0 */
  case 0x870e:
    KG_T(0x870e) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x8710) ; /* nop  */
    KG_T(0x8711) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8712) PUSH16(0x8715UL); goto L_87ae; /* call 0x87ae */
  case 0x8715:
    KG_T(0x8715) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x8717) if (ZF) goto L_8723; /* jcc 0x8723 */
    KG_T(0x8719) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
 L_871c:
    KG_T(0x871c) ; /* nop  */
    KG_T(0x871d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x871e) PUSH16(0x8721UL); { IP=0x7ef0; return 1; } /* call 0x7ef0 */
  case 0x8721:
    KG_T(0x8721) goto L_872f; /* jmp 0x872f */
 L_8723:
    KG_T(0x8723) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0x8726) ; /* nop  */
    KG_T(0x8727) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8728) PUSH16(0x872bUL); { IP=0x7ef0; return 1; } /* call 0x7ef0 */
  case 0x872b:
    KG_T(0x872b) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x872d) goto L_8731; /* jmp 0x8731 */
  case 0x872f: L_872f:
    KG_T(0x872f) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_8731:
    KG_T(0x8731) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x8732) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x8734) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x8735) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8736:
    KG_T(0x8736) R[2]=(R[2]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov dx, ax */
    KG_T(0x8738) t=RB(SB[3]+0x4b1dUL); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4b1d], 0x1 */
    KG_T(0x873d) if (!ZF) goto L_8761; /* jcc 0x8761 */
    KG_T(0x873f) t=(R[2]&0xffffUL); v=0x3aUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x3a */
    KG_T(0x8742) if (ZF) goto L_8795; /* jcc 0x8795 */
    KG_T(0x8744) t=(R[2]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x2e */
    KG_T(0x8747) if (ZF) goto L_8795; /* jcc 0x8795 */
    KG_T(0x8749) t=(R[2]&0xffffUL); v=0x27UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x27 */
    KG_T(0x874c) if (ZF) goto L_8795; /* jcc 0x8795 */
    KG_T(0x874e) t=(R[2]&0xffffUL); v=0x2cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x2c */
    KG_T(0x8751) if (ZF) goto L_8795; /* jcc 0x8795 */
    KG_T(0x8753) t=(R[2]&0xffffUL); v=0x2fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x2f */
    KG_T(0x8756) if (ZF) goto L_8795; /* jcc 0x8795 */
    KG_T(0x8758) t=(R[2]&0xffffUL); v=0x2dUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x2d */
    KG_T(0x875b) if (ZF) goto L_8795; /* jcc 0x8795 */
 L_875d:
    KG_T(0x875d) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x875f) goto L_8797; /* jmp 0x8797 */
 L_8761:
    KG_T(0x8761) t=RB(SB[3]+0x4b1dUL); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4b1d], 0x2 */
    KG_T(0x8766) if (!ZF) goto L_8777; /* jcc 0x8777 */
    KG_T(0x8768) t=(R[2]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x2e */
    KG_T(0x876b) if (ZF) goto L_8795; /* jcc 0x8795 */
    KG_T(0x876d) t=(R[2]&0xffffUL); v=0x2cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x2c */
    KG_T(0x8770) if (ZF) goto L_8795; /* jcc 0x8795 */
    KG_T(0x8772) t=(R[2]&0xffffUL); v=0x27UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x27 */
    KG_T(0x8775) goto L_8784; /* jmp 0x8784 */
 L_8777:
    KG_T(0x8777) t=(R[2]&0xffffUL); v=0x3aUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x3a */
    KG_T(0x877a) if (ZF) goto L_8795; /* jcc 0x8795 */
    KG_T(0x877c) t=(R[2]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x2e */
    KG_T(0x877f) if (ZF) goto L_8795; /* jcc 0x8795 */
    KG_T(0x8781) t=(R[2]&0xffffUL); v=0x2cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x2c */
 L_8784:
    KG_T(0x8784) if (ZF) goto L_8795; /* jcc 0x8795 */
    KG_T(0x8786) t=(R[2]&0xffffUL); v=0x2fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x2f */
    KG_T(0x8789) if (ZF) goto L_8795; /* jcc 0x8795 */
    KG_T(0x878b) t=(R[2]&0xffffUL); v=0x2dUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x2d */
    KG_T(0x878e) if (ZF) goto L_8795; /* jcc 0x8795 */
    KG_T(0x8790) t=(R[2]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, 0x20 */
    KG_T(0x8793) if (!ZF) goto L_875d; /* jcc 0x875d */
 L_8795:
    KG_T(0x8795) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_8797:
    KG_T(0x8797) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8798:
    KG_T(0x8798) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x879a) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x879c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x1676UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x1676] */
    KG_T(0x87a0) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x87a2) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x87a4:
    KG_T(0x87a4) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x87a6) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x27b7UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x27b7] */
    KG_T(0x87aa) u=((R[0]&0xffUL))&(0x8UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x8 */
    KG_T(0x87ac) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x87ae: L_87ae:
    KG_T(0x87ae) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x87b0) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x87b2) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x1476UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x1476] */
    KG_T(0x87b6) u=((R[0]&0xffUL))&(0x8UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x8 */
    KG_T(0x87b8) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x87ba:
    KG_T(0x87ba) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x87bb) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x87bd) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x87be) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x87c1) R[0]=(R[0]&0xffffff00UL)|((0x20UL)&0xffUL); /* mov al, 0x20 */
    KG_T(0x87c3) ; /* nop  */
    KG_T(0x87c4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x87c5) PUSH16(0x87c8UL); { IP=0x8876; return 1; } /* call 0x8876 */
  case 0x87c8:
    KG_T(0x87c8) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x87cb) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x0 */
    KG_T(0x87cf) if (ZF) goto L_87e5; /* jcc 0x87e5 */
 L_87d1:
    KG_T(0x87d1) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x87d3) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x87d4) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x87d7) ; /* nop  */
    KG_T(0x87d8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x87d9) PUSH16(0x87dcUL); { IP=0x8876; return 1; } /* call 0x8876 */
  case 0x87dc:
    KG_T(0x87dc) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x87df) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x0 */
    KG_T(0x87e3) if (!ZF) goto L_87d1; /* jcc 0x87d1 */
 L_87e5:
    KG_T(0x87e5) R[0]=(R[0]&0xffffff00UL)|((0x20UL)&0xffUL); /* mov al, 0x20 */
    KG_T(0x87e7) ; /* nop  */
    KG_T(0x87e8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x87e9) PUSH16(0x87ecUL); { IP=0x8876; return 1; } /* call 0x8876 */
  case 0x87ec:
    KG_T(0x87ec) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x87ed) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x87ef) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x87f0) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x87f4:
    KG_T(0x87f4) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x87f5) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x87f7) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x87fa) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x87fb) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x87fc) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x87ff) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
    KG_T(0x8803) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x8806) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x0 */
    KG_T(0x880a) if (!ZF) goto L_8810; /* jcc 0x8810 */
    KG_T(0x880c) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
 L_8810:
    KG_T(0x8810) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x8814) if (!ZF) goto L_8822; /* jcc 0x8822 */
    KG_T(0x8816) R[0]=(R[0]&0xffffff00UL)|((0x20UL)&0xffUL); /* mov al, 0x20 */
    KG_T(0x8818) ; /* nop  */
    KG_T(0x8819) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x881a) PUSH16(0x881dUL); { IP=0x8876; return 1; } /* call 0x8876 */
  case 0x881d:
    KG_T(0x881d) ; /* nop  */
    KG_T(0x881e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x881f) PUSH16(0x8822UL); { IP=0x88cc; return 1; } /* call 0x88cc */
  case 0x8822: L_8822:
    KG_T(0x8822) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x8825) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x0 */
    KG_T(0x8829) if (ZF) { IP=0x885b; return 1; } /* jcc 0x885b */
  case 0x882b:
    KG_T(0x882b) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x7cUL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bes:[si], 0x7c */
    KG_T(0x882f) if (!ZF) goto L_8847; /* jcc 0x8847 */
    KG_T(0x8831) R[7]=(R[7]&0xffff0000UL)|((0x6UL)&0xffffUL); /* mov di, 0x6 */
 L_8834:
    KG_T(0x8834) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x8837) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x8839) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x883a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x883d) ; /* nop  */
    KG_T(0x883e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x883f) PUSH16(0x8842UL); { IP=0x8876; return 1; } /* call 0x8876 */
  case 0x8842:
    KG_T(0x8842) u=((R[7]&0xffffUL)-1)&0xffffUL; ZF=(u)==0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x8843) if (!ZF) goto L_8834; /* jcc 0x8834 */
    KG_T(0x8845) { IP=0x8852; return 1; } /* jmp 0x8852 */
 L_8847:
    KG_T(0x8847) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x8849) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x884a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x884d) ; /* nop  */
    KG_T(0x884e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x884f) PUSH16(0x8852UL); { IP=0x8876; return 1; } /* call 0x8876 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_65(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x8852:
    KG_T(0x8852) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x8855) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x0 */
    KG_T(0x8859) if (!ZF) { IP=0x882b; return 1; } /* jcc 0x882b */
  case 0x885b:
    KG_T(0x885b) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x885f) if (!ZF) goto L_886d; /* jcc 0x886d */
    KG_T(0x8861) ; /* nop  */
    KG_T(0x8862) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8863) PUSH16(0x8866UL); goto L_88d4; /* call 0x88d4 */
  case 0x8866:
    KG_T(0x8866) R[0]=(R[0]&0xffffff00UL)|((0x20UL)&0xffUL); /* mov al, 0x20 */
    KG_T(0x8868) ; /* nop  */
    KG_T(0x8869) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x886a) PUSH16(0x886dUL); goto L_8876; /* call 0x8876 */
  case 0x886d: L_886d:
    KG_T(0x886d) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x886e) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x886f) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x8871) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x8872) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x8876: L_8876:
    KG_T(0x8876) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x8877) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x8879) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x887a) t=(R[0]&0xffUL); v=0x20UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x20 */
    KG_T(0x887c) if (!ZF) goto L_888b; /* jcc 0x888b */
    KG_T(0x887e) t=RB(SB[3]+0x62a0UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x62a0], 0x0 */
    KG_T(0x8883) if (!ZF) goto L_888b; /* jcc 0x888b */
    KG_T(0x8885) t=RB(SB[3]+0x4b39UL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4b39], al */
    KG_T(0x8889) if (ZF) goto L_88c0; /* jcc 0x88c0 */
 L_888b:
    KG_T(0x888b) t=RB(SB[3]+0x4deeUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4dee], 0x0 */
    KG_T(0x8890) if (!ZF) goto L_88c0; /* jcc 0x88c0 */
    KG_T(0x8892) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x8895) WB(SB[3]+0x4b39UL,(R[0]&0xffUL)); /* mov bds:[0x4b39], al */
    KG_T(0x8898) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x5a90UL))&0xffffUL); /* mov bx, wds:[0x5a90] */
    KG_T(0x889c) WB(SB[3]+((R[3]+0x5a9aUL)&0xffffUL),(R[0]&0xffUL)); /* mov bds:[bx+0x5a9a], al */
    KG_T(0x88a0) u=(RW(SB[3]+0x5a90UL)+1)&0xffffUL; WW(SB[3]+0x5a90UL,u); /* inc wds:[0x5a90] */
    KG_T(0x88a4) t=RW(SB[3]+0x5a90UL); v=0x7ffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x5a90], 0x7ff */
    KG_T(0x88aa) if ((ZF||(SF!=OF))) goto L_88c0; /* jcc 0x88c0 */
    KG_T(0x88ac) WB(SB[3]+0x4deeUL,0x1UL); /* mov bds:[0x4dee], 0x1 */
    KG_T(0x88b1) R[0]=(R[0]&0xffff0000UL)|((0x65UL)&0xffffUL); /* mov ax, 0x65 */
    KG_T(0x88b4) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x88b5) ; /* nop  */
    KG_T(0x88b6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x88b7) PUSH16(0x88baUL); { IP=0xd74c; return 1; } /* call 0xd74c */
  case 0x88ba:
    KG_T(0x88ba) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0x88bb) ; /* nop  */
    KG_T(0x88bc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x88bd) PUSH16(0x88c0UL); goto L_88c4; /* call 0x88c4 */
  case 0x88c0: L_88c0:
    KG_T(0x88c0) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x88c2) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x88c3) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x88c4: L_88c4:
    KG_T(0x88c4) WW(SB[3]+0x5a90UL,0x0UL); /* mov wds:[0x5a90], 0x0 */
    KG_T(0x88ca) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x88cc:
    KG_T(0x88cc) R[0]=(R[0]&0xffffff00UL)|((0xfeUL)&0xffUL); /* mov al, 0xfe */
    KG_T(0x88ce) ; /* nop  */
    KG_T(0x88cf) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x88d0) PUSH16(0x88d3UL); goto L_8876; /* call 0x8876 */
  case 0x88d3:
    KG_T(0x88d3) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x88d4: L_88d4:
    KG_T(0x88d4) R[0]=(R[0]&0xffffff00UL)|((0xffUL)&0xffUL); /* mov al, 0xff */
    KG_T(0x88d6) ; /* nop  */
    KG_T(0x88d7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x88d8) PUSH16(0x88dbUL); goto L_8876; /* call 0x8876 */
  case 0x88db:
    KG_T(0x88db) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x88dc:
    KG_T(0x88dc) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x88dd) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x88df) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x88e0) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x88e1) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x88e3) if (!ZF) goto L_88e9; /* jcc 0x88e9 */
    KG_T(0x88e5) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0xffUL); /* mov bss:[bp+0xfffe], 0xff */
 L_88e9:
    KG_T(0x88e9) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x88ec) u=(RW(SB[3]+0x5a90UL)-1)&0xffffUL; WW(SB[3]+0x5a90UL,u); /* dec wds:[0x5a90] */
    KG_T(0x88f0) R[3]=(R[3]&0xffff0000UL)|((RW(SB[3]+0x5a90UL))&0xffffUL); /* mov bx, wds:[0x5a90] */
    KG_T(0x88f4) t=RB(SB[3]+((R[3]+0x5a9aUL)&0xffffUL)); v=(R[0]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[bx+0x5a9a], al */
    KG_T(0x88f8) if (ZF) goto L_88fe; /* jcc 0x88fe */
    KG_T(0x88fa) u=((R[3]&0xffffUL))|((R[3]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* or bx, bx */
    KG_T(0x88fc) if ((!ZF&&(SF==OF))) goto L_88e9; /* jcc 0x88e9 */
 L_88fe:
    KG_T(0x88fe) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x8901) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x0 */
    KG_T(0x8905) if (ZF) goto L_891d; /* jcc 0x891d */
    KG_T(0x8907) R[6]=(R[6]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov si, bx */
 L_8909:
    KG_T(0x8909) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x890b) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x890c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x890f) ; /* nop  */
    KG_T(0x8910) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8911) PUSH16(0x8914UL); goto L_8876; /* call 0x8876 */
  case 0x8914:
    KG_T(0x8914) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x8917) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x0 */
    KG_T(0x891b) if (!ZF) goto L_8909; /* jcc 0x8909 */
 L_891d:
    KG_T(0x891d) ; /* nop  */
    KG_T(0x891e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x891f) PUSH16(0x8922UL); goto L_88d4; /* call 0x88d4 */
  case 0x8922:
    KG_T(0x8922) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x8923) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x8925) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x8926) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x892a:
    KG_T(0x892a) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x892c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[3]+0x27b7UL)&0xffffUL)))&0xffUL); /* mov al, bds:[bx+0x27b7] */
    KG_T(0x8930) u=((R[0]&0xffffUL))&(0x4UL); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0x4 */
    KG_T(0x8933) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8960:
    KG_T(0x8960) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x8962) u=(RB(SB[3]+((R[3]+0x27b7UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x27b7], 0x4 */
    KG_T(0x8967) if (!ZF) goto L_8991; /* jcc 0x8991 */
    KG_T(0x8969) t=(R[2]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp dx, ax */
    KG_T(0x896b) if (!ZF) goto L_898d; /* jcc 0x898d */
    KG_T(0x896d) ; /* nop  */
    KG_T(0x896e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x896f) PUSH16(0x8972UL); { IP=0x7da0; return 1; } /* call 0x7da0 */
  case 0x8972:
    KG_T(0x8972) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x8974) u=(RB(SB[3]+((R[3]+0x27b7UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x27b7], 0x4 */
    KG_T(0x8979) if (ZF) goto L_8985; /* jcc 0x8985 */
    KG_T(0x897b) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x897e) ; /* nop  */
    KG_T(0x897f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8980) PUSH16(0x8983UL); { IP=0x7ef0; return 1; } /* call 0x7ef0 */
  case 0x8983:
    KG_T(0x8983) goto L_8991; /* jmp 0x8991 */
 L_8985:
    KG_T(0x8985) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x8988) ; /* nop  */
    KG_T(0x8989) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x898a) PUSH16(0x898dUL); { IP=0x7ef0; return 1; } /* call 0x7ef0 */
  case 0x898d: L_898d:
    KG_T(0x898d) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x898f) goto L_8993; /* jmp 0x8993 */
 L_8991:
    KG_T(0x8991) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_8993:
    KG_T(0x8993) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8994:
    KG_T(0x8994) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x8995) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x8997) t=(R[4]&0xffffUL); v=0xeUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xe */
    KG_T(0x899a) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x899b) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x899c) t=RB(SB[3]+0x629aUL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x629a], 0x0 */
    KG_T(0x89a1) if (!ZF) goto L_89b1; /* jcc 0x89b1 */
    KG_T(0x89a3) t=RB(SB[3]+0x4e59UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4e59], 0x0 */
    KG_T(0x89a8) if (!ZF) goto L_89b1; /* jcc 0x89b1 */
    KG_T(0x89aa) t=RB(SB[3]+0x4baeUL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4bae], 0x0 */
    KG_T(0x89af) if (ZF) goto L_89b4; /* jcc 0x89b4 */
 L_89b1:
    KG_T(0x89b1) { IP=0x8be8; return 1; } /* jmp 0x8be8 */
 L_89b4:
    KG_T(0x89b4) t=RW(SB[3]+0x4e28UL); v=RW(SB[3]+((0x4e28UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4e28] */
    KG_T(0x89b8) R[6]=(R[6]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov si, bx */
    KG_T(0x89ba) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfff4], es */
    KG_T(0x89bd) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3]+0x1UL)&0xffffUL)))&0xffUL); /* mov bl, bes:[bx+0x1] */
    KG_T(0x89c1) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x89c3) u=(RB(SB[3]+((R[3]+0x27b7UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; CF=0; /* test bds:[bx+0x27b7], 0x4 */
    KG_T(0x89c8) if (ZF) goto L_89f5; /* jcc 0x89f5 */
    KG_T(0x89ca) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfffa], 0x1 */
    KG_T(0x89cf) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bes:[si], 0x30 */
    KG_T(0x89d3) if (ZF) goto L_89f2; /* jcc 0x89f2 */
    KG_T(0x89d5) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x31UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bes:[si], 0x31 */
    KG_T(0x89d9) if (ZF) goto L_89f2; /* jcc 0x89f2 */
    KG_T(0x89db) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x32UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x32 */
    KG_T(0x89df) if (ZF) goto L_89e4; /* jcc 0x89e4 */
    KG_T(0x89e1) { IP=0x8be8; return 1; } /* jmp 0x8be8 */
 L_89e4:
    KG_T(0x89e4) t=RB(SB[0]+((R[6]+0x1UL)&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bes:[si+0x1], 0x30 */
    KG_T(0x89e9) if (CF) goto L_8a16; /* jcc 0x8a16 */
    KG_T(0x89eb) t=RB(SB[0]+((R[6]+0x1UL)&0xffffUL)); v=0x33UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bes:[si+0x1], 0x33 */
    KG_T(0x89f0) if ((!CF&&!ZF)) goto L_8a16; /* jcc 0x8a16 */
 L_89f2:
    KG_T(0x89f2) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x89f3) goto L_89fa; /* jmp 0x89fa */
 L_89f5:
    KG_T(0x89f5) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffa], 0x0 */
 L_89fa:
    KG_T(0x89fa) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x89fb) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff4] */
    KG_T(0x89fe) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x8a00) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x8a03) R[1]=(R[1]&0xffff0000UL)|((((R[6]+0x1UL)&0xffffUL))&0xffffUL); /* lea cx, wds:[si+0x1] */
    KG_T(0x8a06) R[6]=(R[6]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov si, cx */
    KG_T(0x8a08) LSEG(0,(R[0]&0xffffUL)); /* mov es, ax */
    KG_T(0x8a0a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0x8a0d) ; /* nop  */
    KG_T(0x8a0e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8a0f) PUSH16(0x8a12UL); { IP=0x0c24; return 1; } /* call 0xc24 */
  case 0x8a12:
    KG_T(0x8a12) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x8a14) if (!ZF) goto L_8a19; /* jcc 0x8a19 */
 L_8a16:
    KG_T(0x8a16) { IP=0x8be8; return 1; } /* jmp 0x8be8 */
 L_8a19:
    KG_T(0x8a19) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0x8a1b) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffe], di */
    KG_T(0x8a1e) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffc], di */
    KG_T(0x8a21) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff4] */
    KG_T(0x8a24) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff6], si */
    KG_T(0x8a27) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
  case 0x8a2a:
    KG_T(0x8a2a) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x8a2b) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x8a2d) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x8a2e) t=(R[0]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0x6 */
    KG_T(0x8a31) if ((!CF&&!ZF)) goto L_8a49; /* jcc 0x8a49 */
    KG_T(0x8a33) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x8a35) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0x8a36) IP=(unsigned)RW(SB[1]+((R[3]+0x8a3bUL)&0xffffUL)); return 1; /* jmp_ind wcs:[bx+0x8a3b] */
 L_8a49:
    KG_T(0x8a49) LSEG(0,RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))); /* mov es, wss:[bp+0xfff4] */
    KG_T(0x8a4c) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0x8a4f) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x8a51) u=(RB(SB[3]+((R[3]+0x27b7UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x27b7], 0x4 */
    KG_T(0x8a56) if (!ZF) goto L_8a5b; /* jcc 0x8a5b */
    KG_T(0x8a58) { IP=0x8ae8; return 1; } /* jmp 0x8ae8 */
 L_8a5b:
    KG_T(0x8a5b) { IP=0x8adc; return 1; } /* jmp 0x8adc */
  case 0x8a5d:
    KG_T(0x8a5d) LSEG(0,RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))); /* mov es, wss:[bp+0xfff4] */
    KG_T(0x8a60) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bes:[si], 0x30 */
    KG_T(0x8a64) if (!CF) goto L_8a69; /* jcc 0x8a69 */
    KG_T(0x8a66) { IP=0x8be8; return 1; } /* jmp 0x8be8 */
 L_8a69:
    KG_T(0x8a69) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x35UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bes:[si], 0x35 */
    KG_T(0x8a6d) if ((!CF&&!ZF)) { IP=0x8aad; return 1; } /* jcc 0x8aad */
    KG_T(0x8a6f) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x1UL)&0xffffUL)))&0xffUL); /* mov bl, bes:[si+0x1] */
    KG_T(0x8a73) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x8a75) u=(RB(SB[3]+((R[3]+0x27b7UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bds:[bx+0x27b7], 0x4 */
    KG_T(0x8a7a) if (ZF) { IP=0x8aad; return 1; } /* jcc 0x8aad */
    KG_T(0x8a7c) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x8a7d) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x8a7e) { IP=0x8adc; return 1; } /* jmp 0x8adc */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_66(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x8a80:
    KG_T(0x8a80) LSEG(0,RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))); /* mov es, wss:[bp+0xfff4] */
    KG_T(0x8a83) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x8a86) ; /* nop  */
    KG_T(0x8a87) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8a88) PUSH16(0x8a8bUL); { IP=0x0c24; return 1; } /* call 0xc24 */
  case 0x8a8b: L_8a8b:
    KG_T(0x8a8b) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x8a8d) if (ZF) goto L_8aad; /* jcc 0x8aad */
    KG_T(0x8a8f) goto L_8adc; /* jmp 0x8adc */
  case 0x8a91:
    KG_T(0x8a91) LSEG(0,RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))); /* mov es, wss:[bp+0xfff4] */
    KG_T(0x8a94) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bes:[si], 0x30 */
    KG_T(0x8a98) if (CF) goto L_8aad; /* jcc 0x8aad */
    KG_T(0x8a9a) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x35UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bes:[si], 0x35 */
    KG_T(0x8a9e) if ((!CF&&!ZF)) goto L_8aad; /* jcc 0x8aad */
    KG_T(0x8aa0) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x1UL)&0xffffUL)))&0xffUL); /* mov bl, bes:[si+0x1] */
    KG_T(0x8aa4) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x8aa6) u=(RB(SB[3]+((R[3]+0x27b7UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bds:[bx+0x27b7], 0x4 */
    KG_T(0x8aab) if (!ZF) goto L_8ab0; /* jcc 0x8ab0 */
  case 0x8aad: L_8aad:
    KG_T(0x8aad) goto L_8be8; /* jmp 0x8be8 */
 L_8ab0:
    KG_T(0x8ab0) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x8ab1) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x8ab2) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfffc], 0x1 */
    KG_T(0x8ab7) goto L_8adc; /* jmp 0x8adc */
  case 0x8ab9:
    KG_T(0x8ab9) LSEG(0,RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))); /* mov es, wss:[bp+0xfff4] */
    KG_T(0x8abc) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x8abf) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x8ac1) ; /* nop  */
    KG_T(0x8ac2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8ac3) PUSH16(0x8ac6UL); { IP=0x0c06; return 1; } /* call 0xc06 */
  case 0x8ac6:
    KG_T(0x8ac6) goto L_8a8b; /* jmp 0x8a8b */
  case 0x8ac8:
    KG_T(0x8ac8) LSEG(0,RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))); /* mov es, wss:[bp+0xfff4] */
    KG_T(0x8acb) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0x8ace) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x8ad0) u=(RB(SB[3]+((R[3]+0x27b7UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x27b7], 0x4 */
    KG_T(0x8ad5) if (ZF) goto L_8ae8; /* jcc 0x8ae8 */
    KG_T(0x8ad7) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfffe], 0x1 */
  case 0x8adc: L_8adc:
    KG_T(0x8adc) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x8add) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x8adf) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4b24UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wds:[0x4b24] */
    KG_T(0x8ae3) if ((!CF&&!ZF)) goto L_8ae8; /* jcc 0x8ae8 */
    KG_T(0x8ae5) { IP=0x8a2a; return 1; } /* jmp 0x8a2a */
  case 0x8ae8: L_8ae8:
    KG_T(0x8ae8) R[0]=(R[0]&0xffffff00UL)|((0x6UL)&0xffUL); /* mov al, 0x6 */
    KG_T(0x8aea) ; /* nop  */
    KG_T(0x8aeb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8aec) PUSH16(0x8aefUL); { IP=0xb660; return 1; } /* call 0xb660 */
  case 0x8aef:
    KG_T(0x8aef) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffa], 0x0 */
    KG_T(0x8af3) if (ZF) goto L_8b04; /* jcc 0x8b04 */
    KG_T(0x8af5) t=RW(SB[3]+0x4e2aUL); PUSH16(t); /* push wds:[0x4e2a] */
    KG_T(0x8af9) t=RW(SB[3]+0x4e28UL); PUSH16(t); /* push wds:[0x4e28] */
    KG_T(0x8afd) ; /* nop  */
    KG_T(0x8afe) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8aff) PUSH16(0x8b02UL); { IP=0x929c; return 1; } /* call 0x929c */
  case 0x8b02:
    KG_T(0x8b02) goto L_8b10; /* jmp 0x8b10 */
 L_8b04:
    KG_T(0x8b04) t=RW(SB[3]+0x4e28UL); v=RW(SB[3]+((0x4e28UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4e28] */
    KG_T(0x8b08) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x8b0b) ; /* nop  */
    KG_T(0x8b0c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8b0d) PUSH16(0x8b10UL); { IP=0x932a; return 1; } /* call 0x932a */
  case 0x8b10: L_8b10:
    KG_T(0x8b10) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfff6] */
    KG_T(0x8b13) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x8b16) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x30 */
    KG_T(0x8b1a) if (!ZF) goto L_8b38; /* jcc 0x8b38 */
    KG_T(0x8b1c) t=RB(SB[0]+((R[6]+0x1UL)&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si+0x1], 0x30 */
    KG_T(0x8b21) if (!ZF) goto L_8b38; /* jcc 0x8b38 */
    KG_T(0x8b23) LSEG(0,RW(SB[3]+0x293aUL)); /* mov es, wds:[0x293a] */
    KG_T(0x8b27) t=RW(SB[0]+0x241eUL); PUSH16(t); /* push wes:[0x241e] */
    KG_T(0x8b2c) t=RW(SB[0]+0x241cUL); PUSH16(t); /* push wes:[0x241c] */
    KG_T(0x8b31) ; /* nop  */
    KG_T(0x8b32) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8b33) PUSH16(0x8b36UL); { IP=0x87f4; return 1; } /* call 0x87f4 */
  case 0x8b36:
    KG_T(0x8b36) goto L_8b3f; /* jmp 0x8b3f */
 L_8b38:
    KG_T(0x8b38) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x8b39) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x8b3a) ; /* nop  */
    KG_T(0x8b3b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8b3c) PUSH16(0x8b3fUL); { IP=0x929c; return 1; } /* call 0x929c */
  case 0x8b3f: L_8b3f:
    KG_T(0x8b3f) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffc], 0x0 */
    KG_T(0x8b43) if (!ZF) goto L_8b48; /* jcc 0x8b48 */
    KG_T(0x8b45) goto L_8be4; /* jmp 0x8be4 */
 L_8b48:
    KG_T(0x8b48) WB(SB[3]+0x5a2eUL,0x0UL); /* mov bds:[0x5a2e], 0x0 */
    KG_T(0x8b4d) LSEG(0,RW(SB[3]+0x293aUL)); /* mov es, wds:[0x293a] */
    KG_T(0x8b51) t=RW(SB[0]+0x23aaUL); PUSH16(t); /* push wes:[0x23aa] */
    KG_T(0x8b56) t=RW(SB[0]+0x23a8UL); PUSH16(t); /* push wes:[0x23a8] */
    KG_T(0x8b5b) ; /* nop  */
    KG_T(0x8b5c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8b5d) PUSH16(0x8b60UL); { IP=0x87f4; return 1; } /* call 0x87f4 */
  case 0x8b60:
    KG_T(0x8b60) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x8b63) t=(R[6]&0xffffUL); v=0x3UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x3 */
    KG_T(0x8b66) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x30 */
    KG_T(0x8b6a) if (!ZF) goto L_8ba2; /* jcc 0x8ba2 */
    KG_T(0x8b6c) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x8b6d) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x30 */
    KG_T(0x8b71) if (!ZF) goto L_8b98; /* jcc 0x8b98 */
    KG_T(0x8b73) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], 0x0 */
    KG_T(0x8b77) if (ZF) goto L_8b88; /* jcc 0x8b88 */
    KG_T(0x8b79) t=RW(SB[3]+0x203cUL); PUSH16(t); /* push wds:[0x203c] */
    KG_T(0x8b7d) t=RW(SB[3]+0x203aUL); PUSH16(t); /* push wds:[0x203a] */
 L_8b81:
    KG_T(0x8b81) ; /* nop  */
    KG_T(0x8b82) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8b83) PUSH16(0x8b86UL); { IP=0x87f4; return 1; } /* call 0x87f4 */
  case 0x8b86:
    KG_T(0x8b86) goto L_8ba9; /* jmp 0x8ba9 */
 L_8b88:
    KG_T(0x8b88) LSEG(0,RW(SB[3]+0x293aUL)); /* mov es, wds:[0x293a] */
    KG_T(0x8b8c) t=RW(SB[0]+0x2416UL); PUSH16(t); /* push wes:[0x2416] */
    KG_T(0x8b91) t=RW(SB[0]+0x2414UL); PUSH16(t); /* push wes:[0x2414] */
    KG_T(0x8b96) goto L_8b81; /* jmp 0x8b81 */
 L_8b98:
    KG_T(0x8b98) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x8b9b) ; /* nop  */
    KG_T(0x8b9c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8b9d) PUSH16(0x8ba0UL); { IP=0x932a; return 1; } /* call 0x932a */
  case 0x8ba0:
    KG_T(0x8ba0) goto L_8ba9; /* jmp 0x8ba9 */
 L_8ba2:
    KG_T(0x8ba2) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x8ba3) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x8ba4) ; /* nop  */
    KG_T(0x8ba5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8ba6) PUSH16(0x8ba9UL); { IP=0x929c; return 1; } /* call 0x929c */
  case 0x8ba9: L_8ba9:
    KG_T(0x8ba9) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], 0x0 */
    KG_T(0x8bad) if (ZF) goto L_8bb4; /* jcc 0x8bb4 */
    KG_T(0x8baf) ; /* nop  */
    KG_T(0x8bb0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8bb1) PUSH16(0x8bb4UL); { IP=0x9352; return 1; } /* call 0x9352 */
  case 0x8bb4: L_8bb4:
    KG_T(0x8bb4) t=RB(SB[3]+0x5a2eUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x5a2e], 0x0 */
    KG_T(0x8bb9) if (ZF) goto L_8bd1; /* jcc 0x8bd1 */
    KG_T(0x8bbb) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], 0x0 */
    KG_T(0x8bbf) if (!ZF) goto L_8bd1; /* jcc 0x8bd1 */
    KG_T(0x8bc1) LSEG(0,RW(SB[3]+0x293aUL)); /* mov es, wds:[0x293a] */
    KG_T(0x8bc5) t=RW(SB[0]+0x23f6UL); PUSH16(t); /* push wes:[0x23f6] */
    KG_T(0x8bca) t=RW(SB[0]+0x23f4UL); PUSH16(t); /* push wes:[0x23f4] */
    KG_T(0x8bcf) goto L_8bdf; /* jmp 0x8bdf */
 L_8bd1:
    KG_T(0x8bd1) LSEG(0,RW(SB[3]+0x293aUL)); /* mov es, wds:[0x293a] */
    KG_T(0x8bd5) t=RW(SB[0]+0x241aUL); PUSH16(t); /* push wes:[0x241a] */
    KG_T(0x8bda) t=RW(SB[0]+0x2418UL); PUSH16(t); /* push wes:[0x2418] */
 L_8bdf:
    KG_T(0x8bdf) ; /* nop  */
    KG_T(0x8be0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8be1) PUSH16(0x8be4UL); { IP=0x87f4; return 1; } /* call 0x87f4 */
  case 0x8be4: L_8be4:
    KG_T(0x8be4) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x8be6) goto L_8bea; /* jmp 0x8bea */
  case 0x8be8: L_8be8:
    KG_T(0x8be8) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_8bea:
    KG_T(0x8bea) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x8beb) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x8bec) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x8bee) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x8bef) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8bf2:
    KG_T(0x8bf2) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x8bf3) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x8bf5) t=(R[4]&0xffffUL); v=0x10UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x10 */
    KG_T(0x8bf8) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x8bf9) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x8bfa) t=RW(SB[3]+0x4e28UL); v=RW(SB[3]+((0x4e28UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4e28] */
    KG_T(0x8bfe) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0x8c01) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x8c03) u=(RB(SB[3]+((R[3]+0x27b7UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bds:[bx+0x27b7], 0x4 */
    KG_T(0x8c08) if (ZF) goto L_8c1c; /* jcc 0x8c1c */
    KG_T(0x8c0a) t=RB(SB[3]+0x4e59UL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4e59], bh */
    KG_T(0x8c0e) if (!ZF) goto L_8c1c; /* jcc 0x8c1c */
    KG_T(0x8c10) t=RB(SB[3]+0x4baeUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4bae], bh */
    KG_T(0x8c14) if (!ZF) goto L_8c1c; /* jcc 0x8c1c */
    KG_T(0x8c16) t=RB(SB[3]+0x664cUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x664c], bh */
    KG_T(0x8c1a) if (ZF) goto L_8c1f; /* jcc 0x8c1f */
 L_8c1c:
    KG_T(0x8c1c) { IP=0x8d7f; return 1; } /* jmp 0x8d7f */
 L_8c1f:
    KG_T(0x8c1f) WB(SB[2]+((R[5]+0xfff7UL)&0xffffUL),((R[3]>>8)&0xffUL)); /* mov bss:[bp+0xfff7], bh */
    KG_T(0x8c22) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e28UL))&0xffffUL); /* mov ax, wds:[0x4e28] */
    KG_T(0x8c25) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff2], ax */
    KG_T(0x8c28) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfff4], es */
    KG_T(0x8c2b) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0x8c2d) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff0], di */
    KG_T(0x8c30) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff8], di */
    KG_T(0x8c33) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x8c34) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x8c36) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfffe], es */
    KG_T(0x8c39) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4b24UL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, wds:[0x4b24] */
    KG_T(0x8c3d) if ((!CF&&!ZF)) goto L_8c80; /* jcc 0x8c80 */
    KG_T(0x8c3f) goto L_8c42; /* jmp 0x8c42 */
 L_8c41:
    KG_T(0x8c41) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
 L_8c42:
    KG_T(0x8c42) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x8c43) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x8c46) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x8c49) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x8c4b) ; /* nop  */
    KG_T(0x8c4c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8c4d) PUSH16(0x8c50UL); { IP=0x892a; return 1; } /* call 0x892a */
  case 0x8c50:
    KG_T(0x8c50) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x8c52) if (!ZF) goto L_8c41; /* jcc 0x8c41 */
    KG_T(0x8c54) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x8c57) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x2dUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x2d */
    KG_T(0x8c5b) if (!ZF) goto L_8c80; /* jcc 0x8c80 */
    KG_T(0x8c5d) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0x8c5f) if (ZF) goto L_8c80; /* jcc 0x8c80 */
    KG_T(0x8c61) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff0] */
    KG_T(0x8c64) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, di */
    KG_T(0x8c66) if (SF==OF) goto L_8c6a; /* jcc 0x8c6a */
    KG_T(0x8c68) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
 L_8c6a:
    KG_T(0x8c6a) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff0], ax */
    KG_T(0x8c6d) u=(RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),u); /* inc wss:[bp+0xfff8] */
    KG_T(0x8c70) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov ax, es */
    KG_T(0x8c72) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff2], si */
    KG_T(0x8c75) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfff4], es */
    KG_T(0x8c78) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0x8c7a) t=(R[6]&0xffffUL); v=RW(SB[3]+0x4b24UL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp si, wds:[0x4b24] */
    KG_T(0x8c7e) if ((CF||ZF)) goto L_8c42; /* jcc 0x8c42 */
 L_8c80:
    KG_T(0x8c80) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff8], 0x0 */
    KG_T(0x8c84) if (!ZF) { IP=0x8c89; return 1; } /* jcc 0x8c89 */
    KG_T(0x8c86) { IP=0x8d7f; return 1; } /* jmp 0x8d7f */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_67(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x8c89:
    KG_T(0x8c89) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffc], si */
    KG_T(0x8c8c) t=RW(SB[3]+0x4b24UL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4b24], si */
    KG_T(0x8c90) if (CF) goto L_8c9d; /* jcc 0x8c9d */
    KG_T(0x8c92) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b24UL))&0xffffUL); /* mov ax, wds:[0x4b24] */
    KG_T(0x8c95) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfff2] */
    KG_T(0x8c98) ; /* nop  */
    KG_T(0x8c99) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8c9a) PUSH16(0x8c9dUL); { IP=0x7ef0; return 1; } /* call 0x7ef0 */
  case 0x8c9d: L_8c9d:
    KG_T(0x8c9d) R[0]=(R[0]&0xffffff00UL)|((0x6UL)&0xffUL); /* mov al, 0x6 */
    KG_T(0x8c9f) ; /* nop  */
    KG_T(0x8ca0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8ca1) PUSH16(0x8ca4UL); { IP=0xb660; return 1; } /* call 0xb660 */
  case 0x8ca4:
    KG_T(0x8ca4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e28UL))&0xffffUL); /* mov ax, wds:[0x4e28] */
    KG_T(0x8ca7) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4e2aUL))&0xffffUL); /* mov dx, wds:[0x4e2a] */
    KG_T(0x8cab) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x8cae) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x8cb1) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff2], ax */
    KG_T(0x8cb4) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff4], dx */
    KG_T(0x8cb7) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfff0] */
    KG_T(0x8cba) t=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfff8], 0x1 */
    KG_T(0x8cbe) if (!ZF) goto L_8cd3; /* jcc 0x8cd3 */
    KG_T(0x8cc0) t=(R[3]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp bx, 0x4 */
    KG_T(0x8cc3) if (!ZF) goto L_8cd3; /* jcc 0x8cd3 */
    KG_T(0x8cc5) t=(R[7]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, 0x1 */
    KG_T(0x8cc8) if (ZF) goto L_8ce6; /* jcc 0x8ce6 */
    KG_T(0x8cca) t=(R[7]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, 0x2 */
    KG_T(0x8ccd) if (ZF) goto L_8ce6; /* jcc 0x8ce6 */
    KG_T(0x8ccf) t=(R[7]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, bx */
    KG_T(0x8cd1) if (ZF) goto L_8ce6; /* jcc 0x8ce6 */
 L_8cd3:
    KG_T(0x8cd3) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x8cd5) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp ax, bx */
    KG_T(0x8cd7) if (SF==OF) goto L_8cdb; /* jcc 0x8cdb */
    KG_T(0x8cd9) R[0]=(R[0]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov ax, bx */
 L_8cdb:
    KG_T(0x8cdb) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x8cdd) t=(R[3]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp bx, 0x4 */
    KG_T(0x8ce0) if (SF!=OF) goto L_8ce6; /* jcc 0x8ce6 */
    KG_T(0x8ce2) WB(SB[2]+((R[5]+0xfff7UL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfff7], 0x1 */
 L_8ce6:
    KG_T(0x8ce6) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0xfffc] */
 L_8ce9:
    KG_T(0x8ce9) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x8cec) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x2dUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x2d */
    KG_T(0x8cf0) if (ZF) goto L_8cff; /* jcc 0x8cff */
 L_8cf2:
    KG_T(0x8cf2) t=RW(SB[3]+0x4b24UL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x4b24], si */
    KG_T(0x8cf6) if (CF) goto L_8cff; /* jcc 0x8cff */
    KG_T(0x8cf8) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x8cf9) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x2dUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x2d */
    KG_T(0x8cfd) if (!ZF) goto L_8cf2; /* jcc 0x8cf2 */
 L_8cff:
    KG_T(0x8cff) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x8d01) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfff2] */
    KG_T(0x8d04) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
    KG_T(0x8d07) t=RB(SB[2]+((R[5]+0xfff7UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfff7], 0x0 */
    KG_T(0x8d0b) if (!ZF) goto L_8d1a; /* jcc 0x8d1a */
    KG_T(0x8d0d) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff4] */
    KG_T(0x8d10) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff2] */
    KG_T(0x8d13) ; /* nop  */
    KG_T(0x8d14) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8d15) PUSH16(0x8d18UL); { IP=0x9068; return 1; } /* call 0x9068 */
  case 0x8d18:
    KG_T(0x8d18) goto L_8d46; /* jmp 0x8d46 */
 L_8d1a:
    KG_T(0x8d1a) t=(R[0]&0xffffUL); v=0x3UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, 0x3 */
    KG_T(0x8d1d) if (ZF) goto L_8d24; /* jcc 0x8d24 */
    KG_T(0x8d1f) t=(R[0]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x4 */
    KG_T(0x8d22) if (!ZF) goto L_8d38; /* jcc 0x8d38 */
 L_8d24:
    KG_T(0x8d24) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff2UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfff2] */
    KG_T(0x8d27) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x30 */
    KG_T(0x8d2b) if (ZF) goto L_8d38; /* jcc 0x8d38 */
    KG_T(0x8d2d) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x8d2e) t=(R[3]&0xffffUL); PUSH16(t); /* push bx */
    KG_T(0x8d2f) ; /* nop  */
    KG_T(0x8d30) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8d31) PUSH16(0x8d34UL); { IP=0x8e60; return 1; } /* call 0x8e60 */
  case 0x8d34:
    KG_T(0x8d34) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x8d36) if (!ZF) goto L_8d46; /* jcc 0x8d46 */
 L_8d38:
    KG_T(0x8d38) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff4] */
    KG_T(0x8d3b) t=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff2] */
    KG_T(0x8d3e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffa] */
    KG_T(0x8d41) ; /* nop  */
    KG_T(0x8d42) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8d43) PUSH16(0x8d46UL); { IP=0x9398; return 1; } /* call 0x9398 */
  case 0x8d46: L_8d46:
    KG_T(0x8d46) t=RW(SB[3]+0x4b24UL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4b24], si */
    KG_T(0x8d4a) if ((CF||ZF)) goto L_8d7b; /* jcc 0x8d7b */
    KG_T(0x8d4c) t=RB(SB[2]+((R[5]+0xfff7UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfff7], 0x0 */
    KG_T(0x8d50) if (ZF) goto L_8d5b; /* jcc 0x8d5b */
    KG_T(0x8d52) R[0]=(R[0]&0xffffff00UL)|((0x2cUL)&0xffUL); /* mov al, 0x2c */
    KG_T(0x8d54) ; /* nop  */
    KG_T(0x8d55) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8d56) PUSH16(0x8d59UL); { IP=0x8876; return 1; } /* call 0x8876 */
  case 0x8d59:
    KG_T(0x8d59) goto L_8d6e; /* jmp 0x8d6e */
 L_8d5b:
    KG_T(0x8d5b) LSEG(0,RW(SB[3]+0x293aUL)); /* mov es, wds:[0x293a] */
    KG_T(0x8d5f) t=RW(SB[0]+0x2412UL); PUSH16(t); /* push wes:[0x2412] */
    KG_T(0x8d64) t=RW(SB[0]+0x2410UL); PUSH16(t); /* push wes:[0x2410] */
    KG_T(0x8d69) ; /* nop  */
    KG_T(0x8d6a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8d6b) PUSH16(0x8d6eUL); { IP=0x87f4; return 1; } /* call 0x87f4 */
  case 0x8d6e: L_8d6e:
    KG_T(0x8d6e) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x8d6f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x8d72) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfff2], si */
    KG_T(0x8d75) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff4], ax */
    KG_T(0x8d78) goto L_8ce9; /* jmp 0x8ce9 */
 L_8d7b:
    KG_T(0x8d7b) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x8d7d) goto L_8d81; /* jmp 0x8d81 */
  case 0x8d7f:
    KG_T(0x8d7f) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_8d81:
    KG_T(0x8d81) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x8d82) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x8d83) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x8d85) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x8d86) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8d88:
    KG_T(0x8d88) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x8d89) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x8d8b) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x8d8e) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x8d8f) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x8d90) t=(R[0]&0xffffUL); v=0x28UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, 0x28 */
    KG_T(0x8d93) if (!ZF) goto L_8d9c; /* jcc 0x8d9c */
    KG_T(0x8d95) t=RB(SB[3]+0x4e59UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4e59], 0x0 */
    KG_T(0x8d9a) if (ZF) goto L_8d9f; /* jcc 0x8d9f */
 L_8d9c:
    KG_T(0x8d9c) { IP=0x8e57; return 1; } /* jmp 0x8e57 */
 L_8d9f:
    KG_T(0x8d9f) R[6]=(R[6]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov si, 0x1 */
    KG_T(0x8da2) ; /* nop  */
    KG_T(0x8da3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8da4) PUSH16(0x8da7UL); { IP=0x7da0; return 1; } /* call 0x7da0 */
  case 0x8da7:
    KG_T(0x8da7) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x8da9) t=(R[7]&0xffffUL); v=0x32UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; SF=((u)&0x8000UL)!=0; /* cmp di, 0x32 */
    KG_T(0x8dac) if (SF!=OF) goto L_8de2; /* jcc 0x8de2 */
    KG_T(0x8dae) t=(R[7]&0xffffUL); v=0x39UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x39 */
    KG_T(0x8db1) if ((!ZF&&(SF==OF))) goto L_8de2; /* jcc 0x8de2 */
    KG_T(0x8db3) R[6]=(R[6]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov si, 0x2 */
    KG_T(0x8db6) ; /* nop  */
    KG_T(0x8db7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8db8) PUSH16(0x8dbbUL); { IP=0x7da0; return 1; } /* call 0x7da0 */
  case 0x8dbb:
    KG_T(0x8dbb) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x8dbd) t=(R[7]&0xffffUL); v=0x30UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp di, 0x30 */
    KG_T(0x8dc0) if (ZF) goto L_8dc7; /* jcc 0x8dc7 */
    KG_T(0x8dc2) t=(R[7]&0xffffUL); v=0x31UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp di, 0x31 */
    KG_T(0x8dc5) if (!ZF) goto L_8de2; /* jcc 0x8de2 */
 L_8dc7:
    KG_T(0x8dc7) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x8dc8) ; /* nop  */
    KG_T(0x8dc9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8dca) PUSH16(0x8dcdUL); { IP=0x7da0; return 1; } /* call 0x7da0 */
  case 0x8dcd:
    KG_T(0x8dcd) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x8dcf) u=(RB(SB[3]+((R[3]+0x27b7UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; CF=0; /* test bds:[bx+0x27b7], 0x4 */
    KG_T(0x8dd4) if (ZF) goto L_8de2; /* jcc 0x8de2 */
    KG_T(0x8dd6) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x8dd7) ; /* nop  */
    KG_T(0x8dd8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8dd9) PUSH16(0x8ddcUL); { IP=0x7da0; return 1; } /* call 0x7da0 */
  case 0x8ddc:
    KG_T(0x8ddc) t=(R[0]&0xffffUL); v=0x29UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, 0x29 */
    KG_T(0x8ddf) if (!ZF) goto L_8de2; /* jcc 0x8de2 */
    KG_T(0x8de1) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
 L_8de2:
    KG_T(0x8de2) t=(R[6]&0xffffUL); v=0x5UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x5 */
    KG_T(0x8de5) if (ZF) goto L_8df0; /* jcc 0x8df0 */
    KG_T(0x8de7) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x8de9) ; /* nop  */
    KG_T(0x8dea) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8deb) PUSH16(0x8deeUL); { IP=0x7ef0; return 1; } /* call 0x7ef0 */
  case 0x8dee:
    KG_T(0x8dee) { IP=0x8e57; return 1; } /* jmp 0x8e57 */
 L_8df0:
    KG_T(0x8df0) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e28UL))&0xffffUL); /* mov ax, wds:[0x4e28] */
    KG_T(0x8df3) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4e2aUL))&0xffffUL); /* mov dx, wds:[0x4e2a] */
    KG_T(0x8df7) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x8df8) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x8dfa) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x8dfd) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x8dfe) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8dff) R[7]=(R[7]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov di, 0x3 */
    KG_T(0x8e02) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x8e04) ; /* nop  */
    KG_T(0x8e05) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
  case 0x8e06:
    KG_T(0x8e06) PUSH16(0x8e09UL); { IP=0x8e60; return 1; } /* call 0x8e60 */
  case 0x8e09:
    KG_T(0x8e09) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x8e0b) if (!ZF) goto L_8e2c; /* jcc 0x8e2c */
 L_8e0d:
    KG_T(0x8e0d) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x8e10) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0x8e13) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x8e15) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x8e17) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x8e19) t=RW(SB[3]+((R[3]+0x1f7cUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x1f7c] */
    KG_T(0x8e1d) t=RW(SB[3]+((R[3]+0x1f7aUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x1f7a] */
    KG_T(0x8e21) ; /* nop  */
    KG_T(0x8e22) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8e23) PUSH16(0x8e26UL); { IP=0x87f4; return 1; } /* call 0x87f4 */
  case 0x8e26:
    KG_T(0x8e26) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x8e27) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x8e28) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0x8e2a) if ((!ZF&&(SF==OF))) goto L_8e0d; /* jcc 0x8e0d */
 L_8e2c:
    KG_T(0x8e2c) ; /* nop  */
    KG_T(0x8e2d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8e2e) PUSH16(0x8e31UL); { IP=0x7da0; return 1; } /* call 0x7da0 */
  case 0x8e31:
    KG_T(0x8e31) R[2]=(R[2]&0xffff0000UL)|((0x20UL)&0xffffUL); /* mov dx, 0x20 */
    KG_T(0x8e34) ; /* nop  */
    KG_T(0x8e35) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8e36) PUSH16(0x8e39UL); { IP=0x8960; return 1; } /* call 0x8960 */
  case 0x8e39:
    KG_T(0x8e39) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x8e3b) if (ZF) goto L_8e44; /* jcc 0x8e44 */
    KG_T(0x8e3d) R[0]=(R[0]&0xffffff00UL)|((0x2cUL)&0xffUL); /* mov al, 0x2c */
    KG_T(0x8e3f) ; /* nop  */
    KG_T(0x8e40) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8e41) PUSH16(0x8e44UL); { IP=0x8876; return 1; } /* call 0x8876 */
  case 0x8e44: L_8e44:
    KG_T(0x8e44) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x8e47) ; /* nop  */
    KG_T(0x8e48) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8e49) PUSH16(0x8e4cUL); { IP=0x7ef0; return 1; } /* call 0x7ef0 */
  case 0x8e4c:
    KG_T(0x8e4c) R[0]=(R[0]&0xffffff00UL)|((0xeUL)&0xffUL); /* mov al, 0xe */
    KG_T(0x8e4e) ; /* nop  */
    KG_T(0x8e4f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8e50) PUSH16(0x8e53UL); { IP=0xb660; return 1; } /* call 0xb660 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_68(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x8e53:
    KG_T(0x8e53) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    goto L_8e55;
  case 0x8e54:
    KG_T(0x8e54) t=(R[3]&0xffffUL); v=(R[5]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bp */
    goto L_8e56;
 L_8e55:
    KG_T(0x8e55) goto L_8e59; /* jmp 0x8e59 */
 L_8e56:
    KG_T(0x8e56) t=((R[2]>>8)&0xffUL); v=RB(SB[2]+((R[5]+R[6])&0xffffUL)); u=(t+v)&0xffUL; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=u<t; R[2]=(R[2]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* add dh, bss:[bp+si] */
    goto L_8e58;
  case 0x8e57:
    KG_T(0x8e57) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    goto L_8e59;
 L_8e58:
    KG_T(0x8e58) t=RB(SB[2]+((R[5]+0x5fUL)&0xffffUL)); w=(0x8bUL&0x1fUL); u=RCR8(t,w); WB(SB[2]+((R[5]+0x5fUL)&0xffffUL),u); CF=kg_lastcf; OF=kg_lastof; /* rcr bss:[bp+0x5f], 0x8b */
    goto L_8e5c;
 L_8e59:
    KG_T(0x8e59) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x8e5a) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x8e5b) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    goto L_8e5d;
 L_8e5c:
    KG_T(0x8e5c) FAULT(0x8e5c, "unsupported io"); /* io  */
 L_8e5d:
    KG_T(0x8e5d) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x8e5e) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8e60:
    KG_T(0x8e60) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x8e61) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x8e63) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x8e66) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8e67) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x8e68) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0x6] */
    KG_T(0x8e6b) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x8UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0x8] */
    KG_T(0x8e6e) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, wss:[bp+0xfffa] */
    KG_T(0x8e71) R[3]=(R[3]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov bx, ax */
    KG_T(0x8e73) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x8e76) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0x8e78) goto L_8e7b; /* jmp 0x8e7b */
 L_8e7a:
    KG_T(0x8e7a) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
 L_8e7b:
    KG_T(0x8e7b) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x8e7e) u=((R[3]&0xffffUL)-1)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* dec bx */
    KG_T(0x8e7f) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x30 */
    KG_T(0x8e83) if (ZF) goto L_8e7a; /* jcc 0x8e7a */
    KG_T(0x8e85) t=(R[7]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp di, 0x1 */
    KG_T(0x8e88) if ((ZF||(SF!=OF))) goto L_8ee7; /* jcc 0x8ee7 */
    KG_T(0x8e8a) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x4UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfffa], 0x4 */
    KG_T(0x8e8e) if (!ZF) goto L_8ea2; /* jcc 0x8ea2 */
    KG_T(0x8e90) t=(R[7]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x2 */
    KG_T(0x8e93) if (!ZF) goto L_8ea2; /* jcc 0x8ea2 */
    KG_T(0x8e95) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x8e98) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x8e9b) ; /* nop  */
    KG_T(0x8e9c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8e9d) PUSH16(0x8ea0UL); { IP=0x929c; return 1; } /* call 0x929c */
  case 0x8ea0:
    KG_T(0x8ea0) goto L_8ebb; /* jmp 0x8ebb */
 L_8ea2:
    KG_T(0x8ea2) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0x6] */
    KG_T(0x8ea5) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0x8ea8) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x8eaa) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x8eac) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x8eae) t=RW(SB[3]+((R[3]+0x1f7cUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x1f7c] */
    KG_T(0x8eb2) t=RW(SB[3]+((R[3]+0x1f7aUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x1f7a] */
    KG_T(0x8eb6) ; /* nop  */
    KG_T(0x8eb7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8eb8) PUSH16(0x8ebbUL); { IP=0x87f4; return 1; } /* call 0x87f4 */
  case 0x8ebb: L_8ebb:
    KG_T(0x8ebb) t=(R[7]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x2 */
    KG_T(0x8ebe) if (!ZF) goto L_8ed0; /* jcc 0x8ed0 */
    KG_T(0x8ec0) LSEG(0,RW(SB[3]+0x293aUL)); /* mov es, wds:[0x293a] */
    KG_T(0x8ec4) t=RW(SB[0]+0x23baUL); PUSH16(t); /* push wes:[0x23ba] */
    KG_T(0x8ec9) t=RW(SB[0]+0x23b8UL); PUSH16(t); /* push wes:[0x23b8] */
    KG_T(0x8ece) goto L_8ede; /* jmp 0x8ede */
 L_8ed0:
    KG_T(0x8ed0) LSEG(0,RW(SB[3]+0x293cUL)); /* mov es, wds:[0x293c] */
    KG_T(0x8ed4) t=RW(SB[0]+0x217aUL); PUSH16(t); /* push wes:[0x217a] */
    KG_T(0x8ed9) t=RW(SB[0]+0x2178UL); PUSH16(t); /* push wes:[0x2178] */
 L_8ede:
    KG_T(0x8ede) ; /* nop  */
    KG_T(0x8edf) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8ee0) PUSH16(0x8ee3UL); { IP=0x87f4; return 1; } /* call 0x87f4 */
  case 0x8ee3:
    KG_T(0x8ee3) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x8ee5) goto L_8ee9; /* jmp 0x8ee9 */
 L_8ee7:
    KG_T(0x8ee7) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_8ee9:
    KG_T(0x8ee9) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x8eea) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x8eec) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x8eed) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x8fbc:
    KG_T(0x8fbc) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x8fbd) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x8fbf) t=(R[4]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xa */
    KG_T(0x8fc2) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x8fc3) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x8fc4) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x8fc6) t=RB(SB[3]+0x4e59UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4e59], 0x0 */
    KG_T(0x8fcb) if (!ZF) goto L_9026; /* jcc 0x9026 */
    KG_T(0x8fcd) t=(R[7]&0xffffUL); v=0x17UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp di, 0x17 */
    KG_T(0x8fd0) if ((!ZF&&(SF==OF))) goto L_9026; /* jcc 0x9026 */
    KG_T(0x8fd2) R[0]=(R[0]&0xffffff00UL)|((0x30UL)&0xffUL); /* mov al, 0x30 */
    KG_T(0x8fd4) WB(SB[3]+0x57e3UL,(R[0]&0xffUL)); /* mov bds:[0x57e3], al */
    KG_T(0x8fd7) WB(SB[3]+0x57e2UL,(R[0]&0xffUL)); /* mov bds:[0x57e2], al */
    KG_T(0x8fda) R[0]=(R[0]&0xffff0000UL)|((0x57e4UL)&0xffffUL); /* mov ax, 0x57e4 */
    KG_T(0x8fdd) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x8fdf) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(unsigned long)SR[3]); /* mov wss:[bp+0xfff8], ds */
    KG_T(0x8fe2) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x8fe5) goto L_8ff9; /* jmp 0x8ff9 */
 L_8fe7:
    KG_T(0x8fe7) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x8fea) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x8fec) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x8fed) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x8ff0) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x8ff3) R[3]=(R[3]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov bx, cx */
    KG_T(0x8ff5) u=((R[1]&0xffffUL)+1)&0xffffUL; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* inc cx */
    KG_T(0x8ff6) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
 L_8ff9:
    KG_T(0x8ff9) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x8ffb) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x8ffc) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x8ffe) if (!ZF) goto L_8fe7; /* jcc 0x8fe7 */
    KG_T(0x9000) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0x9002) t=(R[0]&0xffffUL); v=0x57e4UL; u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x57e4 */
    KG_T(0x9005) u=((R[0]&0xffffUL))&(0x3UL); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* and ax, 0x3 */
    KG_T(0x9008) if (ZF) goto L_900f; /* jcc 0x900f */
    KG_T(0x900a) t=(R[0]&0xffffUL); v=0x57e1UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x57e1 */
    KG_T(0x900d) goto L_9012; /* jmp 0x9012 */
 L_900f:
    KG_T(0x900f) R[0]=(R[0]&0xffff0000UL)|((0x57e4UL)&0xffffUL); /* mov ax, 0x57e4 */
 L_9012:
    KG_T(0x9012) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x9014) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x9015) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9016) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0x9018) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, si */
    KG_T(0x901a) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  /* sar ax, 0x1 */
    KG_T(0x901c) t=(R[0]&0xffffUL); w=(0x1UL&0x1fUL); u=SAR16(t,w); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL);  CF=kg_lastcf; /* sar ax, 0x1 */
    KG_T(0x901e) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x901f) ; /* nop  */
    KG_T(0x9020) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9021) PUSH16(0x9024UL); { IP=0x9154; return 1; } /* call 0x9154 */
  case 0x9024:
    KG_T(0x9024) goto L_905f; /* jmp 0x905f */
 L_9026:
    KG_T(0x9026) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
 L_9029:
    KG_T(0x9029) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x902b) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x902c) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x902e) if (ZF) goto L_905f; /* jcc 0x905f */
    KG_T(0x9030) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x9033) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0x9036) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x9038) u=(RB(SB[3]+((R[3]+0x27b7UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x27b7], 0x4 */
    KG_T(0x903d) if (!ZF) goto L_9046; /* jcc 0x9046 */
    KG_T(0x903f) ; /* nop  */
    KG_T(0x9040) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9041) PUSH16(0x9044UL); { IP=0xa58a; return 1; } /* call 0xa58a */
  case 0x9044:
    KG_T(0x9044) goto L_905c; /* jmp 0x905c */
 L_9046:
    KG_T(0x9046) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0x9049) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x904b) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x904d) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x904f) t=RW(SB[3]+((R[3]+0x1f7cUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x1f7c] */
    KG_T(0x9053) t=RW(SB[3]+((R[3]+0x1f7aUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x1f7a] */
    KG_T(0x9057) ; /* nop  */
    KG_T(0x9058) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9059) PUSH16(0x905cUL); { IP=0x87f4; return 1; } /* call 0x87f4 */
  case 0x905c: L_905c:
    KG_T(0x905c) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x905d) goto L_9029; /* jmp 0x9029 */
 L_905f:
    KG_T(0x905f) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x9060) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x9061) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x9063) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x9064) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x9068:
    KG_T(0x9068) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x9069) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x906b) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x906c) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x906e) t=RB(SB[3]+0x4e59UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4e59], 0x0 */
    KG_T(0x9073) if (!ZF) goto L_9083; /* jcc 0x9083 */
    KG_T(0x9075) t=(R[1]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, 0x4 */
    KG_T(0x9078) if ((!ZF&&(SF==OF))) goto L_9083; /* jcc 0x9083 */
    KG_T(0x907a) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dss:[bp+0x6] */
    KG_T(0x907d) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x30 */
    KG_T(0x9081) if (!ZF) goto L_9086; /* jcc 0x9086 */
 L_9083:
    KG_T(0x9083) { IP=0x9140; return 1; } /* jmp 0x9140 */
 L_9086:
    KG_T(0x9086) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x9087) if (ZF) goto L_9095; /* jcc 0x9095 */
    KG_T(0x9089) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x908a) if (ZF) goto L_90a0; /* jcc 0x90a0 */
    KG_T(0x908c) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x908d) if (ZF) goto L_90ac; /* jcc 0x90ac */
    KG_T(0x908f) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x9090) if (ZF) goto L_90b9; /* jcc 0x90b9 */
    KG_T(0x9092) { IP=0x914b; return 1; } /* jmp 0x914b */
 L_9095:
    KG_T(0x9095) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x9098) ; /* nop  */
    KG_T(0x9099) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x909a) PUSH16(0x909dUL); { IP=0x932a; return 1; } /* call 0x932a */
  case 0x909d:
    KG_T(0x909d) { IP=0x914b; return 1; } /* jmp 0x914b */
  case 0x90a0: L_90a0:
    KG_T(0x90a0) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x90a3) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x90a4) ; /* nop  */
    KG_T(0x90a5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x90a6) PUSH16(0x90a9UL); { IP=0x929c; return 1; } /* call 0x929c */
  case 0x90a9:
    KG_T(0x90a9) { IP=0x914b; return 1; } /* jmp 0x914b */
 L_90ac:
    KG_T(0x90ac) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x90ad) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x90ae) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
  case 0x90b1:
    KG_T(0x90b1) ; /* nop  */
    KG_T(0x90b2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x90b3) PUSH16(0x90b6UL); { IP=0x9154; return 1; } /* call 0x9154 */
  case 0x90b6:
    KG_T(0x90b6) { IP=0x914b; return 1; } /* jmp 0x914b */
 L_90b9:
    KG_T(0x90b9) t=RB(SB[3]+0x2a54UL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x2a54], 0x1 */
    KG_T(0x90be) if (ZF) { IP=0x910c; return 1; } /* jcc 0x910c */
    KG_T(0x90c0) t=RB(SB[3]+0x4baeUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4bae], 0x0 */
    KG_T(0x90c5) if (!ZF) { IP=0x910c; return 1; } /* jcc 0x910c */
    KG_T(0x90c7) t=RB(SB[0]+((R[6]+0x1UL)&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bes:[si+0x1], 0x30 */
    KG_T(0x90cc) if (!ZF) goto L_90dc; /* jcc 0x90dc */
    KG_T(0x90ce) t=RB(SB[0]+((R[6]+0x2UL)&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; /* cmp bes:[si+0x2], 0x30 */
    KG_T(0x90d3) if (!ZF) goto L_90dc; /* jcc 0x90dc */
    KG_T(0x90d5) t=RB(SB[0]+((R[6]+0x3UL)&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si+0x3], 0x30 */
    KG_T(0x90da) if (ZF) { IP=0x910c; return 1; } /* jcc 0x910c */
 L_90dc:
    KG_T(0x90dc) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x90de) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x90df) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x90e0) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x90e1) ; /* nop  */
    KG_T(0x90e2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x90e3) PUSH16(0x90e6UL); { IP=0x929c; return 1; } /* call 0x929c */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_69(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x90e6:
    KG_T(0x90e6) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x90e9) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x90ea) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x30 */
    KG_T(0x90ee) if (!ZF) { IP=0x90a0; return 1; } /* jcc 0x90a0 */
    KG_T(0x90f0) t=RB(SB[0]+((R[6]+0x1UL)&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si+0x1], 0x30 */
    KG_T(0x90f5) if (!ZF) { IP=0x90a0; return 1; } /* jcc 0x90a0 */
    KG_T(0x90f7) LSEG(0,RW(SB[3]+0x293aUL)); /* mov es, wds:[0x293a] */
    KG_T(0x90fb) t=RW(SB[0]+0x23baUL); PUSH16(t); /* push wes:[0x23ba] */
    KG_T(0x9100) t=RW(SB[0]+0x23b8UL); PUSH16(t); /* push wes:[0x23b8] */
    KG_T(0x9105) ; /* nop  */
    KG_T(0x9106) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9107) PUSH16(0x910aUL); { IP=0x87f4; return 1; } /* call 0x87f4 */
  case 0x910a:
    KG_T(0x910a) goto L_914b; /* jmp 0x914b */
  case 0x910c:
    KG_T(0x910c) R[0]=(R[0]&0xffffff00UL)|((0x30UL)&0xffUL); /* mov al, 0x30 */
    KG_T(0x910e) WB(SB[3]+0x57e3UL,(R[0]&0xffUL)); /* mov bds:[0x57e3], al */
    KG_T(0x9111) WB(SB[3]+0x57e2UL,(R[0]&0xffUL)); /* mov bds:[0x57e2], al */
    KG_T(0x9114) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x9117) WB(SB[3]+0x57e4UL,(R[0]&0xffUL)); /* mov bds:[0x57e4], al */
    KG_T(0x911a) WB(SB[3]+0x57e5UL,0x2cUL); /* mov bds:[0x57e5], 0x2c */
    KG_T(0x911f) R[0]=(R[0]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov ax, 0x3 */
    KG_T(0x9122) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9123) R[0]=(R[0]&0xffff0000UL)|((((R[6]+0x1UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[si+0x1] */
    KG_T(0x9126) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x9127) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9128) R[0]=(R[0]&0xffff0000UL)|((0x57e6UL)&0xffffUL); /* mov ax, 0x57e6 */
    KG_T(0x912b) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x912c) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x912d) ; /* nop  */
    KG_T(0x912e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x912f) PUSH16(0x9132UL); { IP=0xdab4; return 1; } /* call 0xdab4 */
  case 0x9132:
    KG_T(0x9132) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0x9135) R[0]=(R[0]&0xffff0000UL)|((0x57e2UL)&0xffffUL); /* mov ax, 0x57e2 */
    KG_T(0x9138) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x9139) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x913a) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0x913d) { IP=0x90b1; return 1; } /* jmp 0x90b1 */
  case 0x9140:
    KG_T(0x9140) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x9143) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x9146) ; /* nop  */
    KG_T(0x9147) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9148) PUSH16(0x914bUL); { IP=0x9398; return 1; } /* call 0x9398 */
  case 0x914b: L_914b:
    KG_T(0x914b) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x914c) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x914e) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x914f) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x9154:
    KG_T(0x9154) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x9155) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x9157) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x915a) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x915b) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x915c) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x915e) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x9161) t=(R[1]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp cx, 0x2 */
    KG_T(0x9164) if (!ZF) goto L_917c; /* jcc 0x917c */
    KG_T(0x9166) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x9169) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x30 */
    KG_T(0x916d) if (!ZF) goto L_917c; /* jcc 0x917c */
    KG_T(0x916f) t=RB(SB[0]+((R[6]+0x1UL)&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si+0x1], 0x30 */
    KG_T(0x9174) if (!ZF) goto L_917c; /* jcc 0x917c */
    KG_T(0x9176) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfffd], 0x1 */
    KG_T(0x917a) goto L_9180; /* jmp 0x9180 */
 L_917c:
    KG_T(0x917c) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffd], 0x0 */
 L_9180:
    KG_T(0x9180) u=((R[0]&0xffUL))^((R[0]&0xffUL)); CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x9182) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x9185) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x9188) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffc], al */
    KG_T(0x918b) R[7]=(R[7]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov di, cx */
    KG_T(0x918d) u=((R[7]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x918e) if (!SF) goto L_9193; /* jcc 0x9193 */
    KG_T(0x9190) goto L_9294; /* jmp 0x9294 */
 L_9193:
    KG_T(0x9193) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x9195) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, di */
    KG_T(0x9197) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x9199) t=(R[0]&0xffffUL); v=0x2174UL; u=(t+v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, 0x2174 */
    KG_T(0x919c) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffa], ax */
 L_919f:
    KG_T(0x919f) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x91a3) if (ZF) goto L_91ce; /* jcc 0x91ce */
    KG_T(0x91a5) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffd], 0x0 */
    KG_T(0x91a9) if (!ZF) goto L_91ce; /* jcc 0x91ce */
    KG_T(0x91ab) R[0]=(R[0]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov ax, 0x3 */
    KG_T(0x91ae) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x91af) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x91b2) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x91b3) R[0]=(R[0]&0xffff0000UL)|((0x1876UL)&0xffffUL); /* mov ax, 0x1876 */
    KG_T(0x91b6) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x91b7) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x91b8) ; /* nop  */
    KG_T(0x91b9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x91ba) PUSH16(0x91bdUL); { IP=0xdade; return 1; } /* call 0xdade */
  case 0x91bd:
    KG_T(0x91bd) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0x91c0) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x91c2) if (ZF) goto L_91ce; /* jcc 0x91ce */
    KG_T(0x91c4) R[0]=(R[0]&0xffff0000UL)|((0x187aUL)&0xffffUL); /* mov ax, 0x187a */
    KG_T(0x91c7) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x91c8) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x91c9) ; /* nop  */
    KG_T(0x91ca) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x91cb) PUSH16(0x91ceUL); { IP=0x87ba; return 1; } /* call 0x87ba */
  case 0x91ce: L_91ce:
    KG_T(0x91ce) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x91d1) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x30 */
    KG_T(0x91d5) if (ZF) goto L_9202; /* jcc 0x9202 */
    KG_T(0x91d7) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0x91da) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x91dc) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x91de) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x91e0) t=RW(SB[3]+((R[3]+0x1f7cUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x1f7c] */
    KG_T(0x91e4) t=RW(SB[3]+((R[3]+0x1f7aUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x1f7a] */
    KG_T(0x91e8) ; /* nop  */
    KG_T(0x91e9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x91ea) PUSH16(0x91edUL); { IP=0x87f4; return 1; } /* call 0x87f4 */
  case 0x91ed:
    KG_T(0x91ed) LSEG(0,RW(SB[3]+0x293aUL)); /* mov es, wds:[0x293a] */
    KG_T(0x91f1) t=RW(SB[0]+0x23baUL); PUSH16(t); /* push wes:[0x23ba] */
    KG_T(0x91f6) t=RW(SB[0]+0x23b8UL); PUSH16(t); /* push wes:[0x23b8] */
    KG_T(0x91fb) ; /* nop  */
    KG_T(0x91fc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x91fd) PUSH16(0x9200UL); { IP=0x87f4; return 1; } /* call 0x87f4 */
  case 0x9200:
    KG_T(0x9200) goto L_9206; /* jmp 0x9206 */
 L_9202:
    KG_T(0x9202) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfffc], 0x1 */
 L_9206:
    KG_T(0x9206) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x9209) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x920a) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x30 */
    KG_T(0x920e) if (ZF) goto L_9254; /* jcc 0x9254 */
    KG_T(0x9210) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x9211) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x9212) ; /* nop  */
    KG_T(0x9213) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9214) PUSH16(0x9217UL); goto L_929c; /* call 0x929c */
  case 0x9217:
    KG_T(0x9217) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
 L_9218:
    KG_T(0x9218) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffc], 0x0 */
 L_921c:
    KG_T(0x921c) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x921d) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x9220) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0x9223) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x9225) u=(RB(SB[3]+((R[3]+0x27b7UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bds:[bx+0x27b7], 0x4 */
    KG_T(0x922a) if (!ZF) goto L_922d; /* jcc 0x922d */
    KG_T(0x922c) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
 L_922d:
    KG_T(0x922d) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
    KG_T(0x9231) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffc], 0x1 */
    KG_T(0x9235) if (!ZF) goto L_9273; /* jcc 0x9273 */
    KG_T(0x9237) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffc], 0x0 */
    KG_T(0x923b) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0x923d) if (!ZF) goto L_928a; /* jcc 0x928a */
    KG_T(0x923f) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffe], 0x0 */
    KG_T(0x9243) if (!ZF) goto L_928a; /* jcc 0x928a */
    KG_T(0x9245) t=RW(SB[3]+0x203cUL); PUSH16(t); /* push wds:[0x203c] */
    KG_T(0x9249) t=RW(SB[3]+0x203aUL); PUSH16(t); /* push wds:[0x203a] */
    KG_T(0x924d) ; /* nop  */
    KG_T(0x924e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x924f) PUSH16(0x9252UL); { IP=0x87f4; return 1; } /* call 0x87f4 */
  case 0x9252:
    KG_T(0x9252) goto L_928a; /* jmp 0x928a */
 L_9254:
    KG_T(0x9254) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x9255) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x30 */
    KG_T(0x9259) if (ZF) goto L_921c; /* jcc 0x921c */
    KG_T(0x925b) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0x925e) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x9260) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x9262) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x9264) t=RW(SB[3]+((R[3]+0x1f7cUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x1f7c] */
    KG_T(0x9268) t=RW(SB[3]+((R[3]+0x1f7aUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x1f7a] */
    KG_T(0x926c) ; /* nop  */
    KG_T(0x926d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x926e) PUSH16(0x9271UL); { IP=0x87f4; return 1; } /* call 0x87f4 */
  case 0x9271:
    KG_T(0x9271) goto L_9218; /* jmp 0x9218 */
 L_9273:
    KG_T(0x9273) LSEG(0,RW(SB[3]+0x293cUL)); /* mov es, wds:[0x293c] */
    KG_T(0x9277) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfffa] */
    KG_T(0x927a) t=RW(SB[0]+((R[3]+0x2UL)&0xffffUL)); PUSH16(t); /* push wes:[bx+0x2] */
    KG_T(0x927e) t=RW(SB[0]+((R[3])&0xffffUL)); PUSH16(t); /* push wes:[bx] */
    KG_T(0x9281) ; /* nop  */
    KG_T(0x9282) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9283) PUSH16(0x9286UL); { IP=0x87f4; return 1; } /* call 0x87f4 */
  case 0x9286:
    KG_T(0x9286) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfffe], 0x1 */
 L_928a:
    KG_T(0x928a) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x4UL; u=(t-v)&0xffffUL; CF=t<v; WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),u); /* sub wss:[bp+0xfffa], 0x4 */
    KG_T(0x928e) u=((R[7]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x928f) if (SF) goto L_9294; /* jcc 0x9294 */
    KG_T(0x9291) goto L_919f; /* jmp 0x919f */
 L_9294:
    KG_T(0x9294) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x9295) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x9296) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x9298) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x9299) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x929c: L_929c:
    KG_T(0x929c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x929d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x929f) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x92a2) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x92a3) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0x6UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* les si, dss:[bp+0x6] */
    KG_T(0x92a6) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x92a9) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x92ac) R[1]=(R[1]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x1UL)&0xffffUL)))&0xffUL); /* mov cl, bes:[si+0x1] */
    KG_T(0x92b0) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[1]&0xffUL)); /* mov bss:[bp+0xffff], cl */
    KG_T(0x92b3) t=(R[0]&0xffUL); v=0x30UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x30 */
    KG_T(0x92b5) if (!ZF) { IP=0x92d8; return 1; } /* jcc 0x92d8 */
    KG_T(0x92b7) t=(R[1]&0xffUL); v=(R[0]&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp cl, al */
    KG_T(0x92b9) if (ZF) { IP=0x9323; return 1; } /* jcc 0x9323 */
    KG_T(0x92bb) LSEG(0,RW(SB[3]+0x293aUL)); /* mov es, wds:[0x293a] */
    KG_T(0x92bf) t=RW(SB[0]+0x23c2UL); PUSH16(t); /* push wes:[0x23c2] */
    KG_T(0x92c4) t=RW(SB[0]+0x23c0UL); PUSH16(t); /* push wes:[0x23c0] */
    KG_T(0x92c9) ; /* nop  */
    KG_T(0x92ca) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x92cb) PUSH16(0x92ceUL); { IP=0x87f4; return 1; } /* call 0x87f4 */
  case 0x92ce:
    KG_T(0x92ce) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x92d1) ; /* nop  */
    KG_T(0x92d2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x92d3) PUSH16(0x92d6UL); { IP=0x932a; return 1; } /* call 0x932a */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_70(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x92d6:
    KG_T(0x92d6) goto L_9323; /* jmp 0x9323 */
  case 0x92d8:
    KG_T(0x92d8) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x31UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffe], 0x31 */
    KG_T(0x92dc) if (!ZF) goto L_92f1; /* jcc 0x92f1 */
    KG_T(0x92de) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0x92e1) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x92e3) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x92e5) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x92e7) t=RW(SB[3]+((R[3]+0x205eUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x205e] */
    KG_T(0x92eb) t=RW(SB[3]+((R[3]+0x205cUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x205c] */
    KG_T(0x92ef) goto L_931e; /* jmp 0x931e */
 L_92f1:
    KG_T(0x92f1) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffe] */
    KG_T(0x92f4) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x92f6) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x92f8) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x92fa) t=RW(SB[3]+((R[3]+0x1fe2UL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x1fe2] */
    KG_T(0x92fe) t=RW(SB[3]+((R[3]+0x1fe0UL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x1fe0] */
    KG_T(0x9302) ; /* nop  */
    KG_T(0x9303) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9304) PUSH16(0x9307UL); { IP=0x87f4; return 1; } /* call 0x87f4 */
  case 0x9307:
    KG_T(0x9307) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x30 */
    KG_T(0x930b) if (ZF) goto L_9323; /* jcc 0x9323 */
    KG_T(0x930d) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0x9310) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x9312) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x9314) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x9316) t=RW(SB[3]+((R[3]+0x1f7cUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x1f7c] */
    KG_T(0x931a) t=RW(SB[3]+((R[3]+0x1f7aUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x1f7a] */
 L_931e:
    KG_T(0x931e) ; /* nop  */
    KG_T(0x931f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9320) PUSH16(0x9323UL); { IP=0x87f4; return 1; } /* call 0x87f4 */
  case 0x9323: L_9323:
    KG_T(0x9323) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x9324) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x9326) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x9327) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x932a:
    KG_T(0x932a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x932b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x932d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x932e) t=(R[0]&0xffUL); v=0x31UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x31 */
    KG_T(0x9330) if (!ZF) goto L_9337; /* jcc 0x9337 */
    KG_T(0x9332) WB(SB[3]+0x5a2eUL,0x1UL); /* mov bds:[0x5a2e], 0x1 */
 L_9337:
    KG_T(0x9337) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffe] */
    KG_T(0x933a) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x933c) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x933e) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x9340) t=RW(SB[3]+((R[3]+0x1f7cUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x1f7c] */
    KG_T(0x9344) t=RW(SB[3]+((R[3]+0x1f7aUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x1f7a] */
    KG_T(0x9348) ; /* nop  */
    KG_T(0x9349) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x934a) PUSH16(0x934dUL); { IP=0x87f4; return 1; } /* call 0x87f4 */
  case 0x934d:
    KG_T(0x934d) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x934f) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x9350) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x9352:
    KG_T(0x9352) R[0]=(R[0]&0xffffff00UL)|((0x9UL)&0xffUL); /* mov al, 0x9 */
    KG_T(0x9354) ; /* nop  */
    KG_T(0x9355) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9356) PUSH16(0x9359UL); { IP=0xb660; return 1; } /* call 0xb660 */
  case 0x9359:
    KG_T(0x9359) LSEG(0,RW(SB[3]+0x293aUL)); /* mov es, wds:[0x293a] */
    KG_T(0x935d) t=RW(SB[0]+0x23c6UL); PUSH16(t); /* push wes:[0x23c6] */
    KG_T(0x9362) t=RW(SB[0]+0x23c4UL); PUSH16(t); /* push wes:[0x23c4] */
    KG_T(0x9367) ; /* nop  */
    KG_T(0x9368) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9369) PUSH16(0x936cUL); { IP=0x87f4; return 1; } /* call 0x87f4 */
  case 0x936c: L_936c:
    KG_T(0x936c) t=RW(SB[3]+0x4e28UL); v=RW(SB[3]+((0x4e28UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4e28] */
    KG_T(0x9370) u=(RW(SB[3]+0x4e28UL)+1)&0xffffUL; WW(SB[3]+0x4e28UL,u); /* inc wds:[0x4e28] */
    KG_T(0x9374) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x9377) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x9379) ; /* nop  */
    KG_T(0x937a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x937b) PUSH16(0x937eUL); { IP=0x0c06; return 1; } /* call 0xc06 */
  case 0x937e:
    KG_T(0x937e) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x9380) if (ZF) goto L_936c; /* jcc 0x936c */
    KG_T(0x9382) t=RW(SB[3]+0x4e2aUL); PUSH16(t); /* push wds:[0x4e2a] */
    KG_T(0x9386) t=RW(SB[3]+0x4e28UL); PUSH16(t); /* push wds:[0x4e28] */
    KG_T(0x938a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b24UL))&0xffffUL); /* mov ax, wds:[0x4b24] */
    KG_T(0x938d) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4e28UL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x4e28] */
    KG_T(0x9391) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x9392) ; /* nop  */
    KG_T(0x9393) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9394) PUSH16(0x9397UL); goto L_9398; /* call 0x9398 */
  case 0x9397:
    KG_T(0x9397) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x9398: L_9398:
    KG_T(0x9398) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x9399) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x939b) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x939e) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x939f) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x93a0) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x93a2) R[0]=(R[0]&0xffffff00UL)|((0xaUL)&0xffUL); /* mov al, 0xa */
    KG_T(0x93a4) ; /* nop  */
    KG_T(0x93a5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x93a6) PUSH16(0x93a9UL); { IP=0xb660; return 1; } /* call 0xb660 */
  case 0x93a9:
    KG_T(0x93a9) t=(R[6]&0xffffUL); v=0x7UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp si, 0x7 */
    KG_T(0x93ac) if ((ZF||(SF!=OF))) goto L_93b2; /* jcc 0x93b2 */
    KG_T(0x93ae) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x93b0) goto L_93b4; /* jmp 0x93b4 */
 L_93b2:
    KG_T(0x93b2) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_93b4:
    KG_T(0x93b4) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x93b7) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x93ba) goto L_93f8; /* jmp 0x93f8 */
 L_93bc:
    KG_T(0x93bc) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x93bf) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x93c1) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x93c2) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0x93c5) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x93c7) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x93c9) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x93cb) t=RW(SB[3]+((R[3]+0x1f7cUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x1f7c] */
    KG_T(0x93cf) t=RW(SB[3]+((R[3]+0x1f7aUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x1f7a] */
    KG_T(0x93d3) ; /* nop  */
    KG_T(0x93d4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x93d5) PUSH16(0x93d8UL); { IP=0x87f4; return 1; } /* call 0x87f4 */
  case 0x93d8:
    KG_T(0x93d8) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x93dc) if (ZF) goto L_93f8; /* jcc 0x93f8 */
    KG_T(0x93de) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x93e0) R[1]=(R[1]&0xffff0000UL)|((0x5UL)&0xffffUL); /* mov cx, 0x5 */
    KG_T(0x93e3) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x93e4) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0x93e4; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0x93e6) u=((R[2]&0xffffUL))|((R[2]&0xffffUL)); ZF=(u)==0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, dx */
    KG_T(0x93e8) if (!ZF) goto L_93f8; /* jcc 0x93f8 */
    KG_T(0x93ea) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x93ec) if (ZF) goto L_93f8; /* jcc 0x93f8 */
    KG_T(0x93ee) R[0]=(R[0]&0xffff0000UL)|((0x187cUL)&0xffffUL); /* mov ax, 0x187c */
    KG_T(0x93f1) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x93f2) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x93f3) ; /* nop  */
    KG_T(0x93f4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x93f5) PUSH16(0x93f8UL); { IP=0x87ba; return 1; } /* call 0x87ba */
  case 0x93f8: L_93f8:
    KG_T(0x93f8) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x93fa) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x93fb) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x93fd) if (!ZF) goto L_93bc; /* jcc 0x93bc */
    KG_T(0x93ff) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
    KG_T(0x9401) goto L_9404; /* jmp 0x9404 */
 L_9403:
    KG_T(0x9403) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
 L_9404:
    KG_T(0x9404) ; /* nop  */
    KG_T(0x9405) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9406) PUSH16(0x9409UL); { IP=0x7da0; return 1; } /* call 0x7da0 */
  case 0x9409:
    KG_T(0x9409) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x940b) t=(R[7]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp di, 0x20 */
    KG_T(0x940e) if (ZF) goto L_9403; /* jcc 0x9403 */
    KG_T(0x9410) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x9412) if (ZF) goto L_9425; /* jcc 0x9425 */
    KG_T(0x9414) u=(RB(SB[3]+((R[7]+0x27b7UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[di+0x27b7], 0x4 */
    KG_T(0x9419) if (ZF) goto L_9425; /* jcc 0x9425 */
    KG_T(0x941b) R[0]=(R[0]&0xffff0000UL)|((0x187eUL)&0xffffUL); /* mov ax, 0x187e */
    KG_T(0x941e) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x941f) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9420) ; /* nop  */
    KG_T(0x9421) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9422) PUSH16(0x9425UL); { IP=0x87ba; return 1; } /* call 0x87ba */
  case 0x9425: L_9425:
    KG_T(0x9425) R[0]=(R[0]&0xffff0000UL)|((((R[6]+0x1UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[si+0x1] */
    KG_T(0x9428) ; /* nop  */
    KG_T(0x9429) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x942a) PUSH16(0x942dUL); { IP=0x7ef0; return 1; } /* call 0x7ef0 */
  case 0x942d:
    KG_T(0x942d) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x942e) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x942f) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x9431) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x9432) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x9436:
    KG_T(0x9436) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x9437) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x9439) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x943c) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x943d) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x943e) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffe], 0x0 */
    KG_T(0x9443) t=RB(SB[3]+0x4e2cUL); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4e2c], 0x2 */
    KG_T(0x9448) if (ZF) goto L_9456; /* jcc 0x9456 */
    KG_T(0x944a) t=RB(SB[3]+0x4e2cUL); v=0xdUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4e2c], 0xd */
    KG_T(0x944f) if (ZF) goto L_9456; /* jcc 0x9456 */
    KG_T(0x9451) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4e2cUL))&0xffUL); /* mov al, bds:[0x4e2c] */
    KG_T(0x9454) goto L_9459; /* jmp 0x9459 */
 L_9456:
    KG_T(0x9456) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4e04UL))&0xffUL); /* mov al, bds:[0x4e04] */
 L_9459:
    KG_T(0x9459) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x945c) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x1 */
    KG_T(0x945e) if (ZF) goto L_946c; /* jcc 0x946c */
    KG_T(0x9460) t=(R[0]&0xffUL); v=0x6UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x6 */
    KG_T(0x9462) if (ZF) goto L_946c; /* jcc 0x946c */
    KG_T(0x9464) t=(R[0]&0xffUL); v=0x9UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x9 */
    KG_T(0x9466) if (ZF) goto L_946c; /* jcc 0x946c */
    KG_T(0x9468) t=(R[0]&0xffUL); v=0xaUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0xa */
    KG_T(0x946a) if (!ZF) { IP=0x94d3; return 1; } /* jcc 0x94d3 */
 L_946c:
    KG_T(0x946c) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfffe], 0x1 */
    KG_T(0x9471) ; /* nop  */
    KG_T(0x9472) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9473) PUSH16(0x9476UL); { IP=0x7da0; return 1; } /* call 0x7da0 */
  case 0x9476:
    KG_T(0x9476) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x9478) ; /* nop  */
    KG_T(0x9479) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x947a) PUSH16(0x947dUL); { IP=0x87a4; return 1; } /* call 0x87a4 */
  case 0x947d:
    KG_T(0x947d) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x947f) if (ZF) { IP=0x949d; return 1; } /* jcc 0x949d */
    KG_T(0x9481) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffe] */
  case 0x9484:
    KG_T(0x9484) t=(R[6]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp si, 0xffff */
    KG_T(0x9487) if (ZF) { IP=0x949a; return 1; } /* jcc 0x949a */
    KG_T(0x9489) u=((R[7]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x948a) ; /* nop  */
    KG_T(0x948b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x948c) PUSH16(0x948fUL); { IP=0x7da0; return 1; } /* call 0x7da0 */
  case 0x948f:
    KG_T(0x948f) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x9491) ; /* nop  */
    KG_T(0x9492) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9493) PUSH16(0x9496UL); { IP=0x87a4; return 1; } /* call 0x87a4 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c00e0_71(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x9496:
    KG_T(0x9496) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x9498) if (!ZF) { IP=0x9484; return 1; } /* jcc 0x9484 */
  case 0x949a:
    KG_T(0x949a) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffe], di */
  case 0x949d:
    KG_T(0x949d) t=(R[6]&0xffffUL); v=0x2dUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x2d */
    KG_T(0x94a0) if (ZF) goto L_94a7; /* jcc 0x94a7 */
    KG_T(0x94a2) t=(R[6]&0xffffUL); v=0x2bUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x2b */
    KG_T(0x94a5) if (!ZF) goto L_94b1; /* jcc 0x94b1 */
 L_94a7:
    KG_T(0x94a7) ; /* nop  */
    KG_T(0x94a8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x94a9) PUSH16(0x94acUL); { IP=0x7da0; return 1; } /* call 0x7da0 */
  case 0x94ac:
    KG_T(0x94ac) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x94ae) u=(RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),u); /* inc wss:[bp+0xfffe] */
 L_94b1:
    KG_T(0x94b1) t=(R[6]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x2e */
    KG_T(0x94b4) if (!ZF) goto L_94c0; /* jcc 0x94c0 */
    KG_T(0x94b6) ; /* nop  */
    KG_T(0x94b7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x94b8) PUSH16(0x94bbUL); { IP=0x7da0; return 1; } /* call 0x7da0 */
  case 0x94bb:
    KG_T(0x94bb) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x94bd) u=(RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),u); /* inc wss:[bp+0xfffe] */
 L_94c0:
    KG_T(0x94c0) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x94c3) ; /* nop  */
    KG_T(0x94c4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x94c5) PUSH16(0x94c8UL); { IP=0x7ef0; return 1; } /* call 0x7ef0 */
  case 0x94c8:
    KG_T(0x94c8) u=(RB(SB[3]+((R[6]+0x27b7UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[si+0x27b7], 0x4 */
    KG_T(0x94cd) if (ZF) goto L_94d3; /* jcc 0x94d3 */
    KG_T(0x94cf) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x94d1) goto L_94d5; /* jmp 0x94d5 */
  case 0x94d3: L_94d3:
    KG_T(0x94d3) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_94d5:
    KG_T(0x94d5) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x94d6) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x94d7) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x94d9) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x94da) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x94dc:
    KG_T(0x94dc) t=RW(SB[3]+0x4e28UL); v=RW(SB[3]+((0x4e28UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4e28] */
    KG_T(0x94e0) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x45UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x45 */
    KG_T(0x94e4) if (!ZF) goto L_94f6; /* jcc 0x94f6 */
    KG_T(0x94e6) LSEG(0,RW(SB[3]+0x293aUL)); /* mov es, wds:[0x293a] */
    KG_T(0x94ea) t=RW(SB[0]+0x240eUL); PUSH16(t); /* push wes:[0x240e] */
    KG_T(0x94ef) t=RW(SB[0]+0x240cUL); PUSH16(t); /* push wes:[0x240c] */
    KG_T(0x94f4) goto L_950a; /* jmp 0x950a */
 L_94f6:
    KG_T(0x94f6) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x5eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x5e */
    KG_T(0x94fa) if (!ZF) goto L_950f; /* jcc 0x950f */
    KG_T(0x94fc) LSEG(0,RW(SB[3]+0x293aUL)); /* mov es, wds:[0x293a] */
    KG_T(0x9500) t=RW(SB[0]+0x23deUL); PUSH16(t); /* push wes:[0x23de] */
    KG_T(0x9505) t=RW(SB[0]+0x23dcUL); PUSH16(t); /* push wes:[0x23dc] */
 L_950a:
    KG_T(0x950a) ; /* nop  */
    KG_T(0x950b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x950c) PUSH16(0x950fUL); { IP=0x87f4; return 1; } /* call 0x87f4 */
  case 0x950f: L_950f:
    KG_T(0x950f) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x9512) ; /* nop  */
    KG_T(0x9513) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9514) PUSH16(0x9517UL); { IP=0x7ef0; return 1; } /* call 0x7ef0 */
  case 0x9517:
    KG_T(0x9517) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x9519) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x951a:
    KG_T(0x951a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x951b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x951d) t=(R[4]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x8 */
    KG_T(0x9520) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x9521) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x9522) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x9525) ; /* nop  */
    KG_T(0x9526) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9527) PUSH16(0x952aUL); { IP=0x7ef0; return 1; } /* call 0x7ef0 */
  case 0x952a:
    KG_T(0x952a) t=RW(SB[3]+0x4b24UL); v=RW(SB[3]+((0x4b24UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4b24] */
    KG_T(0x952e) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0x9531) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x9533) u=(RB(SB[3]+((R[3]+0x27b7UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x27b7], 0x4 */
    KG_T(0x9538) if (!ZF) goto L_9552; /* jcc 0x9552 */
 L_953a:
    KG_T(0x953a) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x953d) ; /* nop  */
    KG_T(0x953e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x953f) PUSH16(0x9542UL); { IP=0x7ef0; return 1; } /* call 0x7ef0 */
  case 0x9542:
    KG_T(0x9542) t=RW(SB[3]+0x4b24UL); v=RW(SB[3]+((0x4b24UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4b24] */
    KG_T(0x9546) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0x9549) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x954b) u=(RB(SB[3]+((R[3]+0x27b7UL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x27b7], 0x4 */
    KG_T(0x9550) if (ZF) goto L_953a; /* jcc 0x953a */
 L_9552:
    KG_T(0x9552) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e28UL))&0xffffUL); /* mov ax, wds:[0x4e28] */
    KG_T(0x9555) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4e2aUL))&0xffffUL); /* mov dx, wds:[0x4e2a] */
    KG_T(0x9559) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x955b) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
 L_955e:
    KG_T(0x955e) t=RW(SB[3]+0x4b24UL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x4b24], di */
    KG_T(0x9562) if (CF) goto L_9578; /* jcc 0x9578 */
    KG_T(0x9564) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x9567) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x9569) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x956a) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x956d) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x956f) ; /* nop  */
    KG_T(0x9570) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9571) PUSH16(0x9574UL); { IP=0x892a; return 1; } /* call 0x892a */
  case 0x9574:
    KG_T(0x9574) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x9576) if (!ZF) goto L_955e; /* jcc 0x955e */
 L_9578:
    KG_T(0x9578) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x9579) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x957c) t=(R[7]&0xffffUL); v=RW(SB[3]+0x4b24UL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, wds:[0x4b24] */
    KG_T(0x9580) if (!ZF) goto L_95ba; /* jcc 0x95ba */
    KG_T(0x9582) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4b26UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wds:[0x4b26] */
    KG_T(0x9586) if (!ZF) goto L_95ba; /* jcc 0x95ba */
    KG_T(0x9588) R[0]=(R[0]&0xffffff00UL)|((0x6UL)&0xffUL); /* mov al, 0x6 */
    KG_T(0x958a) ; /* nop  */
    KG_T(0x958b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x958c) PUSH16(0x958fUL); { IP=0xb660; return 1; } /* call 0xb660 */
  case 0x958f:
    KG_T(0x958f) WB(SB[3]+0x5a2eUL,0x0UL); /* mov bds:[0x5a2e], 0x0 */
    KG_T(0x9594) t=RW(SB[3]+0x4e2aUL); PUSH16(t); /* push wds:[0x4e2a] */
    KG_T(0x9598) t=RW(SB[3]+0x4e28UL); PUSH16(t); /* push wds:[0x4e28] */
    KG_T(0x959c) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4b24UL))&0xffffUL); /* mov ax, wds:[0x4b24] */
    KG_T(0x959f) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4e28UL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x4e28] */
    KG_T(0x95a3) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x95a4) ; /* nop  */
    KG_T(0x95a5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x95a6) PUSH16(0x95a9UL); { IP=0x9068; return 1; } /* call 0x9068 */
  case 0x95a9:
    KG_T(0x95a9) t=RB(SB[3]+0x4baeUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4bae], 0x0 */
    KG_T(0x95ae) if (ZF) goto L_95b5; /* jcc 0x95b5 */
    KG_T(0x95b0) ; /* nop  */
    KG_T(0x95b1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x95b2) PUSH16(0x95b5UL); { IP=0x9a3e; return 1; } /* call 0x9a3e */
  case 0x95b5: L_95b5:
    KG_T(0x95b5) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x95b7) goto L_9648; /* jmp 0x9648 */
 L_95ba:
    KG_T(0x95ba) LSEG(0,(R[0]&0xffffUL)); /* mov es, ax */
    KG_T(0x95bc) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0x95bf) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x95c1) ; /* nop  */
    KG_T(0x95c2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x95c3) PUSH16(0x95c6UL); { IP=0x0c06; return 1; } /* call 0xc06 */
  case 0x95c6:
    KG_T(0x95c6) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x95c8) if (ZF) goto L_9646; /* jcc 0x9646 */
    KG_T(0x95ca) R[0]=(R[0]&0xffff0000UL)|((((R[7]+0x1UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[di+0x1] */
    KG_T(0x95cd) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfffe] */
    KG_T(0x95d0) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x95d2) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfffa], cx */
 L_95d5:
    KG_T(0x95d5) t=RW(SB[3]+0x4b24UL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x4b24], si */
    KG_T(0x95d9) if (CF) goto L_95ef; /* jcc 0x95ef */
    KG_T(0x95db) LSEG(0,RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL))); /* mov es, wss:[bp+0xfffa] */
    KG_T(0x95de) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x95e0) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x95e1) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x95e4) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x95e6) ; /* nop  */
    KG_T(0x95e7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x95e8) PUSH16(0x95ebUL); { IP=0x892a; return 1; } /* call 0x892a */
  case 0x95eb:
    KG_T(0x95eb) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x95ed) if (!ZF) goto L_95d5; /* jcc 0x95d5 */
 L_95ef:
    KG_T(0x95ef) R[0]=(R[0]&0xffff0000UL)|((((R[6]+0xffffUL)&0xffffUL))&0xffffUL); /* lea ax, wds:[si+0xffff] */
    KG_T(0x95f2) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfffa] */
    KG_T(0x95f5) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4b24UL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, wds:[0x4b24] */
    KG_T(0x95f9) if (!ZF) goto L_9646; /* jcc 0x9646 */
    KG_T(0x95fb) t=(R[1]&0xffffUL); v=RW(SB[3]+0x4b26UL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp cx, wds:[0x4b26] */
    KG_T(0x95ff) if (!ZF) goto L_9646; /* jcc 0x9646 */
    KG_T(0x9601) WB(SB[3]+0x5a2eUL,0x0UL); /* mov bds:[0x5a2e], 0x0 */
    KG_T(0x9606) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x9609) t=(R[7]&0xffffUL); v=RW(SB[3]+0x4e28UL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, wds:[0x4e28] */
    KG_T(0x960d) if (!ZF) goto L_9615; /* jcc 0x9615 */
    KG_T(0x960f) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4e2aUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, wds:[0x4e2a] */
    KG_T(0x9613) if (ZF) goto L_962f; /* jcc 0x962f */
 L_9615:
    KG_T(0x9615) t=RW(SB[3]+0x4e2aUL); PUSH16(t); /* push wds:[0x4e2a] */
    KG_T(0x9619) t=RW(SB[3]+0x4e28UL); PUSH16(t); /* push wds:[0x4e28] */
    KG_T(0x961d) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x961f) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4e28UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x4e28] */
    KG_T(0x9623) ; /* nop  */
    KG_T(0x9624) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9625) PUSH16(0x9628UL); { IP=0x9068; return 1; } /* call 0x9068 */
  case 0x9628:
    KG_T(0x9628) R[0]=(R[0]&0xffffff00UL)|((0x6UL)&0xffUL); /* mov al, 0x6 */
    KG_T(0x962a) ; /* nop  */
    KG_T(0x962b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x962c) PUSH16(0x962fUL); { IP=0xb660; return 1; } /* call 0xb660 */
  case 0x962f: L_962f:
    KG_T(0x962f) t=RB(SB[3]+0x4baeUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4bae], 0x0 */
    KG_T(0x9634) if (ZF) goto L_963e; /* jcc 0x963e */
    KG_T(0x9636) ; /* nop  */
    KG_T(0x9637) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9638) PUSH16(0x963bUL); { IP=0x9a9c; return 1; } /* call 0x9a9c */
  case 0x963b:
    KG_T(0x963b) goto L_95b5; /* jmp 0x95b5 */
 L_963e:
    KG_T(0x963e) ; /* nop  */
    KG_T(0x963f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9640) PUSH16(0x9643UL); { IP=0x9352; return 1; } /* call 0x9352 */
  case 0x9643:
    KG_T(0x9643) goto L_95b5; /* jmp 0x95b5 */
 L_9646:
    KG_T(0x9646) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_9648:
    KG_T(0x9648) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x9649) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x964a) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x964c) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x964d) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x9650:
    KG_T(0x9650) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x9651) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x9653) t=(R[4]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xa */
    KG_T(0x9656) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x9657) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x9658) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0x965a) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
    KG_T(0x965e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4e28UL))&0xffffUL); /* mov ax, wds:[0x4e28] */
    KG_T(0x9661) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4e2aUL))&0xffffUL); /* mov dx, wds:[0x4e2a] */
    KG_T(0x9665) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x9667) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffc], dx */
  case 0x966a:
    KG_T(0x966a) t=RW(SB[3]+0x4b24UL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x4b24], si */
    KG_T(0x966e) if (CF) { IP=0x96d9; return 1; } /* jcc 0x96d9 */
    KG_T(0x9670) if (CF) { IP=0x968d; return 1; } /* jcc 0x968d */
  case 0x9672:
    KG_T(0x9672) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0x9675) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x9677) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x9678) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x967b) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x967d) ; /* nop  */
    KG_T(0x967e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x967f) PUSH16(0x9682UL); { IP=0x892a; return 1; } /* call 0x892a */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

