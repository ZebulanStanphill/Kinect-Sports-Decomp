typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

extern "C" {
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vpermwi(__vector4 v, int control);
__vector4 __vaddfp(__vector4 a, __vector4 b);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vnmsubfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vmsum4fp(__vector4 a, __vector4 b);
__vector4 __vxor(__vector4 a, __vector4 b);
void __stvewx(__vector4 v, void *base, int offset);
extern const __vector4 lbl_8209AB20;
}

class hkSimdReal {
public:
    __forceinline hkSimdReal(__vector4 q) : m_real(q) {}
    __vector4 m_real;
};

class hkVector4 {
public:
    __forceinline void setCross(const hkVector4 &v1, const hkVector4 &v2)
    {
        __vector4 cross0 = __vmulfp(__vpermwi(v1.m_quad, 99), __vpermwi(v2.m_quad, 135));
        __vector4 cross1 = __vmulfp(__vpermwi(v1.m_quad, 135), __vpermwi(v2.m_quad, 99));
        m_quad = __vsubfp(cross0, cross1);
    }
    __forceinline hkSimdReal getSimdAt3() const { return hkSimdReal(__vspltw(m_quad, 3)); }
    __forceinline void addMul4(const hkVector4 &a, hkSimdReal r) { m_quad = __vmaddfp(a.m_quad, r.m_real, m_quad); }
    __forceinline void subMul4(const hkVector4 &a, hkSimdReal r) { m_quad = __vnmsubfp(a.m_quad, r.m_real, m_quad); }
    __forceinline void add4(const hkVector4 &a) { m_quad = __vaddfp(m_quad, a.m_quad); }
    __forceinline void setNeg4(const hkVector4 &a) { m_quad = __vxor(a.m_quad, lbl_8209AB20); }
    __forceinline float dot4(const hkVector4 &a) const { float r; __stvewx(__vmsum4fp(m_quad, a.m_quad), &r, 0); return r; }
    __vector4 m_quad;
};

extern "C" void fn_82DA0EF8(const hkVector4 *from, const hkVector4 *to, hkVector4 *angle)
{
    angle->setCross(*from, *to);
    angle->addMul4(*from, to->getSimdAt3());
    angle->subMul4(*to, from->getSimdAt3());
    angle->add4(*angle);
    if (to->dot4(*from) < 0.0f) {
        angle->setNeg4(*angle);
    }
}
