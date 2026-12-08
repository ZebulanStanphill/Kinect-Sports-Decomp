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
__vector4 __vmrghw(__vector4, __vector4);
extern const hkQuadReal lbl_82132D70;   // Havok's global vector of four 0.5s
extern const hkQuadReal lbl_82132D00;   // Havok's global zero vector
void __stvewx(__vector4, void *, int);
}


class hkSimdReal {
public:
    __forceinline hkSimdReal() {}
    __forceinline hkSimdReal(const hkQuadReal &q) : m_real(q) {}
    __forceinline operator float() const { float r; __stvewx(m_real, &r, 0); return r; }
    __forceinline hkSimdReal operator-() const { return hkSimdReal(__vsubfp(lbl_82132D00, m_real)); }
    hkQuadReal m_real;
};

class hkMatrix3;
class hkVector4 {
public:
    __forceinline void operator=(const hkVector4 &v) { m_quad = v.m_quad; }
    __forceinline float &operator()(int i) { return m_quad.vector4_f32[i]; }
    __forceinline const float &operator()(int i) const { return m_quad.vector4_f32[i]; }
    __forceinline hkSimdReal getSimdAt(int i) const { return hkSimdReal(__vspltw(m_quad, 3)); }
    __forceinline void set(float x, float y, float z, float w = 0.0f)
    {
        hkQuadReal t;
        t.vector4_f32[0] = x;
        t.vector4_f32[1] = y;
        t.vector4_f32[2] = z;
        t.vector4_f32[3] = w;
        m_quad = t;
    }
    __forceinline void _setMul3(const hkMatrix3 &r, const hkVector4 &b);
    hkQuadReal m_quad;
};

class hkMatrix3 {
public:
    __forceinline hkVector4 &getColumn(int i) { return (&m_col0)[i]; }
    __forceinline const hkVector4 &getColumn(int i) const { return (&m_col0)[i]; }
    __forceinline void setCols(const hkVector4 &c0, const hkVector4 &c1, const hkVector4 &c2)
    {
        m_col0 = c0;
        m_col1 = c1;
        m_col2 = c2;
    }
    __forceinline void setRows(const hkVector4 &r0, const hkVector4 &r1, const hkVector4 &r2)
    {
        hkVector4 c0; c0.set(r0(0), r1(0), r2(0));
        hkVector4 c1; c1.set(r0(1), r1(1), r2(1));
        hkVector4 c2; c2.set(r0(2), r1(2), r2(2));
        setCols(c0, c1, c2);
    }
    int invert(float epsilon);
    hkVector4 m_col0;
    hkVector4 m_col1;
    hkVector4 m_col2;
};

__forceinline void hkVector4::_setMul3(const hkMatrix3 &r, const hkVector4 &b)
{
    const hkQuadReal b0 = __vspltw(b.m_quad, 0);
    const hkQuadReal b1 = __vspltw(b.m_quad, 1);
    const hkQuadReal b2 = __vspltw(b.m_quad, 2);
    const hkQuadReal r0 = __vmulfp(r.getColumn(0).m_quad, b0);
    const hkQuadReal r1 = __vmaddfp(b1, r.getColumn(1).m_quad, r0);
    m_quad = __vmaddfp(b2, r.getColumn(2).m_quad, r1);
}

extern "C" int fn_82CEC0E0(hkMatrix3 *m, float epsilon);
__forceinline int hkMatrix3::invert(float epsilon) { return fn_82CEC0E0(this, epsilon); }

extern "C" int fn_82D1CAF8(const hkVector4 &a, const hkVector4 &b, const hkVector4 &c, hkVector4 &out)
{
    hkVector4 d;
    d.set(-a.getSimdAt(3), -b.getSimdAt(3), -c.getSimdAt(3));
    hkMatrix3 m;
    m.setRows(a, b, c);
    if (m.invert(1.1920929e-07f) == 0) {
        out._setMul3(m, d);
        return 1;
    }
    return 0;
}
