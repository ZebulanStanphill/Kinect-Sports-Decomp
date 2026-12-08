// Best: 82.36% at /O2 /QVMXReserve (prologue scheduling; original keeps the dot address in r31).
// Havok constraint helper: the angular effective-mass term of two bodies about an axis
// (|armA x axis| * A + |armB x axis| * B, each body's scalar at +0xa0) and the axis dot v.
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
__vector4 __vspltisw(int);
__vector4 __vpermwi(__vector4, int);
void __stvewx(__vector4, void *, int);
extern const hkQuadReal lbl_82132D70;   // Havok's global vector of four 0.5s
}

class hkVector4 {
public:
    __forceinline void operator=(const hkVector4 &v) { m_quad = v.m_quad; }
    __forceinline void setCross(const hkVector4 &a, const hkVector4 &b)
    {
        const hkQuadReal a99 = __vpermwi(a.m_quad, 99);
        const hkQuadReal b135 = __vpermwi(b.m_quad, 135);
        const hkQuadReal a135 = __vpermwi(a.m_quad, 135);
        const hkQuadReal b99 = __vpermwi(b.m_quad, 99);
        m_quad = __vsubfp(__vmulfp(b135, a99), __vmulfp(b99, a135));
    }
    __forceinline float length3() const
    {
        const hkQuadReal zero = __vspltisw(0);
        const hkQuadReal len2 = __vmsum3fp(m_quad, m_quad);
        hkQuadReal e = __vrsqrtefp(len2);
        const hkQuadReal halfLen2 = __vmulfp(len2, lbl_82132D70);
        e = __vmaddfp(e, __vnmsubfp(halfLen2, __vmulfp(e, e), lbl_82132D70), e);
        e = __vmaddfp(e, __vnmsubfp(halfLen2, __vmulfp(e, e), lbl_82132D70), e);
        e = __vsel(e, zero, __vcmpeqfp(zero, len2));
        float r;
        __stvewx(__vmulfp(len2, e), &r, 0);
        return r;
    }
    __forceinline float dot3(const hkVector4 &v) const
    {
        float r;
        __stvewx(__vmsum3fp(m_quad, v.m_quad), &r, 0);
        return r;
    }
    hkQuadReal m_quad;
};

struct Body_82DDA118 {
    char pad0[0xa0];
    float m_scale;          // 0xa0
};

extern "C" void fn_82DDA118(const Body_82DDA118 *bodyA, const Body_82DDA118 *bodyB, const hkVector4 &axis,
                            const hkVector4 &v, const hkVector4 *arms, float *dotOut, float *massOut)
{
    hkVector4 ca;
    hkVector4 cb;
    ca.setCross(arms[0], axis);
    cb.setCross(arms[1], axis);
    float la = ca.length3();
    float lb = cb.length3();
    *massOut = bodyA->m_scale * la + bodyB->m_scale * lb;
    *dotOut = v.dot3(axis);
}
