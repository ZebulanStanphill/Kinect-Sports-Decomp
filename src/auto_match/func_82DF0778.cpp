// Havok: the displacement b - a rescaled to maxLength, plus the given correction scaled by
// -0.5 * length / maxLength and clamped to maxLength; a near-zero displacement is returned as is.
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;
typedef __vector4 hkQuadReal;
extern "C" {
__vector4 __lvlx(const void *, int);
__vector4 __vspltw(__vector4, unsigned int);
__vector4 __vsubfp(__vector4, __vector4);
__vector4 __vmulfp(__vector4, __vector4);
__vector4 __vmsum3fp(__vector4, __vector4);
__vector4 __vrsqrtefp(__vector4);
__vector4 __vnmsubfp(__vector4, __vector4, __vector4);
__vector4 __vmaddfp(__vector4, __vector4, __vector4);
__vector4 __vcmpeqfp(__vector4, __vector4);
__vector4 __vsel(__vector4, __vector4, __vector4);
__vector4 __vspltisw(int);
void __stvewx(__vector4, void *, int);
extern const hkQuadReal lbl_82132D70;   // Havok's global vector of four 0.5s
}

class hkSimdReal {
public:
    __forceinline hkSimdReal(const float &x) { m_real = __vspltw(__lvlx(&x, 0), 0); }
    hkQuadReal m_real;
};

class hkVector4 {
public:
    __forceinline void operator=(const hkVector4 &v) { m_quad = v.m_quad; }
    __forceinline void setSub4(const hkVector4 &a, const hkVector4 &b) { m_quad = __vsubfp(a.m_quad, b.m_quad); }
    __forceinline void setMul4(hkSimdReal r, const hkVector4 &a) { m_quad = __vmulfp(a.m_quad, r.m_real); }
    __forceinline void mul4(hkSimdReal r) { m_quad = __vmulfp(m_quad, r.m_real); }
    __forceinline void setAddMul4(const hkVector4 &a, const hkVector4 &b, hkSimdReal r)
    {
        m_quad = __vmaddfp(b.m_quad, r.m_real, a.m_quad);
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
    hkQuadReal m_quad;
};

extern "C" void fn_82DF0778(const hkVector4 &a, const hkVector4 &b, const hkVector4 &correction, float maxLength,
                            hkVector4 &out)
{
    hkVector4 d;
    d.setSub4(b, a);
    float len = d.length3();
    if (len > 1.1920929e-07f) {
        hkVector4 c;
        float k = len / maxLength * -0.5f;
        c.setMul4(k, correction);
        float clen = c.length3();
        if (clen > maxLength) {
            float s = maxLength / clen;
            c.mul4(s);
        }
        float s = maxLength / len;
        out.setAddMul4(c, d, s);
    } else {
        out = d;
    }
}
