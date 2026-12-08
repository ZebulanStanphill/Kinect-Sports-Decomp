/* Classifies a set of points against a plane: counts points behind it, near it and within a
   band around it, and checks the extent of the in-band points. Returns the in-band count, or 0 when the
   set is rejected; *valid says whether the set was accepted. */

#include "xdk/vectorintrinsics.h"

extern const float lbl_82005C8C; /* -FLT_MAX */
extern const float lbl_8200D8C4; /* 5.0f */
extern const float lbl_8207F244; /* lbl_8207F244 */
extern const float lbl_8207F248; /* lbl_8207F248 */
extern const float lbl_8207F24C; /* sin(10 degrees) */
extern const float lbl_8207F250; /* -20.0f */
extern const float lbl_82186E18; /* lbl_82186E18 */

static __forceinline __vector4 Replicate(float value)
{
    return __vspltw(__lvlx(&value, 0), 0);
}

static __forceinline __vector4 ReplicateP(const float *p)
{
    return __vspltw(__lvlx(p, 0), 0);
}

int fn_829FB220(__vector4 plane, const __vector4 *points, unsigned int count, int *valid)
{
    const __vector4 *it;
    __vector4 zero = __vspltisw(0);
    __vector4 behindCount = zero;
    __vector4 behindSum = zero;
    __vector4 bandCount = zero;
    __vector4 minimum;
    __vector4 maximum;
    __vector4 nearCount = zero;
    __vector4 one;
    __vector4 band;
    __vector4 nearLimit;
    float behindAverage;
    float inBand;
    float height;
    unsigned int i;

    minimum = Replicate(3.402823466e+38f);
    band = ReplicateP(&lbl_8200D8C4);
    maximum = ReplicateP(&lbl_82005C8C);
    one = Replicate(1.0f);
    nearLimit = ReplicateP(&lbl_8207F250);
    for (i = 0, it = points; i < count; i++, it++) {
        __vector4 point = *it;
        __vector4 distance = __vmsum4fp(plane, point);
        __vector4 lower = __vminfp(point, minimum);
        __vector4 upper = __vmaxfp(point, maximum);
        __vector4 negated = __vsubfp(zero, distance);
        __vector4 behind = __vcmpgtfp(zero, distance);
        __vector4 isNear = __vcmpgtfp(nearLimit, distance);
        __vector4 absolute = __vmaxfp(distance, negated);
        __vector4 inside;

        behindCount = __vaddfp(__vand(behind, one), behindCount);
        behindSum = __vsubfp(behindSum, __vand(behind, distance));
        nearCount = __vaddfp(__vand(isNear, one), nearCount);
        inside = __vcmpgtfp(band, absolute);
        maximum = __vsel(maximum, upper, inside);
        minimum = __vsel(minimum, lower, inside);
        bandCount = __vaddfp(__vand(inside, one), bandCount);
    }
    if (behindCount.vector4_f32[0] > 0.0f) {
        behindAverage = behindSum.vector4_f32[0] / behindCount.vector4_f32[0];
    } else {
        behindAverage = 0.0f;
    }
    *valid = 1;
    if (behindAverage > 30.0f) {
        *valid = 0;
        return 0;
    }
    inBand = bandCount.vector4_f32[0];
    if (plane.vector4_f32[2] > lbl_8207F24C && inBand < lbl_8207F248) {
        *valid = 0;
        return 0;
    }
    height = maximum.vector4_f32[2] - minimum.vector4_f32[2];
    if (behindAverage > 20.0f || inBand * lbl_82186E18 < nearCount.vector4_f32[0] || height < 200.0f ||
        (height < lbl_8207F244 && behindAverage > 15.0f) ||
        (inBand < 100.0f && inBand * 0.5f < nearCount.vector4_f32[0])) {
        *valid = 0;
    }
    return (int)inBand;
}
