typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;
typedef __vector4 hkQuadReal;
extern "C" {
__vector4 __vsubfp(__vector4, __vector4);
__vector4 __vmulfp(__vector4, __vector4);
__vector4 __vmaddfp(__vector4, __vector4, __vector4);
__vector4 __vmsum3fp(__vector4, __vector4);
__vector4 __vspltw(__vector4, unsigned int);
__vector4 __vpermwi(__vector4, int);
__vector4 __vxor(__vector4, __vector4);
__vector4 __lvlx(const void *, int);
void __stvewx(__vector4, void *, int);
extern const hkQuadReal lbl_8209AB20;   // four sign bits (0x80000000)
extern const hkQuadReal lbl_82132D10;   // Havok's global vector of four 1.0s
}

class hkSimdReal {
public:
    __forceinline hkSimdReal(const float &x) { m_real = __vspltw(__lvlx(&x, 0), 0); }
    hkQuadReal m_real;
};

class hkVector4 {
public:
    __forceinline void operator=(const hkVector4 &v) { m_quad = v.m_quad; }
    __forceinline float &operator()(int i) { return m_quad.vector4_f32[i]; }
    __forceinline const float &operator()(int i) const { return m_quad.vector4_f32[i]; }
    __forceinline void setNeg4(const hkVector4 &v) { m_quad = __vxor(v.m_quad, lbl_8209AB20); }
    __forceinline void setSub4(const hkVector4 &a, const hkVector4 &b) { m_quad = __vsubfp(a.m_quad, b.m_quad); }
    __forceinline void setCross(const hkVector4 &v1, const hkVector4 &v2)
    {
        const hkQuadReal cross0 = __vmulfp(__vpermwi(v1.m_quad, 99), __vpermwi(v2.m_quad, 135));
        const hkQuadReal cross1 = __vmulfp(__vpermwi(v1.m_quad, 135), __vpermwi(v2.m_quad, 99));
        m_quad = __vsubfp(cross0, cross1);
    }
    __forceinline void setInterpolate4(const hkVector4 &a, const hkVector4 &b, const hkSimdReal &t)
    {
        const hkQuadReal tt = __vspltw(t.m_real, 0);
        const hkQuadReal s = __vsubfp(lbl_82132D10, tt);
        m_quad = __vmaddfp(tt, b.m_quad, __vmulfp(s, a.m_quad));
    }
    __forceinline float dot3(const hkVector4 &v) const
    {
        float r;
        __stvewx(__vmsum3fp(m_quad, v.m_quad), &r, 0);
        return r;
    }
    hkQuadReal m_quad;
};

class hkSweptTransform {
public:
    __forceinline float getInterpolationValue(float t) const { return (t - m_centerOfMass0(3)) * m_centerOfMass1(3); }
    __forceinline void getCenterOfMass(float t, hkVector4 &out) const
    {
        float s = getInterpolationValue(t);
        out.setInterpolate4(m_centerOfMass0, m_centerOfMass1, s);
    }
    hkVector4 m_centerOfMass0;    // 0x40 (w: time)
    hkVector4 m_centerOfMass1;    // 0x50 (w: inverse delta time)
};

struct Motion_82DDA348 {
    char pad0[0x40];
    hkSweptTransform m_swept;     // 0x40
};

static __forceinline void getCenterOfMassAt(const Motion_82DDA348 *m, float t, hkVector4 &out)
{
    float s = m->m_swept.getInterpolationValue(t);
    out.setInterpolate4(m->m_swept.m_centerOfMass0, m->m_swept.m_centerOfMass1, s);
}

extern "C" float fn_82DDA348(const Motion_82DDA348 *motionA, const Motion_82DDA348 *motionB,
                             const hkVector4 &point, const hkVector4 &normal, const hkVector4 &velocity,
                             const hkVector4 *arms, float time)
{
    hkVector4 negVel;
    negVel.setNeg4(velocity);
    float dist = negVel.dot3(normal);

    hkVector4 comA;
    getCenterOfMassAt(motionA, time, comA);
    hkVector4 relA;
    relA.setSub4(point, comA);
    hkVector4 crossA;
    crossA.setCross(arms[0], relA);
    float va = crossA.dot3(normal);
    if (va <= 0.0f) {
        dist = va * 1.2f + dist;
    } else {
        dist = va * 0.833333313f + dist;
    }

    hkVector4 comB;
    getCenterOfMassAt(motionB, time, comB);
    hkVector4 relB;
    relB.setSub4(point, comB);
    hkVector4 crossB;
    crossB.setCross(arms[1], relB);
    float vb = crossB.dot3(normal);
    if (vb >= 0.0f) {
        return dist - vb * 1.2f;
    }
    return dist - vb * 0.833333313f;
}
