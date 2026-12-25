// Havok hkp3AxisSweep (vtable slot 28): set the 32-bit offsets and scale, then derive the
// 16-bit offset/scale from the broadphase AABB span (65532 steps); w of the derived vectors is
// cleared.
#include "xdk/vectorintrinsics.h"

typedef __vector4 hkQuadReal;

class hkSimdReal
{
  public:
    __forceinline hkSimdReal(float x)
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

    __forceinline float &operator()(int i)
    {
        return m_quad.vector4_f32[i];
    }

    __forceinline void set(float x, float y, float z, float w)
    {
        m_quad.vector4_f32[0] = x;
        m_quad.vector4_f32[1] = y;
        m_quad.vector4_f32[2] = z;
        m_quad.vector4_f32[3] = w;
    }

    __forceinline void setZero4()
    {
        m_quad = __vxor(m_quad, m_quad);
    }

    __forceinline void setSub4(const hkVector4 &a, const hkVector4 &b)
    {
        m_quad = __vsubfp(a.m_quad, b.m_quad);
    }

    __forceinline void setMul4(const hkSimdReal &r, const hkVector4 &a)
    {
        m_quad = __vmulfp(a.m_quad, r.m_real);
    }

    __forceinline void setAddMul4(const hkVector4 &a, const hkVector4 &b, const hkSimdReal &r)
    {
        m_quad = __vmaddfp(b.m_quad, r.m_real, a.m_quad);
    }

    hkQuadReal m_quad;
};

struct hkAabb {
    hkVector4 m_min;
    hkVector4 m_max;
};

struct hkp3AxisSweep_8308A770 {
    char pad0[0x20];
    hkAabb m_aabb;               // 0x20
    hkVector4 m_offsetLow;       // 0x40
    hkVector4 m_offsetHigh;      // 0x50
    hkVector4 m_scale;           // 0x60
    hkVector4 m_offsetLow32bit;  // 0x70
    hkVector4 m_offsetHigh32bit; // 0x80
    hkVector4 m_scale32bit;      // 0x90
};

static __forceinline void ClearW(hkVector4 &v, const hkVector4 &zero)
{
    v.m_quad = __vrlimi(v.m_quad, zero.m_quad, 1, 0);
}

extern "C" void fn_8308A770(hkp3AxisSweep_8308A770 *self, const hkVector4 &offsetLow,
                            const hkVector4 &offsetHigh, const hkVector4 &scale)
{
    hkp3AxisSweep_8308A770 *sweep = self;
    sweep->m_offsetLow32bit = offsetLow;
    sweep->m_offsetHigh32bit = offsetHigh;
    sweep->m_scale32bit = scale;
    hkVector4 span;
    span.setSub4(sweep->m_aabb.m_max, sweep->m_aabb.m_min);
    hkVector4 spanInv;
    spanInv.set(1.0f / span(0), 1.0f / span(1), 1.0f / span(2), 0.0f);
    hkVector4 zero;
    zero.setZero4();
    sweep->m_offsetLow = offsetLow;
    sweep->m_offsetHigh.setAddMul4(sweep->m_offsetLow, span, hkSimdReal(1.0f / 65532.0f));
    sweep->m_scale.setMul4(hkSimdReal(65532.0f), spanInv);
    ClearW(sweep->m_scale, zero);
    ClearW(sweep->m_offsetLow, zero);
    ClearW(sweep->m_offsetHigh, zero);
}
