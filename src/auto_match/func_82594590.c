/* Volume of a sound zone at a listener: full inside a zone with no falloff band, silent outside the
   band, else the zone's falloff curve over the band, clamped to [0, 1] and scaled by the gain. */
#include "xdk/vectorintrinsics.h"

typedef struct Emitter_82594590 {
    char pad0[0x30];
    __vector4 position; /* 0x30 */
    float gain;         /* 0x40 */
} Emitter_82594590;

typedef struct Listener_82594590 {
    char pad0[0x4];
    float radius; /* 0x04 */
} Listener_82594590;

typedef struct Zone_82594590 {
    char pad0[0x28];
    float curve[10]; /* 0x28 */
    char pad50[0x10];
    float inner; /* 0x60 */
    float outer; /* 0x64 */
} Zone_82594590;

extern float fn_82539560(float x, float inMin, float inMax, float outMin, float outMax);
extern float fn_825C2EB8(float t, const float *keys);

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

static __forceinline float Max(float a, float b)
{
    return a - b >= 0.0f ? a : b;
}

static __forceinline float Min(float a, float b)
{
    return a - b >= 0.0f ? b : a;
}

float fn_82594590(Emitter_82594590 *self, Listener_82594590 *listener, Zone_82594590 *zone, __vector4 *point)
{
    float volume = 0.0f;
    float distance;
    float t;

    if (zone->inner == 0.0f && zone->outer == 0.0f) {
        volume = 1.0f;
    } else {
        distance = Length3(__vsubfp(self->position, *point)).vector4_f32[0];
        if (!(distance > listener->radius + zone->outer) && !(distance < listener->radius + zone->inner)) {
            t = fn_82539560(distance - listener->radius, zone->inner, zone->outer, 1.0f, 0.0f);
            volume = Min(Max(fn_825C2EB8(t, zone->curve), 0.0f), 1.0f);
        }
    }
    return self->gain * volume;
}
