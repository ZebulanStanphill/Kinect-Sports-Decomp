// Havok: interpolates the first two columns of a rotation (col = a + t * b) and re-orthonormalises
// it: col0 normalised, col1 made orthogonal to col0 and normalised, col2 = col0 x col1 normalised.
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef __vector4 hkQuadReal;
extern "C" {
__vector4 __lvlx(const void *, int);
__vector4 __vmulfp(__vector4, __vector4);
__vector4 __vsubfp(__vector4, __vector4);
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
extern const hkQuadReal lbl_82132D70; // Havok's global vector of four 0.5s
}

class hkSimdReal
{
  public:
    __forceinline hkSimdReal(const float &x)
    {
        m_real = __vspltw(__lvlx(&x, 0), 0);
    }

    hkQuadReal m_real;
};

class hkVector4
{
  public:
    __forceinline void operator=(const hkVector4 &v)
    {
        m_quad = v.m_quad;
    }

    __forceinline void addMul4(const hkSimdReal &s, const hkVector4 &v)
    {
        m_quad = __vmaddfp(v.m_quad, s.m_real, m_quad);
    }

    __forceinline void subMul4(const hkSimdReal &s, const hkVector4 &v)
    {
        m_quad = __vnmsubfp(v.m_quad, s.m_real, m_quad);
    }

    __forceinline void setCross(const hkVector4 &v1, const hkVector4 &v2)
    {
        const hkQuadReal q1 = v1.m_quad;
        const hkQuadReal q2 = v2.m_quad;
        const hkQuadReal cross0 = __vmulfp(__vpermwi(q1, 99), __vpermwi(q2, 135));
        const hkQuadReal cross1 = __vmulfp(__vpermwi(q1, 135), __vpermwi(q2, 99));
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

    __forceinline float dot3(const hkVector4 &a) const
    {
        float r;
        __stvewx(__vmsum3fp(m_quad, a.m_quad), &r, 0);
        return r;
    }

    hkQuadReal m_quad;
};

class hkRotation
{
  public:
    __forceinline void renormalize()
    {
        m_col0.normalize3();
        float d = m_col0.dot3(m_col1);
        m_col1.subMul4(d, m_col0);
        m_col1.normalize3();
        m_col2.setCross(m_col0, m_col1);
        m_col2.normalize3();
    }

    hkVector4 m_col0;
    hkVector4 m_col1;
    hkVector4 m_col2;
};

extern "C" void fn_82D08868(const hkVector4 *a, const hkVector4 *b, float t, hkRotation &out)
{
    hkSimdReal s(t);

    for (int i = 0; i < 2; i++) {
        (&out.m_col0)[i] = a[i];
        (&out.m_col0)[i].addMul4(s, b[i]);
    }
    out.renormalize();
}
