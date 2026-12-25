// fn_8309BE28: converts the rays of a ray bundle job (hkpWorldRayCastInput m_from/m_to) into
// transposed point sets (hkFourTransposedPoints) for the kd-tree bundle cast of fn_8309C028.
#include "havok/hkBase.h"
#include "havok/hkpWorldRayCastInput.h"
#include "havok/hkFourTransposedPoints.h"

struct hkpWorldRayCastOutput;

struct RayBundleJob {
    hkpWorldRayCastInput m_inputs[4];    // +0x0
    int m_numRays;                       // +0xC0
    hkBool m_flag;                       // +0xC4
    hkpWorldRayCastOutput *m_outputs[4]; // +0xC8
    hkUint32 m_padD8[2];                 // +0xD8
    hkUint32 m_data[4];                  // +0xE0
};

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

static HK_FORCE_INLINE void transpose(hkFourTransposedPoints *p, hkVector4 &last)
{
    hkVector4 v0, v1, v2;
    v0 = p->m_vertices[0];
    v1 = p->m_vertices[1];
    v2 = p->m_vertices[2];
    HK_TRANSPOSE4(v0, v1, v2, last);
    p->m_vertices[0] = v0;
    p->m_vertices[1] = v1;
    p->m_vertices[2] = v2;
}

extern "C" void fn_8309BE28(const RayBundleJob *job, hkFourTransposedPoints *from, hkFourTransposedPoints *to)
{
    from->m_vertices[0] = job->m_inputs[0].m_from;
    to->m_vertices[0] = job->m_inputs[0].m_to;
    from->m_vertices[1] = job->m_inputs[1].m_from;
    to->m_vertices[1] = job->m_inputs[1].m_to;
    from->m_vertices[2] = job->m_inputs[2].m_from;
    to->m_vertices[2] = job->m_inputs[2].m_to;
    hkVector4 lastFrom;
    lastFrom = job->m_inputs[3].m_from;
    hkVector4 lastTo;
    lastTo = job->m_inputs[3].m_to;
    transpose(from, lastFrom);
    transpose(to, lastTo);
}
