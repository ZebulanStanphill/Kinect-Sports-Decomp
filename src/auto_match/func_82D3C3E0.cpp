// Havok: ray cast against a sphere of the given radius at the origin (hkpSphereShape::castRay
// body, profiled as "TtrcSphere" by its caller). Far starts are first moved close to the sphere,
// then the quadratic is solved; on a hit closer than the current fraction the fraction, the
// normal (hit point / radius) and an invalid shape key are written.
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;
typedef __vector4 hkQuadReal;
extern "C" {
__vector4 __lvlx(const void *, int);
__vector4 __vspltw(__vector4, unsigned int);
__vector4 __vsubfp(__vector4, __vector4);
__vector4 __vmulfp(__vector4, __vector4);
__vector4 __vmaddfp(__vector4, __vector4, __vector4);
__vector4 __vmsum3fp(__vector4, __vector4);
void __stvewx(__vector4, void *, int);
extern const hkQuadReal lbl_82132D10;   // Havok's (1, 1, 1, 1)
}
#include <math.h>

class hkBool {
public:
    __forceinline hkBool(bool b) { m_bool = (char)b; }
    char m_bool;
};

class hkSimdReal {
public:
    __forceinline hkSimdReal(const float &x) { q = __vspltw(__lvlx(&x, 0), 0); }
    hkQuadReal q;
};

class hkVector4 {
public:
    __forceinline void operator=(const hkVector4 &v) { m_quad = v.m_quad; }
    __forceinline void setSub4(const hkVector4 &a, const hkVector4 &b) { m_quad = __vsubfp(a.m_quad, b.m_quad); }
    __forceinline void setMul4(const hkSimdReal &s, const hkVector4 &v) { m_quad = __vmulfp(v.m_quad, s.q); }
    __forceinline void setInterpolate4(const hkVector4 &a, const hkVector4 &b, const hkSimdReal &t)
    {
        hkQuadReal bt = __vspltw(t.q, 0);
        hkQuadReal at = __vsubfp(lbl_82132D10, bt);
        m_quad = __vmaddfp(bt, b.m_quad, __vmulfp(at, a.m_quad));
    }
    __forceinline float dot3(const hkVector4 &a) const
    {
        float r;
        __stvewx(__vmsum3fp(m_quad, a.m_quad), &r, 0);
        return r;
    }
    __forceinline float lengthSquared3() const
    {
        float r;
        __stvewx(__vmsum3fp(m_quad, m_quad), &r, 0);
        return r;
    }
    hkQuadReal m_quad;
};

struct hkpShapeRayCastInput {
    hkVector4 m_from;
    hkVector4 m_to;
};

struct hkpShapeRayCastOutput {
    hkVector4 m_normal;          // 0x00
    float m_hitFraction;         // 0x10
    int pad14[3];
    unsigned int m_shapeKeys[8]; // 0x20
    int m_shapeKeyIndex;         // 0x40
};

extern "C" hkBool fn_82D3C3E0(float radius, const hkpShapeRayCastInput &input, hkpShapeRayCastOutput &results)
{
    const float radiusSq = radius * radius;
    hkVector4 dir;
    dir.setSub4(input.m_to, input.m_from);
    float b = dir.dot3(input.m_from);
    if (b >= 0.0f) {
        return false;
    }
    const float a = dir.lengthSquared3();
    hkVector4 from;
    float offset;
    if (b * b > a * radiusSq * 100.0f) {
        if (a < radiusSq) {
            return false;
        }
        offset = -b;
        float t = offset / a;
        from.setInterpolate4(input.m_from, input.m_to, t);
        b = 0.0f;
    } else {
        from = input.m_from;
        offset = 0.0f;
    }
    const float c = from.lengthSquared3() - radiusSq;
    const float det = b * b - c * a;
    if (det > 0.0f) {
        float t = -b - (float)sqrt(det);
        t = t + offset;
        if (t < results.m_hitFraction * a && t >= 0.0f) {
            t = t / a;
            results.m_hitFraction = t;
            hkVector4 p;
            p.setInterpolate4(input.m_from, input.m_to, t);
            results.m_normal.setMul4(1.0f / radius, p);
            results.m_shapeKeys[results.m_shapeKeyIndex] = 0xffffffff;
            return true;
        }
    }
    return false;
}
