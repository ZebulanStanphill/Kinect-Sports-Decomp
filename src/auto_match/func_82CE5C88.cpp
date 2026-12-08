// hkQuaternion::removeAxisComponent(const hkVector4 &axis): rotates the axis by the quaternion and
// replaces the quaternion by the shortest rotation that brings the rotated axis back onto the axis
// (identity when they are parallel, a half turn about a perpendicular when they are opposite).
#include <math.h>

typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;
typedef __vector4 hkQuadReal;

extern "C" {
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vspltisw(int value);
__vector4 __vxor(__vector4 a, __vector4 b);
__vector4 __vaddfp(__vector4 a, __vector4 b);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vnmsubfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
__vector4 __vrsqrtefp(__vector4 v);
__vector4 __vcmpeqfp(__vector4 a, __vector4 b);
__vector4 __vsel(__vector4 a, __vector4 b, __vector4 c);
__vector4 __vpermwi(__vector4 v, int control);
void __stvewx(__vector4 v, void *base, int offset);
extern const hkQuadReal lbl_82132D70;   // Havok's global vector of four 0.5s
extern const hkQuadReal lbl_82132D80;   // Havok's global vector of four -0.5s
extern const hkQuadReal lbl_82132D50;   // hkQuaternion identity (0, 0, 0, 1)
float fn_82CE55B8(float x);             // hkMath::acos
}

class hkQuaternion;

class hkVector4 {
public:
    __forceinline void operator=(const hkVector4 &v) { m_quad = v.m_quad; }
    __forceinline float &operator()(int i) { return m_quad.vector4_f32[i]; }
    __forceinline const float &operator()(int i) const { return m_quad.vector4_f32[i]; }
    __forceinline void setZero4() { m_quad = __vxor(m_quad, m_quad); }
    __forceinline float dot3(const hkVector4 &a) const
    {
        float r;
        __stvewx(__vmsum3fp(m_quad, a.m_quad), &r, 0);
        return r;
    }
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
        e = __vmaddfp(e, __vnmsubfp(halfLen2, __vmulfp(e, e), lbl_82132D70), e);
        e = __vmaddfp(e, __vnmsubfp(halfLen2, __vmulfp(e, e), lbl_82132D70), e);
        e = __vsel(e, zero, __vcmpeqfp(zero, len2));
        m_quad = __vmulfp(m_quad, __vspltw(e, 0));
    }
    __forceinline void setRotatedDir(const hkQuaternion &q, const hkVector4 &dir);
    hkQuadReal m_quad;
};

class hkQuaternion;
extern "C" void fn_82CE5690(hkQuaternion *q, const hkVector4 *axis, float angle);   // setAxisAngle

class hkQuaternion {
public:
    __forceinline void setIdentity() { m_vec.m_quad = lbl_82132D50; }
    __forceinline void setAxisAngle(const hkVector4 &axis, float angle) { fn_82CE5690(this, &axis, angle); }
    void removeAxisComponent(const hkVector4 &axis);
    hkVector4 m_vec;
};

__forceinline void hkVector4::setRotatedDir(const hkQuaternion &q, const hkVector4 &dir)
{
    const hkQuadReal qreal = __vspltw(q.m_vec.m_quad, 3);
    const hkQuadReal q2minus1 = __vmaddfp(qreal, qreal, lbl_82132D80);
    hkQuadReal ret = __vmulfp(dir.m_quad, q2minus1);
    const hkQuadReal imagDotDir = __vspltw(__vmsum3fp(q.m_vec.m_quad, dir.m_quad), 0);
    ret = __vmaddfp(imagDotDir, q.m_vec.m_quad, ret);
    hkVector4 imagCrossDir;
    imagCrossDir.setCross(q.m_vec, dir);
    ret = __vmaddfp(qreal, imagCrossDir.m_quad, ret);
    m_quad = __vaddfp(ret, ret);
}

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

extern "C" void fn_82CE5C88(hkQuaternion *self, const hkVector4 &axis)
{
    hkVector4 rotatedAxis;
    rotatedAxis.setRotatedDir(*self, axis);
    const float dotProd = axis.dot3(rotatedAxis);

    if (dotProd - 1.0f > -0.001f) {
        self->setIdentity();
        return;
    }
    hkVector4 rotationAxis;
    float rotationAngle;
    if (dotProd + 1.0f < 0.001f) {
        calculatePerpendicularVector(axis, rotationAxis);
        rotationAngle = 3.14159274f;
    } else {
        rotationAngle = fn_82CE55B8(dotProd);
        rotationAxis.setCross(axis, rotatedAxis);
        rotationAxis.normalize3();
    }
    self->setAxisAngle(rotationAxis, rotationAngle);
}
