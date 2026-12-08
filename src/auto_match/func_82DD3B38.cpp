// Havok: separating normal of two line segments (cross of the two directions, flipped against
// a reference direction and normalised; the reference itself when the segments are parallel),
// with the plane distance in w; the closest-point query result is copied to resultOut.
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
__vector4 __vxor(__vector4, __vector4);
__vector4 __vand(__vector4, __vector4);
__vector4 __vspltw(__vector4, unsigned int);
__vector4 __vpermwi(__vector4, int);
__vector4 __vspltisw(int);
__vector4 __vrlimi(__vector4, __vector4, int, int);
void __stvewx(__vector4, void *, int);
extern const hkQuadReal lbl_82132D70;   // Havok's global vector of four 0.5s
extern const hkQuadReal lbl_82132D10;   // four 1.0s
extern const hkQuadReal lbl_8209AB20;   // sign mask
extern const float lbl_82006848;        // epsilon
}

class hkSimdReal {
public:
    __forceinline void operator=(const hkSimdReal &s) { m_real = s.m_real; }
    __forceinline operator float() const { float r; __stvewx(m_real, &r, 0); return r; }
    hkQuadReal m_real;
};

class hkVector4 {
public:
    __forceinline void operator=(const hkVector4 &v) { m_quad = v.m_quad; }
    __forceinline void setSub4(const hkVector4 &a, const hkVector4 &b) { m_quad = __vsubfp(a.m_quad, b.m_quad); }
    __forceinline void setMul4(const hkVector4 &a, const hkVector4 &b) { m_quad = __vmulfp(a.m_quad, b.m_quad); }
    __forceinline void addMul4(const hkVector4 &a, const hkVector4 &b) { m_quad = __vmaddfp(a.m_quad, b.m_quad, m_quad); }
    __forceinline void setCross(const hkVector4 &a, const hkVector4 &b)
    {
        const hkQuadReal t0 = __vmulfp(__vpermwi(a.m_quad, 99), __vpermwi(b.m_quad, 135));
        const hkQuadReal t1 = __vmulfp(__vpermwi(a.m_quad, 135), __vpermwi(b.m_quad, 99));
        m_quad = __vsubfp(t0, t1);
    }
    __forceinline hkSimdReal dot3(const hkVector4 &v) const { hkSimdReal r; r.m_real = __vmsum3fp(m_quad, v.m_quad); return r; }
    __forceinline void setFlipSign(const hkVector4 &v, const hkSimdReal &s)
    {
        m_quad = __vxor(v.m_quad, __vand(__vspltw(s.m_real, 0), lbl_8209AB20));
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
    __forceinline void setW(const hkSimdReal &w) { m_quad = __vrlimi(m_quad, __vspltw(w.m_real, 0), 1, 0); }
    hkQuadReal m_quad;
};

struct Result_82DD3B38 {
    hkVector4 m_value;
    __forceinline void operator=(const Result_82DD3B38 &r) { m_value = r.m_value; }
};

struct ClosestResult_82DD3B38 {
    Result_82DD3B38 m_result;
    hkVector4 m_other;
    hkVector4 m_extra;
};

extern "C" void fn_8307F910(const hkVector4 &a, const hkVector4 &dA, const hkVector4 &b, const hkVector4 &dB,
                            ClosestResult_82DD3B38 &result);

extern "C" void fn_82DD3B38(const hkVector4 *segA, const hkVector4 *segB, const hkVector4 &reference,
                            Result_82DD3B38 &resultOut, hkVector4 &normalOut)
{
    hkVector4 dA;
    dA.setSub4(segA[1], segA[0]);
    hkVector4 dB;
    dB.setSub4(segB[1], segB[0]);
    ClosestResult_82DD3B38 result;
    fn_8307F910(segA[0], dA, segB[0], dB, result);

    normalOut.setCross(dA, dB);
    hkVector4 len;
    len.setMul4(dB, dB);
    len.addMul4(dA, dA);
    const float lenSum = len.dot3(*(const hkVector4 *)&lbl_82132D10);
    const float crossLen2 = normalOut.dot3(normalOut);
    if (crossLen2 * 0.001f > lenSum * lenSum) {
        normalOut.setFlipSign(normalOut, normalOut.dot3(reference));
        normalOut.normalize3();
    } else {
        normalOut = reference;
    }
    hkVector4 d;
    d.setSub4(segA[0], segB[0]);
    const hkSimdReal dist = d.dot3(normalOut);
    resultOut = result.m_result;
    normalOut.setW(dist);
}
