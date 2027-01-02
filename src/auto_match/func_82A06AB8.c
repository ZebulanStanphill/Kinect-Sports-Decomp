#include "xdk/vectorintrinsics.h"

extern const float baseWeight;
extern const float nearWeight;
extern const float highScale;
extern const float unitLevel;
extern const float halfScale;
extern const float zeroLevel;

static __forceinline __vector4 Length3_82A06AB8(__vector4 v)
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

static __forceinline __vector4 Normalize3_82A06AB8(__vector4 v)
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

typedef struct Tracker {
    char pad[16];
    __vector4 position;
    char pad20[0x44];
    unsigned int mode;
} Tracker;

extern float fn_82A056D0(Tracker *self, float depth);
extern const float lbl_8207F51C, lbl_8207F518, lbl_8207F4F4, lbl_8207F4F0;

static __forceinline float Radius_82A06AB8(float mid, float slope, float offset)
{
    return (mid * slope - offset) * mid;
}

void fn_82A06AB8(Tracker *self, const __vector4 *points, float *weights, unsigned int count, __vector4 origin,
                 __vector4 center, float distance)
{
    __vector4 direction;
    float zero = zeroLevel;
    if (self->position.w <= zero || origin.w <= zero || center.w <= zero)
        return;
    direction = Normalize3_82A06AB8(__vsubfp(self->position, origin));
    if (count) {
        float closeWeight = nearWeight;
        float minimumRadius = lbl_8207F51C;
        float offset = lbl_8207F4F0;
        float slope = lbl_8207F4F4;
        float distanceLimit = lbl_8207F518;
        float floorWeight = baseWeight;
        float half = halfScale;
        float one = unitLevel;
        float levelScale = highScale;
        for (; count; --count, ++points, ++weights) {
            float level = fn_82A056D0(self, points->z);
            if (level > zero && self->mode >= 6 && points->w > level * levelScale)
                continue;
            if (points->w > zero) {
                __vector4 delta = __vsubfp(*points, center);
                __vector4 dot = __vmsum3fp(direction, Normalize3_82A06AB8(delta));
                float weight = (dot.x + one) * half;
                float minimum = floorWeight;
                if (distance > distanceLimit) {
                    float limit =
                        Radius_82A06AB8((points->z + center.z) * half, slope, offset) < minimumRadius
                            ? minimumRadius
                            : Radius_82A06AB8((points->z + center.z) * half, slope, offset);
                    __vector4 length = Length3_82A06AB8(__vsubfp(*points, center));
                    if (length.x < limit)
                        minimum = closeWeight;
                }
                *weights *= minimum > weight ? minimum : weight;
            }
        }
    }
}
