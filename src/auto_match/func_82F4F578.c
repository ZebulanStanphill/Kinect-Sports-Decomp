#include "xdk/vectorintrinsics.h"

extern __vector4 lbl_821657C0[8];
extern unsigned char lbl_831BAAD6;
extern unsigned char lbl_831BAAD7;
extern unsigned char lbl_831BAAD8;
extern __vector4 lbl_832623F0;
extern float lbl_83262440;

extern __vector4 *fn_82F538A0(__vector4 *out, void *skel, int joint);
extern __vector4 *fn_82F538C8(__vector4 *out, void *skel, int joint);
extern void fn_82F53940(void *skel, int joint, __vector4 q);
extern __vector4 fn_8306ED30(__vector4 a, __vector4 b);
extern __vector4 fn_82F53528(__vector4 a, __vector4 b);
extern __vector4 fn_82F53548(__vector4 v);
extern __vector4 fn_82F4F448(void *skel, int child, int parent, __vector4 v1, __vector4 v2, __vector4 v3,
                             __vector4 v4, unsigned char flag);
extern __vector4 fn_82F4F010(__vector4 a, __vector4 b, __vector4 c, __vector4 d);
extern __vector4 fn_82F59F48(__vector4 a, __vector4 b);
extern float fn_82F593C8(float a, float b);
extern __vector4 fn_82F5A0A0(__vector4 axis, float angle);
extern __vector4 fn_82F59BD8(__vector4 a, __vector4 b);
extern __vector4 fn_82F59E08(__vector4 q);
extern __vector4 fn_82F5A148(__vector4 a, __vector4 b, float t);
extern float fn_82F5A258(__vector4 *outAxis, __vector4 q, __vector4 refAxis);

