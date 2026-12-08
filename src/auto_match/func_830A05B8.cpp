// Havok: builds a 1d angular limit (twist-limit style atom): the angle between the twist axis of
// body A and the reference axis of body B (atan2 of |cross| and dot, flipped/offset by the atom's
// axis mode), the constrained direction (normalised cross with the mode's sign), the limits and
// tau factor; with a runtime slot it also blends the stored angle (soft limit).
#include <math.h>

typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;
typedef __vector4 hkQuadReal;

extern "C" {
__vector4 __lvlx(const void *base, int offset);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
__vector4 __vpermwi(__vector4 v, int control);
void __stvewx(__vector4 v, void *base, int offset);
double __fsel(double a, double b, double c);
float fn_82CECE68(float y, float x);   // hkMath::atan2fApproximation
extern const float lbl_82187DF8[];     // {1, -1}: sign per axis mode
extern const float lbl_82187DF0[];     // {0, pi/2}: angle offset per axis mode
}

class hkSimdReal {
public:
    __forceinline hkSimdReal(const float &x) { m_real = x; }
    __forceinline hkQuadReal getQuad() const { return __vspltw(__lvlx(&m_real, 0), 0); }
    float m_real;
};

class hkVector4 {
public:
    __forceinline void operator=(const hkVector4 &v) { m_quad = v.m_quad; }
    __forceinline float dot3(const hkVector4 &a) const
    {
        float r;
        __stvewx(__vmsum3fp(m_quad, a.m_quad), &r, 0);
        return r;
    }
    __forceinline float lengthSquared3() const { return dot3(*this); }
    __forceinline void setCross(const hkVector4 &v1, const hkVector4 &v2)
    {
        const hkQuadReal cross0 = __vmulfp(__vpermwi(v1.m_quad, 99), __vpermwi(v2.m_quad, 135));
        const hkQuadReal cross1 = __vmulfp(__vpermwi(v1.m_quad, 135), __vpermwi(v2.m_quad, 99));
        m_quad = __vsubfp(cross0, cross1);
    }
    __forceinline void setMul4(const hkVector4 &a, const hkSimdReal &s) { m_quad = __vmulfp(a.m_quad, s.getQuad()); }
    __forceinline void mul4(const hkSimdReal &s) { m_quad = __vmulfp(m_quad, s.getQuad()); }
    hkQuadReal m_quad;
};

static __forceinline float max2(float a, float b)
{
    return (float)__fsel(a - b, a, b);
}

struct Atom_830A05B8 {
    unsigned short m_type;              // 0x00
    unsigned char m_isEnabled;          // 0x02
    unsigned char m_twistAxis;          // 0x03
    unsigned char m_refAxis;            // 0x04
    unsigned char m_axisMode;           // 0x05
    unsigned char m_memOffsetToAngle;   // 0x06
    unsigned char pad07;
    float m_minAngle;                   // 0x08
    float m_maxAngle;                   // 0x0c
    float m_angularLimitsTauFactor;     // 0x10
};

struct Query_830A05B8 {
    char pad00[0xc];
    float m_substepDeltaTime;           // 0x0c
    char pad10[0x30];
    float m_virtMassFactor;             // 0x40
    char pad44[8];
    char *m_runtime;                    // 0x4c
};

struct AngularLimitInfo_830A05B8 {
    hkVector4 m_constrainedDofW;        // 0x00
    float m_min;                        // 0x10
    float m_max;                        // 0x14
    float m_computedAngle;              // 0x18
    float m_tau;                        // 0x1c
};

extern "C" int fn_830A05B8(const Atom_830A05B8 *atom, const Query_830A05B8 *in, const hkVector4 *baseA,
                           const hkVector4 *baseB, AngularLimitInfo_830A05B8 *out)
{
    const hkVector4 &twistAxisA = baseA[atom->m_twistAxis];
    const hkVector4 &refAxisB = baseB[atom->m_refAxis];

    hkVector4 perp;
    perp.setCross(twistAxisA, refAxisB);
    const float sinAngle2 = perp.lengthSquared3();
    const float eps = 1.1920929e-07f;
    if (sinAngle2 < eps) {
        return 1;
    }

    const float sinAngle = (float)sqrt(sinAngle2);
    const float cosAngle = twistAxisA.dot3(refAxisB);
    const int mode = atom->m_axisMode;
    float angle = fn_82CECE68(sinAngle, cosAngle);
    angle = angle * lbl_82187DF8[mode] + lbl_82187DF0[atom->m_axisMode];
    const hkSimdReal invSin = 1.0f / sinAngle;
    const hkSimdReal sign = lbl_82187DF8[1 - atom->m_axisMode];
    out->m_tau = in->m_virtMassFactor * atom->m_angularLimitsTauFactor;
    out->m_computedAngle = angle;
    hkVector4 dir;
    dir.setMul4(perp, invSin);
    dir.mul4(sign);
    out->m_constrainedDofW = dir;
    out->m_min = atom->m_minAngle;
    out->m_max = atom->m_maxAngle;

    const unsigned int offset = atom->m_memOffsetToAngle;
    if (offset > 1) {
        float *stored = (float *)(in->m_runtime + offset);
        const float prev = *stored;
        const float delta = angle - prev;
        const float halfDt = in->m_substepDeltaTime * 0.5f;
        const float neg = -*(float *)(in->m_runtime + 4);
        const float step = max2(prev * 0.05f, halfDt);
        float newStored = prev - step;
        float newAngle = step + delta;
        const float d = neg - delta;
        if (-d > (step * 2.0f + halfDt) * 0.5f && neg != 0.0f) {
            newStored = newStored - d;
            newAngle = d + newAngle;
        }
        *(float *)(in->m_runtime + offset) = max2(newStored, eps);
        out->m_computedAngle = newAngle;
    }
    return 0;
}
