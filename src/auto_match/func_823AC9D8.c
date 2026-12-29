#include "xdk/vectorintrinsics.h"

typedef struct Matrix_823AC9D8 {
    __vector4 row[4];
} Matrix_823AC9D8;

typedef struct Joint_823AC9D8 {
    char pad[0x40];
    unsigned short index;
    void *pose;
} Joint_823AC9D8;

extern Matrix_823AC9D8 *fn_822B6AE0(Matrix_823AC9D8 *, void *, int);

static __forceinline __vector4 Multiply_823AC9D8(__vector4 a, __vector4 b, __vector4 sign)
{
    __vector4 neg = __vxor(a, sign);
    __vector4 x = __vmsum4fp(__vrlimi(neg, a, 11, 0), __vpermwi(b, 228));
    __vector4 y = __vmsum4fp(__vrlimi(neg, a, 7, 0), __vpermwi(b, 78));
    __vector4 z = __vmsum4fp(__vrlimi(neg, a, 13, 0), __vpermwi(b, 177));
    __vector4 w = __vmsum4fp(__vrlimi(neg, a, 1, 0), b);
    return __vmrghw(__vmrghw(x, y), __vmrghw(z, w));
}

static __forceinline __vector4 Normalize_823AC9D8(__vector4 q, __vector4 half, __vector4 zero)
{
    __vector4 length = __vmsum4fp(q, q);
    __vector4 inv = __vrsqrtefp(length);
    __vector4 correction = __vnmsubfp(__vmulfp(length, half), __vmulfp(inv, inv), half);
    inv = __vmaddfp(inv, correction, inv);
    return __vsel(__vmulfp(q, inv), length, __vcmpeqfp(length, zero));
}

static __forceinline __vector4 Rotation_823AC9D8(Matrix_823AC9D8 m, __vector4 half)
{
    __vector4 one = __vcfsx(__vspltisw(1), 0);
    __vector4 minusOne = __vcfsx(__vspltisw(-1), 0);
    __vector4 tiny = __vslw(__vspltisw(1), __vspltisw(-9));
    __vector4 xy = __vsldoi(minusOne, one, 8);
    __vector4 sx = __vsldoi(minusOne, one, 12);
    __vector4 sy = __vpermwi(xy, 243);
    __vector4 sz = __vpermwi(xy, 207);
    __vector4 base = __lvsl(0, 0);
    __vector4 split = __lvsl((const void *)12, 0);
    __vector4 px = __vpermwi(__vrlimi(split, base, 8, 0), 30);
    __vector4 py = __vpermwi(__vrlimi(split, base, 8, 1), 75);
    __vector4 pz = __vpermwi(__vrlimi(split, base, 8, 2), 225);
    __vector4 pw = __vpermwi(split, 180);
    __vector4 row0 = m.row[0], row1 = m.row[1], row2 = m.row[2];
    __vector4 diag = __vmulfp(__vpermwi(xy, 195), __vspltw(row0, 0));
    __vector4 pairs, left, right, mask, chooseX, chooseY, chooseZ, chooseW;
    __vector4 signs, select, shuffle, length, estimate, error, root, scale, offDiagonal;
    __vector4 halfScale = __vcfsx(__vspltisw(1), 1);
    diag = __vmaddfp(__vpermwi(xy, 51), __vspltw(row1, 1), diag);
    diag = __vmaddfp(xy, __vspltw(row2, 2), diag);
    mask = __vcmpgefp(__vpermwi(diag, 7), __vrlimi(__vpermwi(diag, 107), tiny, 1, 0));
    chooseZ = __vspltw(mask, 2);
    chooseX = __vspltw(mask, 0);
    chooseY = __vspltw(mask, 1);
    chooseW = __vspltw(mask, 3);

    select = __vsel(__vsel(__vspltw(base, 2), __vspltw(base, 1), chooseZ), __vspltw(base, 2), chooseX);
    shuffle = __vsel(__vsel(pz, py, chooseZ), pz, chooseX);
    signs = __vsel(__vsel(sx, sy, chooseZ), sx, chooseX);
    signs = __vsel(signs, __vsel(signs, sz, chooseY), chooseX);
    select = __vsel(select, __vsel(select, __vspltw(base, 0), chooseY), chooseX);
    shuffle = __vsel(shuffle, __vsel(shuffle, px, chooseY), chooseX);
    signs = __vsel(signs, minusOne, chooseW);
    select = __vsel(select, __vspltw(base, 3), chooseW);
    shuffle = __vsel(shuffle, pw, chooseW);

    length = __vaddfp(diag, one);
    estimate = __vrsqrtefp(length);
    error = __vnmsubfp(__vmulfp(length, half), __vmulfp(estimate, estimate), half);
    scale = __vmaddfp(estimate, error, estimate);
    root = __vsel(__vmulfp(length, scale), length,
                  __vxor(__vcmpeqfp(error, error), __vcmpeqfp(estimate, estimate)));
    scale = __vmulfp(scale, halfScale);
    scale = __vperm(scale, scale, select);
    pairs = __vrlimi(__vpermwi(row1, 32), row2, 3, 2);
    left = __vrlimi(__vpermwi(row0, 67), pairs, 6, 0);
    right = __vrlimi(__vpermwi(pairs, 48), row0, 3, 0);
    offDiagonal = __vmaddfp(signs, right, left);
    return __vperm(__vmulfp(root, halfScale), __vmulfp(offDiagonal, scale), shuffle);
}

__vector4 *fn_823AC9D8(__vector4 *out, Joint_823AC9D8 *joint)
{
    Matrix_823AC9D8 matrix;
    __vector4 half, zero, sign, axis, q, conjugate;
    fn_822B6AE0(&matrix, joint->pose, joint->index);
    half = __vcfsx(__vspltisw(1), 1);
    q = Rotation_823AC9D8(matrix, half);
    zero = __vspltisw(0);
    q = Normalize_823AC9D8(q, half, zero);
    sign = __vslw(__vspltisw(-1), __vspltisw(-1));
    axis = __VMXGetReg(73);
    axis = __vrlimi(zero, axis, 14, 0);
    conjugate = __vrlimi(__vxor(q, sign), q, 1, 0);
    axis = Multiply_823AC9D8(conjugate, axis, sign);
    *out = Multiply_823AC9D8(axis, q, sign);
    return out;
}
