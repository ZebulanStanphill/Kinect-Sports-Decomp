// hkpCylinderShape::hkpCylinderShape(const hkVector4 &vertexA, const hkVector4 &vertexB, hkReal cylinderRadius,
// hkReal paddingRadius) (Physics/Collide/Shape/Convex/Cylinder/hkpCylinderShape.cpp).
// Not matched: 99.98% with /O2 /QVMXReserve. The round-up threshold function (fn_82D40880) and
// presetPerpendicularVector (fn_82D408C8) are defined earlier in the same file in the original, and the compiler
// used what it knew about their registers: r3-r5, r9 and f11 stay live across the calls. Static, not inlined
// copies of both give exactly the original's code. The one remaining difference is not in the code: the split
// original has no relocation on `stfs f0, 0x19c8(r9)` (s_intRoundUpThreshold, lbl_831819C8), because the
// splitter assumed the call clobbers r9. 0.8f is a literal (the map names the game's copy __real@3f4ccccd, as
// func_82DA0DD8's does); 1.0f is lbl_82002AE0, which Matching units reference.
#include "havok/hkpShape.h"

typedef __declspec(passinreg) __declspec(align(16)) union __vector4 {
    float vector4_f32[4];
    unsigned int vector4_u32[4];
} __vector4;
typedef __vector4 hkQuadReal;
extern "C" {
__vector4 __vxor(__vector4, __vector4);
__vector4 __vsubfp(__vector4, __vector4);
__vector4 __vmulfp(__vector4, __vector4);
__vector4 __vmsum3fp(__vector4, __vector4);
__vector4 __vrsqrtefp(__vector4);
__vector4 __vnmsubfp(__vector4, __vector4, __vector4);
__vector4 __vmaddfp(__vector4, __vector4, __vector4);
__vector4 __vcmpeqfp(__vector4, __vector4);
__vector4 __vsel(__vector4, __vector4, __vector4);
__vector4 __vspltisw(int);
__vector4 __vspltw(__vector4, unsigned int);
__vector4 __vpermwi(__vector4, unsigned int);
}

static const float lbl_82002AE0 = 1.0f;   // the game's 1.0f (Matching units reference it)
extern "C" float lbl_831819C8;            // hkpCylinderShape::s_intRoundUpThreshold (-1.0f)

class hkVector4 {
public:
    HK_FORCE_INLINE void operator=(const hkVector4 &v) { m_quad = v.m_quad; }
    HK_FORCE_INLINE void setZero4() { m_quad = __vxor(m_quad, m_quad); }
    HK_FORCE_INLINE void setSub4(const hkVector4 &a, const hkVector4 &b) { m_quad = __vsubfp(a.m_quad, b.m_quad); }
    HK_FORCE_INLINE void setCross(const hkVector4 &a, const hkVector4 &b)
    {
        const hkQuadReal c0 = __vmulfp(__vpermwi(a.m_quad, 0x63), __vpermwi(b.m_quad, 0x87));
        const hkQuadReal c1 = __vmulfp(__vpermwi(a.m_quad, 0x87), __vpermwi(b.m_quad, 0x63));
        m_quad = __vsubfp(c0, c1);
    }
    HK_FORCE_INLINE void normalize3()
    {
        const hkQuadReal zero = __vspltisw(0);
        const hkQuadReal &half = *(const hkQuadReal *)"?";
        const hkQuadReal len2 = __vmsum3fp(m_quad, m_quad);
        hkQuadReal e = __vrsqrtefp(len2);
        const hkQuadReal halfLen2 = __vmulfp(len2, half);
        e = __vmaddfp(e, __vnmsubfp(halfLen2, __vmulfp(e, e), half), e);
        e = __vmaddfp(e, __vnmsubfp(halfLen2, __vmulfp(e, e), half), e);
        e = __vsel(e, zero, __vcmpeqfp(zero, len2));
        m_quad = __vmulfp(m_quad, __vspltw(e, 0));
    }
    HK_FORCE_INLINE hkReal &operator()(int i) { return m_quad.vector4_f32[i]; }
    HK_FORCE_INLINE const hkReal &operator()(int i) const { return m_quad.vector4_f32[i]; }
    hkQuadReal m_quad;
};

extern "C" double fabs(double);
static HK_FORCE_INLINE hkReal hkFabs(hkReal r) { return (hkReal)::fabs(r); }

// hkVector4Util::calculatePerpendicularVector
static HK_FORCE_INLINE void calculatePerpendicularVector(const hkVector4 &vectorIn, hkVector4 &biVectorOut)
{
    int min = 0;
    int ok1 = 1;
    int ok2 = 2;
    hkReal a0 = hkFabs(vectorIn(0));
    hkReal a1 = hkFabs(vectorIn(1));
    hkReal a2 = hkFabs(vectorIn(2));
    if (a1 < a0) {
        ok1 = 0;
        min = 1;
        a0 = a1;
    }
    if (a2 < a0) {
        ok2 = min;
        min = 2;
    }
    biVectorOut.setZero4();
    biVectorOut(ok1) = vectorIn(ok2);
    biVectorOut(ok2) = -vectorIn(ok1);
}

class hkpCylinderShape : public hkpConvexShape {
public:
    HK_DECLARE_CLASS_ALLOCATOR(HK_MEMORY_CLASS_SHAPE);
    hkpCylinderShape(const hkVector4 &vertexA, const hkVector4 &vertexB, hkReal cylinderRadius, hkReal paddingRadius);
    void setCylinderRadius(hkReal radius)
    {
        m_cylRadius = radius;
        m_vertexA(3) = m_radius + radius;
        m_vertexB(3) = m_radius + radius;
    }
    void presetPerpendicularVector();

    hkReal m_cylRadius;                                      // +0x14
    hkReal m_cylBaseRadiusFactorForHeightFieldCollisions;   // +0x18
    hkVector4 m_vertexA;                                     // +0x20
    hkVector4 m_vertexB;                                     // +0x30
    hkVector4 m_perpendicular1;                              // +0x40
    hkVector4 m_perpendicular2;                              // +0x50
};

extern "C" {
// Defined earlier in the same file in the original (the compiler knows which registers they use).
static __declspec(noinline) hkReal fn_82D40880()
{
    for (hkReal x = 0.0f; x < 1.1f; x += 0.01f) {
        if (int(x) != 0)
            return x;
    }
    return lbl_82002AE0;
}

static __declspec(noinline) void fn_82D408C8(hkpCylinderShape *self)
{
    hkVector4 axis;
    axis.setSub4(self->m_vertexB, self->m_vertexA);
    axis.normalize3();
    calculatePerpendicularVector(axis, self->m_perpendicular1);
    self->m_perpendicular1.normalize3();
    self->m_perpendicular2.setCross(axis, self->m_perpendicular1);
}
}

void hkpCylinderShape::presetPerpendicularVector() { fn_82D408C8(this); }

hkpCylinderShape::hkpCylinderShape(const hkVector4 &vertexA, const hkVector4 &vertexB, hkReal cylinderRadius,
                                   hkReal paddingRadius)
    : hkpConvexShape(HK_SHAPE_CYLINDER, paddingRadius)
{
    if (lbl_831819C8 < 0.0f)
        lbl_831819C8 = lbl_82002AE0 - fn_82D40880();
    m_vertexA = vertexA;
    m_vertexB = vertexB;
    setCylinderRadius(cylinderRadius);
    presetPerpendicularVector();
    m_cylBaseRadiusFactorForHeightFieldCollisions = 0.8f;
}
