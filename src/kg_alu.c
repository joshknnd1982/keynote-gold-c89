/*
 * kg_alu.c - arithmetic helpers for the translated engine code.
 * Flag results follow the reference CPU model, including the cases Intel
 * documents as "undefined", so results are reproducible bit for bit.
 * 64-bit intermediate values are handled with 16-bit limbs (C89 has no
 * guaranteed 64-bit integer type).
 */
#include "kg_cpu.h"

struct kg_cpu kgc;

const kg_u8 kg_parity[256] = {
#define P2(n) n, n^1, n^1, n
#define P4(n) P2(n), P2(n^1), P2(n^1), P2(n)
#define P6(n) P4(n), P4(n^1), P4(n^1), P4(n)
    P6(1), P6(0), P6(0), P6(1)
#undef P2
#undef P4
#undef P6
};

static kg_u32 maskn(int n) { return n == 8 ? 0xffUL : (n == 16 ? 0xffffUL : 0xffffffffUL); }
static kg_u32 topbit(kg_u32 v, int n) { return (v >> (n - 1)) & 1; }

kg_u32 kg_getflags(void)
{
    return (kg_u32)(CF ? 1 : 0) | 2UL | (PF ? 4UL : 0) | (AF ? 0x10UL : 0) | (ZF ? 0x40UL : 0) |
           (SF ? 0x80UL : 0) | (IFL ? 0x200UL : 0) | (DF ? 0x400UL : 0) | (OF ? 0x800UL : 0);
}
void kg_setflags8(kg_u32 f)
{
    CF = (f & 1) != 0; PF = (f & 4) != 0; AF = (f & 0x10) != 0;
    ZF = (f & 0x40) != 0; SF = (f & 0x80) != 0;
}
void kg_setflags(kg_u32 f)
{
    kg_setflags8(f);
    IFL = (f & 0x200) != 0; DF = (f & 0x400) != 0; OF = (f & 0x800) != 0;
}

/* shifts: c is already masked to 0..31 and non-zero */
kg_u32 kg_shl(int n, kg_u32 t, kg_u32 c)
{
    kg_u32 m = maskn(n), res, src;
    t &= m;
    res = (c < (kg_u32)n) ? ((t << c) & m) : 0;
    src = (c - 1 < (kg_u32)n) ? ((t << (c - 1)) & m) : 0;
    kg_lastcf = topbit(src, n);
    kg_lastof = topbit(src ^ res, n);
    return res;
}
kg_u32 kg_shr(int n, kg_u32 t, kg_u32 c)
{
    kg_u32 m = maskn(n), res, src;
    t &= m;
    res = (c < (kg_u32)n) ? (t >> c) : 0;
    src = (c - 1 < (kg_u32)n) ? (t >> (c - 1)) : 0;
    kg_lastcf = src & 1;
    kg_lastof = topbit(src ^ res, n);
    return res;
}
static kg_u32 sarv(int n, kg_u32 t, kg_u32 c)
{
    kg_u32 m = maskn(n);
    int neg = (int)topbit(t, n);
    kg_u32 r;
    if (c >= (kg_u32)n) return neg ? m : 0;
    r = t >> c;
    if (neg) r |= (m & ~(m >> c));
    return r & m;
}
kg_u32 kg_sar(int n, kg_u32 t, kg_u32 c)
{
    kg_u32 m = maskn(n), res, src;
    t &= m;
    res = sarv(n, t, c);
    src = sarv(n, t, c - 1);
    kg_lastcf = src & 1;
    kg_lastof = topbit(src ^ res, n);
    return res;
}
kg_u32 kg_rol(int n, kg_u32 t, kg_u32 c)
{
    kg_u32 m = maskn(n), r;
    unsigned k = (unsigned)(c % (kg_u32)n);
    t &= m;
    r = k ? (((t << k) | (t >> (n - k))) & m) : t;
    kg_lastcf = r & 1;
    kg_lastof = topbit(r, n) ^ kg_lastcf;
    return r;
}
kg_u32 kg_ror(int n, kg_u32 t, kg_u32 c)
{
    kg_u32 m = maskn(n), r;
    unsigned k = (unsigned)(c % (kg_u32)n);
    t &= m;
    r = k ? (((t >> k) | (t << (n - k))) & m) : t;
    kg_lastcf = topbit(r, n);
    kg_lastof = kg_lastcf ^ ((r >> (n - 2)) & 1);
    return r;
}
kg_u32 kg_rcl(int n, kg_u32 t, kg_u32 c)
{
    kg_u32 m = maskn(n), res, src, cin = CF ? 1 : 0;
    unsigned k = (unsigned)(n == 32 ? c : c % (kg_u32)(n + 1));
    t &= m;
    if (k == 0) { kg_lastcf = (kg_u32)CF; kg_lastof = (kg_u32)OF; return t; }
    src = t;
    res = ((k < (unsigned)n) ? (t << k) : 0) | (cin << (k - 1));
    if (k > 1) res |= t >> (n + 1 - k);
    res &= m;
    kg_lastof = topbit(src ^ res, n);
    kg_lastcf = (src >> (n - k)) & 1;
    return res;
}
kg_u32 kg_rcr(int n, kg_u32 t, kg_u32 c)
{
    kg_u32 m = maskn(n), res, src, cin = CF ? 1 : 0;
    unsigned k = (unsigned)(n == 32 ? c : c % (kg_u32)(n + 1));
    t &= m;
    if (k == 0) { kg_lastcf = (kg_u32)CF; kg_lastof = (kg_u32)OF; return t; }
    src = t;
    res = (t >> k) | ((cin << (n - k)) & m);
    if (k > 1) res |= (t << (n + 1 - k));
    res &= m;
    kg_lastof = topbit(src ^ res, n);
    kg_lastcf = (src >> (k - 1)) & 1;
    return res;
}
kg_u32 kg_shxd(int left, kg_u32 d, kg_u32 s, kg_u32 c, int n)
{
    kg_u32 m = maskn(n), res, src;
    d &= m; s &= m;
    if (c >= (kg_u32)n) c %= (kg_u32)n;
    if (c == 0) { kg_lastcf = (kg_u32)CF; kg_lastof = (kg_u32)OF; return d; }
    if (left) {
        res = ((d << c) | (s >> (n - c))) & m;
        src = ((d << (c - 1)) | (c > 1 ? (s >> (n - c + 1)) : 0)) & m;
        kg_lastcf = topbit(src, n);
    } else {
        res = ((d >> c) | (s << (n - c))) & m;
        src = ((d >> (c - 1)) | (c > 1 ? (s << (n - c + 1)) : 0)) & m;
        kg_lastcf = src & 1;
    }
    kg_lastof = topbit(src ^ res, n);
    return res;
}

