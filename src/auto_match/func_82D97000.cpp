// Havok: hinge-style constraint data setInBodySpace(pivotA, pivotB, axisA, axisB, axisAPerp,
// axisBPerp): pivots become the translations of the two constraint frames, the axes and
// their perpendiculars (normalised) the first two rotation columns, the third their cross.
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;
typedef __vector4 hkQuadReal;
extern "C" {
__vector4 __vsubfp(__vector4, __vector4);
__vector4 __vmulfp(__vector4, __vector4);
__vector4 __vmsum3fp(__vector4, __vector4);
__vector4 __vrsqrtefp(__vector4);
__vector4 __vnmsubfp(__vector4, __vector4, __vector4);
__vector4 __vmaddfp(__vector4, __vector4, __vector4);
__vector4 __vcmpeqfp(__vector4, __vector4);
__vector4 __vsel(__vector4, __vector4, __vector4);
__vector4 __vspltw(__vector4, unsigned int);
__vector4 __vpermwi(__vector4, int);
__vector4 __vspltisw(int);
extern const hkQuadReal lbl_82132D70;   // Havok's global vector of four 0.5s
}

class hkVector4 {
public:
    __forceinline void operator=(const hkVector4 &v) { m_quad = v.m_quad; }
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
    hkQuadReal m_quad;
};

struct hkRotation_82D97000 {
    hkVector4 m_col0;
    hkVector4 m_col1;
    hkVector4 m_col2;
    hkVector4 &getColumn(int i) { return (&m_col0)[i]; }
};

struct hkTransform_82D97000 {
    hkRotation_82D97000 m_rotation;
    hkVector4 m_translation;
};

struct ConstraintData_82D97000 {
    char pad00[0x20];
    hkTransform_82D97000 m_transformA;   // 0x20
    hkTransform_82D97000 m_transformB;   // 0x60
};

extern "C" void fn_82D97000(ConstraintData_82D97000 *self, const hkVector4 &pivotA,
                            const hkVector4 &pivotB, const hkVector4 &axisA, const hkVector4 &axisB,
                            const hkVector4 &axisAPerp, const hkVector4 &axisBPerp)
{
    self->m_transformA.m_translation = pivotA;
    self->m_transformB.m_translation = pivotB;
    hkRotation_82D97000 &rA = self->m_transformA.m_rotation;
    rA.m_col0 = axisA;
    rA.m_col0.normalize3();
    rA.m_col1 = axisAPerp;
    rA.m_col1.normalize3();
    rA.m_col2.setCross(rA.m_col0, rA.m_col1);
    hkRotation_82D97000 &rB = self->m_transformB.m_rotation;
    rB.m_col0 = axisB;
    rB.m_col0.normalize3();
    rB.m_col1 = axisBPerp;
    rB.m_col1.normalize3();
    rB.m_col2.setCross(rB.getColumn(0), rB.m_col1);
}
