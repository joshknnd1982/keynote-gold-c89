/* Generated from the original Keynote Gold Multimedia machine code of KGMFRN.DLL
 * by gen.py.  Do not edit: regenerate instead. */
#include "kg_cpu.h"

/* KGMFRN code segment 1, chunks 60-71 */

int kg_c01c0_60(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x8078:
    KG_T(0x8078) t=RB(SB[3]+0x25b4UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x25b4], 0x0 */
    KG_T(0x807d) if (!ZF) goto L_8086; /* jcc 0x8086 */
    KG_T(0x807f) t=RB(SB[3]+0x470eUL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x470e], 0x0 */
    KG_T(0x8084) if (ZF) goto L_80e3; /* jcc 0x80e3 */
 L_8086:
    KG_T(0x8086) t=(R[0]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x4 */
    KG_T(0x8089) if (ZF) goto L_8093; /* jcc 0x8093 */
    KG_T(0x808b) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x808c) if (ZF) goto L_80cf; /* jcc 0x80cf */
    KG_T(0x808e) u=((R[0]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x808f) if (ZF) goto L_80df; /* jcc 0x80df */
    KG_T(0x8091) goto L_80e3; /* jmp 0x80e3 */
 L_8093:
    KG_T(0x8093) R[0]=(R[0]&0xffffff00UL)|((0x30UL)&0xffUL); /* mov al, 0x30 */
    KG_T(0x8095) WB(SB[3]+0x534fUL,(R[0]&0xffUL)); /* mov bds:[0x534f], al */
    KG_T(0x8098) WB(SB[3]+0x534eUL,(R[0]&0xffUL)); /* mov bds:[0x534e], al */
    KG_T(0x809b) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x809e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x80a1) WB(SB[3]+0x5350UL,(R[0]&0xffUL)); /* mov bds:[0x5350], al */
    KG_T(0x80a4) WB(SB[3]+0x5351UL,0x2cUL); /* mov bds:[0x5351], 0x2c */
    KG_T(0x80a9) R[0]=(R[0]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov ax, 0x3 */
    KG_T(0x80ac) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x80ad) R[0]=(R[0]&0xffff0000UL)|((((R[6]+0x1UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[si+0x1] */
    KG_T(0x80b0) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x80b1) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x80b2) R[0]=(R[0]&0xffff0000UL)|((0x5352UL)&0xffffUL); /* mov ax, 0x5352 */
 L_80b5:
    KG_T(0x80b5) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x80b6) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x80b7) ; /* nop  */
    KG_T(0x80b8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x80b9) PUSH16(0x80bcUL); { IP=0xca8e; return 1; } /* call 0xca8e */
  case 0x80bc:
    KG_T(0x80bc) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0x80bf) R[0]=(R[0]&0xffff0000UL)|((0x534eUL)&0xffffUL); /* mov ax, 0x534e */
    KG_T(0x80c2) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x80c3) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
 L_80c4:
    KG_T(0x80c4) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0x80c7) ; /* nop  */
    KG_T(0x80c8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x80c9) PUSH16(0x80ccUL); goto L_819c; /* call 0x819c */
  case 0x80cc:
    KG_T(0x80cc) goto L_8193; /* jmp 0x8193 */
 L_80cf:
    KG_T(0x80cf) WB(SB[3]+0x534eUL,0x30UL); /* mov bds:[0x534e], 0x30 */
    KG_T(0x80d4) R[0]=(R[0]&0xffff0000UL)|((0x5UL)&0xffffUL); /* mov ax, 0x5 */
    KG_T(0x80d7) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x80d8) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x80d9) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x80da) R[0]=(R[0]&0xffff0000UL)|((0x534fUL)&0xffffUL); /* mov ax, 0x534f */
    KG_T(0x80dd) goto L_80b5; /* jmp 0x80b5 */
 L_80df:
    KG_T(0x80df) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x80e0) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x80e1) goto L_80c4; /* jmp 0x80c4 */
 L_80e3:
    KG_T(0x80e3) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0x80e5) if (!ZF) goto L_80ea; /* jcc 0x80ea */
    KG_T(0x80e7) goto L_8193; /* jmp 0x8193 */
 L_80ea:
    KG_T(0x80ea) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x30 */
    KG_T(0x80ee) if (!ZF) goto L_80fc; /* jcc 0x80fc */
 L_80f0:
    KG_T(0x80f0) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0x80f2) if (ZF) goto L_80fc; /* jcc 0x80fc */
    KG_T(0x80f4) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x80f5) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x80f6) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x30 */
    KG_T(0x80fa) if (ZF) goto L_80f0; /* jcc 0x80f0 */
 L_80fc:
    KG_T(0x80fc) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x80fe) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x80ff) t=(R[0]&0xffffUL); v=0x5UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp ax, 0x5 */
    KG_T(0x8102) if ((!CF&&!ZF)) goto L_817e; /* jcc 0x817e */
    KG_T(0x8104) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* add ax, ax */
    KG_T(0x8106) t=(R[0]&0xffffUL); v=(R[3]&0xffffUL); R[0]=(R[0]&0xffff0000UL)|((v)&0xffffUL); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* xchg ax, bx */
    KG_T(0x8107) IP=(unsigned)RW(SB[1]+((R[3]+0x810cUL)&0xffffUL)); return 1; /* jmp_ind wcs:[bx+0x810c] */
  case 0x8118:
    KG_T(0x8118) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x811b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x811e) ; /* nop  */
    KG_T(0x811f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8120) PUSH16(0x8123UL); { IP=0x8412; return 1; } /* call 0x8412 */
  case 0x8123:
    KG_T(0x8123) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x8124) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x8125) goto L_817e; /* jmp 0x817e */
  case 0x8127:
    KG_T(0x8127) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x812a) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x812b) ; /* nop  */
    KG_T(0x812c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x812d) PUSH16(0x8130UL); { IP=0x82fe; return 1; } /* call 0x82fe */
  case 0x8130:
    KG_T(0x8130) goto L_817a; /* jmp 0x817a */
  case 0x8132:
    KG_T(0x8132) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x8135) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x8136) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x8139) ; /* nop  */
    KG_T(0x813a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x813b) PUSH16(0x813eUL); goto L_819c; /* call 0x819c */
  case 0x813e:
    KG_T(0x813e) t=(R[7]&0xffffUL); v=0x3UL; u=(t-v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* sub di, 0x3 */
    KG_T(0x8141) t=(R[6]&0xffffUL); v=0x3UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x3 */
    KG_T(0x8144) goto L_817e; /* jmp 0x817e */
  case 0x8146:
    KG_T(0x8146) t=RB(SB[0]+((R[6]+0x1UL)&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si+0x1], 0x30 */
    KG_T(0x814b) if (!ZF) goto L_815e; /* jcc 0x815e */
    KG_T(0x814d) t=RB(SB[0]+((R[6]+0x2UL)&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si+0x2], 0x30 */
    KG_T(0x8152) if (!ZF) goto L_815e; /* jcc 0x815e */
    KG_T(0x8154) t=RB(SB[0]+((R[6]+0x3UL)&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si+0x3], 0x30 */
    KG_T(0x8159) if (!ZF) goto L_815e; /* jcc 0x815e */
    KG_T(0x815b) goto L_8093; /* jmp 0x8093 */
 L_815e:
    KG_T(0x815e) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x8161) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x8162) ; /* nop  */
    KG_T(0x8163) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8164) PUSH16(0x8167UL); { IP=0x82fe; return 1; } /* call 0x82fe */
  case 0x8167:
    KG_T(0x8167) LSEG(0,RW(SB[3]+0x249cUL)); /* mov es, wds:[0x249c] */
    KG_T(0x816b) t=RW(SB[0]+0x212eUL); PUSH16(t); /* push wes:[0x212e] */
    KG_T(0x8170) t=RW(SB[0]+0x212cUL); PUSH16(t); /* push wes:[0x212c] */
    KG_T(0x8175) ; /* nop  */
    KG_T(0x8176) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8177) PUSH16(0x817aUL); { IP=0x77ac; return 1; } /* call 0x77ac */
  case 0x817a: L_817a:
    KG_T(0x817a) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x817b) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x817c) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x817d) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
 L_817e:
    KG_T(0x817e) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0x8180) if (ZF) goto L_8193; /* jcc 0x8193 */
    KG_T(0x8182) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x8185) goto L_80ea; /* jmp 0x80ea */
  case 0x8188:
    KG_T(0x8188) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x818b) t=RW(SB[2]+((R[5]+0x6UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x6] */
    KG_T(0x818e) ; /* nop  */
    KG_T(0x818f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8190) PUSH16(0x8193UL); { IP=0x8480; return 1; } /* call 0x8480 */
  case 0x8193: L_8193:
    KG_T(0x8193) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x8194) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x8195) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x8197) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x8198) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x819c: L_819c:
    KG_T(0x819c) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x819d) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x819f) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x81a2) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x81a3) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x81a4) R[1]=(R[1]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov cx, ax */
    KG_T(0x81a6) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x81a9) t=(R[1]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp cx, 0x2 */
    KG_T(0x81ac) if (!ZF) goto L_81c4; /* jcc 0x81c4 */
    KG_T(0x81ae) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x81b1) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x30 */
    KG_T(0x81b5) if (!ZF) goto L_81c4; /* jcc 0x81c4 */
    KG_T(0x81b7) t=RB(SB[0]+((R[6]+0x1UL)&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si+0x1], 0x30 */
    KG_T(0x81bc) if (!ZF) goto L_81c4; /* jcc 0x81c4 */
    KG_T(0x81be) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfffe], 0x1 */
    KG_T(0x81c2) goto L_81c8; /* jmp 0x81c8 */
 L_81c4:
    KG_T(0x81c4) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffe], 0x0 */
 L_81c8:
    KG_T(0x81c8) u=((R[0]&0xffUL))^((R[0]&0xffUL)); CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x81ca) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x81cd) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffd], al */
    KG_T(0x81d0) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffc], al */
    KG_T(0x81d3) R[2]=(R[2]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov dx, cx */
    KG_T(0x81d5) u=((R[2]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* dec dx */
    KG_T(0x81d6) if (!SF) goto L_81db; /* jcc 0x81db */
    KG_T(0x81d8) { IP=0x82f5; return 1; } /* jmp 0x82f5 */
 L_81db:
    KG_T(0x81db) R[7]=(R[7]&0xffff0000UL)|(((R[2]&0xffffUL))&0xffffUL); /* mov di, dx */
    KG_T(0x81dd) t=(R[7]&0xffffUL); v=(R[2]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, dx */
    KG_T(0x81df) t=(R[7]&0xffffUL); v=(R[7]&0xffffUL); u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, di */
    KG_T(0x81e1) t=(R[7]&0xffffUL); v=0x1f1aUL; u=(t+v)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* add di, 0x1f1a */
    KG_T(0x81e5) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffa], dx */
  case 0x81e8:
    KG_T(0x81e8) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x81ec) if (ZF) goto L_8217; /* jcc 0x8217 */
    KG_T(0x81ee) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffe], 0x0 */
    KG_T(0x81f2) if (!ZF) goto L_8217; /* jcc 0x8217 */
    KG_T(0x81f4) R[0]=(R[0]&0xffff0000UL)|((0x3UL)&0xffffUL); /* mov ax, 0x3 */
    KG_T(0x81f7) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x81f8) t=RW(SB[2]+((R[5]+0x8UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0x8] */
    KG_T(0x81fb) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x81fc) R[0]=(R[0]&0xffff0000UL)|((0x17a2UL)&0xffffUL); /* mov ax, 0x17a2 */
    KG_T(0x81ff) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x8200) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8201) ; /* nop  */
    KG_T(0x8202) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8203) PUSH16(0x8206UL); { IP=0xcab8; return 1; } /* call 0xcab8 */
  case 0x8206:
    KG_T(0x8206) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0x8209) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x820b) if (ZF) goto L_8217; /* jcc 0x8217 */
    KG_T(0x820d) R[0]=(R[0]&0xffff0000UL)|((0x17a6UL)&0xffffUL); /* mov ax, 0x17a6 */
    KG_T(0x8210) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x8211) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8212) ; /* nop  */
    KG_T(0x8213) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8214) PUSH16(0x8217UL); { IP=0x7772; return 1; } /* call 0x7772 */
  case 0x8217: L_8217:
    KG_T(0x8217) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x821a) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x30 */
    KG_T(0x821e) if (ZF) goto L_8251; /* jcc 0x8251 */
    KG_T(0x8220) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x31UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x31 */
    KG_T(0x8224) if (ZF) goto L_823c; /* jcc 0x823c */
    KG_T(0x8226) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0x8229) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x822b) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x822d) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x822f) t=RW(SB[3]+((R[3]+0x1d4eUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x1d4e] */
    KG_T(0x8233) t=RW(SB[3]+((R[3]+0x1d4cUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x1d4c] */
    KG_T(0x8237) ; /* nop  */
    KG_T(0x8238) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8239) PUSH16(0x823cUL); { IP=0x77ac; return 1; } /* call 0x77ac */
  case 0x823c: L_823c:
    KG_T(0x823c) LSEG(0,RW(SB[3]+0x249cUL)); /* mov es, wds:[0x249c] */
    KG_T(0x8240) t=RW(SB[0]+0x212eUL); PUSH16(t); /* push wes:[0x212e] */
    KG_T(0x8245) t=RW(SB[0]+0x212cUL); PUSH16(t); /* push wes:[0x212c] */
    KG_T(0x824a) ; /* nop  */
    KG_T(0x824b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x824c) PUSH16(0x824fUL); { IP=0x77ac; return 1; } /* call 0x77ac */
  case 0x824f:
    KG_T(0x824f) goto L_8255; /* jmp 0x8255 */
 L_8251:
    KG_T(0x8251) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfffc], 0x1 */
 L_8255:
    KG_T(0x8255) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x8258) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x8259) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x30 */
    KG_T(0x825d) if (ZF) { IP=0x82a5; return 1; } /* jcc 0x82a5 */
    KG_T(0x825f) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x8260) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x8261) ; /* nop  */
    KG_T(0x8262) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8263) PUSH16(0x8266UL); { IP=0x82fe; return 1; } /* call 0x82fe */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c01c0_61(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x8266:
    KG_T(0x8266) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
 L_8267:
    KG_T(0x8267) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffc], 0x0 */
 L_826b:
    KG_T(0x826b) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x826c) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x826f) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0x8272) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x8274) u=(RB(SB[3]+((R[3]+0x231bUL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bds:[bx+0x231b], 0x4 */
    KG_T(0x8279) if (!ZF) goto L_827c; /* jcc 0x827c */
    KG_T(0x827b) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
 L_827c:
    KG_T(0x827c) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
    KG_T(0x8280) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffc], 0x1 */
    KG_T(0x8284) if (!ZF) goto L_82d6; /* jcc 0x82d6 */
    KG_T(0x8286) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffc], 0x0 */
    KG_T(0x828a) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp wss:[bp+0xfffa], 0x0 */
    KG_T(0x828e) if (!ZF) goto L_82ea; /* jcc 0x82ea */
    KG_T(0x8290) t=RB(SB[2]+((R[5]+0xfffdUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffd], 0x0 */
    KG_T(0x8294) if (!ZF) goto L_82ea; /* jcc 0x82ea */
    KG_T(0x8296) t=RW(SB[3]+0x1e0eUL); PUSH16(t); /* push wds:[0x1e0e] */
    KG_T(0x829a) t=RW(SB[3]+0x1e0cUL); PUSH16(t); /* push wds:[0x1e0c] */
    KG_T(0x829e) ; /* nop  */
    KG_T(0x829f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x82a0) PUSH16(0x82a3UL); { IP=0x77ac; return 1; } /* call 0x77ac */
  case 0x82a3:
    KG_T(0x82a3) goto L_82ea; /* jmp 0x82ea */
  case 0x82a5:
    KG_T(0x82a5) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x82a6) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x30 */
    KG_T(0x82aa) if (ZF) goto L_826b; /* jcc 0x826b */
    KG_T(0x82ac) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x31UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], 0x31 */
    KG_T(0x82b0) if (!ZF) goto L_82be; /* jcc 0x82be */
    KG_T(0x82b2) t=RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffc], 0x0 */
    KG_T(0x82b6) if (ZF) goto L_82be; /* jcc 0x82be */
    KG_T(0x82b8) t=(R[7]&0xffffUL); v=0x1f1eUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, 0x1f1e */
    KG_T(0x82bc) if (ZF) goto L_8267; /* jcc 0x8267 */
 L_82be:
    KG_T(0x82be) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0x82c1) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x82c3) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x82c5) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x82c7) t=RW(SB[3]+((R[3]+0x1d4eUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x1d4e] */
    KG_T(0x82cb) t=RW(SB[3]+((R[3]+0x1d4cUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x1d4c] */
    KG_T(0x82cf) ; /* nop  */
    KG_T(0x82d0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x82d1) PUSH16(0x82d4UL); { IP=0x77ac; return 1; } /* call 0x77ac */
  case 0x82d4:
    KG_T(0x82d4) goto L_8267; /* jmp 0x8267 */
 L_82d6:
    KG_T(0x82d6) LSEG(0,RW(SB[3]+0x249eUL)); /* mov es, wds:[0x249e] */
    KG_T(0x82da) t=RW(SB[0]+((R[7]+0x2UL)&0xffffUL)); PUSH16(t); /* push wes:[di+0x2] */
    KG_T(0x82de) t=RW(SB[0]+((R[7])&0xffffUL)); PUSH16(t); /* push wes:[di] */
    KG_T(0x82e1) ; /* nop  */
    KG_T(0x82e2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x82e3) PUSH16(0x82e6UL); { IP=0x77ac; return 1; } /* call 0x77ac */
  case 0x82e6:
    KG_T(0x82e6) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfffd], 0x1 */
 L_82ea:
    KG_T(0x82ea) t=(R[7]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; CF=t<v; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* sub di, 0x4 */
    KG_T(0x82ed) u=(RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL))-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),u); /* dec wss:[bp+0xfffa] */
    KG_T(0x82f0) if (SF) goto L_82f5; /* jcc 0x82f5 */
    KG_T(0x82f2) { IP=0x81e8; return 1; } /* jmp 0x81e8 */
  case 0x82f5: L_82f5:
    KG_T(0x82f5) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x82f6) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x82f7) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x82f9) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x82fa) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x82fe:
    KG_T(0x82fe) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x82ff) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x8301) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x8304) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x8305) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x8308) WB(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x51UL); /* mov bss:[bp+0xfffc], 0x51 */
    KG_T(0x830c) WB(SB[2]+((R[5]+0xfffdUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfffd], 0x0 */
    KG_T(0x8310) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x8313) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x8316) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x8319) R[1]=(R[1]&0xffffff00UL)|((RB(SB[0]+((R[6]+0x1UL)&0xffffUL)))&0xffUL); /* mov cl, bes:[si+0x1] */
    KG_T(0x831d) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[1]&0xffUL)); /* mov bss:[bp+0xffff], cl */
    KG_T(0x8320) t=(R[0]&0xffUL); v=0x30UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x30 */
    KG_T(0x8322) if (!ZF) goto L_832e; /* jcc 0x832e */
    KG_T(0x8324) R[0]=(R[0]&0xffffff00UL)|(((R[1]&0xffUL))&0xffUL); /* mov al, cl */
    KG_T(0x8326) ; /* nop  */
    KG_T(0x8327) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8328) PUSH16(0x832bUL); goto L_8412; /* call 0x8412 */
  case 0x832b:
    KG_T(0x832b) goto L_840b; /* jmp 0x840b */
 L_832e:
    KG_T(0x832e) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x31UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffe], 0x31 */
    KG_T(0x8332) if (ZF) goto L_8370; /* jcc 0x8370 */
    KG_T(0x8334) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x37UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffe], 0x37 */
    KG_T(0x8338) if (!ZF) goto L_835d; /* jcc 0x835d */
    KG_T(0x833a) t=RW(SB[3]+0x1e90UL); PUSH16(t); /* push wds:[0x1e90] */
    KG_T(0x833e) t=RW(SB[3]+0x1e8eUL); PUSH16(t); /* push wds:[0x1e8e] */
    KG_T(0x8342) ; /* nop  */
    KG_T(0x8343) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8344) PUSH16(0x8347UL); { IP=0x77ac; return 1; } /* call 0x77ac */
  case 0x8347:
    KG_T(0x8347) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x31UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x31 */
    KG_T(0x834b) if (!ZF) goto L_8370; /* jcc 0x8370 */
    KG_T(0x834d) LSEG(0,RW(SB[3]+0x249cUL)); /* mov es, wds:[0x249c] */
    KG_T(0x8351) t=RW(SB[0]+0x211eUL); PUSH16(t); /* push wes:[0x211e] */
    KG_T(0x8356) t=RW(SB[0]+0x211cUL); PUSH16(t); /* push wes:[0x211c] */
    KG_T(0x835b) goto L_836b; /* jmp 0x836b */
 L_835d:
    KG_T(0x835d) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x39UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffe], 0x39 */
    KG_T(0x8361) if (!ZF) goto L_8384; /* jcc 0x8384 */
    KG_T(0x8363) t=RW(SB[3]+0x1e98UL); PUSH16(t); /* push wds:[0x1e98] */
    KG_T(0x8367) t=RW(SB[3]+0x1e96UL); PUSH16(t); /* push wds:[0x1e96] */
 L_836b:
    KG_T(0x836b) ; /* nop  */
    KG_T(0x836c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x836d) PUSH16(0x8370UL); { IP=0x77ac; return 1; } /* call 0x77ac */
  case 0x8370: L_8370:
    KG_T(0x8370) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0x8373) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x8375) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x8377) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x8379) t=RW(SB[3]+((R[3]+0x1e1aUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x1e1a] */
    KG_T(0x837d) t=RW(SB[3]+((R[3]+0x1e18UL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x1e18] */
    KG_T(0x8381) goto L_8406; /* jmp 0x8406 */
 L_8384:
    KG_T(0x8384) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x38UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffe], 0x38 */
    KG_T(0x8388) if (ZF) goto L_8390; /* jcc 0x8390 */
    KG_T(0x838a) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x32UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffe], 0x32 */
    KG_T(0x838e) if (!ZF) goto L_83ba; /* jcc 0x83ba */
 L_8390:
    KG_T(0x8390) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x32UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x32 */
    KG_T(0x8394) if (!CF) goto L_83ba; /* jcc 0x83ba */
    KG_T(0x8396) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffcUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffc] */
    KG_T(0x8399) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x839a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x839b) ; /* nop  */
    KG_T(0x839c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x839d) PUSH16(0x83a0UL); { IP=0x77ac; return 1; } /* call 0x77ac */
  case 0x83a0:
    KG_T(0x83a0) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffe] */
    KG_T(0x83a3) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x83a5) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x83a7) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x83a9) t=RW(SB[3]+((R[3]+0x1db8UL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x1db8] */
    KG_T(0x83ad) t=RW(SB[3]+((R[3]+0x1db6UL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x1db6] */
    KG_T(0x83b1) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x83b3) ; /* nop  */
    KG_T(0x83b4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x83b5) PUSH16(0x83b8UL); { IP=0x7894; return 1; } /* call 0x7894 */
  case 0x83b8:
    KG_T(0x83b8) goto L_83d0; /* jmp 0x83d0 */
 L_83ba:
    KG_T(0x83ba) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffe] */
    KG_T(0x83bd) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x83bf) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x83c1) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x83c3) t=RW(SB[3]+((R[3]+0x1db8UL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x1db8] */
    KG_T(0x83c7) t=RW(SB[3]+((R[3]+0x1db6UL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x1db6] */
    KG_T(0x83cb) ; /* nop  */
    KG_T(0x83cc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x83cd) PUSH16(0x83d0UL); { IP=0x77ac; return 1; } /* call 0x77ac */
  case 0x83d0: L_83d0:
    KG_T(0x83d0) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x31UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x31 */
    KG_T(0x83d4) if (!ZF) goto L_83ef; /* jcc 0x83ef */
    KG_T(0x83d6) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x38UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffe], 0x38 */
    KG_T(0x83da) if (ZF) goto L_83ef; /* jcc 0x83ef */
    KG_T(0x83dc) LSEG(0,RW(SB[3]+0x249cUL)); /* mov es, wds:[0x249c] */
    KG_T(0x83e0) t=RW(SB[0]+0x211eUL); PUSH16(t); /* push wes:[0x211e] */
    KG_T(0x83e5) t=RW(SB[0]+0x211cUL); PUSH16(t); /* push wes:[0x211c] */
    KG_T(0x83ea) ; /* nop  */
    KG_T(0x83eb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x83ec) PUSH16(0x83efUL); { IP=0x77ac; return 1; } /* call 0x77ac */
  case 0x83ef: L_83ef:
    KG_T(0x83ef) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x30UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x30 */
    KG_T(0x83f3) if (ZF) goto L_840b; /* jcc 0x840b */
    KG_T(0x83f5) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xffff] */
    KG_T(0x83f8) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x83fa) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x83fc) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x83fe) t=RW(SB[3]+((R[3]+0x1d4eUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x1d4e] */
    KG_T(0x8402) t=RW(SB[3]+((R[3]+0x1d4cUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x1d4c] */
 L_8406:
    KG_T(0x8406) ; /* nop  */
    KG_T(0x8407) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8408) PUSH16(0x840bUL); { IP=0x77ac; return 1; } /* call 0x77ac */
  case 0x840b: L_840b:
    KG_T(0x840b) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x840c) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x840e) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x840f) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x8412: L_8412:
    KG_T(0x8412) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x8413) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x8415) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8416) t=(R[0]&0xffUL); v=0x31UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp al, 0x31 */
    KG_T(0x8418) if (!ZF) goto L_841f; /* jcc 0x841f */
    KG_T(0x841a) WB(SB[3]+0x559aUL,0x1UL); /* mov bds:[0x559a], 0x1 */
 L_841f:
    KG_T(0x841f) R[3]=(R[3]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov bl, bss:[bp+0xfffe] */
    KG_T(0x8422) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x8424) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x8426) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x8428) t=RW(SB[3]+((R[3]+0x1d4eUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x1d4e] */
    KG_T(0x842c) t=RW(SB[3]+((R[3]+0x1d4cUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x1d4c] */
    KG_T(0x8430) ; /* nop  */
    KG_T(0x8431) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8432) PUSH16(0x8435UL); { IP=0x77ac; return 1; } /* call 0x77ac */
  case 0x8435:
    KG_T(0x8435) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x8437) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x8438) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x843a:
    KG_T(0x843a) R[0]=(R[0]&0xffffff00UL)|((0x9UL)&0xffUL); /* mov al, 0x9 */
    KG_T(0x843c) ; /* nop  */
    KG_T(0x843d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x843e) PUSH16(0x8441UL); { IP=0xa6b4; return 1; } /* call 0xa6b4 */
  case 0x8441:
    KG_T(0x8441) LSEG(0,RW(SB[3]+0x249cUL)); /* mov es, wds:[0x249c] */
    KG_T(0x8445) t=RW(SB[0]+0x213aUL); PUSH16(t); /* push wes:[0x213a] */
    KG_T(0x844a) t=RW(SB[0]+0x2138UL); PUSH16(t); /* push wes:[0x2138] */
    KG_T(0x844f) ; /* nop  */
    KG_T(0x8450) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8451) PUSH16(0x8454UL); { IP=0x77ac; return 1; } /* call 0x77ac */
  case 0x8454: L_8454:
    KG_T(0x8454) t=RW(SB[3]+0x4994UL); v=RW(SB[3]+((0x4994UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4994] */
    KG_T(0x8458) u=(RW(SB[3]+0x4994UL)+1)&0xffffUL; WW(SB[3]+0x4994UL,u); /* inc wds:[0x4994] */
    KG_T(0x845c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x845f) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x8461) ; /* nop  */
    KG_T(0x8462) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8463) PUSH16(0x8466UL); { IP=0x0ca8; return 1; } /* call 0xca8 */
  case 0x8466:
    KG_T(0x8466) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x8468) if (ZF) goto L_8454; /* jcc 0x8454 */
    KG_T(0x846a) t=RW(SB[3]+0x4996UL); PUSH16(t); /* push wds:[0x4996] */
    KG_T(0x846e) t=RW(SB[3]+0x4994UL); PUSH16(t); /* push wds:[0x4994] */
    KG_T(0x8472) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4684UL))&0xffffUL); /* mov ax, wds:[0x4684] */
    KG_T(0x8475) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4994UL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x4994] */
    KG_T(0x8479) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x847a) ; /* nop  */
    KG_T(0x847b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x847c) PUSH16(0x847fUL); { IP=0x804a; return 1; } /* call 0x804a */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c01c0_62(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x847f:
    KG_T(0x847f) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8480:
    KG_T(0x8480) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x8481) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x8483) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x8486) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x8487) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x8488) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x848a) R[0]=(R[0]&0xffffff00UL)|((0xaUL)&0xffUL); /* mov al, 0xa */
    KG_T(0x848c) ; /* nop  */
    KG_T(0x848d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x848e) PUSH16(0x8491UL); { IP=0xa6b4; return 1; } /* call 0xa6b4 */
  case 0x8491:
    KG_T(0x8491) t=(R[6]&0xffffUL); v=0x7UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp si, 0x7 */
    KG_T(0x8494) if ((ZF||(SF!=OF))) goto L_849a; /* jcc 0x849a */
    KG_T(0x8496) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x8498) goto L_849c; /* jmp 0x849c */
 L_849a:
    KG_T(0x849a) u=((R[0]&0xffUL))^((R[0]&0xffUL)); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_849c:
    KG_T(0x849c) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x849f) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0x6] */
    KG_T(0x84a2) goto L_84e0; /* jmp 0x84e0 */
 L_84a4:
    KG_T(0x84a4) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x84a7) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x84a9) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x84aa) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0x84ad) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x84af) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x84b1) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x84b3) t=RW(SB[3]+((R[3]+0x1d4eUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x1d4e] */
    KG_T(0x84b7) t=RW(SB[3]+((R[3]+0x1d4cUL)&0xffffUL)); PUSH16(t); /* push wds:[bx+0x1d4c] */
    KG_T(0x84bb) ; /* nop  */
    KG_T(0x84bc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x84bd) PUSH16(0x84c0UL); { IP=0x77ac; return 1; } /* call 0x77ac */
  case 0x84c0:
    KG_T(0x84c0) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x84c4) if (ZF) goto L_84e0; /* jcc 0x84e0 */
    KG_T(0x84c6) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x84c8) R[1]=(R[1]&0xffff0000UL)|((0x5UL)&0xffffUL); /* mov cx, 0x5 */
    KG_T(0x84cb) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x84cc) if (!DIVS(16,(R[1]&0xffffUL))) { IP=0x84cc; FAULT(IP,"divide error"); return 0; } /* idiv cx */
    KG_T(0x84ce) u=((R[2]&0xffffUL))|((R[2]&0xffffUL)); ZF=(u)==0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, dx */
    KG_T(0x84d0) if (!ZF) goto L_84e0; /* jcc 0x84e0 */
    KG_T(0x84d2) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x84d4) if (ZF) goto L_84e0; /* jcc 0x84e0 */
    KG_T(0x84d6) R[0]=(R[0]&0xffff0000UL)|((0x17a8UL)&0xffffUL); /* mov ax, 0x17a8 */
    KG_T(0x84d9) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x84da) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x84db) ; /* nop  */
    KG_T(0x84dc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x84dd) PUSH16(0x84e0UL); { IP=0x7772; return 1; } /* call 0x7772 */
  case 0x84e0: L_84e0:
    KG_T(0x84e0) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x84e2) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x84e3) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x84e5) if (!ZF) goto L_84a4; /* jcc 0x84a4 */
    KG_T(0x84e7) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
    KG_T(0x84e9) goto L_84ec; /* jmp 0x84ec */
 L_84eb:
    KG_T(0x84eb) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
 L_84ec:
    KG_T(0x84ec) ; /* nop  */
    KG_T(0x84ed) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x84ee) PUSH16(0x84f1UL); { IP=0x6d02; return 1; } /* call 0x6d02 */
  case 0x84f1:
    KG_T(0x84f1) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x84f3) t=(R[7]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp di, 0x20 */
    KG_T(0x84f6) if (ZF) goto L_84eb; /* jcc 0x84eb */
    KG_T(0x84f8) u=((R[6]&0xffffUL))|((R[6]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* or si, si */
    KG_T(0x84fa) if (ZF) goto L_850d; /* jcc 0x850d */
    KG_T(0x84fc) u=(RB(SB[3]+((R[7]+0x231bUL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[di+0x231b], 0x4 */
    KG_T(0x8501) if (ZF) goto L_850d; /* jcc 0x850d */
    KG_T(0x8503) R[0]=(R[0]&0xffff0000UL)|((0x17aaUL)&0xffffUL); /* mov ax, 0x17aa */
    KG_T(0x8506) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x8507) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8508) ; /* nop  */
    KG_T(0x8509) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x850a) PUSH16(0x850dUL); { IP=0x7772; return 1; } /* call 0x7772 */
  case 0x850d: L_850d:
    KG_T(0x850d) R[0]=(R[0]&0xffff0000UL)|((((R[6]+0x1UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[si+0x1] */
    KG_T(0x8510) ; /* nop  */
    KG_T(0x8511) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8512) PUSH16(0x8515UL); { IP=0x6e52; return 1; } /* call 0x6e52 */
  case 0x8515:
    KG_T(0x8515) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x8516) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x8517) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x8519) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x851a) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x851e:
    KG_T(0x851e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x851f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x8521) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x8524) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x8525) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x8526) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x0UL); /* mov wss:[bp+0xfffe], 0x0 */
    KG_T(0x852b) t=RB(SB[3]+0x4998UL); v=0x2UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4998], 0x2 */
    KG_T(0x8530) if (ZF) goto L_853e; /* jcc 0x853e */
    KG_T(0x8532) t=RB(SB[3]+0x4998UL); v=0xdUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4998], 0xd */
    KG_T(0x8537) if (ZF) goto L_853e; /* jcc 0x853e */
    KG_T(0x8539) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4998UL))&0xffUL); /* mov al, bds:[0x4998] */
    KG_T(0x853c) goto L_8541; /* jmp 0x8541 */
 L_853e:
    KG_T(0x853e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x4970UL))&0xffUL); /* mov al, bds:[0x4970] */
 L_8541:
    KG_T(0x8541) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x8544) t=(R[0]&0xffUL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x1 */
    KG_T(0x8546) if (ZF) goto L_8554; /* jcc 0x8554 */
    KG_T(0x8548) t=(R[0]&0xffUL); v=0x6UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x6 */
    KG_T(0x854a) if (ZF) goto L_8554; /* jcc 0x8554 */
    KG_T(0x854c) t=(R[0]&0xffUL); v=0x9UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x9 */
    KG_T(0x854e) if (ZF) goto L_8554; /* jcc 0x8554 */
    KG_T(0x8550) t=(R[0]&0xffUL); v=0xaUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0xa */
    KG_T(0x8552) if (!ZF) goto L_85bb; /* jcc 0x85bb */
 L_8554:
    KG_T(0x8554) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),0x1UL); /* mov wss:[bp+0xfffe], 0x1 */
    KG_T(0x8559) ; /* nop  */
    KG_T(0x855a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x855b) PUSH16(0x855eUL); { IP=0x6d02; return 1; } /* call 0x6d02 */
  case 0x855e:
    KG_T(0x855e) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x8560) ; /* nop  */
    KG_T(0x8561) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8562) PUSH16(0x8565UL); { IP=0x775c; return 1; } /* call 0x775c */
  case 0x8565:
    KG_T(0x8565) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x8567) if (ZF) goto L_8585; /* jcc 0x8585 */
    KG_T(0x8569) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffe] */
 L_856c:
    KG_T(0x856c) t=(R[6]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp si, 0xffff */
    KG_T(0x856f) if (ZF) goto L_8582; /* jcc 0x8582 */
    KG_T(0x8571) u=((R[7]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x8572) ; /* nop  */
    KG_T(0x8573) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8574) PUSH16(0x8577UL); { IP=0x6d02; return 1; } /* call 0x6d02 */
  case 0x8577:
    KG_T(0x8577) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x8579) ; /* nop  */
    KG_T(0x857a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x857b) PUSH16(0x857eUL); { IP=0x775c; return 1; } /* call 0x775c */
  case 0x857e:
    KG_T(0x857e) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x8580) if (!ZF) goto L_856c; /* jcc 0x856c */
 L_8582:
    KG_T(0x8582) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffe], di */
 L_8585:
    KG_T(0x8585) t=(R[6]&0xffffUL); v=0x2dUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x2d */
    KG_T(0x8588) if (ZF) goto L_858f; /* jcc 0x858f */
    KG_T(0x858a) t=(R[6]&0xffffUL); v=0x2bUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x2b */
    KG_T(0x858d) if (!ZF) goto L_8599; /* jcc 0x8599 */
 L_858f:
    KG_T(0x858f) ; /* nop  */
    KG_T(0x8590) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8591) PUSH16(0x8594UL); { IP=0x6d02; return 1; } /* call 0x6d02 */
  case 0x8594:
    KG_T(0x8594) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x8596) u=(RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),u); /* inc wss:[bp+0xfffe] */
 L_8599:
    KG_T(0x8599) t=(R[6]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x2e */
    KG_T(0x859c) if (!ZF) goto L_85a8; /* jcc 0x85a8 */
    KG_T(0x859e) ; /* nop  */
    KG_T(0x859f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x85a0) PUSH16(0x85a3UL); { IP=0x6d02; return 1; } /* call 0x6d02 */
  case 0x85a3:
    KG_T(0x85a3) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x85a5) u=(RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),u); /* inc wss:[bp+0xfffe] */
 L_85a8:
    KG_T(0x85a8) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x85ab) ; /* nop  */
    KG_T(0x85ac) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x85ad) PUSH16(0x85b0UL); { IP=0x6e52; return 1; } /* call 0x6e52 */
  case 0x85b0:
    KG_T(0x85b0) u=(RB(SB[3]+((R[6]+0x231bUL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[si+0x231b], 0x4 */
    KG_T(0x85b5) if (ZF) goto L_85bb; /* jcc 0x85bb */
    KG_T(0x85b7) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x85b9) goto L_85bd; /* jmp 0x85bd */
 L_85bb:
    KG_T(0x85bb) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_85bd:
    KG_T(0x85bd) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x85be) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x85bf) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x85c1) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x85c2) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x85c4:
    KG_T(0x85c4) t=RW(SB[3]+0x4994UL); v=RW(SB[3]+((0x4994UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4994] */
    KG_T(0x85c8) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x45UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x45 */
    KG_T(0x85cc) if (!ZF) goto L_85de; /* jcc 0x85de */
    KG_T(0x85ce) LSEG(0,RW(SB[3]+0x249cUL)); /* mov es, wds:[0x249c] */
    KG_T(0x85d2) t=RW(SB[0]+0x2182UL); PUSH16(t); /* push wes:[0x2182] */
    KG_T(0x85d7) t=RW(SB[0]+0x2180UL); PUSH16(t); /* push wes:[0x2180] */
    KG_T(0x85dc) goto L_85f2; /* jmp 0x85f2 */
 L_85de:
    KG_T(0x85de) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x5eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x5e */
    KG_T(0x85e2) if (!ZF) goto L_85f7; /* jcc 0x85f7 */
    KG_T(0x85e4) LSEG(0,RW(SB[3]+0x249cUL)); /* mov es, wds:[0x249c] */
    KG_T(0x85e8) t=RW(SB[0]+0x2152UL); PUSH16(t); /* push wes:[0x2152] */
    KG_T(0x85ed) t=RW(SB[0]+0x2150UL); PUSH16(t); /* push wes:[0x2150] */
 L_85f2:
    KG_T(0x85f2) ; /* nop  */
    KG_T(0x85f3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x85f4) PUSH16(0x85f7UL); { IP=0x77ac; return 1; } /* call 0x77ac */
  case 0x85f7: L_85f7:
    KG_T(0x85f7) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x85fa) ; /* nop  */
    KG_T(0x85fb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x85fc) PUSH16(0x85ffUL); { IP=0x6e52; return 1; } /* call 0x6e52 */
  case 0x85ff:
    KG_T(0x85ff) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x8601) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8602:
    KG_T(0x8602) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x8603) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x8605) t=(R[4]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x8 */
    KG_T(0x8608) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x8609) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x860a) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x860d) ; /* nop  */
    KG_T(0x860e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x860f) PUSH16(0x8612UL); { IP=0x6e52; return 1; } /* call 0x6e52 */
  case 0x8612:
    KG_T(0x8612) t=RW(SB[3]+0x4684UL); v=RW(SB[3]+((0x4684UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4684] */
    KG_T(0x8616) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0x8619) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x861b) u=(RB(SB[3]+((R[3]+0x231bUL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x231b], 0x4 */
    KG_T(0x8620) if (!ZF) goto L_863a; /* jcc 0x863a */
 L_8622:
    KG_T(0x8622) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x8625) ; /* nop  */
    KG_T(0x8626) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8627) PUSH16(0x862aUL); { IP=0x6e52; return 1; } /* call 0x6e52 */
  case 0x862a:
    KG_T(0x862a) t=RW(SB[3]+0x4684UL); v=RW(SB[3]+((0x4684UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4684] */
    KG_T(0x862e) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov bl, bes:[bx] */
    KG_T(0x8631) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x8633) u=(RB(SB[3]+((R[3]+0x231bUL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x231b], 0x4 */
    KG_T(0x8638) if (ZF) goto L_8622; /* jcc 0x8622 */
 L_863a:
    KG_T(0x863a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4994UL))&0xffffUL); /* mov ax, wds:[0x4994] */
    KG_T(0x863d) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4996UL))&0xffffUL); /* mov dx, wds:[0x4996] */
    KG_T(0x8641) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x8643) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
  case 0x8646:
    KG_T(0x8646) t=RW(SB[3]+0x4684UL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x4684], di */
    KG_T(0x864a) if (CF) { IP=0x8660; return 1; } /* jcc 0x8660 */
    KG_T(0x864c) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x864f) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x8651) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x8652) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x8655) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x8657) ; /* nop  */
    KG_T(0x8658) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8659) PUSH16(0x865cUL); { IP=0x78e2; return 1; } /* call 0x78e2 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c01c0_63(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x865c:
    KG_T(0x865c) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x865e) if (!ZF) { IP=0x8646; return 1; } /* jcc 0x8646 */
  case 0x8660:
    KG_T(0x8660) u=((R[7]&0xffffUL)-1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
    KG_T(0x8661) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x8664) t=(R[7]&0xffffUL); v=RW(SB[3]+0x4684UL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, wds:[0x4684] */
    KG_T(0x8668) if (!ZF) goto L_86a2; /* jcc 0x86a2 */
    KG_T(0x866a) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4686UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wds:[0x4686] */
    KG_T(0x866e) if (!ZF) goto L_86a2; /* jcc 0x86a2 */
    KG_T(0x8670) R[0]=(R[0]&0xffffff00UL)|((0x6UL)&0xffUL); /* mov al, 0x6 */
    KG_T(0x8672) ; /* nop  */
    KG_T(0x8673) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8674) PUSH16(0x8677UL); { IP=0xa6b4; return 1; } /* call 0xa6b4 */
  case 0x8677:
    KG_T(0x8677) WB(SB[3]+0x559aUL,0x0UL); /* mov bds:[0x559a], 0x0 */
    KG_T(0x867c) t=RW(SB[3]+0x4996UL); PUSH16(t); /* push wds:[0x4996] */
    KG_T(0x8680) t=RW(SB[3]+0x4994UL); PUSH16(t); /* push wds:[0x4994] */
    KG_T(0x8684) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4684UL))&0xffffUL); /* mov ax, wds:[0x4684] */
    KG_T(0x8687) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4994UL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x4994] */
    KG_T(0x868b) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x868c) ; /* nop  */
    KG_T(0x868d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x868e) PUSH16(0x8691UL); { IP=0x804a; return 1; } /* call 0x804a */
  case 0x8691:
    KG_T(0x8691) t=RB(SB[3]+0x470eUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x470e], 0x0 */
    KG_T(0x8696) if (ZF) goto L_869d; /* jcc 0x869d */
    KG_T(0x8698) ; /* nop  */
    KG_T(0x8699) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x869a) PUSH16(0x869dUL); { IP=0x8b26; return 1; } /* call 0x8b26 */
  case 0x869d: L_869d:
    KG_T(0x869d) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x869f) goto L_8730; /* jmp 0x8730 */
 L_86a2:
    KG_T(0x86a2) LSEG(0,(R[0]&0xffffUL)); /* mov es, ax */
    KG_T(0x86a4) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[7])&0xffffUL)))&0xffUL); /* mov al, bes:[di] */
    KG_T(0x86a7) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x86a9) ; /* nop  */
    KG_T(0x86aa) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x86ab) PUSH16(0x86aeUL); { IP=0x0ca8; return 1; } /* call 0xca8 */
  case 0x86ae:
    KG_T(0x86ae) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x86b0) if (ZF) goto L_872e; /* jcc 0x872e */
    KG_T(0x86b2) R[0]=(R[0]&0xffff0000UL)|((((R[7]+0x1UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[di+0x1] */
    KG_T(0x86b5) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfffe] */
    KG_T(0x86b8) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x86ba) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfffa], cx */
 L_86bd:
    KG_T(0x86bd) t=RW(SB[3]+0x4684UL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x4684], si */
    KG_T(0x86c1) if (CF) goto L_86d7; /* jcc 0x86d7 */
    KG_T(0x86c3) LSEG(0,RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL))); /* mov es, wss:[bp+0xfffa] */
    KG_T(0x86c6) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x86c8) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x86c9) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x86cc) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x86ce) ; /* nop  */
    KG_T(0x86cf) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x86d0) PUSH16(0x86d3UL); { IP=0x78e2; return 1; } /* call 0x78e2 */
  case 0x86d3:
    KG_T(0x86d3) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x86d5) if (!ZF) goto L_86bd; /* jcc 0x86bd */
 L_86d7:
    KG_T(0x86d7) R[0]=(R[0]&0xffff0000UL)|((((R[6]+0xffffUL)&0xffffUL))&0xffffUL); /* lea ax, wds:[si+0xffff] */
    KG_T(0x86da) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfffa] */
    KG_T(0x86dd) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4684UL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, wds:[0x4684] */
    KG_T(0x86e1) if (!ZF) goto L_872e; /* jcc 0x872e */
    KG_T(0x86e3) t=(R[1]&0xffffUL); v=RW(SB[3]+0x4686UL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp cx, wds:[0x4686] */
    KG_T(0x86e7) if (!ZF) goto L_872e; /* jcc 0x872e */
    KG_T(0x86e9) WB(SB[3]+0x559aUL,0x0UL); /* mov bds:[0x559a], 0x0 */
    KG_T(0x86ee) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x86f1) t=(R[7]&0xffffUL); v=RW(SB[3]+0x4994UL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, wds:[0x4994] */
    KG_T(0x86f5) if (!ZF) goto L_86fd; /* jcc 0x86fd */
    KG_T(0x86f7) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4996UL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, wds:[0x4996] */
    KG_T(0x86fb) if (ZF) goto L_8717; /* jcc 0x8717 */
 L_86fd:
    KG_T(0x86fd) t=RW(SB[3]+0x4996UL); PUSH16(t); /* push wds:[0x4996] */
    KG_T(0x8701) t=RW(SB[3]+0x4994UL); PUSH16(t); /* push wds:[0x4994] */
    KG_T(0x8705) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x8707) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4994UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x4994] */
    KG_T(0x870b) ; /* nop  */
    KG_T(0x870c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x870d) PUSH16(0x8710UL); { IP=0x804a; return 1; } /* call 0x804a */
  case 0x8710:
    KG_T(0x8710) R[0]=(R[0]&0xffffff00UL)|((0x6UL)&0xffUL); /* mov al, 0x6 */
    KG_T(0x8712) ; /* nop  */
    KG_T(0x8713) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8714) PUSH16(0x8717UL); { IP=0xa6b4; return 1; } /* call 0xa6b4 */
  case 0x8717: L_8717:
    KG_T(0x8717) t=RB(SB[3]+0x470eUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x470e], 0x0 */
    KG_T(0x871c) if (ZF) goto L_8726; /* jcc 0x8726 */
    KG_T(0x871e) ; /* nop  */
    KG_T(0x871f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8720) PUSH16(0x8723UL); { IP=0x8b84; return 1; } /* call 0x8b84 */
  case 0x8723:
    KG_T(0x8723) goto L_869d; /* jmp 0x869d */
 L_8726:
    KG_T(0x8726) ; /* nop  */
    KG_T(0x8727) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8728) PUSH16(0x872bUL); { IP=0x843a; return 1; } /* call 0x843a */
  case 0x872b:
    KG_T(0x872b) goto L_869d; /* jmp 0x869d */
 L_872e:
    KG_T(0x872e) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_8730:
    KG_T(0x8730) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x8731) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x8732) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x8734) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x8735) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8738:
    KG_T(0x8738) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x8739) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x873b) t=(R[4]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xa */
    KG_T(0x873e) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x873f) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x8740) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0x8742) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
    KG_T(0x8746) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4994UL))&0xffffUL); /* mov ax, wds:[0x4994] */
    KG_T(0x8749) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4996UL))&0xffffUL); /* mov dx, wds:[0x4996] */
    KG_T(0x874d) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x874f) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffc], dx */
 L_8752:
    KG_T(0x8752) t=RW(SB[3]+0x4684UL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x4684], si */
    KG_T(0x8756) if (CF) goto L_87c1; /* jcc 0x87c1 */
    KG_T(0x8758) if (CF) goto L_8775; /* jcc 0x8775 */
 L_875a:
    KG_T(0x875a) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0x875d) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x875f) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x8760) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x8763) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x8765) ; /* nop  */
    KG_T(0x8766) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8767) PUSH16(0x876aUL); { IP=0x78e2; return 1; } /* call 0x78e2 */
  case 0x876a:
    KG_T(0x876a) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x876c) if (ZF) goto L_8775; /* jcc 0x8775 */
    KG_T(0x876e) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x876f) t=RW(SB[3]+0x4684UL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x4684], si */
    KG_T(0x8773) if (!CF) goto L_875a; /* jcc 0x875a */
 L_8775:
    KG_T(0x8775) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x8779) if (ZF) goto L_8784; /* jcc 0x8784 */
    KG_T(0x877b) t=(R[7]&0xffffUL); v=0x3UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; /* cmp di, 0x3 */
    KG_T(0x877e) if ((!ZF&&(SF==OF))) goto L_8784; /* jcc 0x8784 */
    KG_T(0x8780) u=((R[7]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; OF=0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* or di, di */
    KG_T(0x8782) if ((!ZF&&(SF==OF))) goto L_878c; /* jcc 0x878c */
 L_8784:
    KG_T(0x8784) t=(R[7]&0xffffUL); v=0x3UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, 0x3 */
    KG_T(0x8787) if (ZF) goto L_878c; /* jcc 0x878c */
    KG_T(0x8789) { IP=0x887d; return 1; } /* jmp 0x887d */
 L_878c:
    KG_T(0x878c) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
    KG_T(0x878e) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
    KG_T(0x8792) t=RW(SB[3]+0x4684UL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x4684], si */
    KG_T(0x8796) if (CF) goto L_87c1; /* jcc 0x87c1 */
    KG_T(0x8798) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0x879b) R[3]=(R[3]&0xffff0000UL)|((((R[6]+0xffffUL)&0xffffUL))&0xffffUL); /* lea bx, wds:[si+0xffff] */
    KG_T(0x879e) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x87a0) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x87a3) ; /* nop  */
    KG_T(0x87a4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x87a5) PUSH16(0x87a8UL); { IP=0x0ca8; return 1; } /* call 0xca8 */
  case 0x87a8:
    KG_T(0x87a8) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x87aa) if (!ZF) goto L_87c1; /* jcc 0x87c1 */
    KG_T(0x87ac) LSEG(0,RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL))); /* mov es, wss:[bp+0xfffc] */
    KG_T(0x87af) R[3]=(R[3]&0xffff0000UL)|((((R[6]+0xffffUL)&0xffffUL))&0xffffUL); /* lea bx, wds:[si+0xffff] */
    KG_T(0x87b2) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x87b5) ; /* nop  */
    KG_T(0x87b6) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x87b7) PUSH16(0x87baUL); { IP=0x0d2a; return 1; } /* call 0xd2a */
  case 0x87ba:
    KG_T(0x87ba) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x87bc) if (!ZF) goto L_8752; /* jcc 0x8752 */
    KG_T(0x87be) { IP=0x887f; return 1; } /* jmp 0x887f */
 L_87c1:
    KG_T(0x87c1) u=((R[6]&0xffffUL)-1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* dec si */
    KG_T(0x87c2) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0x87c5) t=(R[6]&0xffffUL); v=RW(SB[3]+0x4684UL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, wds:[0x4684] */
    KG_T(0x87c9) if (!ZF) goto L_8802; /* jcc 0x8802 */
    KG_T(0x87cb) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4686UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wds:[0x4686] */
    KG_T(0x87cf) if (!ZF) goto L_8802; /* jcc 0x8802 */
    KG_T(0x87d1) R[0]=(R[0]&0xffffff00UL)|((0x6UL)&0xffUL); /* mov al, 0x6 */
    KG_T(0x87d3) ; /* nop  */
    KG_T(0x87d4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x87d5) PUSH16(0x87d8UL); { IP=0xa6b4; return 1; } /* call 0xa6b4 */
  case 0x87d8:
    KG_T(0x87d8) WB(SB[3]+0x559aUL,0x0UL); /* mov bds:[0x559a], 0x0 */
    KG_T(0x87dd) t=RW(SB[3]+0x4996UL); PUSH16(t); /* push wds:[0x4996] */
    KG_T(0x87e1) t=RW(SB[3]+0x4994UL); PUSH16(t); /* push wds:[0x4994] */
    KG_T(0x87e5) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4684UL))&0xffffUL); /* mov ax, wds:[0x4684] */
    KG_T(0x87e8) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4994UL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x4994] */
    KG_T(0x87ec) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x87ed) ; /* nop  */
    KG_T(0x87ee) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x87ef) PUSH16(0x87f2UL); { IP=0x7f9e; return 1; } /* call 0x7f9e */
  case 0x87f2:
    KG_T(0x87f2) t=RB(SB[3]+0x470eUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x470e], 0x0 */
    KG_T(0x87f7) if (ZF) goto L_87fe; /* jcc 0x87fe */
    KG_T(0x87f9) ; /* nop  */
    KG_T(0x87fa) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x87fb) PUSH16(0x87feUL); { IP=0x8b26; return 1; } /* call 0x8b26 */
  case 0x87fe: L_87fe:
    KG_T(0x87fe) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x8800) { IP=0x887f; return 1; } /* jmp 0x887f */
 L_8802:
    KG_T(0x8802) LSEG(0,(R[0]&0xffffUL)); /* mov es, ax */
    KG_T(0x8804) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x8807) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x8809) ; /* nop  */
    KG_T(0x880a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x880b) PUSH16(0x880eUL); { IP=0x0ca8; return 1; } /* call 0xca8 */
  case 0x880e:
    KG_T(0x880e) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x8810) if (ZF) { IP=0x887d; return 1; } /* jcc 0x887d */
    KG_T(0x8812) R[0]=(R[0]&0xffff0000UL)|((((R[6]+0x1UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[si+0x1] */
    KG_T(0x8815) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfffc] */
    KG_T(0x8818) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x881a) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[1]&0xffffUL)); /* mov wss:[bp+0xfff8], cx */
 L_881d:
    KG_T(0x881d) t=RW(SB[3]+0x4684UL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp wds:[0x4684], di */
    KG_T(0x8821) if (CF) goto L_8837; /* jcc 0x8837 */
    KG_T(0x8823) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x8826) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x8828) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x8829) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x882c) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x882e) ; /* nop  */
    KG_T(0x882f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8830) PUSH16(0x8833UL); { IP=0x78e2; return 1; } /* call 0x78e2 */
  case 0x8833:
    KG_T(0x8833) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x8835) if (!ZF) goto L_881d; /* jcc 0x881d */
 L_8837:
    KG_T(0x8837) R[0]=(R[0]&0xffff0000UL)|((((R[7]+0xffffUL)&0xffffUL))&0xffffUL); /* lea ax, wds:[di+0xffff] */
    KG_T(0x883a) R[1]=(R[1]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffffUL); /* mov cx, wss:[bp+0xfff8] */
    KG_T(0x883d) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4684UL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, wds:[0x4684] */
    KG_T(0x8841) if (!ZF) { IP=0x887d; return 1; } /* jcc 0x887d */
    KG_T(0x8843) t=(R[1]&0xffffUL); v=RW(SB[3]+0x4686UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp cx, wds:[0x4686] */
    KG_T(0x8847) if (!ZF) { IP=0x887d; return 1; } /* jcc 0x887d */
    KG_T(0x8849) R[0]=(R[0]&0xffffff00UL)|((0x6UL)&0xffUL); /* mov al, 0x6 */
    KG_T(0x884b) ; /* nop  */
    KG_T(0x884c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x884d) PUSH16(0x8850UL); { IP=0xa6b4; return 1; } /* call 0xa6b4 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c01c0_64(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x8850:
    KG_T(0x8850) WB(SB[3]+0x559aUL,0x0UL); /* mov bds:[0x559a], 0x0 */
    KG_T(0x8855) t=RW(SB[3]+0x4996UL); PUSH16(t); /* push wds:[0x4996] */
    KG_T(0x8859) t=RW(SB[3]+0x4994UL); PUSH16(t); /* push wds:[0x4994] */
    KG_T(0x885d) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x885f) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4994UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x4994] */
    KG_T(0x8863) ; /* nop  */
    KG_T(0x8864) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8865) PUSH16(0x8868UL); { IP=0x7f9e; return 1; } /* call 0x7f9e */
  case 0x8868:
    KG_T(0x8868) t=RB(SB[3]+0x470eUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x470e], 0x0 */
    KG_T(0x886d) if (ZF) goto L_8876; /* jcc 0x8876 */
    KG_T(0x886f) ; /* nop  */
    KG_T(0x8870) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8871) PUSH16(0x8874UL); { IP=0x8b84; return 1; } /* call 0x8b84 */
  case 0x8874:
    KG_T(0x8874) { IP=0x87fe; return 1; } /* jmp 0x87fe */
 L_8876:
    KG_T(0x8876) ; /* nop  */
    KG_T(0x8877) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8878) PUSH16(0x887bUL); { IP=0x843a; return 1; } /* call 0x843a */
  case 0x887b:
    KG_T(0x887b) { IP=0x87fe; return 1; } /* jmp 0x87fe */
  case 0x887d:
    KG_T(0x887d) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
  case 0x887f:
    KG_T(0x887f) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x8880) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x8881) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x8883) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x8884) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8886:
    KG_T(0x8886) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x8888) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x888a:
    KG_T(0x888a) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x888c) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x888e:
    KG_T(0x888e) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x888f) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x8891) t=(R[4]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xa */
    KG_T(0x8894) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x8895) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x8896) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4994UL))&0xffffUL); /* mov ax, wds:[0x4994] */
    KG_T(0x8899) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4996UL))&0xffffUL); /* mov dx, wds:[0x4996] */
    KG_T(0x889d) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x889f) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff8], dx */
    KG_T(0x88a2) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
    KG_T(0x88a6) t=RB(SB[3]+0x467dUL); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x467d], 0x1 */
    KG_T(0x88ab) if (!ZF) goto L_88b2; /* jcc 0x88b2 */
 L_88ad:
    KG_T(0x88ad) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x88af) goto L_8978; /* jmp 0x8978 */
 L_88b2:
    KG_T(0x88b2) t=RW(SB[3]+0x4684UL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp wds:[0x4684], si */
    KG_T(0x88b6) if ((!CF&&!ZF)) goto L_88bb; /* jcc 0x88bb */
    KG_T(0x88b8) goto L_8958; /* jmp 0x8958 */
 L_88bb:
    KG_T(0x88bb) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x88be) R[7]=(R[7]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov di, si */
    KG_T(0x88c0) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfffc], es */
    KG_T(0x88c3) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x88c6) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x88c8) ; /* nop  */
    KG_T(0x88c9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x88ca) PUSH16(0x88cdUL); { IP=0x72e0; return 1; } /* call 0x72e0 */
  case 0x88cd:
    KG_T(0x88cd) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x88cf) if (!ZF) goto L_88d4; /* jcc 0x88d4 */
    KG_T(0x88d1) goto L_8958; /* jmp 0x8958 */
 L_88d4:
    KG_T(0x88d4) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x88d5) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x88d8) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x88db) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x88dd) ; /* nop  */
    KG_T(0x88de) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x88df) PUSH16(0x88e2UL); { IP=0x72e0; return 1; } /* call 0x72e0 */
  case 0x88e2:
    KG_T(0x88e2) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x88e4) if (!ZF) goto L_88d4; /* jcc 0x88d4 */
    KG_T(0x88e6) R[0]=(R[0]&0xffff0000UL)|((((R[7]+0x4UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[di+0x4] */
    KG_T(0x88e9) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, si */
    KG_T(0x88eb) if (CF) goto L_8961; /* jcc 0x8961 */
    KG_T(0x88ed) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x88f1) if (ZF) goto L_890f; /* jcc 0x890f */
    KG_T(0x88f3) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x88f6) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x88f9) ; /* nop  */
    KG_T(0x88fa) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x88fb) PUSH16(0x88feUL); { IP=0x0d2a; return 1; } /* call 0xd2a */
  case 0x88fe:
    KG_T(0x88fe) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x8900) if (ZF) goto L_88ad; /* jcc 0x88ad */
    KG_T(0x8902) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x8905) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x8908) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x890b) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
 L_890f:
    KG_T(0x890f) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0x8912) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8913) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x8914) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x8916) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, di */
    KG_T(0x8918) ; /* nop  */
    KG_T(0x8919) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x891a) PUSH16(0x891dUL); { IP=0x804a; return 1; } /* call 0x804a */
  case 0x891d:
    KG_T(0x891d) t=RB(SB[3]+0x470eUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x470e], 0x0 */
    KG_T(0x8922) if (ZF) goto L_8931; /* jcc 0x8931 */
    KG_T(0x8924) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x559aUL))&0xffUL); /* mov al, bds:[0x559a] */
    KG_T(0x8927) ; /* nop  */
    KG_T(0x8928) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8929) PUSH16(0x892cUL); { IP=0x8e88; return 1; } /* call 0x8e88 */
  case 0x892c:
    KG_T(0x892c) WB(SB[3]+0x470eUL,0x0UL); /* mov bds:[0x470e], 0x0 */
 L_8931:
    KG_T(0x8931) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffe] */
    KG_T(0x8934) LSEG(0,RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL))); /* mov es, wss:[bp+0xfff8] */
    KG_T(0x8937) t=RB(SB[0]+((R[6])&0xffffUL)); v=(R[0]&0xffUL); u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[si], al */
    KG_T(0x893a) if (!ZF) goto L_8958; /* jcc 0x8958 */
    KG_T(0x893c) t=RW(SB[3]+0x4684UL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x4684], si */
    KG_T(0x8940) if (CF) goto L_8958; /* jcc 0x8958 */
    KG_T(0x8942) R[0]=(R[0]&0xffff0000UL)|((0x17acUL)&0xffffUL); /* mov ax, 0x17ac */
    KG_T(0x8945) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x8946) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8947) ; /* nop  */
    KG_T(0x8948) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8949) PUSH16(0x894cUL); { IP=0x7772; return 1; } /* call 0x7772 */
  case 0x894c:
    KG_T(0x894c) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x894d) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x894f) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4684UL); u=(t-v)&0xffffUL; CF=t<v; /* cmp ax, wds:[0x4684] */
    KG_T(0x8953) if (!CF) goto L_8958; /* jcc 0x8958 */
    KG_T(0x8955) goto L_88bb; /* jmp 0x88bb */
 L_8958:
    KG_T(0x8958) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x895c) if (ZF) goto L_896b; /* jcc 0x896b */
    KG_T(0x895e) goto L_88ad; /* jmp 0x88ad */
 L_8961:
    KG_T(0x8961) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffc] */
    KG_T(0x8964) R[6]=(R[6]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov si, di */
    KG_T(0x8966) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff8], ax */
    KG_T(0x8969) goto L_8958; /* jmp 0x8958 */
 L_896b:
    KG_T(0x896b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4684UL))&0xffffUL); /* mov ax, wds:[0x4684] */
    KG_T(0x896e) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, si */
    KG_T(0x8970) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x8971) ; /* nop  */
    KG_T(0x8972) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8973) PUSH16(0x8976UL); { IP=0x6e52; return 1; } /* call 0x6e52 */
  case 0x8976:
    KG_T(0x8976) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_8978:
    KG_T(0x8978) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x8979) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x897a) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x897c) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x897d) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8980:
    KG_T(0x8980) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x8981) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x8983) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x8986) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x8987) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4994UL))&0xffffUL); /* mov ax, wds:[0x4994] */
    KG_T(0x898a) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4996UL))&0xffffUL); /* mov dx, wds:[0x4996] */
    KG_T(0x898e) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x8990) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x8993) R[0]=(R[0]&0xffffff00UL)|((0xaUL)&0xffUL); /* mov al, 0xa */
    KG_T(0x8995) ; /* nop  */
    KG_T(0x8996) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8997) PUSH16(0x899aUL); { IP=0xa6b4; return 1; } /* call 0xa6b4 */
  case 0x899a:
    KG_T(0x899a) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x899d) R[3]=(R[3]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov bl, bes:[si] */
    KG_T(0x89a0) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x89a2) u=(RB(SB[3]+((R[3]+0x231bUL)&0xffffUL)))&(0x4UL); ZF=(u)==0; CF=0; /* test bds:[bx+0x231b], 0x4 */
    KG_T(0x89a7) if (!ZF) goto L_89c1; /* jcc 0x89c1 */
    KG_T(0x89a9) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x89ab) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x89ac) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x89af) ; /* nop  */
    KG_T(0x89b0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x89b1) PUSH16(0x89b4UL); { IP=0xa338; return 1; } /* call 0xa338 */
  case 0x89b4:
    KG_T(0x89b4) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4684UL))&0xffffUL); /* mov ax, wds:[0x4684] */
    KG_T(0x89b7) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, si */
    KG_T(0x89b9) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x89ba) ; /* nop  */
    KG_T(0x89bb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x89bc) PUSH16(0x89bfUL); { IP=0x6e52; return 1; } /* call 0x6e52 */
  case 0x89bf:
    KG_T(0x89bf) goto L_89f6; /* jmp 0x89f6 */
 L_89c1:
    KG_T(0x89c1) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x89c4) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x89c6) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x89c7) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x89ca) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x89cc) ; /* nop  */
    KG_T(0x89cd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x89ce) PUSH16(0x89d1UL); { IP=0x78e2; return 1; } /* call 0x78e2 */
  case 0x89d1:
    KG_T(0x89d1) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x89d3) if (!ZF) goto L_89c1; /* jcc 0x89c1 */
    KG_T(0x89d5) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4684UL))&0xffffUL); /* mov ax, wds:[0x4684] */
    KG_T(0x89d8) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, si */
    KG_T(0x89da) u=((R[0]&0xffffUL)+1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x89db) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x89dc) ; /* nop  */
    KG_T(0x89dd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x89de) PUSH16(0x89e1UL); { IP=0x6e52; return 1; } /* call 0x6e52 */
  case 0x89e1:
    KG_T(0x89e1) t=RW(SB[3]+0x4996UL); PUSH16(t); /* push wds:[0x4996] */
    KG_T(0x89e5) t=RW(SB[3]+0x4994UL); PUSH16(t); /* push wds:[0x4994] */
    KG_T(0x89e9) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4684UL))&0xffffUL); /* mov ax, wds:[0x4684] */
    KG_T(0x89ec) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4994UL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x4994] */
    KG_T(0x89f0) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x89f1) ; /* nop  */
    KG_T(0x89f2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x89f3) PUSH16(0x89f6UL); { IP=0x804a; return 1; } /* call 0x804a */
  case 0x89f6: L_89f6:
    KG_T(0x89f6) t=RB(SB[3]+0x470eUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x470e], 0x0 */
    KG_T(0x89fb) if (ZF) goto L_8a0a; /* jcc 0x8a0a */
    KG_T(0x89fd) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x559aUL))&0xffUL); /* mov al, bds:[0x559a] */
    KG_T(0x8a00) ; /* nop  */
    KG_T(0x8a01) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8a02) PUSH16(0x8a05UL); { IP=0x8e88; return 1; } /* call 0x8e88 */
  case 0x8a05:
    KG_T(0x8a05) WB(SB[3]+0x470eUL,0x0UL); /* mov bds:[0x470e], 0x0 */
 L_8a0a:
    KG_T(0x8a0a) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x8a0c) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x8a0d) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x8a0f) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x8a10) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8a12:
    KG_T(0x8a12) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x8a13) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x8a15) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x8a18) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x8a19) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x8a1a) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x8a1c) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0x8a1f) ; /* nop  */
    KG_T(0x8a20) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8a21) PUSH16(0x8a24UL); { IP=0x6e52; return 1; } /* call 0x6e52 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c01c0_65(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x8a24:
    KG_T(0x8a24) ; /* nop  */
    KG_T(0x8a25) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8a26) PUSH16(0x8a29UL); { IP=0x6d02; return 1; } /* call 0x6d02 */
  case 0x8a29:
    KG_T(0x8a29) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x8a2c) ; /* nop  */
    KG_T(0x8a2d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8a2e) PUSH16(0x8a31UL); { IP=0x6d02; return 1; } /* call 0x6d02 */
  case 0x8a31:
    KG_T(0x8a31) R[7]=(R[7]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov di, 0x1 */
    KG_T(0x8a34) t=RB(SB[3]+0x49c5UL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x49c5], 0x0 */
    KG_T(0x8a39) if (ZF) goto L_8a84; /* jcc 0x8a84 */
    KG_T(0x8a3b) R[0]=(R[0]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov al, 0x3 */
    KG_T(0x8a3d) ; /* nop  */
    KG_T(0x8a3e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8a3f) PUSH16(0x8a42UL); { IP=0xa6b4; return 1; } /* call 0xa6b4 */
  case 0x8a42:
    KG_T(0x8a42) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x8a45) ; /* nop  */
    KG_T(0x8a46) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8a47) PUSH16(0x8a4aUL); { IP=0xa338; return 1; } /* call 0xa338 */
  case 0x8a4a:
    KG_T(0x8a4a) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x8a4c) ; /* nop  */
    KG_T(0x8a4d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8a4e) PUSH16(0x8a51UL); { IP=0x775c; return 1; } /* call 0x775c */
  case 0x8a51:
    KG_T(0x8a51) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x8a53) if (!ZF) goto L_8a5c; /* jcc 0x8a5c */
    KG_T(0x8a55) R[0]=(R[0]&0xffffff00UL)|((0x20UL)&0xffUL); /* mov al, 0x20 */
    KG_T(0x8a57) ; /* nop  */
    KG_T(0x8a58) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8a59) PUSH16(0x8a5cUL); { IP=0x782e; return 1; } /* call 0x782e */
  case 0x8a5c: L_8a5c:
    KG_T(0x8a5c) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x8a5e) ; /* nop  */
    KG_T(0x8a5f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8a60) PUSH16(0x8a63UL); { IP=0x7538; return 1; } /* call 0x7538 */
  case 0x8a63:
    KG_T(0x8a63) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x8a65) if (ZF) goto L_8a75; /* jcc 0x8a75 */
    KG_T(0x8a67) ; /* nop  */
    KG_T(0x8a68) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8a69) PUSH16(0x8a6cUL); { IP=0x6d02; return 1; } /* call 0x6d02 */
  case 0x8a6c:
    KG_T(0x8a6c) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x8a6e) ; /* nop  */
    KG_T(0x8a6f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8a70) PUSH16(0x8a73UL); { IP=0xa6c8; return 1; } /* call 0xa6c8 */
  case 0x8a73:
    KG_T(0x8a73) goto L_8a7c; /* jmp 0x8a7c */
 L_8a75:
    KG_T(0x8a75) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x8a77) ; /* nop  */
    KG_T(0x8a78) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8a79) PUSH16(0x8a7cUL); { IP=0x6e52; return 1; } /* call 0x6e52 */
  case 0x8a7c: L_8a7c:
    KG_T(0x8a7c) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x8a7e) WB(SB[3]+0x467cUL,(R[0]&0xffUL)); /* mov bds:[0x467c], al */
    KG_T(0x8a81) goto L_8b0c; /* jmp 0x8b0c */
 L_8a84:
    KG_T(0x8a84) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x8a86) ; /* nop  */
    KG_T(0x8a87) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8a88) PUSH16(0x8a8bUL); { IP=0x775c; return 1; } /* call 0x775c */
  case 0x8a8b:
    KG_T(0x8a8b) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x8a8d) if (ZF) goto L_8aa5; /* jcc 0x8aa5 */
 L_8a8f:
    KG_T(0x8a8f) t=(R[6]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xffff */
    KG_T(0x8a92) if (ZF) goto L_8aa5; /* jcc 0x8aa5 */
    KG_T(0x8a94) u=((R[7]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x8a95) ; /* nop  */
    KG_T(0x8a96) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8a97) PUSH16(0x8a9aUL); { IP=0x6d02; return 1; } /* call 0x6d02 */
  case 0x8a9a:
    KG_T(0x8a9a) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x8a9c) ; /* nop  */
    KG_T(0x8a9d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8a9e) PUSH16(0x8aa1UL); { IP=0x775c; return 1; } /* call 0x775c */
  case 0x8aa1:
    KG_T(0x8aa1) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x8aa3) if (!ZF) goto L_8a8f; /* jcc 0x8a8f */
 L_8aa5:
    KG_T(0x8aa5) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x8aa7) ; /* nop  */
    KG_T(0x8aa8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8aa9) PUSH16(0x8aacUL); { IP=0x0ca8; return 1; } /* call 0xca8 */
  case 0x8aac:
    KG_T(0x8aac) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; CF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x8aae) if (ZF) goto L_8ab8; /* jcc 0x8ab8 */
    KG_T(0x8ab0) u=((R[7]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x8ab1) ; /* nop  */
    KG_T(0x8ab2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8ab3) PUSH16(0x8ab6UL); { IP=0x6d02; return 1; } /* call 0x6d02 */
  case 0x8ab6:
    KG_T(0x8ab6) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
 L_8ab8:
    KG_T(0x8ab8) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x8aba) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x8abc) u=(RB(SB[3]+((R[3]+0x231bUL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x231b], 0x4 */
    KG_T(0x8ac1) if (ZF) goto L_8acd; /* jcc 0x8acd */
    KG_T(0x8ac3) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x8ac6) WB(SB[3]+0x470eUL,(R[0]&0xffUL)); /* mov bds:[0x470e], al */
    KG_T(0x8ac9) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x8acb) goto L_8b05; /* jmp 0x8b05 */
 L_8acd:
    KG_T(0x8acd) R[0]=(R[0]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov al, 0x3 */
    KG_T(0x8acf) ; /* nop  */
    KG_T(0x8ad0) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8ad1) PUSH16(0x8ad4UL); { IP=0xa6b4; return 1; } /* call 0xa6b4 */
  case 0x8ad4:
    KG_T(0x8ad4) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x8ad7) ; /* nop  */
    KG_T(0x8ad8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8ad9) PUSH16(0x8adcUL); { IP=0xa338; return 1; } /* call 0xa338 */
  case 0x8adc:
    KG_T(0x8adc) WB(SB[3]+0x467cUL,0x1UL); /* mov bds:[0x467c], 0x1 */
    KG_T(0x8ae1) R[0]=(R[0]&0xffff0000UL)|((((R[7]+0xffffUL)&0xffffUL))&0xffffUL); /* lea ax, wds:[di+0xffff] */
    KG_T(0x8ae4) ; /* nop  */
    KG_T(0x8ae5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8ae6) PUSH16(0x8ae9UL); { IP=0x6e52; return 1; } /* call 0x6e52 */
  case 0x8ae9:
    KG_T(0x8ae9) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x8aeb) ; /* nop  */
    KG_T(0x8aec) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8aed) PUSH16(0x8af0UL); { IP=0x7538; return 1; } /* call 0x7538 */
  case 0x8af0:
    KG_T(0x8af0) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x8af2) if (ZF) goto L_8b02; /* jcc 0x8b02 */
    KG_T(0x8af4) ; /* nop  */
    KG_T(0x8af5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8af6) PUSH16(0x8af9UL); { IP=0x6d02; return 1; } /* call 0x6d02 */
  case 0x8af9:
    KG_T(0x8af9) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x8afb) ; /* nop  */
    KG_T(0x8afc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8afd) PUSH16(0x8b00UL); { IP=0xa6c8; return 1; } /* call 0xa6c8 */
  case 0x8b00:
    KG_T(0x8b00) goto L_8b0a; /* jmp 0x8b0a */
 L_8b02:
    KG_T(0x8b02) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
 L_8b05:
    KG_T(0x8b05) ; /* nop  */
    KG_T(0x8b06) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8b07) PUSH16(0x8b0aUL); { IP=0x6e52; return 1; } /* call 0x6e52 */
  case 0x8b0a: L_8b0a:
    KG_T(0x8b0a) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
 L_8b0c:
    KG_T(0x8b0c) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x8b0d) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x8b0e) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x8b10) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x8b11) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8b12:
    KG_T(0x8b12) t=RB(SB[3]+0x470eUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x470e], 0x0 */
    KG_T(0x8b17) if (ZF) goto L_8b21; /* jcc 0x8b21 */
    KG_T(0x8b19) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x8b1c) ; /* nop  */
    KG_T(0x8b1d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8b1e) PUSH16(0x8b21UL); { IP=0x6e52; return 1; } /* call 0x6e52 */
  case 0x8b21: L_8b21:
    KG_T(0x8b21) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x470eUL))&0xffUL); /* mov al, bds:[0x470e] */
    KG_T(0x8b24) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8b26:
    KG_T(0x8b26) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x8b27) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x8b29) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x8b2c) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
 L_8b30:
    KG_T(0x8b30) ; /* nop  */
    KG_T(0x8b31) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8b32) PUSH16(0x8b35UL); { IP=0x6d02; return 1; } /* call 0x6d02 */
  case 0x8b35:
    KG_T(0x8b35) ; /* nop  */
    KG_T(0x8b36) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8b37) PUSH16(0x8b3aUL); { IP=0x8d10; return 1; } /* call 0x8d10 */
  case 0x8b3a:
    KG_T(0x8b3a) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffc], dx */
    KG_T(0x8b3d) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0x8b3f) if (ZF) goto L_8b50; /* jcc 0x8b50 */
    KG_T(0x8b41) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xffff], 0x1 */
    KG_T(0x8b45) t=RW(SB[2]+((R[5]+0xfffcUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffc] */
    KG_T(0x8b48) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8b49) ; /* nop  */
    KG_T(0x8b4a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8b4b) PUSH16(0x8b4eUL); { IP=0x8e04; return 1; } /* call 0x8e04 */
  case 0x8b4e:
    KG_T(0x8b4e) goto L_8b30; /* jmp 0x8b30 */
 L_8b50:
    KG_T(0x8b50) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x8b53) ; /* nop  */
    KG_T(0x8b54) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8b55) PUSH16(0x8b58UL); { IP=0x6e52; return 1; } /* call 0x6e52 */
  case 0x8b58:
    KG_T(0x8b58) t=RB(SB[3]+0x559aUL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x559a], 0x0 */
    KG_T(0x8b5d) if (ZF) goto L_8b6a; /* jcc 0x8b6a */
    KG_T(0x8b5f) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x0 */
    KG_T(0x8b63) if (!ZF) goto L_8b6a; /* jcc 0x8b6a */
    KG_T(0x8b65) R[1]=(R[1]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov cx, 0x1 */
    KG_T(0x8b68) goto L_8b6c; /* jmp 0x8b6c */
 L_8b6a:
    KG_T(0x8b6a) u=((R[1]&0xffffUL))^((R[1]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[1]=(R[1]&0xffff0000UL)|((u)&0xffffUL); /* xor cx, cx */
 L_8b6c:
    KG_T(0x8b6c) R[0]=(R[0]&0xffff0000UL)|(((R[1]&0xffffUL))&0xffffUL); /* mov ax, cx */
    KG_T(0x8b6e) ; /* nop  */
    KG_T(0x8b6f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8b70) PUSH16(0x8b73UL); { IP=0x8e88; return 1; } /* call 0x8e88 */
  case 0x8b73:
    KG_T(0x8b73) WB(SB[3]+0x470eUL,0x0UL); /* mov bds:[0x470e], 0x0 */
    KG_T(0x8b78) R[0]=(R[0]&0xffffff00UL)|((0x7UL)&0xffUL); /* mov al, 0x7 */
    KG_T(0x8b7a) ; /* nop  */
    KG_T(0x8b7b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8b7c) PUSH16(0x8b7fUL); { IP=0xa6b4; return 1; } /* call 0xa6b4 */
  case 0x8b7f:
    KG_T(0x8b7f) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x8b81) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x8b82) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8b84:
    KG_T(0x8b84) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x8b85) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x8b87) t=(R[4]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x8 */
    KG_T(0x8b8a) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x8b8b) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x8b8c) t=RW(SB[3]+0x4994UL); v=RW(SB[3]+((0x4994UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4994] */
    KG_T(0x8b90) R[6]=(R[6]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov si, bx */
    KG_T(0x8b92) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfffa], es */
    KG_T(0x8b95) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], 0x2e */
    KG_T(0x8b99) if (ZF) goto L_8ba2; /* jcc 0x8ba2 */
 L_8b9b:
    KG_T(0x8b9b) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x8b9c) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x2e */
    KG_T(0x8ba0) if (!ZF) goto L_8b9b; /* jcc 0x8b9b */
 L_8ba2:
    KG_T(0x8ba2) ; /* nop  */
    KG_T(0x8ba3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8ba4) PUSH16(0x8ba7UL); { IP=0x6d02; return 1; } /* call 0x6d02 */
  case 0x8ba7:
    KG_T(0x8ba7) ; /* nop  */
    KG_T(0x8ba8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8ba9) PUSH16(0x8bacUL); { IP=0x8d10; return 1; } /* call 0x8d10 */
  case 0x8bac:
    KG_T(0x8bac) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x8bae) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x8bb1) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0x8bb3) if (!ZF) { IP=0x8bbd; return 1; } /* jcc 0x8bbd */
    KG_T(0x8bb5) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x8bb8) ; /* nop  */
    KG_T(0x8bb9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8bba) PUSH16(0x8bbdUL); { IP=0x6e52; return 1; } /* call 0x6e52 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c01c0_66(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x8bbd:
    KG_T(0x8bbd) t=RB(SB[3]+0x470eUL); v=0xbeUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x470e], 0xbe */
    KG_T(0x8bc2) if (!ZF) goto L_8bc7; /* jcc 0x8bc7 */
    KG_T(0x8bc4) goto L_8c9e; /* jmp 0x8c9e */
 L_8bc7:
    KG_T(0x8bc7) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x8bca) u=((R[0]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, di */
    KG_T(0x8bcc) if (!ZF) goto L_8bd8; /* jcc 0x8bd8 */
    KG_T(0x8bce) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4684UL))&0xffffUL); /* mov ax, wds:[0x4684] */
    KG_T(0x8bd1) t=(R[0]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, si */
    KG_T(0x8bd3) t=(R[0]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp ax, 0x2 */
    KG_T(0x8bd6) if (ZF) goto L_8bdb; /* jcc 0x8bdb */
 L_8bd8:
    KG_T(0x8bd8) goto L_8c9e; /* jmp 0x8c9e */
 L_8bdb:
    KG_T(0x8bdb) t=RB(SB[3]+0x4998UL); v=0x6UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4998], 0x6 */
    KG_T(0x8be0) if (ZF) goto L_8be9; /* jcc 0x8be9 */
    KG_T(0x8be2) t=RB(SB[3]+0x4998UL); v=0xaUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4998], 0xa */
    KG_T(0x8be7) if (!ZF) goto L_8c04; /* jcc 0x8c04 */
 L_8be9:
    KG_T(0x8be9) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x559aUL))&0xffUL); /* mov al, bds:[0x559a] */
    KG_T(0x8bec) ; /* nop  */
    KG_T(0x8bed) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8bee) PUSH16(0x8bf1UL); { IP=0x8e88; return 1; } /* call 0x8e88 */
  case 0x8bf1:
    KG_T(0x8bf1) LSEG(0,RW(SB[3]+0x24a0UL)); /* mov es, wds:[0x24a0] */
    KG_T(0x8bf5) t=RW(SB[0]+0x211eUL); PUSH16(t); /* push wes:[0x211e] */
    KG_T(0x8bfa) t=RW(SB[0]+0x211cUL); PUSH16(t); /* push wes:[0x211c] */
    KG_T(0x8bff) ; /* nop  */
    KG_T(0x8c00) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8c01) PUSH16(0x8c04UL); { IP=0x77ac; return 1; } /* call 0x77ac */
  case 0x8c04: L_8c04:
    KG_T(0x8c04) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0x8c07) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8c08) R[0]=(R[0]&0xffff0000UL)|((0x17aeUL)&0xffffUL); /* mov ax, 0x17ae */
    KG_T(0x8c0b) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x8c0c) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8c0d) R[0]=(R[0]&0xffff0000UL)|((((R[6]+0x1UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[si+0x1] */
    KG_T(0x8c10) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffa] */
    KG_T(0x8c13) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8c14) ; /* nop  */
    KG_T(0x8c15) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8c16) PUSH16(0x8c19UL); { IP=0xcab8; return 1; } /* call 0xcab8 */
  case 0x8c19:
    KG_T(0x8c19) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0x8c1c) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x8c1e) if (!ZF) goto L_8c49; /* jcc 0x8c49 */
    KG_T(0x8c20) t=RB(SB[3]+0x470eUL); v=0x24UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x470e], 0x24 */
    KG_T(0x8c25) if (!ZF) goto L_8c2c; /* jcc 0x8c2c */
    KG_T(0x8c27) R[3]=(R[3]&0xffff0000UL)|((0x6UL)&0xffffUL); /* mov bx, 0x6 */
    KG_T(0x8c2a) goto L_8c2f; /* jmp 0x8c2f */
 L_8c2c:
    KG_T(0x8c2c) R[3]=(R[3]&0xffff0000UL)|((0x26UL)&0xffffUL); /* mov bx, 0x26 */
 L_8c2f:
    KG_T(0x8c2f) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x8c31) t=(R[3]&0xffffUL); v=(R[3]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[3]=(R[3]&0xffff0000UL)|((u)&0xffffUL); /* add bx, bx */
    KG_T(0x8c33) LSEG(0,RW(SB[3]+0x24a0UL)); /* mov es, wds:[0x24a0] */
    KG_T(0x8c37) t=RW(SB[0]+((R[3]+0x210aUL)&0xffffUL)); PUSH16(t); /* push wes:[bx+0x210a] */
    KG_T(0x8c3c) t=RW(SB[0]+((R[3]+0x2108UL)&0xffffUL)); PUSH16(t); /* push wes:[bx+0x2108] */
 L_8c41:
    KG_T(0x8c41) ; /* nop  */
    KG_T(0x8c42) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8c43) PUSH16(0x8c46UL); { IP=0x77ac; return 1; } /* call 0x77ac */
  case 0x8c46:
    KG_T(0x8c46) goto L_8cfd; /* jmp 0x8cfd */
 L_8c49:
    KG_T(0x8c49) t=RB(SB[3]+0x470eUL); v=0x24UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x470e], 0x24 */
    KG_T(0x8c4e) if (!ZF) goto L_8c7c; /* jcc 0x8c7c */
    KG_T(0x8c50) R[0]=(R[0]&0xffff0000UL)|((0x2UL)&0xffffUL); /* mov ax, 0x2 */
    KG_T(0x8c53) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8c54) R[0]=(R[0]&0xffff0000UL)|((0x17b1UL)&0xffffUL); /* mov ax, 0x17b1 */
    KG_T(0x8c57) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x8c58) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8c59) R[0]=(R[0]&0xffff0000UL)|((((R[6]+0x1UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[si+0x1] */
    KG_T(0x8c5c) t=RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffa] */
    KG_T(0x8c5f) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8c60) ; /* nop  */
    KG_T(0x8c61) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8c62) PUSH16(0x8c65UL); { IP=0xcab8; return 1; } /* call 0xcab8 */
  case 0x8c65:
    KG_T(0x8c65) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0x8c68) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x8c6a) if (!ZF) goto L_8c7c; /* jcc 0x8c7c */
    KG_T(0x8c6c) LSEG(0,RW(SB[3]+0x24a0UL)); /* mov es, wds:[0x24a0] */
    KG_T(0x8c70) t=RW(SB[0]+0x2126UL); PUSH16(t); /* push wes:[0x2126] */
    KG_T(0x8c75) t=RW(SB[0]+0x2124UL); PUSH16(t); /* push wes:[0x2124] */
    KG_T(0x8c7a) goto L_8c41; /* jmp 0x8c41 */
 L_8c7c:
    KG_T(0x8c7c) LSEG(0,RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL))); /* mov es, wss:[bp+0xfffa] */
    KG_T(0x8c7f) WB(SB[0]+((R[6])&0xffffUL),0x30UL); /* mov bes:[si], 0x30 */
    KG_T(0x8c83) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x8c84) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x8c85) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x8c88) ; /* nop  */
    KG_T(0x8c89) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8c8a) PUSH16(0x8c8dUL); { IP=0x819c; return 1; } /* call 0x819c */
  case 0x8c8d:
    KG_T(0x8c8d) t=RB(SB[3]+0x470eUL); v=0x24UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x470e], 0x24 */
    KG_T(0x8c92) if (!ZF) goto L_8c99; /* jcc 0x8c99 */
    KG_T(0x8c94) R[3]=(R[3]&0xffff0000UL)|((0x8UL)&0xffffUL); /* mov bx, 0x8 */
    KG_T(0x8c97) goto L_8c2f; /* jmp 0x8c2f */
 L_8c99:
    KG_T(0x8c99) R[3]=(R[3]&0xffff0000UL)|((0x27UL)&0xffffUL); /* mov bx, 0x27 */
    KG_T(0x8c9c) goto L_8c2f; /* jmp 0x8c2f */
 L_8c9e:
    KG_T(0x8c9e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x8ca1) u=((R[0]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, di */
    KG_T(0x8ca3) if (ZF) goto L_8cae; /* jcc 0x8cae */
    KG_T(0x8ca5) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x55d8UL))&0xffffUL); /* mov ax, wds:[0x55d8] */
    KG_T(0x8ca8) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x8ca9) ; /* nop  */
    KG_T(0x8caa) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8cab) PUSH16(0x8caeUL); { IP=0x6e52; return 1; } /* call 0x6e52 */
  case 0x8cae: L_8cae:
    KG_T(0x8cae) ; /* nop  */
    KG_T(0x8caf) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8cb0) PUSH16(0x8cb3UL); { IP=0x843a; return 1; } /* call 0x843a */
  case 0x8cb3:
    KG_T(0x8cb3) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x8cb6) u=((R[0]&0xffffUL))|((R[7]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, di */
    KG_T(0x8cb8) if (ZF) goto L_8cf6; /* jcc 0x8cf6 */
    KG_T(0x8cba) u=((R[6]&0xffffUL))^((R[6]&0xffffUL)); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* xor si, si */
    KG_T(0x8cbc) t=RW(SB[3]+0x55d8UL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wds:[0x55d8], si */
    KG_T(0x8cc0) if (SF!=OF) goto L_8cce; /* jcc 0x8cce */
 L_8cc2:
    KG_T(0x8cc2) ; /* nop  */
    KG_T(0x8cc3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8cc4) PUSH16(0x8cc7UL); { IP=0x6d02; return 1; } /* call 0x6d02 */
  case 0x8cc7:
    KG_T(0x8cc7) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x8cc8) t=(R[6]&0xffffUL); v=RW(SB[3]+0x55d8UL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, wds:[0x55d8] */
    KG_T(0x8ccc) if ((ZF||(SF!=OF))) goto L_8cc2; /* jcc 0x8cc2 */
 L_8cce:
    KG_T(0x8cce) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffe] */
    KG_T(0x8cd1) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
 L_8cd2:
    KG_T(0x8cd2) ; /* nop  */
    KG_T(0x8cd3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8cd4) PUSH16(0x8cd7UL); { IP=0x8e04; return 1; } /* call 0x8e04 */
  case 0x8cd7:
    KG_T(0x8cd7) ; /* nop  */
    KG_T(0x8cd8) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8cd9) PUSH16(0x8cdcUL); { IP=0x6d02; return 1; } /* call 0x6d02 */
  case 0x8cdc:
    KG_T(0x8cdc) ; /* nop  */
    KG_T(0x8cdd) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8cde) PUSH16(0x8ce1UL); goto L_8d10; /* call 0x8d10 */
  case 0x8ce1:
    KG_T(0x8ce1) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x8ce4) u=((R[2]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[2]=(R[2]&0xffff0000UL)|((u)&0xffffUL); /* or dx, ax */
    KG_T(0x8ce6) if (ZF) goto L_8cee; /* jcc 0x8cee */
    KG_T(0x8ce8) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffe] */
    KG_T(0x8ceb) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8cec) goto L_8cd2; /* jmp 0x8cd2 */
 L_8cee:
    KG_T(0x8cee) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x8cf1) ; /* nop  */
    KG_T(0x8cf2) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8cf3) PUSH16(0x8cf6UL); { IP=0x6e52; return 1; } /* call 0x6e52 */
  case 0x8cf6: L_8cf6:
    KG_T(0x8cf6) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x8cf8) ; /* nop  */
    KG_T(0x8cf9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8cfa) PUSH16(0x8cfdUL); { IP=0x8e88; return 1; } /* call 0x8e88 */
  case 0x8cfd: L_8cfd:
    KG_T(0x8cfd) WB(SB[3]+0x470eUL,0x0UL); /* mov bds:[0x470e], 0x0 */
    KG_T(0x8d02) R[0]=(R[0]&0xffffff00UL)|((0x7UL)&0xffUL); /* mov al, 0x7 */
    KG_T(0x8d04) ; /* nop  */
    KG_T(0x8d05) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8d06) PUSH16(0x8d09UL); { IP=0xa6b4; return 1; } /* call 0xa6b4 */
  case 0x8d09:
    KG_T(0x8d09) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x8d0a) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x8d0b) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x8d0d) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x8d0e) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8d10: L_8d10:
    KG_T(0x8d10) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x8d11) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x8d13) t=(R[4]&0xffffUL); v=0x8UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x8 */
    KG_T(0x8d16) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x8d17) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x8d18) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4684UL))&0xffffUL); /* mov ax, wds:[0x4684] */
    KG_T(0x8d1b) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4686UL))&0xffffUL); /* mov dx, wds:[0x4686] */
    KG_T(0x8d1f) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x8d21) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffa], dx */
    KG_T(0x8d24) t=RB(SB[3]+0x55f4UL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x55f4], 0x0 */
    KG_T(0x8d29) if (ZF) goto L_8d31; /* jcc 0x8d31 */
  case 0x8d2b:
    KG_T(0x8d2b) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x8d2d) R[2]=(R[2]&0xffff0000UL)|((R[0]&0x8000)?0xffffUL:0UL); /* cwd  */
    KG_T(0x8d2e) { IP=0x8dfe; return 1; } /* jmp 0x8dfe */
 L_8d31:
    KG_T(0x8d31) t=RW(SB[3]+0x4684UL); v=RW(SB[3]+((0x4684UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4684] */
    KG_T(0x8d35) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x8d37) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x8d3a) ; /* nop  */
    KG_T(0x8d3b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8d3c) PUSH16(0x8d3fUL); { IP=0x775c; return 1; } /* call 0x775c */
  case 0x8d3f:
    KG_T(0x8d3f) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x8d41) if (ZF) goto L_8d5a; /* jcc 0x8d5a */
 L_8d43:
    KG_T(0x8d43) ; /* nop  */
    KG_T(0x8d44) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8d45) PUSH16(0x8d48UL); { IP=0x6d02; return 1; } /* call 0x6d02 */
  case 0x8d48:
    KG_T(0x8d48) t=RW(SB[3]+0x4684UL); v=RW(SB[3]+((0x4684UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4684] */
    KG_T(0x8d4c) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x8d4e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x8d51) ; /* nop  */
    KG_T(0x8d52) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8d53) PUSH16(0x8d56UL); { IP=0x775c; return 1; } /* call 0x775c */
  case 0x8d56:
    KG_T(0x8d56) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x8d58) if (!ZF) goto L_8d43; /* jcc 0x8d43 */
 L_8d5a:
    KG_T(0x8d5a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4684UL))&0xffffUL); /* mov ax, wds:[0x4684] */
    KG_T(0x8d5d) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4686UL))&0xffffUL); /* mov dx, wds:[0x4686] */
    KG_T(0x8d61) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x8d63) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
 L_8d66:
    KG_T(0x8d66) ; /* nop  */
    KG_T(0x8d67) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8d68) PUSH16(0x8d6bUL); { IP=0x6d02; return 1; } /* call 0x6d02 */
  case 0x8d6b:
    KG_T(0x8d6b) ; /* nop  */
    KG_T(0x8d6c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8d6d) PUSH16(0x8d70UL); { IP=0x7766; return 1; } /* call 0x7766 */
  case 0x8d70:
    KG_T(0x8d70) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x8d72) if (!ZF) goto L_8d66; /* jcc 0x8d66 */
    KG_T(0x8d74) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x8d77) ; /* nop  */
    KG_T(0x8d78) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8d79) PUSH16(0x8d7cUL); { IP=0x6e52; return 1; } /* call 0x6e52 */
  case 0x8d7c:
    KG_T(0x8d7c) LSEG(0,RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL))); /* mov es, wss:[bp+0xfffe] */
    KG_T(0x8d7f) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x4bUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x4b */
    KG_T(0x8d83) if (ZF) { IP=0x8de3; return 1; } /* jcc 0x8de3 */
    KG_T(0x8d85) R[0]=(R[0]&0xffff0000UL)|((0x7UL)&0xffffUL); /* mov ax, 0x7 */
    KG_T(0x8d88) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8d89) t=(unsigned long)SR[0]; PUSH16(t); /* push es */
    KG_T(0x8d8a) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x8d8b) R[0]=(R[0]&0xffff0000UL)|((0x17b4UL)&0xffffUL); /* mov ax, 0x17b4 */
    KG_T(0x8d8e) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x8d8f) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8d90) ; /* nop  */
    KG_T(0x8d91) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8d92) PUSH16(0x8d95UL); { IP=0xc7f4; return 1; } /* call 0xc7f4 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c01c0_67(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x8d95:
    KG_T(0x8d95) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0x8d98) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x8d9a) if (ZF) goto L_8de3; /* jcc 0x8de3 */
    KG_T(0x8d9c) R[0]=(R[0]&0xffff0000UL)|((0x8UL)&0xffffUL); /* mov ax, 0x8 */
    KG_T(0x8d9f) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8da0) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfffe] */
    KG_T(0x8da3) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x8da4) R[0]=(R[0]&0xffff0000UL)|((0x17bcUL)&0xffffUL); /* mov ax, 0x17bc */
    KG_T(0x8da7) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x8da8) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8da9) ; /* nop  */
    KG_T(0x8daa) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8dab) PUSH16(0x8daeUL); { IP=0xc7f4; return 1; } /* call 0xc7f4 */
  case 0x8dae:
    KG_T(0x8dae) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0x8db1) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x8db3) if (ZF) goto L_8de3; /* jcc 0x8de3 */
    KG_T(0x8db5) R[0]=(R[0]&0xffff0000UL)|((0x6UL)&0xffffUL); /* mov ax, 0x6 */
    KG_T(0x8db8) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8db9) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4684UL))&0xffffUL); /* mov ax, wds:[0x4684] */
    KG_T(0x8dbc) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4686UL))&0xffffUL); /* mov dx, wds:[0x4686] */
    KG_T(0x8dc0) t=(R[0]&0xffffUL); v=0x5UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x5 */
    KG_T(0x8dc3) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x8dc4) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8dc5) R[0]=(R[0]&0xffff0000UL)|((0x17c5UL)&0xffffUL); /* mov ax, 0x17c5 */
    KG_T(0x8dc8) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x8dc9) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8dca) ; /* nop  */
    KG_T(0x8dcb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8dcc) PUSH16(0x8dcfUL); { IP=0xc7f4; return 1; } /* call 0xc7f4 */
  case 0x8dcf:
    KG_T(0x8dcf) t=(R[4]&0xffffUL); v=0xaUL; u=(t+v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* add sp, 0xa */
    KG_T(0x8dd2) u=((R[0]&0xffffUL))|((R[0]&0xffffUL)); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, ax */
    KG_T(0x8dd4) if (ZF) goto L_8de3; /* jcc 0x8de3 */
    KG_T(0x8dd6) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4684UL))&0xffffUL); /* mov ax, wds:[0x4684] */
    KG_T(0x8dd9) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, di */
    KG_T(0x8ddb) ; /* nop  */
    KG_T(0x8ddc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8ddd) PUSH16(0x8de0UL); { IP=0x6e52; return 1; } /* call 0x6e52 */
  case 0x8de0:
    KG_T(0x8de0) { IP=0x8d2b; return 1; } /* jmp 0x8d2b */
  case 0x8de3: L_8de3:
    KG_T(0x8de3) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4684UL))&0xffffUL); /* mov ax, wds:[0x4684] */
    KG_T(0x8de6) t=(R[0]&0xffffUL); v=(R[7]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, di */
    KG_T(0x8de8) WW(SB[3]+0x55d8UL,(R[0]&0xffffUL)); /* mov wds:[0x55d8], ax */
    KG_T(0x8deb) t=RB(SB[3]+0x25cdUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x25cd], 0x0 */
    KG_T(0x8df0) if (ZF) goto L_8df9; /* jcc 0x8df9 */
    KG_T(0x8df2) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x8df4) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffa] */
    KG_T(0x8df7) goto L_8dfe; /* jmp 0x8dfe */
 L_8df9:
    KG_T(0x8df9) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x8dfb) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfffe] */
  case 0x8dfe: L_8dfe:
    KG_T(0x8dfe) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x8dff) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x8e00) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x8e02) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x8e03) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8e04:
    KG_T(0x8e04) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x8e05) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    goto L_8e07;
  case 0x8e06:
    KG_T(0x8e06) FAULT(0x8e06, "unsupported io"); /* io  */
 L_8e07:
    KG_T(0x8e07) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x8e08) R[6]=(R[6]&0xffff0000UL)|((RW(SB[2]+((R[5]+0x6UL)&0xffffUL)))&0xffffUL); /* mov si, wss:[bp+0x6] */
    KG_T(0x8e0b) t=RB(SB[3]+0x25cdUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x25cd], 0x0 */
    KG_T(0x8e10) if (ZF) goto L_8e42; /* jcc 0x8e42 */
    KG_T(0x8e12) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x8e15) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x8e18) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x8e1a) ; /* nop  */
    KG_T(0x8e1b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8e1c) PUSH16(0x8e1fUL); { IP=0x775c; return 1; } /* call 0x775c */
  case 0x8e1f:
    KG_T(0x8e1f) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x8e21) if (ZF) goto L_8e42; /* jcc 0x8e42 */
 L_8e23:
    KG_T(0x8e23) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x8e26) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x8e28) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x8e29) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x8e2c) ; /* nop  */
    KG_T(0x8e2d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8e2e) PUSH16(0x8e31UL); { IP=0xa7ec; return 1; } /* call 0xa7ec */
  case 0x8e31:
    KG_T(0x8e31) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x8e34) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x8e37) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x8e39) ; /* nop  */
    KG_T(0x8e3a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8e3b) PUSH16(0x8e3eUL); { IP=0x775c; return 1; } /* call 0x775c */
  case 0x8e3e:
    KG_T(0x8e3e) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x8e40) if (!ZF) goto L_8e23; /* jcc 0x8e23 */
 L_8e42:
    KG_T(0x8e42) R[0]=(R[0]&0xffffff00UL)|((0x20UL)&0xffUL); /* mov al, 0x20 */
    KG_T(0x8e44) ; /* nop  */
    KG_T(0x8e45) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8e46) PUSH16(0x8e49UL); { IP=0x782e; return 1; } /* call 0x782e */
  case 0x8e49:
    KG_T(0x8e49) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x8e4c) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x8e4f) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x8e51) ; /* nop  */
    KG_T(0x8e52) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8e53) PUSH16(0x8e56UL); { IP=0x7766; return 1; } /* call 0x7766 */
  case 0x8e54:
    KG_T(0x8e54) t=(R[1]&0xffUL); v=((R[1]>>8)&0xffUL); u=(t+v+CF)&0xffUL; R[1]=(R[1]&0xffffff00UL)|((u)&0xffUL); /* adc cl, ch */
  case 0x8e56:
    KG_T(0x8e56) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x8e58) if (ZF) goto L_8e79; /* jcc 0x8e79 */
 L_8e5a:
    KG_T(0x8e5a) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x8e5d) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x8e5f) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x8e60) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x8e63) ; /* nop  */
    KG_T(0x8e64) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8e65) PUSH16(0x8e68UL); { IP=0x782e; return 1; } /* call 0x782e */
  case 0x8e68:
    KG_T(0x8e68) LSEG(0,RW(SB[2]+((R[5]+0x8UL)&0xffffUL))); /* mov es, wss:[bp+0x8] */
    KG_T(0x8e6b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x8e6e) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x8e70) ; /* nop  */
    KG_T(0x8e71) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8e72) PUSH16(0x8e75UL); { IP=0x7766; return 1; } /* call 0x7766 */
  case 0x8e75:
    KG_T(0x8e75) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x8e77) if (!ZF) goto L_8e5a; /* jcc 0x8e5a */
 L_8e79:
    KG_T(0x8e79) R[0]=(R[0]&0xffffff00UL)|((0x20UL)&0xffUL); /* mov al, 0x20 */
    KG_T(0x8e7b) ; /* nop  */
    KG_T(0x8e7c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8e7d) PUSH16(0x8e80UL); { IP=0x782e; return 1; } /* call 0x782e */
  case 0x8e80:
    KG_T(0x8e80) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x8e81) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x8e83) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x8e84) POP16(t); POP16(v); R[4]=(R[4]&0xffff0000UL)|((R[4]+4)&0xffffUL); FARJMP(v,t); return 0; /* retf 0x4 */
  case 0x8e88:
    KG_T(0x8e88) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x8e89) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x8e8b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8e8c) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x8e8d) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+0x470eUL))&0xffUL); /* mov al, bds:[0x470e] */
    KG_T(0x8e90) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x8e92) t=(R[0]&0xffffUL); v=0x24UL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x24 */
    KG_T(0x8e95) if (ZF) goto L_8ea1; /* jcc 0x8ea1 */
    KG_T(0x8e97) t=(R[0]&0xffffUL); v=0x78UL; u=(t-v)&0xffffUL; ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x78 */
    KG_T(0x8e9a) if (ZF) goto L_8eaf; /* jcc 0x8eaf */
    KG_T(0x8e9c) R[6]=(R[6]&0xffff0000UL)|((0x28UL)&0xffffUL); /* mov si, 0x28 */
    KG_T(0x8e9f) goto L_8ebb; /* jmp 0x8ebb */
 L_8ea1:
    KG_T(0x8ea1) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xfffe], 0x1 */
    KG_T(0x8ea5) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v-CF)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sbb si, si */
    KG_T(0x8ea7) u=((R[6]&0xffffUL))&(0x1UL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0x1 */
    KG_T(0x8eaa) t=(R[6]&0xffffUL); v=0x3UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x3 */
    KG_T(0x8ead) goto L_8ebb; /* jmp 0x8ebb */
 L_8eaf:
    KG_T(0x8eaf) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xfffe], 0x1 */
    KG_T(0x8eb3) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v-CF)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sbb si, si */
    KG_T(0x8eb5) u=((R[6]&0xffffUL))&(0x1UL); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* and si, 0x1 */
    KG_T(0x8eb8) t=(R[6]&0xffffUL); v=0x24UL; u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x24 */
 L_8ebb:
    KG_T(0x8ebb) LSEG(0,RW(SB[3]+0x24a0UL)); /* mov es, wds:[0x24a0] */
    KG_T(0x8ebf) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x8ec1) t=(R[6]&0xffffUL); v=(R[6]&0xffffUL); u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, si */
    KG_T(0x8ec3) t=RW(SB[0]+((R[6]+0x210aUL)&0xffffUL)); PUSH16(t); /* push wes:[si+0x210a] */
    KG_T(0x8ec8) t=RW(SB[0]+((R[6]+0x2108UL)&0xffffUL)); PUSH16(t); /* push wes:[si+0x2108] */
    KG_T(0x8ecd) ; /* nop  */
    KG_T(0x8ece) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8ecf) PUSH16(0x8ed2UL); { IP=0x77ac; return 1; } /* call 0x77ac */
  case 0x8ed2:
    KG_T(0x8ed2) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x8ed3) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x8ed5) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x8ed6) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8ed8:
    KG_T(0x8ed8) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x8ed9) WW(SB[3]+0x49c0UL,0x25d0UL); /* mov wds:[0x49c0], 0x25d0 */
    KG_T(0x8edf) WW(SB[3]+0x49c2UL,(unsigned long)SR[3]); /* mov wds:[0x49c2], ds */
    KG_T(0x8ee3) WB(SB[3]+0x499eUL,0x0UL); /* mov bds:[0x499e], 0x0 */
    KG_T(0x8ee8) R[0]=(R[0]&0xffff0000UL)|((0x5328UL)&0xffffUL); /* mov ax, 0x5328 */
    KG_T(0x8eeb) WW(SB[3]+0x61aeUL,(R[0]&0xffffUL)); /* mov wds:[0x61ae], ax */
    KG_T(0x8eee) WW(SB[3]+0x61b0UL,(unsigned long)SR[3]); /* mov wds:[0x61b0], ds */
    KG_T(0x8ef2) WW(SB[3]+0x5328UL,0x49c7UL); /* mov wds:[0x5328], 0x49c7 */
    KG_T(0x8ef8) WW(SB[3]+0x532aUL,(unsigned long)SR[3]); /* mov wds:[0x532a], ds */
    KG_T(0x8efc) WW(SB[3]+0x25d9UL,0x1UL); /* mov wds:[0x25d9], 0x1 */
    KG_T(0x8f02) R[1]=(R[1]&0xffff0000UL)|((0x4d4cUL)&0xffffUL); /* mov cx, 0x4d4c */
    KG_T(0x8f05) WW(SB[3]+0x25d1UL,(R[1]&0xffffUL)); /* mov wds:[0x25d1], cx */
    KG_T(0x8f09) WW(SB[3]+0x25d3UL,(unsigned long)SR[3]); /* mov wds:[0x25d3], ds */
    KG_T(0x8f0d) WW(SB[3]+0x25dbUL,0x0UL); /* mov wds:[0x25db], 0x0 */
    KG_T(0x8f13) WW(SB[3]+0x25d5UL,(R[0]&0xffffUL)); /* mov wds:[0x25d5], ax */
    KG_T(0x8f16) WW(SB[3]+0x25d7UL,(unsigned long)SR[3]); /* mov wds:[0x25d7], ds */
    KG_T(0x8f1a) WB(SB[3]+0x25d0UL,0x1UL); /* mov bds:[0x25d0], 0x1 */
    KG_T(0x8f1f) WW(SB[3]+0x25ddUL,0x49c6UL); /* mov wds:[0x25dd], 0x49c6 */
    KG_T(0x8f25) WW(SB[3]+0x25dfUL,(unsigned long)SR[3]); /* mov wds:[0x25df], ds */
    KG_T(0x8f29) R[1]=(R[1]&0xffff0000UL)|((0x2eeUL)&0xffffUL); /* mov cx, 0x2ee */
    KG_T(0x8f2c) u=((R[0]&0xffffUL))^((R[0]&0xffffUL)); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* xor ax, ax */
    KG_T(0x8f2e) R[3]=(R[3]&0xffff0000UL)|((0x4d4cUL)&0xffffUL); /* mov bx, 0x4d4c */
    KG_T(0x8f31) R[7]=(R[7]&0xffff0000UL)|(((R[3]&0xffffUL))&0xffffUL); /* mov di, bx */
    KG_T(0x8f33) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x8f34) POP16(t); LSEG(0,t); /* pop es */
    KG_T(0x8f35) while (R[1]&0xffffUL) { WW(SB[0]+(R[7]&0xffffUL),(R[0]&0xffffUL)); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); R[1]=(R[1]&0xffff0000UL)|((R[1]-1)&0xffffUL); } /* rep stos  */
    KG_T(0x8f37) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x8f38) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x8f3a:
    KG_T(0x8f3a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x8f3b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x8f3d) t=(R[4]&0xffffUL); v=0xb6UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0xb6 */
    KG_T(0x8f41) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8f42) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x8f43) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x8f44) R[0]=(R[0]&0xffffff00UL)|((0x20UL)&0xffUL); /* mov al, 0x20 */
    KG_T(0x8f46) ; /* nop  */
    KG_T(0x8f47) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8f48) PUSH16(0x8f4bUL); { IP=0x584e; return 1; } /* call 0x584e */
  case 0x8f4b:
    KG_T(0x8f4b) WB(SB[2]+((R[5]+0xffebUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffeb], al */
    KG_T(0x8f4e) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff4aUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff4a] */
    KG_T(0x8f52) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff4], ax */
    KG_T(0x8f55) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(unsigned long)SR[2]); /* mov wss:[bp+0xfff6], ss */
    KG_T(0x8f58) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffe9UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffe9] */
    KG_T(0x8f5b) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffc], ax */
    KG_T(0x8f5e) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(unsigned long)SR[2]); /* mov wss:[bp+0xfffe], ss */
    KG_T(0x8f61) t=(R[0]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, ax */
    KG_T(0x8f63) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff2], ax */
    KG_T(0x8f66) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff0], ax */
    KG_T(0x8f69) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x2UL); /* mov bss:[bp+0xfff9], 0x2 */
    KG_T(0x8f6d) WB(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff8], al */
    KG_T(0x8f70) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffa], al */
    KG_T(0x8f73) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffb], al */
    KG_T(0x8f76) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4684UL))&0xffffUL); /* mov ax, wds:[0x4684] */
    KG_T(0x8f79) t=(R[0]&0xffffUL); v=RW(SB[3]+0x4994UL); u=(t-v)&0xffffUL; CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wds:[0x4994] */
    KG_T(0x8f7d) u=((R[0]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* inc ax */
    KG_T(0x8f7e) ; /* nop  */
    KG_T(0x8f7f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8f80) PUSH16(0x8f83UL); { IP=0x6e52; return 1; } /* call 0x6e52 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c01c0_68(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x8f83: L_8f83:
    KG_T(0x8f83) ; /* nop  */
    KG_T(0x8f84) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8f85) PUSH16(0x8f88UL); { IP=0x6d02; return 1; } /* call 0x6d02 */
  case 0x8f88:
    KG_T(0x8f88) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x8f8a) ; /* nop  */
    KG_T(0x8f8b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8f8c) PUSH16(0x8f8fUL); { IP=0x775c; return 1; } /* call 0x775c */
  case 0x8f8f:
    KG_T(0x8f8f) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x8f91) if (ZF) goto L_8f98; /* jcc 0x8f98 */
    KG_T(0x8f93) t=(R[6]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xffff */
    KG_T(0x8f96) if (!ZF) goto L_8f83; /* jcc 0x8f83 */
 L_8f98:
    KG_T(0x8f98) R[0]=(R[0]&0xffffff00UL)|((RB(SB[3]+((R[6]+0x13a2UL)&0xffffUL)))&0xffUL); /* mov al, bds:[si+0x13a2] */
    KG_T(0x8f9c) u=((R[0]&0xffUL))&(0x20UL); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* and al, 0x20 */
    KG_T(0x8f9e) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x8fa1) t=(R[6]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0xa */
    KG_T(0x8fa4) if (ZF) goto L_8fbe; /* jcc 0x8fbe */
    KG_T(0x8fa6) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfff4] */
 L_8fa9:
    KG_T(0x8fa9) t=(R[6]&0xffffUL); v=0x7fUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0x7f */
    KG_T(0x8fac) if (!ZF) goto L_9020; /* jcc 0x9020 */
    KG_T(0x8fae) t=RW(SB[3]+0x4974UL); v=RW(SB[3]+((0x4974UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4974] */
    KG_T(0x8fb2) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x70UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x70 */
    KG_T(0x8fb6) if (!ZF) goto L_9014; /* jcc 0x9014 */
    KG_T(0x8fb8) WB(SB[2]+((R[5]+0xfffbUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfffb], 0x1 */
    KG_T(0x8fbc) goto L_8fc1; /* jmp 0x8fc1 */
 L_8fbe:
    KG_T(0x8fbe) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfff4] */
 L_8fc1:
    KG_T(0x8fc1) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff6] */
    KG_T(0x8fc4) R[1]=(R[1]&0xffff0000UL)|((((R[5]+0xff4aUL)&0xffffUL))&0xffffUL); /* lea cx, wss:[bp+0xff4a] */
    KG_T(0x8fc8) R[2]=(R[2]&0xffff0000UL)|(((unsigned long)SR[2])&0xffffUL); /* mov dx, ss */
    KG_T(0x8fca) t=(R[7]&0xffffUL); v=(R[1]&0xffffUL); u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp di, cx */
    KG_T(0x8fcc) if (!ZF) goto L_8fdc; /* jcc 0x8fdc */
    KG_T(0x8fce) t=(R[0]&0xffffUL); v=(R[2]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, dx */
    KG_T(0x8fd0) if (!ZF) goto L_8fdc; /* jcc 0x8fdc */
    KG_T(0x8fd2) R[0]=(R[0]&0xffff0000UL)|((0xf3UL)&0xffffUL); /* mov ax, 0xf3 */
    KG_T(0x8fd5) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x8fd6) ; /* nop  */
    KG_T(0x8fd7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x8fd8) PUSH16(0x8fdbUL); { IP=0xc726; return 1; } /* call 0xc726 */
  case 0x8fdb:
    KG_T(0x8fdb) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
 L_8fdc:
    KG_T(0x8fdc) t=RB(SB[2]+((R[5]+0xfffbUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffb], 0x0 */
    KG_T(0x8fe0) if (ZF) goto L_8fe5; /* jcc 0x8fe5 */
    KG_T(0x8fe2) goto L_9102; /* jmp 0x9102 */
 L_8fe5:
    KG_T(0x8fe5) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff2] */
    KG_T(0x8fe8) u=((R[0]&0xffffUL))|(RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL))); ZF=(u)==0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, wss:[bp+0xfff0] */
    KG_T(0x8feb) if (!ZF) goto L_8ff0; /* jcc 0x8ff0 */
    KG_T(0x8fed) goto L_9102; /* jmp 0x9102 */
 L_8ff0:
    KG_T(0x8ff0) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffecUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xffec] */
    KG_T(0x8ff3) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xffeeUL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xffee] */
    KG_T(0x8ff6) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff6], dx */
    KG_T(0x8ff9) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4684UL))&0xffffUL); /* mov ax, wds:[0x4684] */
    KG_T(0x8ffc) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfff0] */
    KG_T(0x8fff) ; /* nop  */
    KG_T(0x9000) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9001) PUSH16(0x9004UL); { IP=0x6e52; return 1; } /* call 0x6e52 */
  case 0x9004:
    KG_T(0x9004) t=RB(SB[2]+((R[5]+0xfffaUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfffa], 0x0 */
    KG_T(0x9008) if (!ZF) goto L_900d; /* jcc 0x900d */
    KG_T(0x900a) goto L_912a; /* jmp 0x912a */
 L_900d:
    KG_T(0x900d) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfff9], 0x1 */
    KG_T(0x9011) goto L_912a; /* jmp 0x912a */
 L_9014:
    KG_T(0x9014) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x74UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x74 */
    KG_T(0x9018) if (ZF) goto L_8fc1; /* jcc 0x8fc1 */
    KG_T(0x901a) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x78UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x78 */
    KG_T(0x901e) if (ZF) goto L_8fc1; /* jcc 0x8fc1 */
 L_9020:
    KG_T(0x9020) t=(R[6]&0xffffUL); v=0x7fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x7f */
    KG_T(0x9023) if (!ZF) goto L_9028; /* jcc 0x9028 */
    KG_T(0x9025) goto L_90e6; /* jmp 0x90e6 */
 L_9028:
    KG_T(0x9028) t=(R[6]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xffff */
    KG_T(0x902b) if (ZF) goto L_903f; /* jcc 0x903f */
    KG_T(0x902d) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffe9UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffe9] */
    KG_T(0x9030) t=(R[7]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, ax */
    KG_T(0x9032) if ((!CF&&!ZF)) goto L_903f; /* jcc 0x903f */
    KG_T(0x9034) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x9036) ; /* nop  */
    KG_T(0x9037) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9038) PUSH16(0x903bUL); { IP=0x584e; return 1; } /* call 0x584e */
  case 0x903b:
    KG_T(0x903b) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x903d) if (!ZF) goto L_9042; /* jcc 0x9042 */
 L_903f:
    KG_T(0x903f) goto L_90e6; /* jmp 0x90e6 */
 L_9042:
    KG_T(0x9042) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x9044) ; /* nop  */
    KG_T(0x9045) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9046) PUSH16(0x9049UL); { IP=0x7766; return 1; } /* call 0x7766 */
  case 0x9049:
    KG_T(0x9049) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x904b) if (ZF) goto L_906f; /* jcc 0x906f */
    KG_T(0x904d) u=(RB(SB[3]+((R[6]+0x13a2UL)&0xffffUL)))&(0x20UL); ZF=(u)==0; /* test bds:[si+0x13a2], 0x20 */
    KG_T(0x9052) if (!ZF) goto L_906f; /* jcc 0x906f */
    KG_T(0x9054) t=RB(SB[2]+((R[5]+0xfff9UL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfff9], 0x1 */
    KG_T(0x9058) if (!ZF) goto L_9066; /* jcc 0x9066 */
    KG_T(0x905a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff2] */
    KG_T(0x905d) u=((R[0]&0xffffUL))|(RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL))); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, wss:[bp+0xfff0] */
    KG_T(0x9060) if (ZF) goto L_9066; /* jcc 0x9066 */
    KG_T(0x9062) WB(SB[2]+((R[5]+0xfffaUL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfffa], 0x1 */
 L_9066:
    KG_T(0x9066) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x0UL); /* mov bss:[bp+0xfff9], 0x0 */
 L_906a:
    KG_T(0x906a) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffc], si */
    KG_T(0x906d) goto L_90c3; /* jmp 0x90c3 */
 L_906f:
    KG_T(0x906f) u=(RB(SB[3]+((R[6]+0x13a2UL)&0xffffUL)))&(0x20UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[si+0x13a2], 0x20 */
    KG_T(0x9074) if (ZF) goto L_9085; /* jcc 0x9085 */
    KG_T(0x9076) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffc], si */
    KG_T(0x9079) t=RB(SB[2]+((R[5]+0xfff9UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xfff9], 0x0 */
    KG_T(0x907d) if (ZF) goto L_90c3; /* jcc 0x90c3 */
    KG_T(0x907f) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),0x1UL); /* mov bss:[bp+0xfff9], 0x1 */
    KG_T(0x9083) goto L_906a; /* jmp 0x906a */
 L_9085:
    KG_T(0x9085) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),(R[6]&0xffffUL)); /* mov wss:[bp+0xfffc], si */
    KG_T(0x9088) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x908a) ; /* nop  */
    KG_T(0x908b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x908c) PUSH16(0x908fUL); { IP=0x775c; return 1; } /* call 0x775c */
  case 0x908f:
    KG_T(0x908f) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x9091) if (ZF) goto L_90c3; /* jcc 0x90c3 */
    KG_T(0x9093) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffebUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffeb] */
    KG_T(0x9096) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0x9099) R[3]=(R[3]&0xffff0000UL)|((((R[7]+0xffffUL)&0xffffUL))&0xffffUL); /* lea bx, wds:[di+0xffff] */
    KG_T(0x909c) t=RB(SB[0]+((R[3])&0xffffUL)); v=(R[0]&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], al */
    KG_T(0x909f) if (ZF) goto L_90d4; /* jcc 0x90d4 */
    KG_T(0x90a1) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff2] */
    KG_T(0x90a4) u=((R[0]&0xffffUL))|(RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL))); ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* or ax, wss:[bp+0xfff0] */
    KG_T(0x90a7) if (!ZF) goto L_90be; /* jcc 0x90be */
    KG_T(0x90a9) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4684UL))&0xffffUL); /* mov ax, wds:[0x4684] */
    KG_T(0x90ac) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4686UL))&0xffffUL); /* mov dx, wds:[0x4686] */
    KG_T(0x90b0) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff0], ax */
    KG_T(0x90b3) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff2], dx */
    KG_T(0x90b6) R[0]=(R[0]&0xffff0000UL)|(((unsigned long)SR[0])&0xffffUL); /* mov ax, es */
    KG_T(0x90b8) WW(SB[2]+((R[5]+0xffecUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xffec], di */
    KG_T(0x90bb) WW(SB[2]+((R[5]+0xffeeUL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xffee], es */
 L_90be:
    KG_T(0x90be) WW(SB[2]+((R[5]+0xfffcUL)&0xffffUL),0x20UL); /* mov wss:[bp+0xfffc], 0x20 */
 L_90c3:
    KG_T(0x90c3) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x90c6) ; /* nop  */
    KG_T(0x90c7) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x90c8) PUSH16(0x90cbUL); { IP=0x584e; return 1; } /* call 0x584e */
  case 0x90cb:
    KG_T(0x90cb) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0x90ce) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x90d0) u=((R[7]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x90d1) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
 L_90d4:
    KG_T(0x90d4) ; /* nop  */
    KG_T(0x90d5) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x90d6) PUSH16(0x90d9UL); { IP=0x6d02; return 1; } /* call 0x6d02 */
  case 0x90d9:
    KG_T(0x90d9) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x90db) t=(R[6]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0xa */
    KG_T(0x90de) if (ZF) goto L_90e3; /* jcc 0x90e3 */
    KG_T(0x90e0) goto L_8fa9; /* jmp 0x8fa9 */
 L_90e3:
    KG_T(0x90e3) goto L_8fc1; /* jmp 0x8fc1 */
 L_90e6:
    KG_T(0x90e6) R[0]=(R[0]&0xffff0000UL)|((0xf3UL)&0xffffUL); /* mov ax, 0xf3 */
    KG_T(0x90e9) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x90ea) ; /* nop  */
    KG_T(0x90eb) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x90ec) PUSH16(0x90efUL); { IP=0xc726; return 1; } /* call 0xc726 */
  case 0x90ef:
    KG_T(0x90ef) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
    KG_T(0x90f0) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x90f3) ; /* nop  */
    KG_T(0x90f4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x90f5) PUSH16(0x90f8UL); { IP=0x6e52; return 1; } /* call 0x6e52 */
  case 0x90f8:
    KG_T(0x90f8) WB(SB[3]+0x5e0cUL,0x0UL); /* mov bds:[0x5e0c], 0x0 */
  case 0x90fd:
    KG_T(0x90fd) R[0]=(R[0]&0xffffff00UL)|((0xfeUL)&0xffUL); /* mov al, 0xfe */
    KG_T(0x90ff) { IP=0x92d7; return 1; } /* jmp 0x92d7 */
 L_9102:
    KG_T(0x9102) t=(R[6]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0xa */
    KG_T(0x9105) if (!ZF) goto L_9113; /* jcc 0x9113 */
    KG_T(0x9107) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff6] */
    KG_T(0x910a) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff0], di */
    KG_T(0x910d) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff2], ax */
    KG_T(0x9110) { IP=0x92b0; return 1; } /* jmp 0x92b0 */
 L_9113:
    KG_T(0x9113) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff4aUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff4a] */
    KG_T(0x9117) t=(R[7]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, ax */
    KG_T(0x9119) if ((CF||ZF)) goto L_912a; /* jcc 0x912a */
    KG_T(0x911b) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffebUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffeb] */
    KG_T(0x911e) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0x9121) R[3]=(R[3]&0xffff0000UL)|((((R[7]+0xffffUL)&0xffffUL))&0xffffUL); /* lea bx, wds:[di+0xffff] */
    KG_T(0x9124) t=RB(SB[0]+((R[3])&0xffffUL)); v=(R[0]&0xffUL); u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[bx], al */
    KG_T(0x9127) if (!ZF) goto L_912a; /* jcc 0x912a */
    KG_T(0x9129) u=((R[7]&0xffffUL)-1)&0xffffUL; OF=u==(0x8000UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* dec di */
 L_912a:
    KG_T(0x912a) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff6] */
    KG_T(0x912d) WW(SB[2]+((R[5]+0xfff0UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff0], di */
    KG_T(0x9130) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff2], ax */
    KG_T(0x9133) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff4], di */
  case 0x9136: L_9136:
    KG_T(0x9136) ; /* nop  */
    KG_T(0x9137) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9138) PUSH16(0x913bUL); { IP=0x6d02; return 1; } /* call 0x6d02 */
  case 0x913b:
    KG_T(0x913b) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x913d) ; /* nop  */
    KG_T(0x913e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x913f) PUSH16(0x9142UL); { IP=0x775c; return 1; } /* call 0x775c */
  case 0x9142:
    KG_T(0x9142) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x9144) if (ZF) goto L_914b; /* jcc 0x914b */
    KG_T(0x9146) t=(R[6]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xa */
    KG_T(0x9149) if (!ZF) goto L_9136; /* jcc 0x9136 */
 L_914b:
    KG_T(0x914b) t=(R[6]&0xffffUL); v=0xffffUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0xffff */
    KG_T(0x914e) if (!ZF) goto L_9153; /* jcc 0x9153 */
    KG_T(0x9150) { IP=0x9226; return 1; } /* jmp 0x9226 */
 L_9153:
    KG_T(0x9153) t=(R[6]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; ZF=(u)==0; /* cmp si, 0xa */
    KG_T(0x9156) if (!ZF) goto L_915b; /* jcc 0x915b */
    KG_T(0x9158) { IP=0x9226; return 1; } /* jmp 0x9226 */
 L_915b:
    KG_T(0x915b) t=(R[6]&0xffffUL); v=0x7fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x7f */
    KG_T(0x915e) if (!ZF) { IP=0x91bc; return 1; } /* jcc 0x91bc */
    KG_T(0x9160) t=RW(SB[3]+0x4974UL); v=RW(SB[3]+((0x4974UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4974] */
    KG_T(0x9164) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x78UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x78 */
    KG_T(0x9168) if (ZF) goto L_9170; /* jcc 0x9170 */
    KG_T(0x916a) t=RB(SB[0]+((R[3])&0xffffUL)); v=0x74UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bes:[bx], 0x74 */
    KG_T(0x916e) if (!ZF) goto L_9173; /* jcc 0x9173 */
 L_9170:
    KG_T(0x9170) { IP=0x9226; return 1; } /* jmp 0x9226 */
 L_9173:
    KG_T(0x9173) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffe2UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffe2] */
    KG_T(0x9176) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff4], ax */
    KG_T(0x9179) if ((CF||ZF)) { IP=0x917e; return 1; } /* jcc 0x917e */
    KG_T(0x917b) { IP=0x9276; return 1; } /* jmp 0x9276 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c01c0_69(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x917e:
    KG_T(0x917e) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff4UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfff4] */
    KG_T(0x9181) u=(RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),u); /* inc wss:[bp+0xfff4] */
    KG_T(0x9184) WB(SB[0]+((R[3])&0xffffUL),0x7fUL); /* mov bes:[bx], 0x7f */
    KG_T(0x9188) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff4UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfff4] */
    KG_T(0x918b) u=(RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),u); /* inc wss:[bp+0xfff4] */
    KG_T(0x918e) WB(SB[0]+((R[3])&0xffffUL),0x7fUL); /* mov bes:[bx], 0x7f */
    KG_T(0x9192) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4974UL))&0xffffUL); /* mov ax, wds:[0x4974] */
    KG_T(0x9195) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4976UL))&0xffffUL); /* mov dx, wds:[0x4976] */
    KG_T(0x9199) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x919a) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x919c) LSEG(3,(R[2]&0xffffUL)); /* mov ds, dx */
    KG_T(0x919e) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff4UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* les di, dss:[bp+0xfff4] */
    KG_T(0x91a1) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x91a2) WW(SB[0]+(R[7]&0xffffUL),RW(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-2:2))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-2:2))&0xffffUL); /* movs  */
    KG_T(0x91a3) WB(SB[0]+(R[7]&0xffffUL),RB(SB[3]+(R[6]&0xffffUL))); R[6]=(R[6]&0xffff0000UL)|((R[6]+(DF?-1:1))&0xffffUL); R[7]=(R[7]&0xffff0000UL)|((R[7]+(DF?-1:1))&0xffffUL); /* movs  */
    KG_T(0x91a4) POP16(t); LSEG(3,t); /* pop ds */
    KG_T(0x91a5) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=0x5UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),u); /* add wss:[bp+0xfff4], 0x5 */
    KG_T(0x91a9) R[3]=(R[3]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov bx, wss:[bp+0xfff4] */
    KG_T(0x91ac) WB(SB[0]+((R[3])&0xffffUL),0x1UL); /* mov bes:[bx], 0x1 */
    KG_T(0x91b0) R[0]=(R[0]&0xffff0000UL)|((((R[3]+0x1UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[bx+0x1] */
    KG_T(0x91b3) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff4], ax */
    KG_T(0x91b6) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(unsigned long)SR[0]); /* mov wss:[bp+0xfff6], es */
    KG_T(0x91b9) { IP=0x9136; return 1; } /* jmp 0x9136 */
  case 0x91bc:
    KG_T(0x91bc) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x91be) ; /* nop  */
    KG_T(0x91bf) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x91c0) PUSH16(0x91c3UL); { IP=0xb1f4; return 1; } /* call 0xb1f4 */
  case 0x91c3:
    KG_T(0x91c3) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x91c6) t=(R[0]&0xffUL); v=0x6fUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x6f */
    KG_T(0x91c8) if (ZF) goto L_91d2; /* jcc 0x91d2 */
    KG_T(0x91ca) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffe9UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffe9] */
    KG_T(0x91cd) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff4], ax */
    KG_T(0x91d0) if ((CF||ZF)) goto L_91d5; /* jcc 0x91d5 */
 L_91d2:
    KG_T(0x91d2) goto L_9276; /* jmp 0x9276 */
 L_91d5:
    KG_T(0x91d5) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x7fUL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xffff], 0x7f */
    KG_T(0x91d9) if (CF) goto L_91e3; /* jcc 0x91e3 */
    KG_T(0x91db) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfff4], ax */
    KG_T(0x91de) if (CF) goto L_91e3; /* jcc 0x91e3 */
    KG_T(0x91e0) goto L_9276; /* jmp 0x9276 */
 L_91e3:
    KG_T(0x91e3) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x7fUL; u=(t-v)&0xffUL; CF=t<v; /* cmp bss:[bp+0xffff], 0x7f */
    KG_T(0x91e7) if (CF) goto L_91fa; /* jcc 0x91fa */
    KG_T(0x91e9) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff4UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfff4] */
    KG_T(0x91ec) u=(RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),u); /* inc wss:[bp+0xfff4] */
    KG_T(0x91ef) WB(SB[0]+((R[3])&0xffffUL),0x7fUL); /* mov bes:[bx], 0x7f */
    KG_T(0x91f3) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x91f6) t=(R[0]&0xffUL); v=0x7eUL; u=(t-v)&0xffUL; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x7e */
    KG_T(0x91f8) goto L_91fd; /* jmp 0x91fd */
 L_91fa:
    KG_T(0x91fa) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
 L_91fd:
    KG_T(0x91fd) t=RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)); v=RW(SB[2]+((((R[5]+0xfff4UL)&0xffffUL)+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dss:[bp+0xfff4] */
    KG_T(0x9200) u=(RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL))+1)&0xffffUL; WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),u); /* inc wss:[bp+0xfff4] */
    KG_T(0x9203) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
    KG_T(0x9206) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x55UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x55 */
    KG_T(0x920a) if (ZF) goto L_921b; /* jcc 0x921b */
    KG_T(0x920c) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x5bUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x5b */
    KG_T(0x9210) if (ZF) goto L_921b; /* jcc 0x921b */
    KG_T(0x9212) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x5dUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x5d */
    KG_T(0x9216) if (ZF) goto L_921b; /* jcc 0x921b */
    KG_T(0x9218) { IP=0x9136; return 1; } /* jmp 0x9136 */
 L_921b:
    KG_T(0x921b) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
    KG_T(0x921d) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x9220) WB(SB[2]+((R[5]+0xfff9UL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfff9], al */
    KG_T(0x9223) { IP=0x9136; return 1; } /* jmp 0x9136 */
  case 0x9226:
    KG_T(0x9226) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfff4] */
    KG_T(0x9229) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff6] */
    KG_T(0x922c) t=(R[7]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, wss:[bp+0xfff0] */
    KG_T(0x922f) if (!ZF) goto L_923f; /* jcc 0x923f */
    KG_T(0x9231) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wss:[bp+0xfff2] */
    KG_T(0x9234) if (!ZF) goto L_923f; /* jcc 0x923f */
    KG_T(0x9236) LSEG(0,(R[0]&0xffffUL)); /* mov es, ax */
    KG_T(0x9238) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x923a) u=((R[7]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x923b) WB(SB[0]+((R[3])&0xffffUL),0x80UL); /* mov bes:[bx], 0x80 */
 L_923f:
    KG_T(0x923f) WB(SB[3]+0x5e0cUL,0x0UL); /* mov bds:[0x5e0c], 0x0 */
    KG_T(0x9244) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x9247) ; /* nop  */
    KG_T(0x9248) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9249) PUSH16(0x924cUL); { IP=0x6e52; return 1; } /* call 0x6e52 */
  case 0x924c:
    KG_T(0x924c) t=RB(SB[3]+0x3674UL); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x3674], 0x1 */
    KG_T(0x9251) if (ZF) goto L_92b0; /* jcc 0x92b0 */
    KG_T(0x9253) t=RB(SB[2]+((R[5]+0xfff9UL)&0xffffUL)); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfff9], 0x1 */
    KG_T(0x9257) if (!ZF) goto L_925f; /* jcc 0x925f */
    KG_T(0x9259) WB(SB[2]+((R[5]+0xfff8UL)&0xffffUL),0x5dUL); /* mov bss:[bp+0xfff8], 0x5d */
    KG_T(0x925d) goto L_9269; /* jmp 0x9269 */
 L_925f:
    KG_T(0x925f) t=RB(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfffe], 0x0 */
    KG_T(0x9263) if (ZF) goto L_9269; /* jcc 0x9269 */
    KG_T(0x9265) WB(SB[2]+((R[5]+0xfff8UL)&0xffffUL),0x5bUL); /* mov bss:[bp+0xfff8], 0x5b */
 L_9269:
    KG_T(0x9269) t=RB(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xfff8], 0x0 */
    KG_T(0x926d) if (ZF) goto L_92b0; /* jcc 0x92b0 */
    KG_T(0x926f) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xffe9UL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xffe9] */
    KG_T(0x9272) t=(R[7]&0xffffUL); v=(R[0]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, ax */
    KG_T(0x9274) if ((CF||ZF)) goto L_92a4; /* jcc 0x92a4 */
  case 0x9276: L_9276:
    KG_T(0x9276) R[0]=(R[0]&0xffff0000UL)|((0xf4UL)&0xffffUL); /* mov ax, 0xf4 */
    KG_T(0x9279) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x927a) ; /* nop  */
    KG_T(0x927b) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x927c) PUSH16(0x927fUL); { IP=0xc726; return 1; } /* call 0xc726 */
  case 0x927f:
    KG_T(0x927f) POP16(t); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* pop bx */
 L_9280:
    KG_T(0x9280) ; /* nop  */
    KG_T(0x9281) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9282) PUSH16(0x9285UL); { IP=0x6d02; return 1; } /* call 0x6d02 */
  case 0x9285:
    KG_T(0x9285) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x9287) t=(R[6]&0xffffUL); v=0x7fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x7f */
    KG_T(0x928a) if (ZF) goto L_9294; /* jcc 0x9294 */
    KG_T(0x928c) t=(R[6]&0xffffUL); v=0xaUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0xa */
    KG_T(0x928f) if (ZF) goto L_9294; /* jcc 0x9294 */
    KG_T(0x9291) u=((R[6]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x9292) if (!ZF) goto L_9280; /* jcc 0x9280 */
 L_9294:
    KG_T(0x9294) WB(SB[3]+0x5e0cUL,0x0UL); /* mov bds:[0x5e0c], 0x0 */
    KG_T(0x9299) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x929c) ; /* nop  */
    KG_T(0x929d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x929e) PUSH16(0x92a1UL); { IP=0x6e52; return 1; } /* call 0x6e52 */
  case 0x92a1:
    KG_T(0x92a1) { IP=0x90fd; return 1; } /* jmp 0x90fd */
 L_92a4:
    KG_T(0x92a4) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfff8UL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfff8] */
    KG_T(0x92a7) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0x92aa) R[3]=(R[3]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov bx, di */
    KG_T(0x92ac) u=((R[7]&0xffffUL)+1)&0xffffUL; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x92ad) WB(SB[0]+((R[3])&0xffffUL),(R[0]&0xffUL)); /* mov bes:[bx], al */
  case 0x92b0: L_92b0:
    KG_T(0x92b0) LSEG(0,RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL))); /* mov es, wss:[bp+0xfff6] */
    KG_T(0x92b3) u=(RB(SB[0]+((R[7]+0xffffUL)&0xffffUL)))|(0x80UL); WB(SB[0]+((R[7]+0xffffUL)&0xffffUL),u); /* or bes:[di+0xffff], 0x80 */
    KG_T(0x92b8) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xff4aUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xff4a] */
    KG_T(0x92bc) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x92bd) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x92be) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff0] */
    KG_T(0x92c1) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfff2] */
    KG_T(0x92c4) u=((R[0]&0xffffUL)-1)&0xffffUL; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* dec ax */
    KG_T(0x92c5) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x92c6) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x92c7) t=(R[2]&0xffffUL); PUSH16(t); /* push dx */
    KG_T(0x92c8) t=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); PUSH16(t); /* push wss:[bp+0xfff0] */
    KG_T(0x92cb) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x92cd) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff0UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, wss:[bp+0xfff0] */
    KG_T(0x92d0) ; /* nop  */
    KG_T(0x92d1) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x92d2) PUSH16(0x92d5UL); { IP=0xbee8; return 1; } /* call 0xbee8 */
  case 0x92d5:
    KG_T(0x92d5) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
  case 0x92d7:
    KG_T(0x92d7) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x92d8) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x92d9) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x92db) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x92dc) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x92de:
    KG_T(0x92de) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x92df) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x92e1) t=(R[4]&0xffffUL); v=0x10UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x10 */
    KG_T(0x92e4) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x92e5) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x92e6) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4974UL))&0xffffUL); /* mov ax, wds:[0x4974] */
    KG_T(0x92e9) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4976UL))&0xffffUL); /* mov dx, wds:[0x4976] */
    KG_T(0x92ed) WW(SB[2]+((R[5]+0xfff4UL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfff4], ax */
    KG_T(0x92f0) WW(SB[2]+((R[5]+0xfff6UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff6], dx */
    KG_T(0x92f3) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4980UL))&0xffffUL); /* mov ax, wds:[0x4980] */
    KG_T(0x92f6) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4982UL))&0xffffUL); /* mov dx, wds:[0x4982] */
    KG_T(0x92fa) t=(R[0]&0xffffUL); v=0x5UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffff0000UL)|((u)&0xffffUL); /* sub ax, 0x5 */
    KG_T(0x92fd) WW(SB[3]+0x4974UL,(R[0]&0xffffUL)); /* mov wds:[0x4974], ax */
    KG_T(0x9300) WW(SB[3]+0x4976UL,(R[2]&0xffffUL)); /* mov wds:[0x4976], dx */
    KG_T(0x9304) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x3448UL))&0xffffUL); /* mov ax, wds:[0x3448] */
    KG_T(0x9307) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x344aUL))&0xffffUL); /* mov dx, wds:[0x344a] */
    KG_T(0x930b) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x930d) WW(SB[2]+((R[5]+0xfff2UL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfff2], dx */
    KG_T(0x9310) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x344cUL))&0xffffUL); /* mov ax, wds:[0x344c] */
    KG_T(0x9313) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x9315) ; /* nop  */
    KG_T(0x9316) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9317) PUSH16(0x931aUL); { IP=0x7884; return 1; } /* call 0x7884 */
  case 0x931a:
    KG_T(0x931a) WB(SB[3]+0x5e0cUL,0x1UL); /* mov bds:[0x5e0c], 0x1 */
    KG_T(0x931f) t=(R[7]&0xffffUL); v=(R[6]&0xffffUL); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, si */
    KG_T(0x9321) if (CF) goto L_9381; /* jcc 0x9381 */
    KG_T(0x9323) WW(SB[2]+((R[5]+0xfff8UL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfff8], di */
 L_9326:
    KG_T(0x9326) LSEG(0,RW(SB[2]+((R[5]+0xfff2UL)&0xffffUL))); /* mov es, wss:[bp+0xfff2] */
    KG_T(0x9329) t=RB(SB[0]+((R[6])&0xffffUL)); v=0x6eUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0x6e */
    KG_T(0x932d) if (!ZF) goto L_933e; /* jcc 0x933e */
    KG_T(0x932f) R[0]=(R[0]&0xffff0000UL)|((0x17UL)&0xffffUL); /* mov ax, 0x17 */
    KG_T(0x9332) ; /* nop  */
    KG_T(0x9333) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9334) PUSH16(0x9337UL); { IP=0xaca6; return 1; } /* call 0xaca6 */
  case 0x9337:
    KG_T(0x9337) t=RW(SB[3]+0x4974UL); v=0x5UL; u=(t-v)&0xffffUL; WW(SB[3]+0x4974UL,u); /* sub wds:[0x4974], 0x5 */
    KG_T(0x933c) goto L_9379; /* jmp 0x9379 */
 L_933e:
    KG_T(0x933e) t=RB(SB[0]+((R[6])&0xffffUL)); v=0xfdUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bes:[si], 0xfd */
    KG_T(0x9342) if (!ZF) goto L_9371; /* jcc 0x9371 */
    KG_T(0x9344) R[0]=(R[0]&0xffff0000UL)|((RW(SB[3]+0x4974UL))&0xffffUL); /* mov ax, wds:[0x4974] */
    KG_T(0x9347) R[2]=(R[2]&0xffff0000UL)|((RW(SB[3]+0x4976UL))&0xffffUL); /* mov dx, wds:[0x4976] */
    KG_T(0x934b) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x934d) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[2]&0xffffUL)); /* mov wss:[bp+0xfffe], dx */
    KG_T(0x9350) R[0]=(R[0]&0xffff0000UL)|((((R[6]+0x1UL)&0xffffUL))&0xffffUL); /* lea ax, wds:[si+0x1] */
    KG_T(0x9353) WW(SB[3]+0x4974UL,(R[0]&0xffffUL)); /* mov wds:[0x4974], ax */
    KG_T(0x9356) WW(SB[3]+0x4976UL,(unsigned long)SR[0]); /* mov wds:[0x4976], es */
    KG_T(0x935a) t=(R[6]&0xffffUL); v=0x6UL; u=(t+v)&0xffffUL; OF=((t^u)&(v^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=u<t; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* add si, 0x6 */
    KG_T(0x935d) R[0]=(R[0]&0xffff0000UL)|((0x17UL)&0xffffUL); /* mov ax, 0x17 */
    KG_T(0x9360) ; /* nop  */
    KG_T(0x9361) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9362) PUSH16(0x9365UL); { IP=0xaca6; return 1; } /* call 0xaca6 */
  case 0x9365:
    KG_T(0x9365) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x9368) WW(SB[3]+0x4974UL,(R[7]&0xffffUL)); /* mov wds:[0x4974], di */
    KG_T(0x936c) WW(SB[3]+0x4976UL,(R[0]&0xffffUL)); /* mov wds:[0x4976], ax */
    KG_T(0x936f) goto L_9379; /* jmp 0x9379 */
 L_9371:
    KG_T(0x9371) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[6])&0xffffUL)))&0xffUL); /* mov al, bes:[si] */
    KG_T(0x9374) ; /* nop  */
    KG_T(0x9375) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9376) PUSH16(0x9379UL); { IP=0x782e; return 1; } /* call 0x782e */
  case 0x9379: L_9379:
    KG_T(0x9379) u=((R[6]&0xffffUL)+1)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* inc si */
    KG_T(0x937a) R[0]=(R[0]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov ax, si */
    KG_T(0x937c) t=(R[0]&0xffffUL); v=RW(SB[2]+((R[5]+0xfff8UL)&0xffffUL)); u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, wss:[bp+0xfff8] */
    KG_T(0x937f) if ((CF||ZF)) goto L_9326; /* jcc 0x9326 */
 L_9381:
    KG_T(0x9381) ; /* nop  */
    KG_T(0x9382) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9383) PUSH16(0x9386UL); { IP=0x788c; return 1; } /* call 0x788c */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c01c0_70(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x9386:
    KG_T(0x9386) WB(SB[3]+0x5e0cUL,0x0UL); /* mov bds:[0x5e0c], 0x0 */
    KG_T(0x938b) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff4UL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfff4] */
    KG_T(0x938e) R[2]=(R[2]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfff6UL)&0xffffUL)))&0xffffUL); /* mov dx, wss:[bp+0xfff6] */
    KG_T(0x9391) WW(SB[3]+0x4974UL,(R[0]&0xffffUL)); /* mov wds:[0x4974], ax */
    KG_T(0x9394) WW(SB[3]+0x4976UL,(R[2]&0xffffUL)); /* mov wds:[0x4976], dx */
    KG_T(0x9398) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x9399) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x939a) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x939c) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x939d) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x939e:
    KG_T(0x939e) t=(R[0]&0xffUL); v=0x55UL; u=(t-v)&0xffUL; CF=t<v; /* cmp al, 0x55 */
    KG_T(0x93a0) if (CF) goto L_93aa; /* jcc 0x93aa */
    KG_T(0x93a2) t=(R[0]&0xffUL); v=0x6aUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp al, 0x6a */
    KG_T(0x93a4) if ((!CF&&!ZF)) goto L_93aa; /* jcc 0x93aa */
    KG_T(0x93a6) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x93a8) goto L_93ac; /* jmp 0x93ac */
 L_93aa:
    KG_T(0x93aa) u=((R[0]&0xffUL))^((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* xor al, al */
 L_93ac:
    KG_T(0x93ac) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x93ae:
    KG_T(0x93ae) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x93af) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x93b1) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x93b4) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x93b5) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x93b7) t=RW(SB[3]+0x4994UL); v=RW(SB[3]+((0x4994UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4994] */
    KG_T(0x93bb) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x93be) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xffff], al */
    KG_T(0x93c1) R[0]=(R[0]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov al, 0x3 */
    KG_T(0x93c3) ; /* nop  */
    KG_T(0x93c4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x93c5) PUSH16(0x93c8UL); { IP=0xa6b4; return 1; } /* call 0xa6b4 */
  case 0x93c8:
    KG_T(0x93c8) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x93cb) ; /* nop  */
    KG_T(0x93cc) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x93cd) PUSH16(0x93d0UL); { IP=0x6e52; return 1; } /* call 0x6e52 */
  case 0x93d0:
    KG_T(0x93d0) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x22UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x22 */
    KG_T(0x93d4) if (ZF) goto L_9401; /* jcc 0x9401 */
    KG_T(0x93d6) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0xaeUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0xae */
    KG_T(0x93da) if (ZF) goto L_9401; /* jcc 0x9401 */
    KG_T(0x93dc) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x27UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x27 */
    KG_T(0x93e0) if (ZF) goto L_9401; /* jcc 0x9401 */
    KG_T(0x93e2) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x7bUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x7b */
    KG_T(0x93e6) if (ZF) goto L_9401; /* jcc 0x9401 */
    KG_T(0x93e8) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x5bUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x5b */
    KG_T(0x93ec) if (ZF) goto L_9401; /* jcc 0x9401 */
    KG_T(0x93ee) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x28UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x28 */
    KG_T(0x93f2) if (ZF) goto L_9401; /* jcc 0x9401 */
    KG_T(0x93f4) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x60UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x60 */
    KG_T(0x93f8) if (ZF) goto L_9401; /* jcc 0x9401 */
    KG_T(0x93fa) WB(SB[3]+0x533bUL,0x0UL); /* mov bds:[0x533b], 0x0 */
    KG_T(0x93ff) goto L_9406; /* jmp 0x9406 */
 L_9401:
    KG_T(0x9401) WB(SB[3]+0x533bUL,0x1UL); /* mov bds:[0x533b], 0x1 */
 L_9406:
    KG_T(0x9406) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x22UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x22 */
    KG_T(0x940a) if (ZF) goto L_9485; /* jcc 0x9485 */
    KG_T(0x940c) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0xaeUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0xae */
    KG_T(0x9410) if (ZF) goto L_9485; /* jcc 0x9485 */
    KG_T(0x9412) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x27UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x27 */
    KG_T(0x9416) if (ZF) goto L_9485; /* jcc 0x9485 */
    KG_T(0x9418) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x7bUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x7b */
    KG_T(0x941c) if (ZF) goto L_9485; /* jcc 0x9485 */
    KG_T(0x941e) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x5bUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x5b */
    KG_T(0x9422) if (ZF) goto L_9485; /* jcc 0x9485 */
    KG_T(0x9424) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x28UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x28 */
    KG_T(0x9428) if (ZF) goto L_9485; /* jcc 0x9485 */
    KG_T(0x942a) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x60UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x60 */
    KG_T(0x942e) if (ZF) goto L_9485; /* jcc 0x9485 */
    KG_T(0x9430) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x2cUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x2c */
    KG_T(0x9434) if (ZF) goto L_9485; /* jcc 0x9485 */
    KG_T(0x9436) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x3bUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x3b */
    KG_T(0x943a) if (ZF) goto L_9485; /* jcc 0x9485 */
    KG_T(0x943c) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x3aUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x3a */
    KG_T(0x9440) if (ZF) goto L_9485; /* jcc 0x9485 */
    KG_T(0x9442) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x2eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x2e */
    KG_T(0x9446) if (ZF) goto L_9485; /* jcc 0x9485 */
    KG_T(0x9448) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x21UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x21 */
    KG_T(0x944c) if (ZF) goto L_9485; /* jcc 0x9485 */
    KG_T(0x944e) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x3fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x3f */
    KG_T(0x9452) if (ZF) goto L_9485; /* jcc 0x9485 */
    KG_T(0x9454) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x22UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x22 */
    KG_T(0x9458) if (ZF) goto L_9485; /* jcc 0x9485 */
    KG_T(0x945a) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0xafUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0xaf */
    KG_T(0x945e) if (ZF) goto L_9485; /* jcc 0x9485 */
    KG_T(0x9460) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x27UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x27 */
    KG_T(0x9464) if (ZF) goto L_9485; /* jcc 0x9485 */
    KG_T(0x9466) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x7dUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x7d */
    KG_T(0x946a) if (ZF) goto L_9485; /* jcc 0x9485 */
    KG_T(0x946c) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x5dUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x5d */
    KG_T(0x9470) if (ZF) goto L_9485; /* jcc 0x9485 */
    KG_T(0x9472) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x29UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x29 */
    KG_T(0x9476) if (ZF) goto L_9485; /* jcc 0x9485 */
    KG_T(0x9478) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x2dUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x2d */
    KG_T(0x947c) if (ZF) goto L_9485; /* jcc 0x9485 */
    KG_T(0x947e) WB(SB[3]+0x467cUL,0x1UL); /* mov bds:[0x467c], 0x1 */
    KG_T(0x9483) goto L_948a; /* jmp 0x948a */
 L_9485:
    KG_T(0x9485) WB(SB[3]+0x467cUL,0x0UL); /* mov bds:[0x467c], 0x0 */
 L_948a:
    KG_T(0x948a) t=RB(SB[3]+0x61b8UL); v=0x1UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x61b8], 0x1 */
    KG_T(0x948f) if (ZF) goto L_9494; /* jcc 0x9494 */
    KG_T(0x9491) goto L_9529; /* jmp 0x9529 */
 L_9494:
    KG_T(0x9494) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x2dUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x2d */
    KG_T(0x9498) if (ZF) goto L_94b2; /* jcc 0x94b2 */
    KG_T(0x949a) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x2fUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x2f */
    KG_T(0x949e) if (ZF) goto L_94b2; /* jcc 0x94b2 */
    KG_T(0x94a0) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x7eUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x7e */
    KG_T(0x94a4) if (ZF) goto L_94b2; /* jcc 0x94b2 */
    KG_T(0x94a6) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x2aUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x2a */
    KG_T(0x94aa) if (ZF) goto L_94b2; /* jcc 0x94b2 */
    KG_T(0x94ac) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x21UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x21 */
    KG_T(0x94b0) if (!ZF) goto L_9529; /* jcc 0x9529 */
 L_94b2:
    KG_T(0x94b2) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x94b5) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x94b7) t=(R[0]&0xffffUL); v=0x7eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x7e */
    KG_T(0x94ba) if (ZF) goto L_9514; /* jcc 0x9514 */
    KG_T(0x94bc) if ((CF||ZF)) goto L_94c1; /* jcc 0x94c1 */
    KG_T(0x94be) goto L_9590; /* jmp 0x9590 */
 L_94c1:
    KG_T(0x94c1) t=(R[0]&0xffUL); v=0x21UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x21 */
    KG_T(0x94c3) if (ZF) goto L_94d4; /* jcc 0x94d4 */
    KG_T(0x94c5) t=(R[0]&0xffUL); v=0x9UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x9 */
    KG_T(0x94c7) if (ZF) goto L_94e4; /* jcc 0x94e4 */
    KG_T(0x94c9) t=(R[0]&0xffUL); v=0x3UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x3 */
    KG_T(0x94cb) if (ZF) goto L_94f4; /* jcc 0x94f4 */
    KG_T(0x94cd) t=(R[0]&0xffUL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x2 */
    KG_T(0x94cf) if (ZF) goto L_9504; /* jcc 0x9504 */
    KG_T(0x94d1) goto L_9590; /* jmp 0x9590 */
 L_94d4:
    KG_T(0x94d4) LSEG(0,RW(SB[3]+0x24a2UL)); /* mov es, wds:[0x24a2] */
    KG_T(0x94d8) t=RW(SB[0]+0x214eUL); PUSH16(t); /* push wes:[0x214e] */
    KG_T(0x94dd) t=RW(SB[0]+0x214cUL); PUSH16(t); /* push wes:[0x214c] */
    KG_T(0x94e2) goto L_9522; /* jmp 0x9522 */
 L_94e4:
    KG_T(0x94e4) LSEG(0,RW(SB[3]+0x24a2UL)); /* mov es, wds:[0x24a2] */
    KG_T(0x94e8) t=RW(SB[0]+0x213eUL); PUSH16(t); /* push wes:[0x213e] */
    KG_T(0x94ed) t=RW(SB[0]+0x213cUL); PUSH16(t); /* push wes:[0x213c] */
    KG_T(0x94f2) goto L_9522; /* jmp 0x9522 */
 L_94f4:
    KG_T(0x94f4) LSEG(0,RW(SB[3]+0x24a2UL)); /* mov es, wds:[0x24a2] */
    KG_T(0x94f8) t=RW(SB[0]+0x2142UL); PUSH16(t); /* push wes:[0x2142] */
    KG_T(0x94fd) t=RW(SB[0]+0x2140UL); PUSH16(t); /* push wes:[0x2140] */
    KG_T(0x9502) goto L_9522; /* jmp 0x9522 */
 L_9504:
    KG_T(0x9504) LSEG(0,RW(SB[3]+0x24a2UL)); /* mov es, wds:[0x24a2] */
    KG_T(0x9508) t=RW(SB[0]+0x214aUL); PUSH16(t); /* push wes:[0x214a] */
    KG_T(0x950d) t=RW(SB[0]+0x2148UL); PUSH16(t); /* push wes:[0x2148] */
    KG_T(0x9512) goto L_9522; /* jmp 0x9522 */
 L_9514:
    KG_T(0x9514) LSEG(0,RW(SB[3]+0x24a2UL)); /* mov es, wds:[0x24a2] */
    KG_T(0x9518) t=RW(SB[0]+0x2146UL); PUSH16(t); /* push wes:[0x2146] */
    KG_T(0x951d) t=RW(SB[0]+0x2144UL); PUSH16(t); /* push wes:[0x2144] */
 L_9522:
    KG_T(0x9522) ; /* nop  */
    KG_T(0x9523) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9524) PUSH16(0x9527UL); { IP=0x77ac; return 1; } /* call 0x77ac */
  case 0x9527:
    KG_T(0x9527) goto L_9590; /* jmp 0x9590 */
 L_9529:
    KG_T(0x9529) t=RB(SB[3]+0x536eUL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x536e], 0x1 */
    KG_T(0x952e) if (ZF) goto L_9588; /* jcc 0x9588 */
    KG_T(0x9530) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x3aUL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x3a */
    KG_T(0x9534) if (!ZF) goto L_954e; /* jcc 0x954e */
    KG_T(0x9536) R[3]=(R[3]&0xffffff00UL)|((RB(SB[3]+0x55f3UL))&0xffUL); /* mov bl, bds:[0x55f3] */
    KG_T(0x953a) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x953c) u=(RB(SB[3]+((R[3]+0x231bUL)&0xffffUL)))&(0x4UL); ZF=(u)==0; /* test bds:[bx+0x231b], 0x4 */
    KG_T(0x9541) if (ZF) goto L_954e; /* jcc 0x954e */
    KG_T(0x9543) R[3]=(R[3]&0xffff0000UL)|(((R[6]&0xffffUL))&0xffffUL); /* mov bx, si */
    KG_T(0x9545) t=((R[3]>>8)&0xffUL); v=((R[3]>>8)&0xffUL); u=(t-v)&0xffUL; R[3]=(R[3]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub bh, bh */
    KG_T(0x9547) u=(RB(SB[3]+((R[3]+0x231bUL)&0xffffUL)))&(0x4UL); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; /* test bds:[bx+0x231b], 0x4 */
    KG_T(0x954c) if (!ZF) goto L_956c; /* jcc 0x956c */
 L_954e:
    KG_T(0x954e) t=RB(SB[3]+0x467cUL); v=0x0UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x467c], 0x0 */
    KG_T(0x9553) if (!ZF) goto L_9566; /* jcc 0x9566 */
    KG_T(0x9555) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x27UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bss:[bp+0xffff], 0x27 */
    KG_T(0x9559) if (ZF) goto L_9566; /* jcc 0x9566 */
    KG_T(0x955b) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x60UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x60 */
    KG_T(0x955f) if (ZF) goto L_9566; /* jcc 0x9566 */
    KG_T(0x9561) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x9564) goto L_956e; /* jmp 0x956e */
 L_9566:
    KG_T(0x9566) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0x2dUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0x2d */
    KG_T(0x956a) if (!ZF) goto L_9575; /* jcc 0x9575 */
 L_956c:
    KG_T(0x956c) R[0]=(R[0]&0xffffff00UL)|((0x2cUL)&0xffUL); /* mov al, 0x2c */
 L_956e:
    KG_T(0x956e) ; /* nop  */
    KG_T(0x956f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9570) PUSH16(0x9573UL); { IP=0x782e; return 1; } /* call 0x782e */
  case 0x9573:
    KG_T(0x9573) goto L_9590; /* jmp 0x9590 */
 L_9575:
    KG_T(0x9575) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0xa8UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0xa8 */
    KG_T(0x9579) if (ZF) goto L_9590; /* jcc 0x9590 */
    KG_T(0x957b) t=RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)); v=0xadUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bss:[bp+0xffff], 0xad */
    KG_T(0x957f) if (ZF) goto L_9590; /* jcc 0x9590 */
    KG_T(0x9581) t=RB(SB[3]+0x536eUL); v=0x0UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x536e], 0x0 */
    KG_T(0x9586) if (!ZF) goto L_9590; /* jcc 0x9590 */
 L_9588:
    KG_T(0x9588) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xffffUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xffff] */
    KG_T(0x958b) ; /* nop  */
    KG_T(0x958c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x958d) PUSH16(0x9590UL); goto L_959a; /* call 0x959a */
  case 0x9590: L_9590:
    KG_T(0x9590) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x9592) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x9593) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x9595) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x9596) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x959a: L_959a:
    KG_T(0x959a) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x959b) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x959d) t=(R[4]&0xffffUL); v=0x2UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x2 */
    KG_T(0x95a0) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x95a1) t=RW(SB[3]+0x4994UL); v=RW(SB[3]+((0x4994UL+2)&0xffffUL)); LSEG(0,v); R[3]=(R[3]&0xffff0000UL)|((t)&0xffffUL); /* les bx, dds:[0x4994] */
    KG_T(0x95a5) R[0]=(R[0]&0xffffff00UL)|((RB(SB[0]+((R[3])&0xffffUL)))&0xffUL); /* mov al, bes:[bx] */
    KG_T(0x95a8) WB(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffUL)); /* mov bss:[bp+0xfffe], al */
    KG_T(0x95ab) WB(SB[2]+((R[5]+0xffffUL)&0xffffUL),0x0UL); /* mov bss:[bp+0xffff], 0x0 */
    KG_T(0x95af) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x95b2) t=((R[0]>>8)&0xffUL); v=((R[0]>>8)&0xffUL); u=(t-v)&0xffUL; R[0]=(R[0]&0xffff00ffUL)|(((u)&0xffUL)<<8); /* sub ah, ah */
    KG_T(0x95b4) t=(R[0]&0xffffUL); v=0x7dUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp ax, 0x7d */
    KG_T(0x95b7) if (ZF) { IP=0x9617; return 1; } /* jcc 0x9617 */
    KG_T(0x95b9) if ((!CF&&!ZF)) goto L_95ef; /* jcc 0x95ef */
    KG_T(0x95bb) t=(R[0]&0xffUL); v=0x21UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x21 */
    KG_T(0x95bd) if (ZF) { IP=0x95f9; return 1; } /* jcc 0x95f9 */
    KG_T(0x95bf) u=((R[0]&0xffUL)-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0x95c1) if (ZF) { IP=0x9617; return 1; } /* jcc 0x9617 */
    KG_T(0x95c3) t=(R[0]&0xffUL); v=0x5UL; u=(t-v)&0xffUL; ZF=(u)==0; CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x5 */
    KG_T(0x95c5) if (ZF) { IP=0x962e; return 1; } /* jcc 0x962e */
    KG_T(0x95c7) u=((R[0]&0xffUL)-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0x95c9) if (SF!=OF) goto L_95ef; /* jcc 0x95ef */
    KG_T(0x95cb) u=((R[0]&0xffUL)-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0x95cd) if ((ZF||(SF!=OF))) { IP=0x9617; return 1; } /* jcc 0x9617 */
    KG_T(0x95cf) t=(R[0]&0xffUL); v=0x3UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x3 */
    KG_T(0x95d1) if (ZF) { IP=0x9637; return 1; } /* jcc 0x9637 */
    KG_T(0x95d3) t=(R[0]&0xffUL); v=0xeUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0xe */
    KG_T(0x95d5) if (SF!=OF) goto L_95ef; /* jcc 0x95ef */
    KG_T(0x95d7) u=((R[0]&0xffUL)-1)&0xffUL; OF=u==(0x80UL-1); AF=(u&0xf)==0xf; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* dec al */
    KG_T(0x95d9) if ((ZF||(SF!=OF))) { IP=0x9637; return 1; } /* jcc 0x9637 */
    KG_T(0x95db) t=(R[0]&0xffUL); v=0x4UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x4 */
    KG_T(0x95dd) if (ZF) { IP=0x95f9; return 1; } /* jcc 0x95f9 */
    KG_T(0x95df) t=(R[0]&0xffUL); v=0x1cUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x1c */
    KG_T(0x95e1) if (ZF) { IP=0x9617; return 1; } /* jcc 0x9617 */
    KG_T(0x95e3) t=(R[0]&0xffUL); v=0x2UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x2 */
    KG_T(0x95e5) if (ZF) { IP=0x9617; return 1; } /* jcc 0x9617 */
    KG_T(0x95e7) t=(R[0]&0xffUL); v=0x3UL; u=(t-v)&0xffUL; ZF=(u)==0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x3 */
    KG_T(0x95e9) if (ZF) { IP=0x962e; return 1; } /* jcc 0x962e */
    KG_T(0x95eb) t=(R[0]&0xffUL); v=0x1bUL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* sub al, 0x1b */
    KG_T(0x95ed) if (ZF) { IP=0x9617; return 1; } /* jcc 0x9617 */
  case 0x95ef: L_95ef:
    KG_T(0x95ef) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x95f2) ; /* nop  */
    KG_T(0x95f3) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x95f4) PUSH16(0x95f7UL); { IP=0xa338; return 1; } /* call 0xa338 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

int kg_c01c0_71(void)
{
  unsigned long t, u, v, w;
  (void)t; (void)u; (void)v; (void)w;
  switch (IP) {
  case 0x95f7:
    KG_T(0x95f7) goto L_964e; /* jmp 0x964e */
  case 0x95f9:
    KG_T(0x95f9) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffe] */
    KG_T(0x95fc) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x95fd) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x95fe) ; /* nop  */
    KG_T(0x95ff) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9600) PUSH16(0x9603UL); { IP=0x7772; return 1; } /* call 0x7772 */
  case 0x9603:
    KG_T(0x9603) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x9606) ; /* nop  */
    KG_T(0x9607) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9608) PUSH16(0x960bUL); { IP=0xa338; return 1; } /* call 0xa338 */
  case 0x960b:
    KG_T(0x960b) R[0]=(R[0]&0xffff0000UL)|((0x21b0UL)&0xffffUL); /* mov ax, 0x21b0 */
 L_960e:
    KG_T(0x960e) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x960f) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x9610) ; /* nop  */
    KG_T(0x9611) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9612) PUSH16(0x9615UL); { IP=0x7772; return 1; } /* call 0x7772 */
  case 0x9615:
    KG_T(0x9615) goto L_964e; /* jmp 0x964e */
  case 0x9617:
    KG_T(0x9617) R[0]=(R[0]&0xffff0000UL)|((((R[5]+0xfffeUL)&0xffffUL))&0xffffUL); /* lea ax, wss:[bp+0xfffe] */
    KG_T(0x961a) t=(unsigned long)SR[2]; PUSH16(t); /* push ss */
    KG_T(0x961b) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x961c) ; /* nop  */
    KG_T(0x961d) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x961e) PUSH16(0x9621UL); { IP=0x7772; return 1; } /* call 0x7772 */
  case 0x9621:
    KG_T(0x9621) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x9624) ; /* nop  */
    KG_T(0x9625) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9626) PUSH16(0x9629UL); { IP=0xa338; return 1; } /* call 0xa338 */
  case 0x9629:
    KG_T(0x9629) R[0]=(R[0]&0xffff0000UL)|((0x21b2UL)&0xffffUL); /* mov ax, 0x21b2 */
    KG_T(0x962c) goto L_960e; /* jmp 0x960e */
  case 0x962e:
    KG_T(0x962e) t=RB(SB[3]+0x536eUL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x536e], 0x1 */
    KG_T(0x9633) if (!ZF) goto L_964e; /* jcc 0x964e */
    KG_T(0x9635) { IP=0x95ef; return 1; } /* jmp 0x95ef */
  case 0x9637:
    KG_T(0x9637) R[0]=(R[0]&0xffffff00UL)|((0x2cUL)&0xffUL); /* mov al, 0x2c */
    KG_T(0x9639) ; /* nop  */
    KG_T(0x963a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x963b) PUSH16(0x963eUL); { IP=0x782e; return 1; } /* call 0x782e */
  case 0x963e:
    KG_T(0x963e) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x9641) ; /* nop  */
    KG_T(0x9642) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9643) PUSH16(0x9646UL); { IP=0xa338; return 1; } /* call 0xa338 */
  case 0x9646:
    KG_T(0x9646) R[0]=(R[0]&0xffffff00UL)|((RB(SB[2]+((R[5]+0xfffcUL)&0xffffUL)))&0xffUL); /* mov al, bss:[bp+0xfffc] */
    KG_T(0x9649) ; /* nop  */
    KG_T(0x964a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x964b) PUSH16(0x964eUL); { IP=0x782e; return 1; } /* call 0x782e */
  case 0x964e: L_964e:
    KG_T(0x964e) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x9650) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x9651) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x9654:
    KG_T(0x9654) R[0]=(R[0]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov al, 0x3 */
    KG_T(0x9656) ; /* nop  */
    KG_T(0x9657) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9658) PUSH16(0x965bUL); { IP=0xa6b4; return 1; } /* call 0xa6b4 */
  case 0x965b:
    KG_T(0x965b) t=RB(SB[3]+0x536eUL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x536e], 0x1 */
    KG_T(0x9660) if (!ZF) goto L_9679; /* jcc 0x9679 */
    KG_T(0x9662) R[0]=(R[0]&0xffffff00UL)|((0x2cUL)&0xffUL); /* mov al, 0x2c */
    KG_T(0x9664) ; /* nop  */
    KG_T(0x9665) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9666) PUSH16(0x9669UL); { IP=0x782e; return 1; } /* call 0x782e */
  case 0x9669:
    KG_T(0x9669) R[0]=(R[0]&0xffffff00UL)|((0x2cUL)&0xffUL); /* mov al, 0x2c */
    KG_T(0x966b) ; /* nop  */
    KG_T(0x966c) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x966d) PUSH16(0x9670UL); { IP=0xa338; return 1; } /* call 0xa338 */
  case 0x9670:
    KG_T(0x9670) R[0]=(R[0]&0xffffff00UL)|((0x2cUL)&0xffUL); /* mov al, 0x2c */
    KG_T(0x9672) ; /* nop  */
    KG_T(0x9673) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9674) PUSH16(0x9677UL); { IP=0x782e; return 1; } /* call 0x782e */
  case 0x9677:
    KG_T(0x9677) goto L_9683; /* jmp 0x9683 */
 L_9679:
    KG_T(0x9679) R[0]=(R[0]&0xffff0000UL)|((0x21b4UL)&0xffffUL); /* mov ax, 0x21b4 */
    KG_T(0x967c) t=(unsigned long)SR[3]; PUSH16(t); /* push ds */
    KG_T(0x967d) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x967e) ; /* nop  */
    KG_T(0x967f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9680) PUSH16(0x9683UL); { IP=0x7772; return 1; } /* call 0x7772 */
  case 0x9683: L_9683:
    KG_T(0x9683) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x9684:
    KG_T(0x9684) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x9685) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x9687) t=(R[4]&0xffffUL); v=0x4UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x4 */
    KG_T(0x968a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x968b) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x968c) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x968d) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x968f) WB(SB[3]+0x467cUL,0x0UL); /* mov bds:[0x467c], 0x0 */
    KG_T(0x9694) R[0]=(R[0]&0xffffff00UL)|((0x3UL)&0xffUL); /* mov al, 0x3 */
    KG_T(0x9696) ; /* nop  */
    KG_T(0x9697) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9698) PUSH16(0x969bUL); { IP=0xa6b4; return 1; } /* call 0xa6b4 */
  case 0x969b:
    KG_T(0x969b) R[0]=(R[0]&0xffff0000UL)|((0x1UL)&0xffffUL); /* mov ax, 0x1 */
    KG_T(0x969e) ; /* nop  */
    KG_T(0x969f) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x96a0) PUSH16(0x96a3UL); { IP=0x6e52; return 1; } /* call 0x6e52 */
  case 0x96a3:
    KG_T(0x96a3) t=RB(SB[3]+0x536eUL); v=0x1UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x536e], 0x1 */
    KG_T(0x96a8) if (!ZF) goto L_96bb; /* jcc 0x96bb */
    KG_T(0x96aa) R[0]=(R[0]&0xffffff00UL)|((0x2eUL)&0xffUL); /* mov al, 0x2e */
    KG_T(0x96ac) ; /* nop  */
    KG_T(0x96ad) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x96ae) PUSH16(0x96b1UL); { IP=0x782e; return 1; } /* call 0x782e */
  case 0x96b1:
    KG_T(0x96b1) R[0]=(R[0]&0xffffff00UL)|((0x2eUL)&0xffUL); /* mov al, 0x2e */
    KG_T(0x96b3) ; /* nop  */
    KG_T(0x96b4) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x96b5) PUSH16(0x96b8UL); { IP=0xa338; return 1; } /* call 0xa338 */
  case 0x96b8:
    KG_T(0x96b8) goto L_9784; /* jmp 0x9784 */
 L_96bb:
    KG_T(0x96bb) t=(R[7]&0xffffUL); v=0x2eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x2e */
    KG_T(0x96be) if (ZF) goto L_96d6; /* jcc 0x96d6 */
    KG_T(0x96c0) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
    KG_T(0x96c3) t=(R[7]&0xffffUL); v=0x20UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x20 */
    KG_T(0x96c6) if (!ZF) goto L_96db; /* jcc 0x96db */
 L_96c8:
    KG_T(0x96c8) ; /* nop  */
    KG_T(0x96c9) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x96ca) PUSH16(0x96cdUL); { IP=0x9a0c; return 1; } /* call 0x9a0c */
  case 0x96cd:
    KG_T(0x96cd) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x96cf) if (ZF) goto L_96db; /* jcc 0x96db */
    KG_T(0x96d1) R[0]=(R[0]&0xffffff00UL)|((0x3eUL)&0xffUL); /* mov al, 0x3e */
    KG_T(0x96d3) goto L_9786; /* jmp 0x9786 */
 L_96d6:
    KG_T(0x96d6) WW(SB[2]+((R[5]+0xfffaUL)&0xffffUL),(R[7]&0xffffUL)); /* mov wss:[bp+0xfffa], di */
    KG_T(0x96d9) goto L_96c8; /* jmp 0x96c8 */
 L_96db:
    KG_T(0x96db) u=((R[7]&0xffffUL))^((R[7]&0xffffUL)); CF=0; R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* xor di, di */
 L_96dd:
    KG_T(0x96dd) u=((R[7]&0xffffUL)+1)&0xffffUL; OF=u==0x8000UL; AF=(u&0xf)==0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); R[7]=(R[7]&0xffff0000UL)|((u)&0xffffUL); /* inc di */
    KG_T(0x96de) ; /* nop  */
    KG_T(0x96df) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x96e0) PUSH16(0x96e3UL); { IP=0x6d02; return 1; } /* call 0x6d02 */
  case 0x96e3:
    KG_T(0x96e3) R[6]=(R[6]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov si, ax */
    KG_T(0x96e5) t=(R[6]&0xffffUL); v=0x22UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp si, 0x22 */
    KG_T(0x96e8) if (ZF) goto L_96dd; /* jcc 0x96dd */
    KG_T(0x96ea) t=(R[6]&0xffffUL); v=0xafUL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp si, 0xaf */
    KG_T(0x96ee) if (ZF) goto L_96dd; /* jcc 0x96dd */
    KG_T(0x96f0) t=(R[6]&0xffffUL); v=0x27UL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp si, 0x27 */
    KG_T(0x96f3) if (ZF) goto L_96dd; /* jcc 0x96dd */
    KG_T(0x96f5) t=(R[6]&0xffffUL); v=0x7dUL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp si, 0x7d */
    KG_T(0x96f8) if (ZF) goto L_96dd; /* jcc 0x96dd */
    KG_T(0x96fa) t=(R[6]&0xffffUL); v=0x5dUL; u=(t-v)&0xffffUL; ZF=(u)==0; CF=t<v; /* cmp si, 0x5d */
    KG_T(0x96fd) if (ZF) goto L_96dd; /* jcc 0x96dd */
    KG_T(0x96ff) t=(R[6]&0xffffUL); v=0x29UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x29 */
    KG_T(0x9702) if (ZF) goto L_96dd; /* jcc 0x96dd */
    KG_T(0x9704) WW(SB[2]+((R[5]+0xfffeUL)&0xffffUL),(R[0]&0xffffUL)); /* mov wss:[bp+0xfffe], ax */
    KG_T(0x9707) R[0]=(R[0]&0xffff0000UL)|(((R[7]&0xffffUL))&0xffffUL); /* mov ax, di */
    KG_T(0x9709) ; /* nop  */
    KG_T(0x970a) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x970b) PUSH16(0x970eUL); { IP=0x6e52; return 1; } /* call 0x6e52 */
  case 0x970e:
    KG_T(0x970e) R[0]=(R[0]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)))&0xffffUL); /* mov ax, wss:[bp+0xfffe] */
    KG_T(0x9711) ; /* nop  */
    KG_T(0x9712) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9713) PUSH16(0x9716UL); { IP=0x775c; return 1; } /* call 0x775c */
  case 0x9716:
    KG_T(0x9716) u=((R[0]&0xffUL))|((R[0]&0xffUL)); ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=0; OF=0; AF=0; R[0]=(R[0]&0xffffff00UL)|((u)&0xffUL); /* or al, al */
    KG_T(0x9718) if (!ZF) goto L_9784; /* jcc 0x9784 */
    KG_T(0x971a) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0xffffUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], 0xffff */
    KG_T(0x971e) if (ZF) goto L_9726; /* jcc 0x9726 */
    KG_T(0x9720) t=RW(SB[2]+((R[5]+0xfffeUL)&0xffffUL)); v=0x7fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp wss:[bp+0xfffe], 0x7f */
    KG_T(0x9724) if (!ZF) goto L_9728; /* jcc 0x9728 */
 L_9726:
    KG_T(0x9726) goto L_9784; /* jmp 0x9784 */
 L_9728:
    KG_T(0x9728) R[7]=(R[7]&0xffff0000UL)|((RW(SB[2]+((R[5]+0xfffaUL)&0xffffUL)))&0xffffUL); /* mov di, wss:[bp+0xfffa] */
    KG_T(0x972b) t=(R[7]&0xffffUL); v=0x23UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x23 */
    KG_T(0x972e) if (ZF) goto L_977b; /* jcc 0x977b */
    KG_T(0x9730) t=(R[7]&0xffffUL); v=0x24UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x24 */
    KG_T(0x9733) if (ZF) goto L_977b; /* jcc 0x977b */
    KG_T(0x9735) t=(R[7]&0xffffUL); v=0x25UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x25 */
    KG_T(0x9738) if (ZF) goto L_977b; /* jcc 0x977b */
    KG_T(0x973a) t=(R[7]&0xffffUL); v=0x26UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x26 */
    KG_T(0x973d) if (ZF) goto L_977b; /* jcc 0x977b */
    KG_T(0x973f) t=(R[7]&0xffffUL); v=0x2aUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x2a */
    KG_T(0x9742) if (ZF) goto L_977b; /* jcc 0x977b */
    KG_T(0x9744) t=(R[7]&0xffffUL); v=0x2bUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x2b */
    KG_T(0x9747) if (ZF) goto L_977b; /* jcc 0x977b */
    KG_T(0x9749) t=(R[7]&0xffffUL); v=0x2fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x2f */
    KG_T(0x974c) if (ZF) goto L_977b; /* jcc 0x977b */
    KG_T(0x974e) t=(R[7]&0xffffUL); v=0x3cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x3c */
    KG_T(0x9751) if (ZF) goto L_977b; /* jcc 0x977b */
    KG_T(0x9753) t=(R[7]&0xffffUL); v=0x3dUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x3d */
    KG_T(0x9756) if (ZF) goto L_977b; /* jcc 0x977b */
    KG_T(0x9758) t=(R[7]&0xffffUL); v=0x3eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x3e */
    KG_T(0x975b) if (ZF) goto L_977b; /* jcc 0x977b */
    KG_T(0x975d) t=(R[7]&0xffffUL); v=0x40UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x40 */
    KG_T(0x9760) if (ZF) goto L_977b; /* jcc 0x977b */
    KG_T(0x9762) t=(R[7]&0xffffUL); v=0x5cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x5c */
    KG_T(0x9765) if (ZF) goto L_977b; /* jcc 0x977b */
    KG_T(0x9767) t=(R[7]&0xffffUL); v=0x5eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x5e */
    KG_T(0x976a) if (ZF) goto L_977b; /* jcc 0x977b */
    KG_T(0x976c) t=(R[7]&0xffffUL); v=0x5fUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x5f */
    KG_T(0x976f) if (ZF) goto L_977b; /* jcc 0x977b */
    KG_T(0x9771) t=(R[7]&0xffffUL); v=0x7cUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x7c */
    KG_T(0x9774) if (ZF) goto L_977b; /* jcc 0x977b */
    KG_T(0x9776) t=(R[7]&0xffffUL); v=0x7eUL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp di, 0x7e */
    KG_T(0x9779) if (!ZF) goto L_978b; /* jcc 0x978b */
 L_977b:
    KG_T(0x977b) R[0]=(R[0]&0xffffff00UL)|((0x2eUL)&0xffUL); /* mov al, 0x2e */
    KG_T(0x977d) ; /* nop  */
    KG_T(0x977e) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x977f) PUSH16(0x9782UL); { IP=0xa338; return 1; } /* call 0xa338 */
  case 0x9782:
    KG_T(0x9782) goto L_978b; /* jmp 0x978b */
 L_9784:
    KG_T(0x9784) R[0]=(R[0]&0xffffff00UL)|((0x2eUL)&0xffUL); /* mov al, 0x2e */
 L_9786:
    KG_T(0x9786) ; /* nop  */
    KG_T(0x9787) t=(unsigned long)SR[1]; PUSH16(t); /* push cs */
    KG_T(0x9788) PUSH16(0x978bUL); { IP=0x782e; return 1; } /* call 0x782e */
  case 0x978b: L_978b:
    KG_T(0x978b) R[0]=(R[0]&0xffffff00UL)|((0x1UL)&0xffUL); /* mov al, 0x1 */
    KG_T(0x978d) POP16(t); R[6]=(R[6]&0xffff0000UL)|((t)&0xffffUL); /* pop si */
    KG_T(0x978e) POP16(t); R[7]=(R[7]&0xffff0000UL)|((t)&0xffffUL); /* pop di */
    KG_T(0x978f) R[4]=(R[4]&0xffff0000UL)|(((R[5]&0xffffUL))&0xffffUL); /* mov sp, bp */
    KG_T(0x9791) POP16(t); R[5]=(R[5]&0xffff0000UL)|((t)&0xffffUL); /* pop bp */
    KG_T(0x9792) POP16(t); POP16(v); FARJMP(v,t); return 0; /* retf  */
  case 0x9794:
    KG_T(0x9794) t=(R[5]&0xffffUL); PUSH16(t); /* push bp */
    KG_T(0x9795) R[5]=(R[5]&0xffff0000UL)|(((R[4]&0xffffUL))&0xffffUL); /* mov bp, sp */
    KG_T(0x9797) t=(R[4]&0xffffUL); v=0x6UL; u=(t-v)&0xffffUL; R[4]=(R[4]&0xffff0000UL)|((u)&0xffffUL); /* sub sp, 0x6 */
    KG_T(0x979a) t=(R[0]&0xffffUL); PUSH16(t); /* push ax */
    KG_T(0x979b) t=(R[7]&0xffffUL); PUSH16(t); /* push di */
    KG_T(0x979c) t=(R[6]&0xffffUL); PUSH16(t); /* push si */
    KG_T(0x979d) R[7]=(R[7]&0xffff0000UL)|(((R[0]&0xffffUL))&0xffffUL); /* mov di, ax */
    KG_T(0x979f) R[6]=(R[6]&0xffff0000UL)|((RW(SB[3]+0x4684UL))&0xffffUL); /* mov si, wds:[0x4684] */
    KG_T(0x97a3) t=(R[6]&0xffffUL); v=RW(SB[3]+0x4994UL); u=(t-v)&0xffffUL; R[6]=(R[6]&0xffff0000UL)|((u)&0xffffUL); /* sub si, wds:[0x4994] */
    KG_T(0x97a7) t=RB(SB[3]+0x4998UL); v=0x4UL; u=(t-v)&0xffUL; ZF=(u)==0; /* cmp bds:[0x4998], 0x4 */
    KG_T(0x97ac) if (ZF) goto L_97b5; /* jcc 0x97b5 */
    KG_T(0x97ae) t=RB(SB[3]+0x4998UL); v=0x5UL; u=(t-v)&0xffUL; OF=((t^v)&(t^u)&0x80UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x80UL)!=0; PF=PAR(u); CF=t<v; /* cmp bds:[0x4998], 0x5 */
    KG_T(0x97b3) if (!ZF) { IP=0x97be; return 1; } /* jcc 0x97be */
 L_97b5:
    KG_T(0x97b5) t=(R[6]&0xffffUL); v=0x1UL; u=(t-v)&0xffffUL; OF=((t^v)&(t^u)&0x8000UL)!=0; AF=((t^v^u)&0x10)!=0; ZF=(u)==0; SF=((u)&0x8000UL)!=0; PF=PAR(u); CF=t<v; /* cmp si, 0x1 */
    KG_T(0x97b8) if (!ZF) { IP=0x97be; return 1; } /* jcc 0x97be */
    KG_T(0x97ba) R[0]=(R[0]&0xffffff00UL)|((0xfUL)&0xffUL); /* mov al, 0xf */
    KG_T(0x97bc) { IP=0x97c0; return 1; } /* jmp 0x97c0 */
  default: FAULT(IP, "no entry");
  }
  return 0;
}

