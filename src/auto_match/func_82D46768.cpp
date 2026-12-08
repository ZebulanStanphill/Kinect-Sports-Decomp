// hkpSampledHeightFieldShape::getAabb(const hkTransform &localToWorld, hkReal tolerance, hkAabb &out)
// (vtable slot 7 of hkpSampledHeightFieldShape and its compressed/storage subclasses). The height range is
// computed lazily (m_extents(1) < 0 means not yet known) by sampling every getHeightAt(x, z) (slot 13);
// then hkAabbUtil::calcAabb of the half extents around the centre (centre y = m_heightCenter).
#include "havok/hkBase.h"

typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;
typedef __vector4 hkQuadReal;
extern "C" {
__vector4 __vspltw(__vector4, unsigned int);
__vector4 __vaddfp(__vector4, __vector4);
__vector4 __vmulfp(__vector4, __vector4);
__vector4 __vmaddfp(__vector4, __vector4, __vector4);
__vector4 __vand(__vector4, __vector4);
__vector4 __vxor(__vector4, __vector4);
double __fsel(double, double, double);
extern const hkQuadReal lbl_82132D70;   // (0.5, 0.5, 0.5, 0.5)
extern const hkQuadReal lbl_821CA820;   // abs mask
extern const hkQuadReal lbl_8209AB20;   // sign mask
}

struct hkMath {
    static __forceinline hkReal min2(hkReal x, hkReal y) { return (hkReal)__fsel(x - y, y, x); }
    static __forceinline hkReal max2(hkReal x, hkReal y) { return (hkReal)__fsel(x - y, x, y); }
};

class hkVector4 {
public:
    __forceinline hkVector4() {}
    __forceinline hkVector4(const hkVector4 &v) { m_quad = v.m_quad; }
    __forceinline void operator=(const hkVector4 &v) { m_quad = v.m_quad; }
    __forceinline float &operator()(int i) { return m_quad.vector4_f32[i]; }
    __forceinline const float &operator()(int i) const { return m_quad.vector4_f32[i]; }
    __forceinline void setAll(hkReal x)
    {
        m_quad.vector4_f32[0] = x;
        m_quad = __vspltw(m_quad, 0);
    }
    __forceinline void setMul4(const hkQuadReal &s, const hkVector4 &v) { m_quad = __vmulfp(s, v.m_quad); }
    __forceinline void setAdd4(const hkVector4 &a, const hkVector4 &b) { m_quad = __vaddfp(a.m_quad, b.m_quad); }
    __forceinline void add4(const hkVector4 &a) { m_quad = __vaddfp(m_quad, a.m_quad); }
    __forceinline void setAbs4(const hkVector4 &v) { m_quad = __vand(v.m_quad, lbl_821CA820); }
    __forceinline void setNeg4(const hkVector4 &v) { m_quad = __vxor(v.m_quad, lbl_8209AB20); }
    hkQuadReal m_quad;
};

class hkTransform {
public:
    hkVector4 m_col[3];
    hkVector4 m_translation;
};

class hkAabb {
public:
    hkVector4 m_min;
    hkVector4 m_max;
};

static __forceinline void _setTransformedPos(hkVector4 &out, const hkTransform &t, const hkVector4 &b)
{
    const hkQuadReal b0 = __vspltw(b.m_quad, 0);
    const hkQuadReal b1 = __vspltw(b.m_quad, 1);
    const hkQuadReal b2 = __vspltw(b.m_quad, 2);
    hkQuadReal r = __vmulfp(t.m_col[0].m_quad, b0);
    r = __vmaddfp(t.m_col[1].m_quad, b1, r);
    r = __vmaddfp(t.m_col[2].m_quad, b2, r);
    out.m_quad = __vaddfp(r, t.m_translation.m_quad);
}

static __forceinline void calcAabb(const hkTransform &localToWorld, const hkVector4 &halfExtents, const hkVector4 &center,
                                   hkReal extraRadius, hkAabb &aabbOut)
{
    hkVector4 extra;
    extra.setAll(extraRadius);
    hkVector4 xs, ys, zs;
    xs.m_quad = __vmulfp(__vspltw(halfExtents.m_quad, 0), localToWorld.m_col[0].m_quad);
    ys.m_quad = __vmulfp(__vspltw(halfExtents.m_quad, 1), localToWorld.m_col[1].m_quad);
    zs.m_quad = __vmulfp(__vspltw(halfExtents.m_quad, 2), localToWorld.m_col[2].m_quad);
    xs.setAbs4(xs);
    ys.setAbs4(ys);
    zs.setAbs4(zs);
    hkVector4 max;
    max.setAdd4(xs, ys);
    zs.add4(extra);
    max.add4(zs);
    hkVector4 min;
    min.setNeg4(max);
    hkVector4 c;
    _setTransformedPos(c, localToWorld, center);
    aabbOut.m_min.setAdd4(min, c);
    aabbOut.m_max.setAdd4(max, c);
}

class hkpHeightFieldShapeBase_82D46768 {
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual hkReal getHeightAt(int x, int z) const;   // +0x34

    hkUint16 m_memSizeAndFlags;     // +0x04
    hkInt16 m_referenceCount;       // +0x06
    hkUlong m_userData;             // +0x08
    hkUint32 m_type;                // +0x0C
    int m_xRes;                     // +0x10
    int m_zRes;                     // +0x14
    hkReal m_heightCenter;          // +0x18
    char m_pad1c[4];
};

// The vectors live in a derived class so that the vfptr is not padded to 16 bytes.
class hkpSampledHeightFieldShape : public hkpHeightFieldShapeBase_82D46768 {
public:
    hkVector4 m_intToFloatScale;    // +0x20
    hkVector4 m_floatToIntScale;    // +0x30
    hkVector4 m_floatToIntOffsetFloorCorrected;   // +0x40
    hkVector4 m_extents;            // +0x50
};

extern "C" void fn_82D46768(hkpSampledHeightFieldShape *self, const hkTransform &localToWorld, hkReal tolerance, hkAabb &out)
{
    hkReal minHeight = self->getHeightAt(0, 0);
    hkReal maxHeight = minHeight;
    if (self->m_extents(1) < 0.0f) {
        for (int x = 0; x < self->m_xRes; x++) {
            for (int z = 0; z < self->m_zRes; z++) {
                hkReal h = self->getHeightAt(x, z);
                minHeight = hkMath::min2(minHeight, h);
                maxHeight = hkMath::max2(maxHeight, h);
            }
        }
        hkReal a = self->m_intToFloatScale(1) * minHeight;
        hkReal b = self->m_intToFloatScale(1) * maxHeight;
        hkReal lo = hkMath::min2(a, b);
        hkReal hi = hkMath::max2(a, b);
        self->m_heightCenter = (hi + lo) * 0.5f;
        self->m_extents(1) = hi - lo;
    }
    hkVector4 center;
    center.setMul4(lbl_82132D70, self->m_extents);
    hkVector4 halfExtents = center;
    center(1) = self->m_heightCenter;
    calcAabb(localToWorld, halfExtents, center, tolerance, out);
}
