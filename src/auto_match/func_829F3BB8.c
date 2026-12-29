#include "xdk/vectorintrinsics.h"

typedef struct Track_829F3BB8 {
    __vector4 fallback, position, reference, offset;
    char pad40[0x18];
    int x, y, depth;
    char pad64[0x2c];
    int useFallback, previous;
    float radius;
} Track_829F3BB8;

extern float lbl_82186E68, lbl_8200DFF4, lbl_82057B54;
extern void fn_829F3750(void *, int, unsigned short *, int, void *, Track_829F3BB8 *, __vector4 *, void *);

static __forceinline double absolute(double x)
{
    return x < 0.0f ? -x : x;
}

static __forceinline int magnitude(int x)
{
    int sign = x >> 31;
    return (x ^ sign) - sign;
}

static __forceinline float root(__vector4 d)
{
    __vector4 result;
    __vector4 half = __vcfsx(__vspltisw(1), 1);
    __vector4 inv = __vrsqrtefp(d);
    __vector4 error = __vnmsubfp(__vmulfp(d, half), __vmulfp(inv, inv), half);
    inv = __vmaddfp(inv, error, inv);
    result = __vsel(__vmulfp(d, inv), d, __vcmpeqfp(d, __vspltisw(0)));
    return result.x;
}

static __forceinline float getZ(__vector4 v)
{
    return v.z;
}

int fn_829F3BB8(void *image, int pitch, unsigned short *depth, int stride, void *params,
                Track_829F3BB8 *track, void *context)
{
    __vector4 point, delta, result;
    float xyz[4];
    float distance, weight, limit;
    int threshold;
    const float decay = 0.8f;
    if (!track->useFallback) {
        __vector4 calculated;
        fn_829F3750(image, pitch, depth, stride, params, track, &calculated, context);
        point = calculated;
    } else {
        point = track->fallback;
    }
    delta = __vsubfp(track->reference, point);
    distance = root(__vmsum4fp(delta, delta));
    __stvlx(delta, xyz, 0);
    __stvrx(delta, xyz, 16);
    limit = 1.5f;
    threshold = 200;
    if (absolute(xyz[0]) > absolute(xyz[2]) || absolute(xyz[1]) > absolute(xyz[2])) {
        limit = lbl_82186E68;
        threshold = 100;
    }
    track->depth = depth[track->y * stride + track->x] >> 3;
    if (distance / track->radius > limit ||
        magnitude(track->depth - (int)(getZ(point) * lbl_8200DFF4)) > threshold) {
        track->useFallback = 1;
        point = track->fallback;
    }
    delta = __vsubfp(point, track->position);
    weight = root(__vmsum3fp(delta, delta)) * 10.0f > 1.0f ? 1.0f : root(__vmsum3fp(delta, delta)) * 10.0f;
    result = __vmaddfp(delta, __vspltw(__lvlx(&weight, 0), 0), track->position);
    if (track->previous != track->useFallback)
        track->offset = __vsubfp(track->position, result);
    track->offset = __vmulfp(track->offset, __vspltw(__lvlx(&decay, 0), 0));
    track->position = __vaddfp(result, track->offset);
    delta = __vsubfp(track->reference, result);
    track->radius = track->radius * lbl_82057B54 + root(__vmsum4fp(delta, delta)) * 0.3f;
    track->previous = track->useFallback;
    return 1;
}
