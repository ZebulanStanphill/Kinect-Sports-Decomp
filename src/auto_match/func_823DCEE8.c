#include "xdk/vectorintrinsics.h"

static __forceinline __vector4 VectorSet(float x, float y, float z, float w)
{
    __vector4 vx = __lvlx(&x, 0);
    __vector4 vy = __lvlx(&y, 0);
    __vector4 vz = __lvlx(&z, 0);
    __vector4 vw = __lvlx(&w, 0);

    vx = __vrlimi(vx, vy, 4, 3);
    vz = __vrlimi(vz, vw, 4, 3);
    return __vrlimi(vx, vz, 3, 2);
}

extern int fn_82563CD0(const __vector4 *, const __vector4 *, const __vector4 *);
extern int fn_82539B80(const __vector4 *, const __vector4 *, const __vector4 *, const __vector4 *);
extern int fn_823DC6E8(const __vector4 *, const __vector4 *, const __vector4 *, const __vector4 *,
                       __vector4 *, float *);

static __forceinline float DistanceSquared(__vector4 a, __vector4 b)
{
    __vector4 delta = __vsubfp(a, b);
    __vector4 dot = __vmsum3fp(delta, delta);
    return dot.x;
}

static __forceinline __vector4 Splat(float value)
{
    return __vspltw(__lvlx(&value, 0), 0);
}

/* The restrict qualifiers reflect the caller's separate near and far output vectors. */
int fn_823DCEE8(__vector4 start, __vector4 direction, __vector4 a, __vector4 b, __vector4 *__restrict first,
                __vector4 *__restrict second)
{
    __vector4 end, corners[4], hits[8];
    unsigned int i, count;
    int result = 0;
    float t;
    __vector4 zero = __VMXGetReg(77);
    *first = zero;
    *second = zero;
    end = __vmaddfp(direction, Splat(40.0f), start);
    if (!fn_82563CD0(&a, &b, &start) && fn_82539B80(&start, &end, &a, &b)) {
        corners[0] = VectorSet(a.x, 0.0f, a.z, 0.0f);
        corners[1] = VectorSet(a.x, 0.0f, b.z, 0.0f);
        corners[2] = VectorSet(b.x, 0.0f, b.z, 0.0f);
        corners[3] = VectorSet(b.x, 0.0f, a.z, 0.0f);
        count = 0;
        for (i = 0; i < 4; ++i) {
            if (fn_823DC6E8(&start, &end, &corners[i], &corners[(i + 1) % 4], &hits[count], &t))
                ++count;
        }
        *first = hits[0];
        result = 1;
        if (count > 1) {
            unsigned int farthest = 0;
            float best = 1.1754944e-38f;
            for (i = 1; i < count; ++i) {
                float dist = DistanceSquared(hits[i], hits[0]);
                if (dist > best) {
                    best = dist;
                    farthest = i;
                }
            }
            {
                float d1, d2;
                *second = hits[farthest];
                result = 2;
                d1 = DistanceSquared(start, hits[0]);
                d2 = DistanceSquared(start, hits[farthest]);
                if (d1 > d2) {
                    *first = hits[farthest];
                    *second = hits[0];
                }
            }
        }
    }
    return result;
}
