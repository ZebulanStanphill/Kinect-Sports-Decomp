// Havok: constraint data setInWorldSpace(bodyA, bodyB, pivot, axis) with the constrained axis index
// stored at 0xa2 (the world-space twin of fn_82D98D40): both pivots in body space
// (fn_82CE5088 = setTransformedInversePos), frame A gets the identity rotation, frame B the axis
// rotated into body B's space as column [axis], a normalised perpendicular
// (hkVector4Util::calculatePerpendicularVector) as column [(axis + 1) % 3] and their cross as
// column [(axis + 2) % 3].
#include <math.h>

typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;
typedef __vector4 hkQuadReal;
extern "C" {
__vector4 __vsubfp(__vector4, __vector4);
__vector4 __vmulfp(__vector4, __vector4);
__vector4 __vxor(__vector4, __vector4);
__vector4 __vmsum3fp(__vector4, __vector4);
__vector4 __vrsqrtefp(__vector4);
__vector4 __vnmsubfp(__vector4, __vector4, __vector4);
__vector4 __vmaddfp(__vector4, __vector4, __vector4);
__vector4 __vcmpeqfp(__vector4, __vector4);
__vector4 __vsel(__vector4, __vector4, __vector4);
__vector4 __vspltw(__vector4, unsigned int);
__vector4 __vpermwi(__vector4, int);
__vector4 __vspltisw(int);
__vector4 __vmrghw(__vector4, __vector4);
extern const hkQuadReal lbl_82132D70;   // Havok's global vector of four 0.5s
extern const hkQuadReal lbl_82132D00;   // Havok's global zero vector
}

class hkMatrix3;
class hkTransform;
class hkVector4;
extern "C" void fn_82CE5088(hkVector4 *self, const hkTransform *t, const hkVector4 *v);

class hkVector4 {
public:
    __forceinline void operator=(const hkVector4 &v) { m_quad = v.m_quad; }
    __forceinline float &operator()(int i) { return m_quad.vector4_f32[i]; }
    __forceinline const float &operator()(int i) const { return m_quad.vector4_f32[i]; }
    __forceinline void setZero4() { m_quad = __vxor(m_quad, m_quad); }
    __forceinline void setCross(const hkVector4 &v1, const hkVector4 &v2)
    {
        const hkQuadReal cross0 = __vmulfp(__vpermwi(v1.m_quad, 99), __vpermwi(v2.m_quad, 135));
        const hkQuadReal cross1 = __vmulfp(__vpermwi(v1.m_quad, 135), __vpermwi(v2.m_quad, 99));
        m_quad = __vsubfp(cross0, cross1);
    }
    __forceinline void normalize3()
    {
        const hkQuadReal zero = __vspltisw(0);
        const hkQuadReal len2 = __vmsum3fp(m_quad, m_quad);
        hkQuadReal e = __vrsqrtefp(len2);
        const hkQuadReal halfLen2 = __vmulfp(len2, lbl_82132D70);
        const hkQuadReal half = lbl_82132D70;
        hkQuadReal t = __vmulfp(e, e);
        t = __vnmsubfp(halfLen2, t, half);
        e = __vmaddfp(e, t, e);
        t = __vmulfp(e, e);
        t = __vnmsubfp(halfLen2, t, half);
        e = __vmaddfp(e, t, e);
        e = __vsel(e, zero, __vcmpeqfp(zero, len2));
        m_quad = __vmulfp(m_quad, __vspltw(e, 0));
    }
    __forceinline void _setRotatedInverseDir(const hkMatrix3 &r, const hkVector4 &b);
    __forceinline void setTransformedInversePos(const hkTransform &t, const hkVector4 &v) { fn_82CE5088(this, &t, &v); }
    hkQuadReal m_quad;
};

class hkMatrix3 {
public:
    __forceinline hkVector4 &getColumn(int i) { return (&m_col0)[i]; }
    __forceinline const hkVector4 &getColumn(int i) const { return (&m_col0)[i]; }
    __forceinline void setIdentity()
    {
        hkVector4 zero;
        zero.setZero4();
        m_col0 = zero;
        m_col1 = zero;
        m_col2 = zero;
        m_col0(0) = 1.0f;
        m_col1(1) = 1.0f;
        m_col2(2) = 1.0f;
    }
    hkVector4 m_col0;
    hkVector4 m_col1;
    hkVector4 m_col2;
};

__forceinline void hkVector4::_setRotatedInverseDir(const hkMatrix3 &r, const hkVector4 &b)
{
    const hkQuadReal d0 = __vmsum3fp(r.getColumn(0).m_quad, b.m_quad);
    const hkQuadReal d1 = __vmsum3fp(r.getColumn(1).m_quad, b.m_quad);
    const hkQuadReal d2 = __vmsum3fp(r.getColumn(2).m_quad, b.m_quad);
    const hkQuadReal xz = __vmrghw(d0, d2);
    const hkQuadReal y0 = __vmrghw(d1, lbl_82132D00);
    m_quad = __vmrghw(xz, y0);
}

class hkTransform {
public:
    __forceinline const hkMatrix3 &getRotation() const { return m_rotation; }
    hkMatrix3 m_rotation;
    hkVector4 m_translation;
};

struct ConstraintData_82D99038 {
    char pad00[0x20];
    hkTransform m_transformA;            // 0x20
    hkTransform m_transformB;            // 0x60
    char padA0[2];
    unsigned char m_axisIndex;           // 0xa2
};

static __forceinline void calculatePerpendicularVector(const hkVector4 &vectorIn, hkVector4 &biVectorOut)
{
    int min = 0;
    int ok1 = 1;
    int ok2 = 2;

    float a0 = fabs(vectorIn(0));
    float a1 = fabs(vectorIn(1));
    float a2 = fabs(vectorIn(2));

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

extern "C" void fn_82D99038(ConstraintData_82D99038 *self, const hkTransform &bodyATransform,
                            const hkTransform &bodyBTransform, const hkVector4 &pivot,
                            const hkVector4 &axis)
{
    self->m_transformA.m_translation.setTransformedInversePos(bodyATransform, pivot);
    self->m_transformB.m_translation.setTransformedInversePos(bodyBTransform, pivot);
    self->m_transformA.m_rotation.setIdentity();

    hkMatrix3 &rotB = self->m_transformB.m_rotation;
    int axisIndex = self->m_axisIndex;
    hkVector4 &col = rotB.getColumn(axisIndex);
    col._setRotatedInverseDir(bodyBTransform.getRotation(), axis);
    hkVector4 &perp = rotB.getColumn((axisIndex + 1) % 3);
    calculatePerpendicularVector(col, perp);
    perp.normalize3();
    rotB.getColumn((axisIndex + 2) % 3).setCross(col, rotB.getColumn((axisIndex + 1) % 3));
}
