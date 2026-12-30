#include "xdk/vectorintrinsics.h"
typedef __vector4 Vec;

typedef struct {
    float x, y, z;
} Angles;

extern unsigned lbl_832975E4;
extern unsigned char lbl_821AC420[];
extern float lbl_8218E8E8;
extern Vec lbl_82196070, lbl_82196010, lbl_82196020, lbl_82196030;
extern Vec lbl_82195FE0, lbl_82195FF0, lbl_82196000, lbl_821AC410;
extern Vec lbl_832975F0;
extern Vec lbl_83297600;
extern Vec lbl_83297610;
extern Vec lbl_83297620;
extern Vec lbl_83297630;
extern Vec lbl_83297640;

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
    if (!(lbl_832975E4 & 1)) {
        lbl_832975E4 |= 1;
        lbl_832975F0 = mask(0, 16, 16, 16);
    }
    m0 = lbl_832975F0;
    if (!(lbl_832975E4 & 2)) {
        lbl_832975E4 |= 2;
        lbl_83297600 = mask(20, 4, 20, 20);
    }
    m1 = lbl_83297600;
    if (!(lbl_832975E4 & 4)) {
        lbl_832975E4 |= 4;
        lbl_83297610 = mask(24, 24, 8, 24);
    }
    m2 = lbl_83297610;
    if (!(lbl_832975E4 & 8)) {
        lbl_832975E4 |= 8;
        lbl_83297620 = mask(16, 0, 0, 0);
    }
    m3 = lbl_83297620;
    if (!(lbl_832975E4 & 16)) {
        lbl_832975E4 |= 16;
        lbl_83297630 = mask(4, 20, 4, 4);
    }
    m4 = lbl_83297630;
    if (!(lbl_832975E4 & 32)) {
        lbl_832975E4 |= 32;
        lbl_83297640 = mask(8, 8, 24, 8);
    }
    m5 = lbl_83297640;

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
            Vec b = __vmulfp(lbl_821AC410, __vperm(sine, cosine, m3));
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
    Vec x, y, z, w;
} Matrix;

static __forceinline Matrix transpose(Matrix m)
{
    Vec xz = __vmrghw(m.x, m.z), yw = __vmrghw(m.y, m.w);
    Vec xz2 = __vmrglw(m.x, m.z), yw2 = __vmrglw(m.y, m.w);
    Matrix out;
    out.x = __vmrghw(xz, yw);
    out.y = __vmrglw(xz, yw);
    out.z = __vmrghw(xz2, yw2);
    out.w = __vmrglw(xz2, yw2);
    return out;
}

static __forceinline Vec transform(Vec v, Matrix m)
{
    Vec x = __vmsum4fp(v, m.x), y = __vmsum4fp(v, m.y);
    Vec z = __vmsum4fp(v, m.z), w = __vmsum4fp(v, m.w);
    return __vmrghw(__vmrghw(x, z), __vmrghw(y, w));
}

Matrix *fn_8257F5C0(Matrix *out, Vec position, Angles angle, Vec scale)
{
    Vec q = orientation(&angle);
    Vec zero = __vspltisw(0), unit = __vupkd3d(zero, 1);
    Vec twice = __vaddfp(q, q), square = __vmulfp(q, twice);
    Vec cross = __vmulfp(__vpermwi(q, 7), __vpermwi(twice, 155));
    Vec off = __vmulfp(__vspltw(q, 3), __vpermwi(twice, 99));
    Vec diag = __vsubfp(__vsubfp(__vpermwi(unit, 254), __vpermwi(square, 64)), __vpermwi(square, 164));
    Vec plus = __vaddfp(cross, off), minus = __vsubfp(cross, off);
    Vec axes = __vrlimi(__vpermwi(plus, 66), minus, 6, 3);
    Vec other = __vpermwi(__vsldoi(minus, plus, 8), 136);
    Matrix rotation;
    out->x = __vrlimi(zero, scale, 8, 0);
    out->y = __vrlimi(zero, scale, 4, 0);
    out->z = __vrlimi(zero, scale, 2, 0);
    out->w = __vpermwi(unit, 171);
    diag = __vrlimi(diag, unit, 1, 3);
    rotation.x = __vrlimi(diag, axes, 6, 3);
    rotation.y = __vrlimi(other, diag, 3, 0);
    rotation.z = __vmrglw(axes, __vpermwi(diag, 7));
    rotation.w = __vpermwi(unit, 171);
    rotation = transpose(rotation);
    out->x = transform(out->x, rotation);
    out->y = transform(out->y, rotation);
    out->z = transform(out->z, rotation);
    {
        Vec offset = __vsel(position, __VMXGetReg(77), __VMXGetReg(67));
        Vec w = transform(out->w, rotation);
        out->w = __vaddfp(w, offset);
    }
    return out;
}
