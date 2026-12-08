// Havok hkVector4::setTransformedPos(const hkQsTransform &t, const hkVector4 &v): scale, rotate
// by the quaternion (hkVector4::setRotatedDir), then add the translation. /O2 /QVMXReserve, 91.55%.
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;
typedef __vector4 hkQuadReal;
extern "C" {
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vpermwi(__vector4 v, int control);
__vector4 __vaddfp(__vector4 a, __vector4 b);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
}
extern "C" const hkQuadReal lbl_82132D80;

class hkSimdReal {
public:
    __forceinline hkSimdReal(const hkQuadReal &q) : m_real(q) {}
    hkQuadReal m_real;
};

class hkQuaternion;
class hkVector4 {
public:
    __forceinline hkSimdReal getSimdAt3() const { return __vspltw(m_quad, 3); }
    __forceinline hkSimdReal dot3(const hkVector4 &a) const { return __vmsum3fp(m_quad, a.m_quad); }
    __forceinline void setMul4(const hkVector4 &a, const hkVector4 &b) { m_quad = __vmulfp(a.m_quad, b.m_quad); }
    __forceinline void setMul4(hkSimdReal r, const hkVector4 &a) { m_quad = __vmulfp(a.m_quad, r.m_real); }
    __forceinline void addMul4(hkSimdReal r, const hkVector4 &a) { m_quad = __vmaddfp(__vspltw(r.m_real, 0), a.m_quad, m_quad); }
    __forceinline void addMul4b(hkSimdReal r, const hkVector4 &a) { m_quad = __vmaddfp(r.m_real, a.m_quad, m_quad); }
    __forceinline void setCross(const hkVector4 &v1, const hkVector4 &v2)
    {
        hkQuadReal cross0 = __vmulfp(__vpermwi(v1.m_quad, 99), __vpermwi(v2.m_quad, 135));
        hkQuadReal cross1 = __vmulfp(__vpermwi(v1.m_quad, 135), __vpermwi(v2.m_quad, 99));
        m_quad = __vsubfp(cross0, cross1);
    }
    __forceinline void setAdd4(const hkVector4 &a, const hkVector4 &b) { m_quad = __vaddfp(a.m_quad, b.m_quad); }
    __forceinline void add4(const hkVector4 &a) { m_quad = __vaddfp(m_quad, a.m_quad); }
    __forceinline void setRotatedDir(const hkQuaternion &quat, const hkVector4 &direction);
    hkQuadReal m_quad;
};

class hkQuaternion {
public:
    __forceinline const hkVector4 &getImag() const { return m_vec; }
    hkVector4 m_vec;
};

__forceinline void hkVector4::setRotatedDir(const hkQuaternion &quat, const hkVector4 &direction)
{
    hkSimdReal qreal = quat.m_vec.getSimdAt3();
    hkSimdReal q2minus1 = __vmaddfp(qreal.m_real, qreal.m_real, lbl_82132D80);
    hkVector4 ret;
    ret.setMul4(q2minus1, direction);
    hkSimdReal imagDotDir = quat.getImag().dot3(direction);
    ret.addMul4(imagDotDir, quat.getImag());
    hkVector4 imagCrossDir;
    imagCrossDir.setCross(quat.getImag(), direction);
    ret.addMul4b(qreal, imagCrossDir);
    setAdd4(ret, ret);
}

class hkQsTransform {
public:
    hkVector4 m_translation;
    hkQuaternion m_rotation;
    hkVector4 m_scale;
};

extern "C" void fn_82CE5148(hkVector4 *self, const hkQsTransform &t, const hkVector4 &v)
{
    hkVector4 scaled;
    scaled.setMul4(v, t.m_scale);
    self->setRotatedDir(t.m_rotation, scaled);
    self->add4(t.m_translation);
}