/* ---- 32x32 -> 64 multiply / 64/32 divide with 16-bit limbs ----------- */
static void mul32(kg_u32 a, kg_u32 b, kg_u32 *hi, kg_u32 *lo)
{
    kg_u32 a0 = a & 0xffff, a1 = (a >> 16) & 0xffff, b0 = b & 0xffff, b1 = (b >> 16) & 0xffff;
    kg_u32 p00 = a0 * b0, p01 = a0 * b1, p10 = a1 * b0, p11 = a1 * b1;
    kg_u32 mid = (p00 >> 16) + (p01 & 0xffff) + (p10 & 0xffff);
    *lo = ((p00 & 0xffff) | ((mid & 0xffff) << 16)) & 0xffffffffUL;
    *hi = (p11 + (p01 >> 16) + (p10 >> 16) + (mid >> 16)) & 0xffffffffUL;
}
static void neg64(kg_u32 *hi, kg_u32 *lo)
{
    *lo = (~*lo + 1) & 0xffffffffUL;
    *hi = (~*hi + (*lo == 0 ? 1 : 0)) & 0xffffffffUL;
}
/* returns 0 if quotient does not fit in 32 bits */
static int div64(kg_u32 hi, kg_u32 lo, kg_u32 d, kg_u32 *q, kg_u32 *r)
{
    kg_u32 rem = hi, quo = 0;
    int i;
    if (d == 0 || hi >= d) return 0;
    for (i = 31; i >= 0; i--) {
        kg_u32 bit = (lo >> i) & 1;
        int carry = (rem & 0x80000000UL) != 0;
        rem = ((rem << 1) | bit) & 0xffffffffUL;
        if (carry || rem >= d) { rem = (rem - d) & 0xffffffffUL; quo |= (1UL << i); }
    }
    *q = quo; *r = rem;
    return 1;
}

