// hkgpConvexHull: largest signed distance of a point to the hull's planes
// (plane.dot4xyz1(point) = dot3 + plane.w, maximum over all planes, starting at -HK_REAL_MAX).
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vaddfp(__vector4 a, __vector4 b);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
void __stvewx(__vector4 v, void *base, int offset);

extern const float lbl_82134504;

extern int fn_82D0B2B0(void *hull);
extern const __vector4 *fn_82D0B378(void *hull, int index);

static __forceinline float Dot4xyz1(const __vector4 *plane, const __vector4 *point)
{
    float result;
    __vector4 p = *plane;
    __vector4 q = *point;
    __vector4 w = __vspltw(p, 3);
    __vector4 dot = __vmsum3fp(p, q);
    w = __vaddfp(w, dot);
    __stvewx(w, &result, 0);
    return result;
}

float fn_82D0BD30(void *hull, const __vector4 *point)
{
    float maximum = lbl_82134504;
    int i;

    for (i = 0; i < fn_82D0B2B0(hull); i++) {
        float distance = Dot4xyz1(fn_82D0B378(hull, i), point);
        if (!(maximum > distance)) {
            maximum = distance;
        }
    }
    return maximum;
}
