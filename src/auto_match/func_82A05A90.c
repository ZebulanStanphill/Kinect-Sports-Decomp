#include "xdk/vectorintrinsics.h"

typedef struct Tracker_82A05A90 {
    char pad0[0x68];
    int samples;        /* 0x68 */
    int steady;         /* 0x6c */
    __vector4 anchor;   /* 0x70 */
    __vector4 previous; /* 0x80 */
} Tracker_82A05A90;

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

static __forceinline float Distance(__vector4 a, __vector4 b)
{
    __vector4 length = Length3(__vsubfp(a, b));

    return length.x;
}

void fn_82A05A90(Tracker_82A05A90 *t, __vector4 point)
{
    float toAnchor;
    float toPrevious;
    float span;

    if (t->anchor.x == 0.0f && t->anchor.y == 0.0f && t->anchor.z == 0.0f) {
        t->anchor = point;
        t->samples++;
        return;
    }
    if (t->previous.x == 0.0f && t->previous.y == 0.0f && t->previous.z == 0.0f) {
        if (Distance(t->anchor, point) >= 0.05f) {
            goto reset;
        }
        t->previous = point;
    } else {
        toAnchor = Distance(t->anchor, point);
        toPrevious = Distance(t->previous, point);
        if (toAnchor > 0.05f && toPrevious > 0.05f) {
            goto reset;
        }
        if (toAnchor > 0.1f || toPrevious > 0.1f) {
            goto reset;
        }
        span = Distance(t->anchor, t->previous);
        if (toAnchor > span) {
            t->previous = point;
        } else if (toPrevious > span) {
            t->anchor = point;
        }
    }
    t->steady++;
    goto done;

reset:
    t->previous = __vspltisw(0);
    t->anchor = __vspltisw(0);
    t->steady = 0;
done:
    t->samples++;
}
