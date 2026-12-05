/* hkQuaternion::getAngle: twice the arc cosine of |w|, with Havok's clamped acos
   (0 or pi outside [-1, 1]); fn_82F65E18 is the double acos. */
extern double fabs(double x);
extern double fn_82F65E18(double x);

typedef struct Quat_82CE5620 {
    float x, y, z, w;
} Quat_82CE5620;

static __forceinline float SafeAcos(float r)
{
    float res;
    if (fabs(r) >= 1.0f) {
        res = 0.0f;
        if (r <= 0.0f)
            res = 3.14159265358979f;
    } else {
        return (float)fn_82F65E18(r);
    }
    return res;
}

static __forceinline float Fabs(float r)
{
    return (float)fabs(r);
}

float fn_82CE5620(const Quat_82CE5620 *q)
{
    float w = Fabs(q->w);
    return SafeAcos(w) * 2.0f;
}
