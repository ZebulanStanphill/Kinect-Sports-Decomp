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
__vector4 __lvlx(const void *, int);
void __stvewx(__vector4, void *, int);
extern const hkQuadReal lbl_82132D70;   // Havok's global vector of four 0.5s
}


class hkSimdReal {
public:
    __forceinline hkSimdReal() {}
    __forceinline hkSimdReal(const float &x) { m_real = x; }
    __forceinline operator float() const { return m_real; }
    __forceinline hkQuadReal getQuad() const { return __vspltw(__lvlx(&m_real, 0), 0); }
    float m_real;
};

class hkVector4 {
public:
    __forceinline void operator=(const hkVector4 &v) { m_quad = v.m_quad; }
    __forceinline float &operator()(int i) { return m_quad.vector4_f32[i]; }
    __forceinline const float &operator()(int i) const { return m_quad.vector4_f32[i]; }
    __forceinline void setCross(const hkVector4 &v1, const hkVector4 &v2)
    {
        const hkQuadReal cross0 = __vmulfp(__vpermwi(v1.m_quad, 99), __vpermwi(v2.m_quad, 135));
        const hkQuadReal cross1 = __vmulfp(__vpermwi(v1.m_quad, 135), __vpermwi(v2.m_quad, 99));
        m_quad = __vsubfp(cross0, cross1);
    }
    __forceinline float dot3(const hkVector4 &v) const
    {
        float r;
        __stvewx(__vmsum3fp(m_quad, v.m_quad), &r, 0);
        return r;
    }
    __forceinline void setSubMul4(const hkVector4 &a, const hkVector4 &x, const hkSimdReal &r)
    {
        m_quad = __vnmsubfp(x.m_quad, r.getQuad(), a.m_quad);
    }
    __forceinline void subMul4(const hkSimdReal &r, const hkVector4 &x)
    {
        m_quad = __vnmsubfp(x.m_quad, r.getQuad(), m_quad);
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

class hkMatrix3 {
public:
    __forceinline hkVector4 &getColumn(int i) { return (&m_col0)[i]; }
    __forceinline const hkVector4 &getColumn(int i) const { return (&m_col0)[i]; }
    hkVector4 m_col0;
    hkVector4 m_col1;
    hkVector4 m_col2;
};

extern "C" void fn_82D08318(const float *vertices, int numFloats, int striding, hkVector4 *halfExtents,
                            const hkMatrix3 *rotation, hkVector4 *center);

extern "C" float fn_82D085B0(const float *vertices, int numFloats, int striding, const hkVector4 *axes)
{
    hkMatrix3 basis;
    hkVector4 halfExtents;
    hkVector4 center;
    basis.m_col0 = axes[0];
    basis.m_col0.normalize3();
    basis.m_col1 = axes[1];
    basis.m_col1.subMul4(axes[0].dot3(axes[1]), axes[0]);
    basis.m_col2.setCross(axes[0], axes[1]);
    basis.m_col2.normalize3();
    basis.m_col1.normalize3();
    fn_82D08318(vertices, numFloats, striding, &halfExtents, &basis, &center);
    return halfExtents(0) * halfExtents(1) * halfExtents(2);
}
