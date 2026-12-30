#include "xdk/vectorintrinsics.h"

typedef struct Vec_824B62B0 {
    __vector4 v;
} Vec_824B62B0;

typedef struct Src_824B62B0 Src_824B62B0;

extern Vec_824B62B0 fn_824B46C0(Src_824B62B0 *src, int index);

static __forceinline __vector4 Vec3Length_824B62B0(__vector4 v)
{
    __vector4 lenSq = __vmsum3fp(v, v);
    __vector4 zero = __vspltisw(0);
    __vector4 half = __vcfsx(__vspltisw(1), 1);
    __vector4 rsqrt = __vrsqrtefp(lenSq);
    __vector4 rsqrtSq = __vmulfp(rsqrt, rsqrt);
    __vector4 halfLenSq = __vmulfp(lenSq, half);
    __vector4 zeroMask = __vcmpeqfp(lenSq, zero);
    __vector4 corr = __vnmsubfp(halfLenSq, rsqrtSq, half);
    rsqrt = __vmaddfp(rsqrt, corr, rsqrt);
    return __vsel(__vmulfp(lenSq, rsqrt), lenSq, zeroMask);
}

static __forceinline float BoneDist_824B62B0(Src_824B62B0 *src, int a, int b)
{
    __vector4 pb = fn_824B46C0(src, b).v;
    __vector4 diff = __vsubfp(fn_824B46C0(src, a).v, pb);
    __vector4 len = Vec3Length_824B62B0(diff);
    return len.vector4_f32[0];
}

float fn_824B62B0(Src_824B62B0 *src)
{
    float d0 = BoneDist_824B62B0(src, 3, 2);
    float d1 = BoneDist_824B62B0(src, 2, 1);
    float d2 = BoneDist_824B62B0(src, 1, 0);
    float spine = (d1 + d0) + d2;
    int roots[2];
    float legs[2];
    int i;
    float maxLeg;

    roots[0] = 12;
    roots[1] = 16;
    legs[0] = 0.0f;
    legs[1] = 0.0f;

    for (i = 0; i < 2; i++) {
        int r = roots[i];
        legs[i] += BoneDist_824B62B0(src, r, r + 1);
        legs[i] += BoneDist_824B62B0(src, r + 1, r + 2);
    }

    maxLeg = (legs[0] - legs[1] >= 0.0f) ? legs[0] : legs[1];
    return maxLeg + spine;
}
