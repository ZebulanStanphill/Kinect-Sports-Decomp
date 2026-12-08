// Havok: plane equation of the triangle (a, b, c) into `plane` (normal = (b - a) x (c - a),
// normalised, w = -n.a). With `check` set, edges whose squared length is not above the
// owner's minimum (+0x7d4) and triangles whose doubled area is below +0x7d8 make the
// result 0 and set the owner's "degenerate" flag (+0x7d0). Returns 1 otherwise.
#include "havok/hkBase.h"

typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;
typedef __vector4 hkQuadReal;

extern "C" {
__vector4 __lvlx(const void *base, int offset);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vspltisw(int value);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vnmsubfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
__vector4 __vrsqrtefp(__vector4 v);
__vector4 __vcmpeqfp(__vector4 a, __vector4 b);
__vector4 __vsel(__vector4 a, __vector4 b, __vector4 c);
__vector4 __vpermwi(__vector4 v, int control);
void __stvewx(__vector4, void *, int);
extern const hkQuadReal lbl_82132D00;   // Havok's zero vector
extern const hkQuadReal lbl_82132D70;   // Havok's vector of four 0.5s
}

class hkSimdReal {
public:
    HK_FORCE_INLINE hkSimdReal(const hkQuadReal &q) : m_real(q) {}
    HK_FORCE_INLINE hkSimdReal(const float &x) { m_real = __vspltw(__lvlx(&x, 0), 0); }
    HK_FORCE_INLINE operator hkReal() const
    {
        hkReal r;
        __stvewx(m_real, &r, 0);
        return r;
    }
    HK_FORCE_INLINE hkSimdReal operator-() const { return hkSimdReal(__vsubfp(lbl_82132D00, m_real)); }
    hkQuadReal m_real;
};

class hkVector4 {
public:
    HK_FORCE_INLINE void operator=(const hkVector4 &v) { m_quad = v.m_quad; }
    HK_FORCE_INLINE hkReal &operator()(int i) { return m_quad.vector4_f32[i]; }
    HK_FORCE_INLINE const hkReal &operator()(int i) const { return m_quad.vector4_f32[i]; }
    HK_FORCE_INLINE void setSub4(const hkVector4 &a, const hkVector4 &b) { m_quad = __vsubfp(a.m_quad, b.m_quad); }
    HK_FORCE_INLINE void mul4(const hkSimdReal &s) { m_quad = __vmulfp(m_quad, s.m_real); }
    HK_FORCE_INLINE void setCross(const hkVector4 &v1, const hkVector4 &v2)
    {
        const hkQuadReal cross0 = __vmulfp(__vpermwi(v1.m_quad, 99), __vpermwi(v2.m_quad, 135));
        const hkQuadReal cross1 = __vmulfp(__vpermwi(v1.m_quad, 135), __vpermwi(v2.m_quad, 99));
        m_quad = __vsubfp(cross0, cross1);
    }
    HK_FORCE_INLINE hkSimdReal dot3(const hkVector4 &v) const { return hkSimdReal(__vmsum3fp(m_quad, v.m_quad)); }
    HK_FORCE_INLINE hkSimdReal lengthSquared3() const { return hkSimdReal(__vmsum3fp(m_quad, m_quad)); }
    HK_FORCE_INLINE hkSimdReal length3() const
    {
        const hkQuadReal zero = __vspltisw(0);
        const hkQuadReal len2 = __vmsum3fp(m_quad, m_quad);
        hkQuadReal e = __vrsqrtefp(len2);
        const hkQuadReal halfLen2 = __vmulfp(len2, lbl_82132D70);
        e = __vmaddfp(e, __vnmsubfp(halfLen2, __vmulfp(e, e), lbl_82132D70), e);
        e = __vmaddfp(e, __vnmsubfp(halfLen2, __vmulfp(e, e), lbl_82132D70), e);
        e = __vsel(e, zero, __vcmpeqfp(zero, len2));
        return hkSimdReal(__vmulfp(len2, e));
    }
    hkQuadReal m_quad;
};

struct Owner_82D1EB20 {
    char pad0[0x7d0];
    hkBool m_degenerate;        // +0x7d0
    char pad7d1[3];
    hkReal m_minEdgeLengthSq;   // +0x7d4
    hkReal m_minArea;           // +0x7d8
};

extern "C" int fn_82D1EB20(Owner_82D1EB20 *self, const hkVector4 &a, const hkVector4 &b, const hkVector4 &c,
                           hkVector4 &plane, bool check)
{
    const hkReal minEdge = self->m_minEdgeLengthSq;
    int result = 1;

    hkVector4 e0;
    e0.setSub4(b, a);
    if (check && hkReal(e0.lengthSquared3()) <= minEdge) {
        result = 0;
        self->m_degenerate = true;
    }
    hkVector4 e1;
    e1.setSub4(c, a);
    if (check && hkReal(e1.lengthSquared3()) <= minEdge) {
        result = 0;
        self->m_degenerate = true;
    }
    hkVector4 e2;
    e2.setSub4(c, b);
    if (check && hkReal(e2.lengthSquared3()) <= minEdge) {
        result = 0;
        self->m_degenerate = true;
    }

    plane.setCross(e0, e1);
    plane(3) = plane.length3();
    if (check && plane(3) < self->m_minArea) {
        result = 0;
        self->m_degenerate = true;
    }
    plane.mul4(1.0f / plane(3));
    plane(3) = -plane.dot3(a);
    return result;
}
