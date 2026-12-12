#include "xdk/vectorintrinsics.h"

extern double fabs(double value);

static __forceinline __vector4 Replicate(float value)
{
    return __vspltw(__lvlx(&value, 0), 0);
}

__vector4 *fn_8249D008(__vector4 *out, const float *bounds, int side)
{
    float extent = (float)fabs((bounds[1] - bounds[3]) * 0.5f + bounds[3]);
    __vector4 v68 = __VMXGetReg(68);
    __vector4 v73 = __VMXGetReg(73);
    __vector4 primary = __vmulfp(v68, Replicate(extent));
    __vector4 offset = __vmulfp(v73, Replicate(0.375f));

    *out = (side == 0) ? __vaddfp(primary, offset) : __vsubfp(primary, offset);
    return out;
}