void kg_mul1(int n, kg_u32 src)
{
    if (n == 8) {
        kg_u32 r = (R[0] & 0xff) * (src & 0xff);
        R[0] = (R[0] & 0xffff0000UL) | (r & 0xffff);
        kg_lastcf = (r & 0xff00) != 0;
    } else if (n == 16) {
        kg_u32 r = (R[0] & 0xffff) * (src & 0xffff);
        R[0] = (R[0] & 0xffff0000UL) | (r & 0xffff);
        R[2] = (R[2] & 0xffff0000UL) | ((r >> 16) & 0xffff);
        kg_lastcf = ((r >> 16) & 0xffff) != 0;
    } else {
        kg_u32 hi, lo;
        mul32(R[0], src, &hi, &lo);
        R[0] = lo; R[2] = hi;
        kg_lastcf = hi != 0;
    }
}
static kg_u32 sx(kg_u32 v, int n)   /* returns magnitude, sets neg */
{
    return v & maskn(n);
}
void kg_imul1(int n, kg_u32 src)
{
    if (n == 8 || n == 16) {
        kg_u32 m = maskn(n), sg = 1UL << (n - 1);
        kg_u32 a = R[0] & m, b = src & m;
        int na = (a & sg) != 0, nb = (b & sg) != 0;
        kg_u32 ma = na ? ((~a + 1) & m) : a, mb = nb ? ((~b + 1) & m) : b;
        kg_u32 p = ma * mb;                         /* fits in 32 bits */
        kg_u32 r = (na != nb) ? ((~p + 1) & 0xffffffffUL) : p;
        kg_u32 lo = r & m, hi = (r >> n) & m;
        kg_u32 ext = (lo & sg) ? m : 0;
        if (n == 8) R[0] = (R[0] & 0xffff0000UL) | (r & 0xffff);
        else {
            R[0] = (R[0] & 0xffff0000UL) | lo;
            R[2] = (R[2] & 0xffff0000UL) | hi;
        }
        kg_lastcf = hi != ext;
    } else {
        kg_u32 a = R[0], b = src, hi, lo;
        int na = (a & 0x80000000UL) != 0, nb = (b & 0x80000000UL) != 0;
        kg_u32 ma = na ? ((~a + 1) & 0xffffffffUL) : a, mb = nb ? ((~b + 1) & 0xffffffffUL) : b;
        mul32(ma, mb, &hi, &lo);
        if (na != nb) neg64(&hi, &lo);
        R[0] = lo; R[2] = hi;
        kg_lastcf = hi != ((lo & 0x80000000UL) ? 0xffffffffUL : 0);
    }
    (void)sx;
}
void kg_imuln(int n, kg_u32 a, kg_u32 b, kg_u32 *plo, kg_u32 *ovf)
{
    kg_u32 m = maskn(n), sg = 1UL << (n - 1), hi, lo;
    int na, nb;
    kg_u32 ma, mb;
    a &= m; b &= m;
    na = (a & sg) != 0; nb = (b & sg) != 0;
    ma = na ? ((~a + 1) & m) : a; mb = nb ? ((~b + 1) & m) : b;
    if (n == 32) {
        mul32(ma, mb, &hi, &lo);
        if (na != nb) neg64(&hi, &lo);
        *plo = lo;
        *ovf = hi != ((lo & 0x80000000UL) ? 0xffffffffUL : 0);
    } else {
        kg_u32 p = ma * mb, r = (na != nb) ? ((~p + 1) & 0xffffffffUL) : p;
        lo = r & m; hi = (r >> n) & m;
        *plo = lo;
        *ovf = hi != ((lo & sg) ? m : 0);
    }
}
int kg_divu(int n, kg_u32 src)
{
    if (n == 8) {
        kg_u32 d = src & 0xff, a = R[0] & 0xffff, q;
        if (!d) return 0;
        q = a / d;
        if (q > 0xff) return 0;
        R[0] = (R[0] & 0xffff0000UL) | (q & 0xff) | ((a % d) << 8);
    } else if (n == 16) {
        kg_u32 d = src & 0xffff, a = ((R[2] & 0xffff) << 16) | (R[0] & 0xffff), q;
        if (!d) return 0;
        q = a / d;
        if (q > 0xffff) return 0;
        R[0] = (R[0] & 0xffff0000UL) | q;
        R[2] = (R[2] & 0xffff0000UL) | (a % d);
    } else {
        kg_u32 q, r;
        if (!div64(R[2], R[0], src & 0xffffffffUL, &q, &r)) return 0;
        R[0] = q; R[2] = r;
    }
    return 1;
}
int kg_divs(int n, kg_u32 src)
{
    if (n == 8 || n == 16) {
        kg_u32 m = maskn(n), sg = 1UL << (n - 1);
        kg_u32 a = (n == 8) ? (R[0] & 0xffff) : ((((R[2] & 0xffff) << 16) | (R[0] & 0xffff)) & 0xffffffffUL);
        kg_u32 asg = (n == 8) ? 0x8000UL : 0x80000000UL;
        kg_u32 amask = (n == 8) ? 0xffffUL : 0xffffffffUL;
        kg_u32 d = src & m;
        int na = (a & asg) != 0, nd = (d & sg) != 0;
        kg_u32 ma = na ? ((~a + 1) & amask) : a, md = nd ? ((~d + 1) & m) : d;
        kg_u32 q, r;
        if (!md) return 0;
        q = ma / md; r = ma % md;
        if (na != nd) { if (q > sg) return 0; q = (~q + 1) & m; }
        else if (q >= sg) return 0;
        if (na) r = (~r + 1) & m;
        if (n == 8) R[0] = (R[0] & 0xffff0000UL) | (q & 0xff) | ((r & 0xff) << 8);
        else {
            R[0] = (R[0] & 0xffff0000UL) | (q & 0xffff);
            R[2] = (R[2] & 0xffff0000UL) | (r & 0xffff);
        }
    } else {
        kg_u32 hi = R[2], lo = R[0], d = src & 0xffffffffUL, q, r;
        int na = (hi & 0x80000000UL) != 0, nd = (d & 0x80000000UL) != 0;
        kg_u32 md = nd ? ((~d + 1) & 0xffffffffUL) : d;
        if (na) neg64(&hi, &lo);
        if (!div64(hi, lo, md, &q, &r)) return 0;
        if (na != nd) { if (q > 0x80000000UL) return 0; q = (~q + 1) & 0xffffffffUL; }
        else if (q >= 0x80000000UL) return 0;
        if (na) r = (~r + 1) & 0xffffffffUL;
        R[0] = q; R[2] = r;
    }
    return 1;
}
kg_u32 kg_bsf(kg_u32 v) { kg_u32 i = 0; while (!((v >> i) & 1)) i++; return i; }
kg_u32 kg_bsr(kg_u32 v) { kg_u32 i = 31; while (!((v >> i) & 1)) i--; return i; }

