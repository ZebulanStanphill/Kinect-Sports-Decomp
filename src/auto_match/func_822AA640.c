// Builds the rotation quaternion about the fixed axis lbl_821962E0 by the current path node's
// angle (XMQuaternionRotationAxis: normalise, then sin/cos of the half angle).

#include "xdk/vectorintrinsics.h"

#define VPACK_NORMSHORT2 1

typedef struct Node_822AA640 {
    char pad0[0x14];
    float angle; /* 0x14 */
} Node_822AA640;

typedef struct Path_822AA640 {
    Node_822AA640 **nodes; /* 0x00 */
    char pad4[0xc];
    int current; /* 0x10 */
} Path_822AA640;

extern __vector4 lbl_821962E0;
extern void fn_8253FDC8(float angle, float *s, float *c);

static __forceinline __vector4 Normalize3(__vector4 v)
{
    __vector4 d, h, rsq, rt, mask, rcp, zero, result;

    d = __vmsum3fp(v, v);
    h = __vspltisw(1);
    zero = __vspltisw(0);
    h = __vcfsx(h, 1);
    rsq = __vrsqrtefp(d);
    rt = __vmulfp(d, h);
    mask = __vcmpeqfp(d, zero);
    rcp = __vmulfp(rsq, rsq);
    h = __vnmsubfp(rt, rcp, h);
    rsq = __vmaddfp(rsq, h, rsq);
    result = __vmulfp(v, rsq);
    return __vsel(result, d, mask);
}

static __forceinline __vector4 RotationNormal(__vector4 normal, float angle)
{
    __vector4 n, scale;

    n = __vrlimi(__vupkd3d(__vspltisw(0), VPACK_NORMSHORT2), normal, 0xe, 0);
    fn_8253FDC8(0.5f * angle, &scale.vector4_f32[2], &scale.vector4_f32[3]);
    scale.vector4_f32[1] = scale.vector4_f32[2];
    scale.vector4_f32[0] = scale.vector4_f32[2];
    return __vmulfp(n, scale);
}

__vector4 *fn_822AA640(__vector4 *out, Path_822AA640 *path)
{
    *out = RotationNormal(Normalize3(lbl_821962E0), path->nodes[path->current]->angle);
    return out;
}
