// fn_8309BE28: converts the first three rays of a ray bundle job (hkpWorldRayCastInput m_from/m_to) into
// transposed point sets (hkFourTransposedPoints) for the kd-tree bundle cast of fn_8309C028.
#include "havok/hkBase.h"

typedef __declspec(passinreg) __declspec(align(16)) union __vector4 {
    float vector4_f32[4];
    unsigned int vector4_u32[4];
} __vector4;

typedef __vector4 hkQuadReal;

class hkVector4
{
  public:
    HK_FORCE_INLINE void operator=(const hkVector4 &v)
    {
        m_quad = v.m_quad;
    }

    hkQuadReal m_quad;
};

struct hkpShapeRayCastOutput;
struct hkpWorldRayCastOutput;

struct hkpWorldRayCastInput {
    HK_FORCE_INLINE hkpWorldRayCastInput() : m_enableShapeCollectionFilter(false), m_filterInfo(0)
    {
    }

    hkVector4 m_from;                     // +0x0
    hkVector4 m_to;                       // +0x10
    hkBool m_enableShapeCollectionFilter; // +0x20
    hkUint32 m_filterInfo;                // +0x24
};

struct RayBundleJob {
    hkpWorldRayCastInput m_inputs[4];    // +0x0
    int m_numRays;                       // +0xC0
    hkBool m_flag;                       // +0xC4
    hkpWorldRayCastOutput *m_outputs[4]; // +0xC8
    hkUint32 m_padD8[2];                 // +0xD8
    hkUint32 m_data[4];                  // +0xE0
};

struct hkFourTransposedPoints {
    hkVector4 m_vertices[3];
};

extern "C" __vector4 __vmrghw(__vector4 a, __vector4 b);
extern "C" __vector4 __vmrglw(__vector4 a, __vector4 b);

// HK_TRANSPOSE4 (Common/Base/Math/Vector/Xbox360/hkXbox360MathTypes.inl)
#define HK_TRANSPOSE4(v0, v1, v2, v3)                                                                        \
    {                                                                                                        \
        hkQuadReal tmp0 = __vmrghw(v0.m_quad, v2.m_quad);                                                    \
        hkQuadReal tmp1 = __vmrghw(v1.m_quad, v3.m_quad);                                                    \
        hkQuadReal tmp2 = __vmrglw(v0.m_quad, v2.m_quad);                                                    \
        hkQuadReal tmp3 = __vmrglw(v1.m_quad, v3.m_quad);                                                    \
        v0.m_quad = __vmrghw(tmp0, tmp1);                                                                    \
        v1.m_quad = __vmrglw(tmp0, tmp1);                                                                    \
        v2.m_quad = __vmrghw(tmp2, tmp3);                                                                    \
        v3.m_quad = __vmrglw(tmp2, tmp3);                                                                    \
    }

static HK_FORCE_INLINE void transpose(hkFourTransposedPoints *p, const hkVector4 &last)
{
    hkVector4 v0, v1, v2, v3;
    v0 = p->m_vertices[0];
    v1 = p->m_vertices[1];
    v2 = p->m_vertices[2];
    v3 = last;
    HK_TRANSPOSE4(v0, v1, v2, v3);
    p->m_vertices[0] = v0;
    p->m_vertices[1] = v1;
    p->m_vertices[2] = v2;
}

extern "C" void fn_8309BE28(const RayBundleJob *job, hkFourTransposedPoints *from, hkFourTransposedPoints *to)
{
    for (int i = 0; i < 3; i++) {
        from->m_vertices[i] = job->m_inputs[i].m_from;
        to->m_vertices[i] = job->m_inputs[i].m_to;
    }
    hkVector4 lastFrom;
    lastFrom = job->m_inputs[3].m_from;
    hkVector4 lastTo;
    lastTo = job->m_inputs[3].m_to;
    transpose(from, lastFrom);
    transpose(to, lastTo);
}
