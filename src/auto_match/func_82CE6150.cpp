// Havok hkRotation::isOrthonormal(epsilon): every column of unit length within epsilon and
// col0 x col1 == col2 within epsilon (hkVector4::equals3).
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;
typedef __vector4 hkQuadReal;

extern "C" {
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vspltisw(int value);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
__vector4 __vpermwi(__vector4 v, int control);
__vector4 __vand(__vector4 a, __vector4 b);
__vector4 __vor(__vector4 a, __vector4 b);
__vector4 __vcmpgefp(__vector4 a, __vector4 b);
__vector4 __vcmpequwR(__vector4 a, __vector4 b, unsigned int *cr);
void __stvewx(__vector4 v, void *base, int offset);
double fabs(double);

extern const __vector4 lbl_821CA820;     // 0x7fffffff in every word
extern const __vector4 lbl_8323B330[16]; // hkVector4Comparison mask table
}

class hkBool
{
public:
    hkBool() {}
    hkBool(bool b) { m_bool = static_cast<char>(b); }
    char m_bool;
};

class hkVector4Comparison {
public:
    enum Mask { MASK_XYZ = 14 };
    __forceinline int allAreSet(Mask m) const
    {
        unsigned int cr;
        __vcmpequwR(__vor(mask, lbl_8323B330[m]), __vspltisw(-1), &cr);
        return cr & 0x80;
    }
    __vector4 mask;
};

class hkVector4 {
public:
    __forceinline void operator=(const hkVector4 &v) { q = v.q; }
    __forceinline void setAll(float x) { q.vector4_f32[0] = x; q = __vspltw(q, 0); }
    __forceinline void setSub4(const hkVector4 &a, const hkVector4 &b) { q = __vsubfp(a.q, b.q); }
    __forceinline void setAbs4(const hkVector4 &a) { q = __vand(a.q, lbl_821CA820); }
    __forceinline void setCross(const hkVector4 &v1, const hkVector4 &v2)
    {
        const hkQuadReal cross0 = __vmulfp(__vpermwi(v1.q, 99), __vpermwi(v2.q, 135));
        const hkQuadReal cross1 = __vmulfp(__vpermwi(v1.q, 135), __vpermwi(v2.q, 99));
        q = __vsubfp(cross0, cross1);
    }
    __forceinline float lengthSquared3() const
    {
        float r;
        __stvewx(__vmsum3fp(q, q), &r, 0);
        return r;
    }
    __forceinline hkVector4Comparison compareLessThanEqual4(const hkVector4 &a) const
    {
        hkVector4Comparison c;
        c.mask = __vcmpgefp(a.q, q);
        return c;
    }
    __forceinline int equals3(const hkVector4 &v, float epsilon) const
    {
        hkVector4 t;
        hkVector4 e;
        t.setSub4(*this, v);
        t.setAbs4(t);
        e.setAll(epsilon);
        return t.compareLessThanEqual4(e).allAreSet(hkVector4Comparison::MASK_XYZ);
    }
    __vector4 q;
};

class hkRotation {
public:
    __forceinline const hkVector4 &getColumn(int i) const { return (&m_col0)[i]; }
    hkVector4 m_col0, m_col1, m_col2;
};

extern "C" hkBool fn_82CE6150(const hkRotation *self, float epsilon)
{
    if (fabs(self->getColumn(0).lengthSquared3() - 1.0f) > epsilon) {
        return false;
    }
    if (fabs(self->getColumn(1).lengthSquared3() - 1.0f) > epsilon) {
        return false;
    }
    if (fabs(self->getColumn(2).lengthSquared3() - 1.0f) > epsilon) {
        return false;
    }
    hkVector4 c;
    c.setCross(self->getColumn(0), self->getColumn(1));
    return c.equals3(self->getColumn(2), epsilon) != 0;
}