void fn_82F4F578(void *skel)
{
    __vector4 fwd;
    __vector4 rootQ;
    __vector4 tmp[3];

    if (skel == 0) {
        return;
    }

    {
        __vector4 *p3 = fn_82F538A0(&tmp[0], skel, 3);
        __vector4 *p13 = fn_82F538A0(&tmp[1], skel, 13);
        __vector4 d1 = fn_8306ED30(*p13, *p3);
        __vector4 *p3b = fn_82F538A0(&tmp[1], skel, 3);
        __vector4 *p8 = fn_82F538A0(&tmp[0], skel, 8);
        __vector4 d2 = fn_8306ED30(*p8, *p3b);
        fwd = fn_82F53548(fn_82F53528(d2, d1));
        fwd = fn_82F53528(fwd, lbl_821657C0[3]);
        fwd = fn_82F53528(fwd, lbl_821657C0[3]);
    }

    fn_82F53940(
        skel, 5,
        fn_82F4F448(skel, 6, 5, lbl_821657C0[3], fwd, lbl_821657C0[3], lbl_821657C0[4], lbl_831BAAD8));
    fn_82F53940(
        skel, 4,
        fn_82F4F448(skel, 5, 4, lbl_821657C0[3], fwd, lbl_821657C0[3], lbl_821657C0[4], lbl_831BAAD8));
    fn_82F53940(
        skel, 8,
        fn_82F4F448(skel, 9, 8, lbl_821657C0[5], fwd, lbl_821657C0[5], lbl_821657C0[7], lbl_831BAAD8));
    fn_82F53940(
        skel, 9,
        fn_82F4F448(skel, 10, 9, lbl_821657C0[5], lbl_821657C0[0], lbl_821657C0[4], lbl_821657C0[4], 0));

    {
        __vector4 dir;
        __vector4 q1;
        __vector4 *p9 = fn_82F538A0(&tmp[1], skel, 9);
        __vector4 *p10 = fn_82F538A0(&tmp[0], skel, 10);
        dir = fn_82F53548(fn_8306ED30(*p10, *p9));
        tmp[0] = dir;
        q1 = fn_82F59F48(dir, lbl_831BAAD7 != 0 ? lbl_821657C0[4] : lbl_821657C0[5]);
        fn_82F53940(skel, 10,
                    fn_82F59E08(fn_82F59BD8(
                        fn_82F5A0A0(dir, fn_82F593C8(lbl_83262440, tmp[0].y) * -75.0f * 0.017453292f), q1)));
    }

    fn_82F53940(
        skel, 13,
        fn_82F4F448(skel, 14, 13, lbl_821657C0[2], fwd, lbl_821657C0[2], lbl_821657C0[7], lbl_831BAAD8));
    fn_82F53940(
        skel, 14,
        fn_82F4F448(skel, 15, 14, lbl_821657C0[2], lbl_821657C0[0], lbl_821657C0[4], lbl_821657C0[4], 0));

    {
        __vector4 dir;
        __vector4 q1;
        __vector4 *p14 = fn_82F538A0(&tmp[1], skel, 14);
        __vector4 *p15 = fn_82F538A0(&tmp[2], skel, 15);
        dir = fn_82F53548(fn_8306ED30(*p15, *p14));
        tmp[0] = dir;
        q1 = fn_82F59F48(dir, lbl_831BAAD7 != 0 ? lbl_821657C0[4] : lbl_821657C0[2]);
        fn_82F53940(skel, 15,
                    fn_82F59E08(fn_82F59BD8(
                        fn_82F5A0A0(dir, fn_82F593C8(lbl_83262440, tmp[0].y) * 75.0f * 0.017453292f), q1)));
    }

    fn_82F53940(
        skel, 3,
        fn_82F4F448(skel, 4, 3, lbl_821657C0[3], fwd, lbl_821657C0[3], lbl_821657C0[4], lbl_831BAAD8));

    {
        __vector4 q;
        __vector4 axis;
        fn_82F53548(fn_8306ED30(*fn_82F538A0(&tmp[2], skel, 2), fwd));
        axis = lbl_821657C0[3];
        q = fn_82F59F48(lbl_821657C0[3], lbl_831BAAD7 != 0 ? lbl_821657C0[4] : lbl_821657C0[3]);
        if (lbl_831BAAD8 != 0) {
            __vector4 twist = fn_82F4F010(axis, lbl_821657C0[3], fwd, lbl_821657C0[4]);
            if (lbl_831BAAD6 != 0) {
                float angle = fn_82F5A258(&tmp[2], twist, lbl_821657C0[3]);
                twist = fn_82F5A0A0(axis, angle);
            }
            q = fn_82F59BD8(twist, q);
        }
        fn_82F53940(skel, 1, fn_82F59E08(q));

        {
            __vector4 *q1p = fn_82F538C8(&tmp[2], skel, 1);
            __vector4 *q3p = fn_82F538C8(&tmp[1], skel, 3);
            fn_82F53940(skel, 2, fn_82F5A148(*q3p, *q1p, 0.5f));
        }
    }

    fn_82F53940(
        skel, 17,
        fn_82F4F448(skel, 18, 17, lbl_821657C0[6], fwd, lbl_821657C0[6], lbl_821657C0[4], lbl_831BAAD8));
    fn_82F53940(
        skel, 18,
        fn_82F4F448(skel, 19, 18, lbl_821657C0[6], fwd, lbl_821657C0[6], lbl_821657C0[4], lbl_831BAAD8));
    fn_82F53940(
        skel, 19,
        fn_82F4F448(skel, 20, 19, lbl_821657C0[4], fwd, lbl_821657C0[4], lbl_821657C0[5], lbl_831BAAD8));
    fn_82F53940(
        skel, 21,
        fn_82F4F448(skel, 22, 21, lbl_821657C0[6], fwd, lbl_821657C0[6], lbl_821657C0[4], lbl_831BAAD8));
    fn_82F53940(
        skel, 22,
        fn_82F4F448(skel, 23, 22, lbl_821657C0[6], fwd, lbl_821657C0[6], lbl_821657C0[4], lbl_831BAAD8));
    fn_82F53940(
        skel, 23,
        fn_82F4F448(skel, 24, 23, lbl_821657C0[4], fwd, lbl_821657C0[4], lbl_821657C0[5], lbl_831BAAD8));

    rootQ = fn_82F59F48(fwd, lbl_821657C0[4]);
    fn_82F53940(skel, 0, rootQ);
    fn_82F53940(skel, 1, fn_82F59BD8(rootQ, lbl_832623F0));
    fn_82F53940(skel, 0, fn_82F59E08(rootQ));
}
