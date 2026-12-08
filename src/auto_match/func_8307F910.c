/* Closest points of the segments A + t*dA and B + u*dB (t, u clamped to [0, 1]). Writes the point on the first
   segment, its difference to the point on the second and the squared distance; returns flags for the clamped ends
   (1: t = 1, 2: t = 0, 4: u = 1, 8: u = 0). */
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __lvlx(const void *base, int offset);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
void __stvewx(__vector4 v, void *base, int offset);
double fabs(double);

extern float lbl_82090FC8;

typedef struct Result_8307F910 {
    __vector4 closestA;           /* 0x00 */
    __vector4 aMinusB;            /* 0x10 */
    float distanceSquared;        /* 0x20 */
} Result_8307F910;

static __forceinline float Dot3(__vector4 a, __vector4 b)
{
    float r;
    __stvewx(__vmsum3fp(a, b), &r, 0);
    return r;
}

static __forceinline __vector4 ReplicateP(const float *p)
{
    return __vspltw(__lvlx(p, 0), 0);
}

int fn_8307F910(const __vector4 *a, const __vector4 *da, const __vector4 *b, const __vector4 *db, Result_8307F910 *out)
{
    __vector4 d, pa, pb, diff;
    float r, s1, s2, d1, d2, rr, d1d2, det, num, t, u;
    int flags;
    float dd;

    d = __vsubfp(*b, *a);
    r = Dot3(*da, *db);
    s1 = Dot3(*da, d);
    s2 = Dot3(*db, d);
    d1 = Dot3(*da, *da);
    d2 = Dot3(*db, *db);
    d1d2 = d2 * d1;
    rr = r * r;
    det = d1d2 - rr;
    num = d2 * s1 - r * s2;
    det = (float)fabs(det);
    if (det * det <= num * det) {
        t = 1.0f;
        flags = 1;
    } else {
        if (num <= 0.0f) {
            t = 0.0f;
            flags = 2;
        } else if (det > (rr + d1d2) * lbl_82090FC8) {
            t = num / det;
            flags = 0;
        } else {
            t = 1.0f;
            flags = 1;
        }
    }
    u = r * t - s2;
    if (u >= d2) {
        u = 1.0f;
        flags = 4;
    } else if (u <= 0.0f) {
        u = 0.0f;
        flags = 8;
    } else {
        u = u / d2;
        goto done;
    }
    t = r * u + s1;
    if (t <= 0.0f) {
        t = 0.0f;
        flags |= 2;
    } else if (t >= d1) {
        t = 1.0f;
        flags |= 1;
    } else {
        t = t / d1;
    }
done:
    out->closestA = __vmaddfp(*da, ReplicateP(&t), *a);
    pb = __vmaddfp(*db, ReplicateP(&u), *b);
    {
        __vector4 *p = &out->aMinusB;
        *p = __vsubfp(out->closestA, pb);
        out->distanceSquared = Dot3(out->aMinusB, out->aMinusB);
    }
    return flags;
}
