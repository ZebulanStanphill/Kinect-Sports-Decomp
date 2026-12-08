// Havok: AABB of a point array, returned as center and extents (zero for no points).
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;
typedef __vector4 hkQuadReal;
extern "C" {
__vector4 __lvlx(const void *, int);
__vector4 __vsubfp(__vector4, __vector4);
__vector4 __vmulfp(__vector4, __vector4);
__vector4 __vmaddfp(__vector4, __vector4, __vector4);
__vector4 __vminfp(__vector4, __vector4);
__vector4 __vmaxfp(__vector4, __vector4);
__vector4 __vxor(__vector4, __vector4);
__vector4 __vspltw(__vector4, unsigned int);
extern const hkQuadReal lbl_8209AB20;   // sign mask
extern const hkQuadReal lbl_82132D10;   // four 1.0s
}

class hkSimdReal {
public:
    __forceinline hkSimdReal(float f) { m_real = __vspltw(__lvlx(&f, 0), 0); }
    hkQuadReal m_real;
};

class hkVector4 {
public:
    __forceinline void operator=(const hkVector4 &v) { m_quad = v.m_quad; }
    __forceinline void setZero4() { m_quad = __vxor(m_quad, m_quad); }
    __forceinline void setAll(float x) { m_quad.vector4_f32[0] = x; m_quad = __vspltw(m_quad, 0); }
    __forceinline void setNeg4(const hkVector4 &v) { m_quad = __vxor(v.m_quad, lbl_8209AB20); }
    __forceinline void setMin4(const hkVector4 &a, const hkVector4 &b) { m_quad = __vminfp(a.m_quad, b.m_quad); }
    __forceinline void setMax4(const hkVector4 &a, const hkVector4 &b) { m_quad = __vmaxfp(a.m_quad, b.m_quad); }
    __forceinline void setSub4(const hkVector4 &a, const hkVector4 &b) { m_quad = __vsubfp(a.m_quad, b.m_quad); }
    __forceinline void setInterpolate4(const hkVector4 &a, const hkVector4 &b, hkSimdReal t)
    {
        const hkQuadReal tt = __vspltw(t.m_real, 0);
        const hkQuadReal oneMinusT = __vsubfp(lbl_82132D10, tt);
        m_quad = __vmaddfp(tt, b.m_quad, __vmulfp(oneMinusT, a.m_quad));
    }
    hkQuadReal m_quad;
};

extern "C" void fn_82DE5E38(const hkVector4 *points, int numPoints, hkVector4 &center, hkVector4 &extents)
{
    hkVector4 minV, maxV;

    center.setZero4();
    minV.setAll(3.40282e+38f);
    extents.setZero4();
    maxV.setNeg4(minV);
    for (int i = 0; i < numPoints; i++) {
        minV.setMin4(points[i], minV);
        maxV.setMax4(points[i], maxV);
    }
    if (numPoints == 0) {
        return;
    }
    center.setInterpolate4(minV, maxV, 0.5f);
    extents.setSub4(maxV, minV);
}
