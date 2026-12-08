// Havok hkpRagdollConstraintData::setAsymmetricConeAngle(cone_min, cone_max): rotates the
// twist axis of base B about the plane axis by -(min + max) / 2 (hkQuaternion::setAxisAngle
// = fn_82CE5690, hkVector4::_setRotatedDir(quaternion) inlined), rebuilds the cross-product
// axis and sets the cone limit to half the range. NOT matching (80.25% at /O2 /QVMXReserve):
// same instructions, different order and vector register numbers.
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;
typedef __vector4 hkQuadReal;
extern "C" {
__vector4 __vmulfp(__vector4, __vector4);
__vector4 __vaddfp(__vector4, __vector4);
__vector4 __vsubfp(__vector4, __vector4);
__vector4 __vmsum3fp(__vector4, __vector4);
__vector4 __vmaddfp(__vector4, __vector4, __vector4);
__vector4 __vspltw(__vector4, unsigned int);
__vector4 __vpermwi(__vector4, int);
extern const hkQuadReal lbl_82132D80[2];
}
typedef hkQuadReal hkSimdReal;
class hkQuaternion;
class hkVector4 {
public:
    __forceinline void operator=(const hkVector4 &v) { m_quad = v.m_quad; }
    __forceinline hkSimdReal getSimdAt(int i) const
    {
        switch (i) { case 0: return __vspltw(m_quad, 0); case 1: return __vspltw(m_quad, 1); case 2: return __vspltw(m_quad, 2); default: return __vspltw(m_quad, 3); }
    }
    __forceinline hkSimdReal dot3(const hkVector4 &v) const { return __vspltw(__vmsum3fp(m_quad, v.m_quad), 0); }
    __forceinline void setMul4(hkSimdReal r, const hkVector4 &v) { m_quad = __vmulfp(v.m_quad, r); }
    __forceinline void addMul4(hkSimdReal r, const hkVector4 &v) { m_quad = __vaddfp(__vmulfp(r, v.m_quad), m_quad); }
    __forceinline void setAdd4(const hkVector4 &a, const hkVector4 &b) { m_quad = __vaddfp(a.m_quad, b.m_quad); }
    __forceinline void setCross(const hkVector4 &a, const hkVector4 &b)
    {
        m_quad = __vsubfp(__vmulfp(__vpermwi(a.m_quad, 99), __vpermwi(b.m_quad, 135)), __vmulfp(__vpermwi(a.m_quad, 135), __vpermwi(b.m_quad, 99)));
    }
    __forceinline void _setRotatedDir(const hkQuaternion &quat, const hkVector4 &direction);
    hkQuadReal m_quad;
};
class hkQuaternion {
public:
    __forceinline const hkVector4 &getImag() const { return m_vec; }
    __forceinline hkSimdReal getReal() const { return m_vec.getSimdAt(3); }
    hkVector4 m_vec;
};
class hkRotation {
public:
    __forceinline hkVector4 &getColumn(int i) { return (&m_col0)[i]; }
    hkVector4 m_col0, m_col1, m_col2;
};
extern "C" void fn_82CE5690(hkQuaternion *self, const hkVector4 *axis, float angle);
__forceinline void hkVector4::_setRotatedDir(const hkQuaternion &quat, const hkVector4 &direction)
{
    hkSimdReal qreal = quat.m_vec.getSimdAt(3);
    hkSimdReal q2minushalf = __vmaddfp(qreal, qreal, lbl_82132D80[0]);
    hkVector4 ret;
    ret.setMul4(q2minushalf, direction);
    hkSimdReal imagDotDir = quat.getImag().dot3(direction);
    ret.addMul4(imagDotDir, quat.getImag());
    hkVector4 imagCrossDir;
    imagCrossDir.setCross(quat.getImag(), direction);
    ret.addMul4(qreal, imagCrossDir);
    this->setAdd4(ret, ret);
}
struct RangeData_82D98010 {
    char pad0[0x60];
    hkRotation baseB;
    char pad90[0x8c];
    float coneMaxAngle;
    __forceinline void setConeAngularLimit(float a) { coneMaxAngle = a; }
};
extern "C" void fn_82D98010(RangeData_82D98010 *self, float cone_min, float cone_max)
{
    float center_cone = (cone_min + cone_max) * 0.5f;
    float diff_cone = (cone_max - cone_min) * 0.5f;
    hkRotation &baseB = self->baseB;
    hkQuaternion baseModificationB;
    fn_82CE5690(&baseModificationB, &baseB.getColumn(1), -center_cone);
    baseB.getColumn(0)._setRotatedDir(baseModificationB, baseB.getColumn(0));
    baseB.getColumn(2).setCross(baseB.getColumn(0), baseB.getColumn(1));
    self->setConeAngularLimit(diff_cone);
}
