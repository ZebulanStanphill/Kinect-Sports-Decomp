#include "xdk/vectorintrinsics.h"
typedef __vector4 Vec;

typedef struct {
    float x, y, z;
} Angles;

extern unsigned lbl_83297750;
extern unsigned char lbl_821AC420[];
extern float lbl_8218E8E8;
extern Vec lbl_82196070, lbl_82196010, lbl_82196020, lbl_82196030;
extern Vec lbl_82195FE0, lbl_82195FF0, lbl_82196000, lbl_821C1F70;
extern Vec lbl_83297760;
extern Vec lbl_83297770;
extern Vec lbl_83297780;
extern Vec lbl_83297790;
extern Vec lbl_832977A0;
extern Vec lbl_832977B0;

/* Each selector takes its first word from one of the two source vectors. */
static __forceinline Vec mask(int a, int b, int c, int d)
{
    Vec v = __lvlx(lbl_821AC420, a);
    v = __vrlimi(v, __lvlx(lbl_821AC420, b), 4, 3);
    v = __vrlimi(v, __lvlx(lbl_821AC420, c), 2, 2);
    return __vrlimi(v, __lvlx(lbl_821AC420, d), 1, 1);
}

static __forceinline Vec orientation(const Angles *angle)
{
    Vec m0, m1, m2, m3, m4, m5;
    if (!(lbl_83297750 & 1)) {
        lbl_83297750 |= 1;
        lbl_83297760 = mask(20, 20, 20, 20);
    }
    m0 = lbl_83297760;
    if (!(lbl_83297750 & 2)) {
        lbl_83297750 |= 2;
        lbl_83297770 = mask(0, 0, 16, 16);
    }
    m1 = lbl_83297770;
    if (!(lbl_83297750 & 4)) {
        lbl_83297750 |= 4;
        lbl_83297780 = mask(24, 8, 8, 24);
    }
    m2 = lbl_83297780;
    if (!(lbl_83297750 & 8)) {
        lbl_83297750 |= 8;
        lbl_83297790 = mask(4, 4, 4, 4);
    }
    m3 = lbl_83297790;
    if (!(lbl_83297750 & 16)) {
        lbl_83297750 |= 16;
        lbl_832977A0 = mask(16, 16, 0, 0);
    }
    m4 = lbl_832977A0;
    if (!(lbl_83297750 & 32)) {
        lbl_83297750 |= 32;
        lbl_832977B0 = mask(8, 24, 24, 8);
    }
    m5 = lbl_832977B0;

    {
        Vec right = __lvrx(angle, 12);
        Vec packed = __vor(__lvlx(angle, 0), __vsldoi(right, right, 4));
        Vec radians = __vsel(packed, __VMXGetReg(77), __VMXGetReg(67));
        Vec half = __vmulfp(radians, __vspltw(__lvlx(&lbl_8218E8E8, 0), 0));
        /* Reduce the half angles before evaluating the sine and cosine polynomials. */
        Vec turns = __vrfin(__vmulfp(half, __vspltw(lbl_82196070, 3)));
        Vec x = __vnmsubfp(__vspltw(lbl_82196070, 1), turns, half);
        Vec zero = __vspltisw(0);
        Vec cosine = __vspltw(__vupkd3d(zero, 1), 3), sine = x;
        Vec x2 = __vmulfp(x, x);
        Vec x3 = __vmulfp(x2, x);
        Vec x4 = __vmulfp(x2, x2);
        Vec x5 = __vmulfp(x3, x2);
        Vec x6 = __vmulfp(x3, x3);
        Vec x7 = __vmulfp(x4, x3);
        Vec x8 = __vmulfp(x4, x4);
        Vec x9 = __vmulfp(x5, x4);
        Vec x10 = __vmulfp(x5, x5);
        Vec x11 = __vmulfp(x6, x5);
        Vec x12 = __vmulfp(x6, x6);
        Vec x13 = __vmulfp(x7, x6);
        Vec x14 = __vmulfp(x7, x7);
        Vec x15 = __vmulfp(x8, x7);
        Vec x16 = __vmulfp(x8, x8);
        Vec x17 = __vmulfp(x9, x8);
        Vec x18 = __vmulfp(x9, x9);
        Vec x19 = __vmulfp(x10, x9);
        Vec x20 = __vmulfp(x10, x10);
        Vec x21 = __vmulfp(x11, x10);
        Vec x22 = __vmulfp(x11, x11);
        Vec x23 = __vmulfp(x12, x11);
        cosine = __vmaddfp(__vspltw(lbl_82196010, 1), x2, cosine);
        sine = __vmaddfp(__vspltw(lbl_82195FE0, 1), x3, sine);
        cosine = __vmaddfp(__vspltw(lbl_82196010, 2), x4, cosine);
        sine = __vmaddfp(__vspltw(lbl_82195FE0, 2), x5, sine);
        cosine = __vmaddfp(__vspltw(lbl_82196010, 3), x6, cosine);
        sine = __vmaddfp(__vspltw(lbl_82195FE0, 3), x7, sine);
        cosine = __vmaddfp(__vspltw(lbl_82196020, 0), x8, cosine);
        sine = __vmaddfp(__vspltw(lbl_82195FF0, 0), x9, sine);
        cosine = __vmaddfp(__vspltw(lbl_82196020, 1), x10, cosine);
        sine = __vmaddfp(__vspltw(lbl_82195FF0, 1), x11, sine);
        cosine = __vmaddfp(__vspltw(lbl_82196020, 2), x12, cosine);
        sine = __vmaddfp(__vspltw(lbl_82195FF0, 2), x13, sine);
        cosine = __vmaddfp(__vspltw(lbl_82196020, 3), x14, cosine);
        sine = __vmaddfp(__vspltw(lbl_82195FF0, 3), x15, sine);
        cosine = __vmaddfp(__vspltw(lbl_82196030, 0), x16, cosine);
        sine = __vmaddfp(__vspltw(lbl_82196000, 0), x17, sine);
        cosine = __vmaddfp(__vspltw(lbl_82196030, 1), x18, cosine);
        sine = __vmaddfp(__vspltw(lbl_82196000, 1), x19, sine);
        cosine = __vmaddfp(__vspltw(lbl_82196030, 2), x20, cosine);
        sine = __vmaddfp(__vspltw(lbl_82196000, 2), x21, sine);
        cosine = __vmaddfp(__vspltw(lbl_82196030, 3), x22, cosine);
        sine = __vmaddfp(__vspltw(lbl_82196000, 3), x23, sine);

        {
            Vec a = __vmulfp(__vperm(sine, cosine, m4), __vperm(sine, cosine, m5));
            Vec b = __vmulfp(lbl_821C1F70, __vperm(sine, cosine, m3));
            Vec c = __vmulfp(__vperm(sine, cosine, m1), __vperm(sine, cosine, m2));
            Vec q = __vmaddfp(__vperm(sine, cosine, m0), c, __vmulfp(b, a));
            /* Normalize the quaternion with a reciprocal square root refinement. */
            Vec dot = __vmsum4fp(q, q);
            Vec h = __vcfsx(__vspltisw(1), 1);
            Vec inv = __vrsqrtefp(dot);
            Vec error = __vnmsubfp(__vmulfp(dot, h), __vmulfp(inv, inv), h);
            inv = __vmaddfp(inv, error, inv);
            return __vsel(__vmulfp(q, inv), dot, __vcmpeqfp(dot, zero));
        }
    }
}

typedef struct {
    Vec pad, position, unused, target, rotation;
    Angles angles;
    char gap[0x4c];
    unsigned flags;
    char pad2[0x24];
    int dirty;
} Camera;

extern int fn_82559EF0(Vec, float *, float *);
extern void fn_82562788(Camera *, const Vec *);
extern float ltcg_pool_0_0f;

void fn_825622A8(Camera *camera, const Vec *target)
{
    Angles angle;
    fn_82559EF0(__vsubfp(camera->position, *target), &angle.x, &angle.y);
    angle.z = ltcg_pool_0_0f;
    if (camera->flags & 1) {
        Angles *angles = &camera->angles;
        angles->x = angle.x;
        angles->y = angle.y;
        angles->z = angle.z;
        camera->dirty = 1;
    } else {
        Vec q = orientation(&angle);
        fn_82562788(camera, &q);
    }
    camera->target = *target;
    camera->dirty = 1;
}
