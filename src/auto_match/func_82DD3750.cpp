// For each edge of a triangle (vertices 0..2, a fourth point at triangle[3]), tests on which side of the
// edge's plane the query point lies relative to triangle[3], and discards (sets to -1) one of the two
// edge-end weights that are still non-negative. Returns the first vertex whose weight stayed positive, or -1.
#include "havok/hkVector4.h"

extern "C" const signed char lbl_82139D30[]; // {2, 0, 1, 2, 0}: the vertex before / after each vertex
extern "C" int fn_82D33008(hkReal v);        // 8 when v is negative, else 0

// a * b - c * d in the vector unit (Havok's hkSimdReal operators, which the shared header does not have).
static HK_FORCE_INLINE hkSimdReal mulSub(hkSimdRealParameter a, hkSimdRealParameter b, hkSimdRealParameter c,
                                         hkSimdRealParameter d)
{
    hkSimdReal r;
    r.m_real = __vsubfp(__vmulfp(a.m_real, b.m_real), __vmulfp(c.m_real, d.m_real));
    return r;
}

extern "C" int fn_82DD3750(const hkVector4 &point, const hkVector4 *triangle, hkReal *weights)
{
    for (int i = 0; i < 3; i++) {
        const signed char *t = &lbl_82139D30[i]; // one base for both reads (the original adds it once)
        int a = t[0];
        int b = t[2];
        if (weights[b] >= 0.0f && weights[a] >= 0.0f) {
            hkVector4 p;
            p.setSub4(point, triangle[i]);
            hkVector4 eb;
            eb.setSub4(triangle[b], triangle[i]);
            hkVector4 ea;
            ea.setSub4(triangle[a], triangle[i]);
            hkVector4 q;
            q.setSub4(triangle[3], triangle[i]);
            const hkSimdReal pb = p.dot3(eb);
            const hkSimdReal pa = p.dot3(ea);
            const hkSimdReal qb = q.dot3(eb);
            const hkSimdReal qa = q.dot3(ea);
            hkReal side = mulSub(pb, qa, pa, qb);
            if (fn_82D33008(side))
                weights[a] = -1.0f;
            else
                weights[b] = -1.0f;
        }
    }
    if (weights[0] > 0.0f)
        return 0;
    if (weights[1] > 0.0f)
        return 1;
    if (weights[2] > 0.0f)
        return 2;
    return -1;
}
