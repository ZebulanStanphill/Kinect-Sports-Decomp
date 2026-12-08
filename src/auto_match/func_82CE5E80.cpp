// Havok hkQuaternion::decomposeRestAxis(axis, restOut, angleOut): the rest rotation is this quaternion with its
// rotation about the axis removed (removeAxisComponent, fn_82CE5C88); the remaining rotation about the axis is
// rest^-1 * this, whose angle (signed by the direction of its imaginary part along the axis) is returned.
#include <math.h>
#include "havok/hkBaseTypes.h"

typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

extern "C" {
__vector4 __lvlx(const void *base, int offset);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
__vector4 __vpermwi(__vector4 v, int control);
__vector4 __vrlimi(__vector4 a, __vector4 b, unsigned int mask, unsigned int rotate);
__vector4 __vxor(__vector4 a, __vector4 b);
void __stvewx(__vector4 v, void *base, int offset);
extern const __vector4 lbl_82132790;    // sign mask of x, y, z (conjugate)
double fn_82F65E18(double x);           // acos
}

typedef __vector4 hkQuadReal;

class hkSimdReal {
public:
    __forceinline hkSimdReal() {}
    __forceinline hkSimdReal(const hkQuadReal &x) { q = x; }
    __forceinline hkSimdReal(const float &x) { q = __vspltw(__lvlx(&x, 0), 0); }
    __forceinline operator float() const { float f; __stvewx(q, &f, 0); return f; }
    hkQuadReal q;
};

__forceinline hkSimdReal operator*(hkSimdReal a, hkSimdReal b) { return hkSimdReal(__vmulfp(a.q, b.q)); }
__forceinline hkBool operator<(const hkSimdReal &a, const hkSimdReal &b) { return float(a) < float(b); }

class hkVector4 {
public:
    __forceinline hkVector4() {}
    __forceinline hkVector4(const hkVector4 &v) { q = v.q; }
    __forceinline hkVector4 &operator=(const hkVector4 &v) { q = v.q; return *this; }
    __forceinline float operator()(int i) const { return q.vector4_f32[i]; }
    __forceinline hkSimdReal getSimdAt3() const { return __vspltw(q, 3); }
    __forceinline void addMul4(hkSimdReal r, const hkVector4 &a) { q = __vmaddfp(a.q, r.q, q); }
    __forceinline hkSimdReal dot3(const hkVector4 &a) const { return __vmsum3fp(q, a.q); }
    __forceinline void setCross(const hkVector4 &a, const hkVector4 &b)
    {
        q = __vsubfp(__vmulfp(__vpermwi(a.q, 99), __vpermwi(b.q, 135)),
                     __vmulfp(__vpermwi(a.q, 135), __vpermwi(b.q, 99)));
    }
    hkQuadReal q;
};

static __forceinline float Acos(float r)
{
    if (fabs(r) >= 1.0f) {
        r = (r > 0) ? 0.0f : 3.14159274f;
        return r;
    }
    return (float)fn_82F65E18(r);
}

class hkQuaternion {
public:
    __forceinline hkQuaternion &operator=(const hkQuaternion &q) { m_vec = q.m_vec; return *this; }
    __forceinline const hkVector4 &getImag() const { return m_vec; }
    __forceinline float getReal() const { return m_vec(3); }
    __forceinline void setInverse(const hkQuaternion &q) { m_vec.q = __vxor(q.m_vec.q, lbl_82132790); }
    __forceinline void setMul(const hkQuaternion &q0, const hkQuaternion &q1)
    {
        hkVector4 vec;
        vec.setCross(q0.m_vec, q1.m_vec);
        vec.addMul4(q0.m_vec.getSimdAt3(), q1.m_vec);
        vec.addMul4(q1.m_vec.getSimdAt3(), q0.m_vec);
        hkQuadReal w = __vsubfp(__vmulfp(q0.m_vec.q, q1.m_vec.q), __vspltw(__vmsum3fp(q0.m_vec.q, q1.m_vec.q), 0));
        m_vec.q = __vrlimi(vec.q, w, 1, 0);
    }
    __forceinline void setInverseMul(const hkQuaternion &q0, const hkQuaternion &q1)
    {
        hkQuaternion qInv;
        qInv.setInverse(q0);
        setMul(qInv, q1);
    }
    __forceinline float getAngle() const
    {
        float angle = fabs(m_vec(3));
        angle = Acos(angle);
        return angle * 2.0f;
    }
    void decomposeRestAxis(const hkVector4 &axis, hkQuaternion &restOut, float &angleOut) const;
    hkVector4 m_vec;
};

extern "C" void fn_82CE5C88(hkQuaternion *self, const hkVector4 &axis);   // hkQuaternion::removeAxisComponent

extern "C" void fn_82CE5E80(const hkQuaternion *self, const hkVector4 &axis, hkQuaternion &restOut, float &angleOut)
{
    restOut = *self;
    fn_82CE5C88(&restOut, axis);
    hkQuaternion axisRot;
    axisRot.setInverseMul(restOut, *self);
    angleOut = axisRot.getAngle();
    if (hkSimdReal(axisRot.getReal()) * axisRot.getImag().dot3(axis) < hkSimdReal(0.0f)) {
        angleOut = -angleOut;
    }
}
