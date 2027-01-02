#include "xdk/vectorintrinsics.h"

extern const float lbl_8218E8E8;

typedef struct Entry_822C13D0 {
    unsigned int pad00[4];
    unsigned int first[4];
    unsigned int second[4];
    float angle;
} Entry_822C13D0;

typedef struct Sub_822C13D0 {
    char pad00[0x70];
    Entry_822C13D0 entriesA[4];
    char pad140[0x18];
    Entry_822C13D0 entriesB[4];
} Sub_822C13D0;

typedef struct Obj_822C13D0 {
    char pad00[0x24];
    void *source; /* 0x24 */
    char pad28[0x68];
    __vector4 orientation; /* 0x90 */
    char padA0[0x200];
    Sub_822C13D0 sub; /* 0x2a0 */
    char pad4C8[0x324];
    int target; /* 0x7ec */
} Obj_822C13D0;

extern void fn_822BD460(int a, unsigned int *b, __vector4 position, __vector4 direction, void *source);
extern void fn_82322160(__vector4 *out, Sub_822C13D0 *sub, Obj_822C13D0 *self, unsigned int mode);
extern void fn_82322290(__vector4 *out, Sub_822C13D0 *sub, Obj_822C13D0 *self, unsigned int mode);
extern void fn_8253FDC8(float angle, float *s, float *c);

static __forceinline __vector4 Vector3Normalize_822C13D0(__vector4 v)
{
    __vector4 dot = __vmsum3fp(v, v);
    __vector4 half = __vcfsx(__vspltisw(1), 1);
    __vector4 rsq = __vrsqrtefp(dot);
    __vector4 zero = __vspltisw(0);
    __vector4 halfDot = __vmulfp(dot, half);
    __vector4 rsq2 = __vmulfp(rsq, rsq);
    __vector4 t = __vnmsubfp(halfDot, rsq2, half);
    __vector4 invLen = __vmaddfp(rsq, t, rsq);
    __vector4 norm = __vmulfp(v, invLen);
    return __vsel(norm, dot, __vcmpeqfp(dot, zero));
}

static __forceinline __vector4 QuaternionMultiply_822C13D0(__vector4 q1, __vector4 q2, __vector4 signMask)
{
    __vector4 q2zwxy = __vpermwi(q2, 177);
    __vector4 q2yxwz = __vpermwi(q2, 78);
    __vector4 q2wzyx = __vpermwi(q2, 228);
    __vector4 negated = __vxor(q1, signMask);
    __vector4 nx = __vrlimi(negated, q1, 0xb, 0);
    __vector4 nw = __vrlimi(negated, q1, 0x1, 0);
    __vector4 ny = __vrlimi(negated, q1, 0xd, 0);
    __vector4 nz = __vrlimi(negated, q1, 0x7, 0);
    __vector4 x = __vmsum4fp(nx, q2wzyx);
    __vector4 w = __vmsum4fp(nw, q2);
    __vector4 y = __vmsum4fp(ny, q2zwxy);
    __vector4 z = __vmsum4fp(nz, q2yxwz);
    return __vmrghw(__vmrghw(x, z), __vmrghw(y, w));
}

static __forceinline __vector4 QuaternionMultiplyPlain_822C13D0(__vector4 q1, __vector4 q2)
{
    __vector4 signMask = __vspltisw(-1);
    signMask = __vslw(signMask, signMask);
    return QuaternionMultiply_822C13D0(q1, q2, signMask);
}

static __forceinline __vector4 QuaternionRotationAxis_822C13D0(__vector4 axis, float angle)
{
    __vector4 norm;
    __vector4 zero;
    __vector4 one;
    __vector4 axis1;

    __declspec(align(16)) struct {
        float x;
        float y;
        float z;
        float w;
    } sc;

    norm = Vector3Normalize_822C13D0(axis);
    fn_8253FDC8(angle * lbl_8218E8E8, &sc.z, &sc.w);
    sc.y = sc.z;
    sc.x = sc.z;
    zero = __vspltisw(0);
    one = __vupkd3d(zero, 1);
    axis1 = __vrlimi(one, norm, 0xe, 0);
    return __vmulfp(axis1, *(const __vector4 *)&sc);
}

static __forceinline Entry_822C13D0 *GetEntries_822C13D0(Sub_822C13D0 *sub, unsigned int mode)
{
    if (mode < 3 || mode == 6) {
        return sub->entriesA;
    }
    return sub->entriesB;
}

void fn_822C13D0(Obj_822C13D0 *self, unsigned int idx, unsigned int slot, unsigned int mode)
{
    Sub_822C13D0 *sub = &self->sub;
    Entry_822C13D0 *entries = GetEntries_822C13D0(sub, mode);

    if (entries[idx].first[slot] != 0) {
        __vector4 pos;
        fn_82322160(&pos, sub, self, mode);
        fn_822BD460(self->target, &entries[idx].first[slot], pos, __VMXGetReg(72), self->source);
    }

    if (entries[idx].second[slot] != 0) {
        __vector4 qAxis = QuaternionRotationAxis_822C13D0(__VMXGetReg(71), entries[idx].angle);
        __vector4 q = QuaternionMultiplyPlain_822C13D0(qAxis, self->orientation);
        __vector4 signMask = __vspltisw(-1);
        __vector4 dir = __vrlimi(__vspltisw(0), __VMXGetReg(72), 0xe, 0);
        __vector4 conj;
        __vector4 tmp;
        __vector4 rotated;

        signMask = __vslw(signMask, signMask);
        conj = __vrlimi(__vxor(q, signMask), q, 0x1, 0);
        tmp = QuaternionMultiply_822C13D0(conj, dir, signMask);
        {
            __vector4 pos;
            fn_82322290(&pos, sub, self, mode);
            rotated = QuaternionMultiply_822C13D0(tmp, q, signMask);
            fn_822BD460(self->target, &entries[idx].second[slot], pos, rotated, self->source);
        }
    }
}
