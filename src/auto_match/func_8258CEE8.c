#include "xdk/vectorintrinsics.h"

typedef struct Matrix {
    __vector4 row[4];
} Matrix;

static __forceinline __vector4 Normalize(__vector4 q, __vector4 half, __vector4 zero)
{
    __vector4 length = __vmsum4fp(q, q);
    __vector4 inv = __vrsqrtefp(length);
    __vector4 correction = __vnmsubfp(__vmulfp(length, half), __vmulfp(inv, inv), half);
    inv = __vmaddfp(inv, correction, inv);
    return __vsel(__vmulfp(q, inv), length, __vcmpeqfp(length, zero));
}

static __forceinline __vector4 Rotation(Matrix m, __vector4 half)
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

typedef struct {
    char pad[0x10];
    __vector4 position;
    char rest[0xd0 - 0x20];
    int dirty;
} Camera;

typedef struct {
    int created;
    char pad[12];
    Camera camera;
} Debug;

extern Debug *fn_8258C000(void);
extern void fn_82561778(Camera *, const char *, int);
extern void fn_825603C8(int, Camera *, int);
extern void fn_82562788(Camera *, const __vector4 *);

static __forceinline __vector4 VectorSet(float x, float y, float z, float w)
{
    __vector4 a = __lvlx(&x, 0), b = __lvlx(&y, 0), c = __lvlx(&z, 0), d = __lvlx(&w, 0);
    __vector4 xy = __vrlimi(a, b, 4, 3);
    __vector4 zw = __vrlimi(c, d, 4, 3);
    return __vrlimi(xy, zw, 3, 2);
}

static __forceinline __vector4 Unit(__vector4 v, __vector4 half)
{
    __vector4 length = __vmsum3fp(v, v), inv = __vrsqrtefp(length);
    __vector4 correction = __vnmsubfp(__vmulfp(length, half), __vmulfp(inv, inv), half);
    inv = __vmaddfp(inv, correction, inv);
    return __vmulfp(v, inv);
}

static __forceinline __vector4 Cross(__vector4 a, __vector4 b)
{
    __vector4 p = __vpermwi(a, 135), q = __vpermwi(b, 99), r = __vpermwi(a, 99), t = __vpermwi(b, 135);
    __vector4 prod = __vmulfp(r, t);
    return __vnmsubfp(p, q, prod);
}

static __forceinline __vector4 Inverse(__vector4 q, __vector4 one, __vector4 zero)
{
    __vector4 sign = __vslw(__vspltisw(-1), __vspltisw(-1));
    __vector4 length = __vmsum4fp(q, q), conj = __vrlimi(__vxor(q, sign), q, 1, 0);
    __vector4 limit = __vslw(__vspltisw(13), __vspltisw(-6));
    __vector4 inv = __vrefp(length);
    __vector4 step = __vmaddfp(inv, __vnmsubfp(length, inv, one), inv);
    __vector4 result = __vmaddfp(step, __vnmsubfp(length, step, one), step);
    return __vsel(__vmulfp(conj, __vsel(inv, result, __vcmpeqfp(step, step))), zero,
                  __vcmpgefp(limit, length));
}

void fn_8258CEE8(const float *position, const float *direction, const float *up)
{
    __vector4 eye, target, vertical, half, zero, identity, negative, x, y, z, a, b, c, d, orientation;
    Matrix m;
    Camera *camera;
    if (!position || !direction || !up)
        return;
    if (!fn_8258C000()->created) {
        fn_8258C000()->created = 1;
        fn_82561778(&fn_8258C000()->camera, "MassiveDebug", 0);
        fn_825603C8(0, &fn_8258C000()->camera, 1);
    }
    /* Convert the incoming camera vectors to the renderer's handedness. */
    eye = VectorSet(position[0], position[1], -position[2], 0.0f);
    target = VectorSet(direction[0], direction[1], -direction[2], 0.0f);
    vertical = VectorSet(up[0], up[1], -up[2], 0.0f);
    target = __vaddfp(target, eye);
    half = __vcfsx(__vspltisw(1), 1);
    zero = __vspltisw(0);
    identity = __vupkd3d(zero, 4);
    negative = __vxor(eye, __vslw(__vspltisw(-1), __vspltisw(-1)));
    z = Unit(__vsubfp(eye, target), half);
    x = Cross(vertical, z);
    x = Unit(x, half);
    y = Cross(z, x);
    x = __vrlimi(__vmsum3fp(x, negative), x, 14, 0);
    y = __vrlimi(__vmsum3fp(y, negative), y, 14, 0);
    z = __vrlimi(__vmsum3fp(z, negative), z, 14, 0);
    a = __vmrghw(x, z);
    b = __vmrghw(y, __vpermwi(identity, 171));
    c = __vmrglw(x, z);
    d = __vmrglw(y, __vpermwi(identity, 171));
    m.row[0] = __vmrghw(a, b);
    m.row[1] = __vmrglw(a, b);
    m.row[2] = __vmrghw(c, d);
    m.row[3] = __vmrglw(c, d);
    orientation = Rotation(m, half);
    orientation = Normalize(orientation, half, zero);
    orientation = Inverse(orientation, __vspltw(identity, 3), zero);
    fn_82562788(&fn_8258C000()->camera, &orientation);
    camera = &fn_8258C000()->camera;
    camera->dirty = 1;
    camera->position = eye;
}
