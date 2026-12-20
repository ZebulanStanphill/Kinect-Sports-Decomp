#include "xdk/vectorintrinsics.h"

static __forceinline __vector4 Length3(__vector4 v)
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
    result = __vmulfp(d, rsq);
    return __vsel(result, d, mask);
}

typedef struct Config_82410670 {
    char pad[0x568];
    float scale;
} Config_82410670;

typedef struct Owner_82410670 {
    char pad[0x24];
    Config_82410670 **config;
    char pad28[0x1e0 - 0x28];
    __vector4 direction;
} Owner_82410670;

extern const float lbl_821954B0[];
extern const float lbl_8218EC10;
extern const float ltcg_pool_0_0f;

float fn_82410670(Owner_82410670 *self)
{
    float length = Length3(self->direction).vector4_f32[0];
    float scale = (*self->config)->scale * lbl_821954B0[15];
    float result = ltcg_pool_0_0f;
    if (length > lbl_8218EC10 && scale > lbl_8218EC10)
        result = length / scale;
    return result;
}