void kg_aam(int b)
{
    kg_u32 al = R[0] & 0xff, ah, r;
    if (!b) return;
    ah = al / (kg_u32)b; al = al % (kg_u32)b;
    R[0] = (R[0] & 0xffff0000UL) | (ah << 8) | al;
    r = al; ZF = r == 0; SF = (r & 0x80) != 0; PF = PAR(r); CF = 0; OF = 0; AF = 0;
}
void kg_aad(int b)
{
    kg_u32 al = R[0] & 0xff, ah = (R[0] >> 8) & 0xff;
    al = (al + ah * (kg_u32)b) & 0xff;
    R[0] = (R[0] & 0xffff0000UL) | al;
    ZF = al == 0; SF = (al & 0x80) != 0; PF = PAR(al); CF = 0; OF = 0; AF = 0;
}
void kg_daa(void)
{
    kg_u32 al = R[0] & 0xff, old = al; int c = CF, a = AF;
    if ((al & 0xf) > 9 || a) { al = (al + 6) & 0xff; a = 1; } else a = 0;
    if (old > 0x99 || c) { al = (al + 0x60) & 0xff; c = 1; } else c = 0;
    R[0] = (R[0] & 0xffffff00UL) | al;
    CF = c; AF = a; ZF = al == 0; SF = (al & 0x80) != 0; PF = PAR(al); OF = 0;
}
void kg_das(void)
{
    kg_u32 al = R[0] & 0xff, old = al; int c = CF, a = AF, c2 = 0;
    if ((al & 0xf) > 9 || a) { c2 = al < 6 || c; al = (al - 6) & 0xff; a = 1; } else a = 0;
    if (old > 0x99 || c) { al = (al - 0x60) & 0xff; c = 1; } else c = c2;
    R[0] = (R[0] & 0xffffff00UL) | al;
    CF = c; AF = a; ZF = al == 0; SF = (al & 0x80) != 0; PF = PAR(al); OF = 0;
}
void kg_aaa(void)
{
    kg_u32 ax = R[0] & 0xffff;
    if ((ax & 0xf) > 9 || AF) { ax = (ax + 0x106) & 0xffff; AF = 1; CF = 1; } else { AF = 0; CF = 0; }
    ax &= 0xff0f;
    R[0] = (R[0] & 0xffff0000UL) | ax;
}
void kg_aas(void)
{
    kg_u32 ax = R[0] & 0xffff;
    if ((ax & 0xf) > 9 || AF) { ax = (ax - 6) & 0xffff; ax = (ax - 0x100) & 0xffff; AF = 1; CF = 1; } else { AF = 0; CF = 0; }
    ax &= 0xff0f;
    R[0] = (R[0] & 0xffff0000UL) | ax;
}
