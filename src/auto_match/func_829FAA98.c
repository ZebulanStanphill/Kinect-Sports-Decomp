#include "xdk/vectorintrinsics.h"
extern double fabs(double);

static __forceinline __vector4 Normalize3(__vector4 v)
{
    __vector4 d = __vmsum3fp(v, v);
    __vector4 half = __vcfsx(__vspltisw(1), 1);
    __vector4 rsq = __vrsqrtefp(d);
    __vector4 mask = __vcmpeqfp(d, __vspltisw(0));
    __vector4 error = __vnmsubfp(__vmulfp(d, half), __vmulfp(rsq, rsq), half);
    rsq = __vmaddfp(rsq, error, rsq);
    return __vsel(__vmulfp(v, rsq), d, mask);
}

static __forceinline __vector4 MakeVector(float x, float y, float z, float w)
{
    __vector4 a = __lvlx(&x, 0), b = __lvlx(&y, 0), c = __lvlx(&z, 0), d = __lvlx(&w, 0);
    a = __vrlimi(a, b, 4, 3);
    c = __vrlimi(c, d, 4, 3);
    return __vrlimi(a, c, 3, 2);
}

static __forceinline __vector4 Splat(float x)
{
    return __vspltw(__lvlx(&x, 0), 0);
}

typedef struct {
    __vector4 rows[4];
} Matrix;

extern Matrix fn_8280D630(__vector4 *, Matrix);
extern const float lbl_8207F240;

static __forceinline int NearPlane(__vector4 plane, __vector4 point, float w)
{
    __vector4 offset = Splat(w);
    __vector4 distance = __vaddfp(__vmsum3fp(plane, point), offset);
    return (float)fabs(distance.x) < 30.0f;
}

__vector4 fn_829FAA98(const __vector4 *points, unsigned int count, __vector4 plane)
{
    unsigned int i, selected = 0;
    int step;

    float xx, xy, xz, yy, yz, zz;
    __vector4 sum = __vspltisw(0), mean;
    __vector4 current, next, diff, dist, sign;
    Matrix covariance, inverse;
    __vector4 determinant;
    for (i = 0; i < count; i++) {
        __vector4 p = points[i];
        if (NearPlane(plane, p, plane.w)) {
            sum = __vaddfp(sum, p);
            selected++;
        }
    }
    /* Only points within 30 units of the input plane contribute to the covariance. */
    mean = __vmulfp(sum, Splat(1.0f / (float)selected));
    mean.w = 0.0f;
    xx = 0.0f;
    yy = 0.0f;
    zz = 0.0f;
    xy = 0.0f;
    xz = 0.0f;
    yz = 0.0f;
    for (i = 0; i < count; i++) {
        __vector4 p = points[i];
        if (NearPlane(plane, p, plane.w)) {
            __vector4 v = __vsubfp(p, mean);
            __vector4 square = __vmulfp(v, v);
            xx += square.x;
            yy += square.y;
            zz += square.z;
            xy += v.y * v.x;
            xz += v.z * v.x;
            yz += v.z * v.y;
        }
    }
    covariance.rows[0] = MakeVector(xx, xy, xz, 0.0f);
    covariance.rows[1] = MakeVector(xy, yy, yz, 0.0f);
    covariance.rows[2] = MakeVector(xz, yz, zz, 0.0f);
    covariance.rows[3] = MakeVector(0.0f, 0.0f, 0.0f, 1.0f);
    inverse = fn_8280D630(&determinant, covariance);
    current = plane;
    /* Inverse iteration accepts convergence with either sign of the normal. */
    for (step = 0; step < 20; step++) {
        next = __vmulfp(__vspltw(current, 2), inverse.rows[2]);
        next = __vmaddfp(__vspltw(current, 1), inverse.rows[1], next);
        next = __vmaddfp(__vspltw(current, 0), inverse.rows[0], next);
        next = Normalize3(next);
        diff = __vsubfp(next, current);
        dist = __vmsum3fp(diff, diff);
        if (dist.x < lbl_8207F240)
            break;
        diff = __vaddfp(next, current);
        dist = __vmsum3fp(diff, diff);
        if (dist.x < lbl_8207F240) {
            if (current.y > 0.0f)
                next = current;
            break;
        }
        current = next;
    }
    dist = __vmsum3fp(mean, next);
    sign = __vspltisw(-1);
    dist = __vxor(dist, __vslw(sign, sign));
    next = __vrlimi(dist, next, 14, 0);
    return Normalize3(next);
}
