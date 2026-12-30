#include "xdk/vectorintrinsics.h"

static __forceinline __vector4 load_unaligned(const void *p)
{
    return __vor(__lvlx(p, 0), __lvrx(p, 16));
}

void fn_82C8FB00(short *p, int stride)
{
    short *base = p - 2;
    short *p0 = base;
    short *p1 = base + stride;
    short *p2 = base + 2 * stride;
    short *p3 = base + 3 * stride;
    short *p4 = base + 4 * stride;
    short *p5 = base + 5 * stride;
    short *p6 = base + 6 * stride;
    short *p7 = base + 7 * stride;

    __vector4 v4 = __vspltish(4);
    __vector4 v3 = __vspltish(3);
    __vector4 v1 = __vspltish(1);
    __vector4 v2 = __vspltish(2);
    __vector4 rnd1 = __vmrghh(v3, v4);
    __vector4 rnd0 = __vmrghh(v4, v3);

    __vector4 r0 = load_unaligned(p0);
    __vector4 r4 = load_unaligned(p4);
    __vector4 r2 = load_unaligned(p2);
    __vector4 r6 = load_unaligned(p6);
    __vector4 r1 = load_unaligned(p1);
    __vector4 r5 = load_unaligned(p5);
    __vector4 r3 = load_unaligned(p3);
    __vector4 r7 = load_unaligned(p7);

    __vector4 t04 = __vmrghh(r0, r4);
    __vector4 t26 = __vmrghh(r2, r6);
    __vector4 t15 = __vmrghh(r1, r5);
    __vector4 t37 = __vmrghh(r3, r7);

    __vector4 eh = __vmrghh(t04, t26);
    __vector4 el = __vmrglh(t04, t26);
    __vector4 oh = __vmrghh(t15, t37);
    __vector4 ol = __vmrglh(t15, t37);

    __vector4 a0 = __vmrghh(eh, oh);
    __vector4 a1 = __vmrglh(eh, oh);
    __vector4 b0 = __vmrghh(el, ol);
    __vector4 b1 = __vmrglh(el, ol);

    __vector4 a0_p_b1 = __vaddshs(a0, b1);
    __vector4 a0_m_b1 = __vsubshs(a0, b1);
    __vector4 a1_p_b0 = __vaddshs(a1, b0);

    __vector4 s0 = __vaddshs(__vaddshs(__vslh(a0, v2), __vslh(a0, v1)), a0_p_b1);
    __vector4 s1 = __vsubshs(__vaddshs(__vaddshs(__vslh(a1, v2), __vslh(a1, v1)), a1_p_b0), a0_m_b1);
    __vector4 s2 = __vaddshs(__vaddshs(__vaddshs(__vslh(b0, v2), __vslh(b0, v1)), a1_p_b0), a0_m_b1);
    __vector4 s3 = __vaddshs(__vaddshs(__vslh(b1, v2), __vslh(b1, v1)), a0_p_b1);

    __vector4 y0 = __vsrah(__vaddshs(s0, rnd0), v3);
    __vector4 y1 = __vsrah(__vaddshs(s1, rnd1), v3);
    __vector4 y2 = __vsrah(__vaddshs(s2, rnd0), v3);
    __vector4 y3 = __vsrah(__vaddshs(s3, rnd1), v3);

    __vector4 m0 = __vmrghh(y0, y2);
    __vector4 m1 = __vmrghh(y1, y3);
    __vector4 m2 = __vmrglh(y0, y2);
    __vector4 m3 = __vmrglh(y1, y3);

    __vector4 o01 = __vmrghh(m0, m1);
    __vector4 o23 = __vmrglh(m0, m1);
    __vector4 o45 = __vmrghh(m2, m3);
    __vector4 o67 = __vmrglh(m2, m3);

    ((unsigned int *)p0)[0] = o01.u[0];
    ((unsigned int *)p2)[0] = o23.u[0];
    ((unsigned int *)p4)[0] = o45.u[0];
    ((unsigned int *)p6)[0] = o67.u[0];
    ((unsigned int *)p1)[0] = o01.u[2];
    ((unsigned int *)p3)[0] = o23.u[2];
    ((unsigned int *)p5)[0] = o45.u[2];
    ((unsigned int *)p7)[0] = o67.u[2];

    ((unsigned int *)p0)[1] = o01.u[1];
    ((unsigned int *)p2)[1] = o23.u[1];
    ((unsigned int *)p4)[1] = o45.u[1];
    ((unsigned int *)p6)[1] = o67.u[1];
    ((unsigned int *)p1)[1] = o01.u[3];
    ((unsigned int *)p3)[1] = o23.u[3];
    ((unsigned int *)p5)[1] = o45.u[3];
    ((unsigned int *)p7)[1] = o67.u[3];
}
