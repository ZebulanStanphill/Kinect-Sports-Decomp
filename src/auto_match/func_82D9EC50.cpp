// Havok: stores two axis pairs normalised and the cross product of each pair (constraint-atom style setter):
// 0x20 = a0, 0x30 = b0, 0x40 = a0 x b0, 0x50 = a1, 0x60 = b1, 0x70 = a1 x b1.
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
void __stvewx(__vector4, void *, int);
extern const hkQuadReal lbl_82132D70;   // Havok's global vector of four 0.5s
extern const hkQuadReal lbl_82132D00;   // Havok's global zero vector
}

class hkSimdReal {
public:
    __forceinline operator float() const { float r; __stvewx(m_real, &r, 0); return r; }
    __forceinline hkSimdReal operator-() const { hkSimdReal r; r.m_real = __vsubfp(lbl_82132D00, m_real); return r; }
    hkQuadReal m_real;
};

class hkVector4 {
public:
    __forceinline void operator=(const hkVector4 &v) { m_quad = v.m_quad; }
    __forceinline void setSub4(const hkVector4 &a, const hkVector4 &b) { m_quad = __vsubfp(a.m_quad, b.m_quad); }
    __forceinline void setCross(const hkVector4 &v1, const hkVector4 &v2)
    {
        const hkQuadReal cross0 = __vmulfp(__vpermwi(v1.m_quad, 99), __vpermwi(v2.m_quad, 135));
        const hkQuadReal cross1 = __vmulfp(__vpermwi(v1.m_quad, 135), __vpermwi(v2.m_quad, 99));
        m_quad = __vsubfp(cross0, cross1);
    }
    __forceinline void normalize3(const hkQuadReal &zero)
    {
        const hkQuadReal len2 = __vmsum3fp(m_quad, m_quad);
        hkQuadReal e = __vrsqrtefp(len2);
        const hkQuadReal halfLen2 = __vmulfp(len2, lbl_82132D70);
        e = __vmaddfp(e, __vnmsubfp(halfLen2, __vmulfp(e, e), lbl_82132D70), e);
        e = __vmaddfp(e, __vnmsubfp(halfLen2, __vmulfp(e, e), lbl_82132D70), e);
        e = __vsel(e, zero, __vcmpeqfp(zero, len2));
        m_quad = __vmulfp(m_quad, __vspltw(e, 0));
    }
    __forceinline hkSimdReal dot3(const hkVector4 &a) const
    {
        hkSimdReal r;
        r.m_real = __vmsum3fp(m_quad, a.m_quad);
        return r;
    }
    __forceinline float &operator()(int i) { return m_quad.vector4_f32[i]; }
    hkQuadReal m_quad;
};

struct Atom_82D9EC50 {
    char pad0[0x20];
    hkVector4 m_axisA0;    // 0x20
    hkVector4 m_axisB0;    // 0x30
    hkVector4 m_axisC0;    // 0x40
    hkVector4 m_axisA1;    // 0x50
    hkVector4 m_axisB1;    // 0x60
    hkVector4 m_axisC1;    // 0x70
};

extern "C" void fn_82D9EC50(Atom_82D9EC50 *self, const hkVector4 &a0, const hkVector4 &a1, const hkVector4 &b0, const hkVector4 &b1)
{
    const hkQuadReal zero = __vspltisw(0);
    self->m_axisA0 = a0;
    self->m_axisA0.normalize3(zero);
    self->m_axisB0 = b0;
    self->m_axisB0.normalize3(zero);
    self->m_axisC0.setCross(a0, b0);
    self->m_axisA1 = a1;
    self->m_axisA1.normalize3(zero);
    self->m_axisB1 = b1;
    self->m_axisB1.normalize3(zero);
    self->m_axisC1.setCross(a1, b1);
}
