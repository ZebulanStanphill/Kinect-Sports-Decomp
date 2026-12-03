#include "havok/hkBase.h"
#include "havok/hkVector4.h"

// hkVector4::select32: the lanes of trueValue where the comparison holds, else those of falseValue.
static HK_FORCE_INLINE void select32(hkVector4 &out, const hkVector4 &falseValue, const hkVector4 &trueValue,
                                     const hkVector4Comparison &comp)
{
    out.m_quad = __vsel(falseValue.m_quad, trueValue.m_quad, comp.m_mask);
}

// For each of three rows: v = scaleB * b[i] + scaleA * a[i]; the lanes selected by minMask go to minOut[i],
// those selected by maxMask to maxOut[i].
extern "C" void fn_82DCC568(const hkVector4 *a, const hkVector4 *b, hkVector4 *minOut, hkVector4 *maxOut,
                            const hkVector4 &scaleB, const hkVector4 &scaleA,
                            const hkVector4Comparison &minMask, const hkVector4Comparison &maxMask)
{
    for (int i = 0; i < 3; i++) {
        hkVector4 v;
        v.m_quad = __vmaddfp(scaleB.m_quad, b[i].m_quad, __vmulfp(scaleA.m_quad, a[i].m_quad));
        select32(minOut[i], minOut[i], v, minMask);
        select32(maxOut[i], maxOut[i], v, maxMask);
    }
}
