#include "havok/hkVector4.h"

// Separate symbols keep these constants out of the LTCG float pool.
extern "C" const float one_82D1CE60;
extern "C" const float negativeOne_82D1CE60;
extern "C" const hkVector4 lbl_821347F0;
extern "C" float fn_82D1CD98(const hkVector4 &, const hkVector4 &, const hkVector4 &, hkVector4 &, float *);

static __forceinline float Side(const hkVector4 &a, const hkVector4 &b, const hkVector4 &p,
                                const hkVector4 &normal)
{
    hkVector4 da, db, cross;
    da.setSub4(a, p);
    db.setSub4(b, p);
    cross.setCross(da, db);
    return cross.dot3(normal);
}

extern "C" float fn_82D1CE60(const hkVector4 &point, const hkVector4 &a, const hkVector4 &b,
                             const hkVector4 &c, hkVector4 &out, hkVector4 *weights)
{
    hkVector4 ab, ac, normal, projected;
    ab.setSub4(b, a);
    ac.setSub4(c, a);
    normal.setCross(ab, ac);
    normal.normalize3();
    normal.setW(-normal.dot3(a));
    float distance =
        hkSimdReal(__vaddfp(__vmsum3fp(normal.m_quad, point.m_quad), __vspltw(normal.m_quad, 3)));
    projected.setAddMul4(point, normal, -distance);
    if (Side(a, b, projected, normal) > 0.0f && Side(b, c, projected, normal) > 0.0f &&
        Side(c, a, projected, normal) > 0.0f) {
        out = normal;
        if (weights)
            *weights = lbl_821347F0;
        if (distance < 0.0f)
            out.mul4(negativeOne_82D1CE60);
        return distance * distance;
    }
    float t[3], squared[3];
    hkVector4 edge[3];
    squared[0] = fn_82D1CD98(point, a, b, edge[0], &t[0]);
    squared[1] = fn_82D1CD98(point, b, c, edge[1], &t[1]);
    squared[2] = fn_82D1CD98(point, c, a, edge[2], &t[2]);
    unsigned i =
        squared[0] < squared[1] ? (squared[0] < squared[2] ? 0 : 2) : (squared[1] < squared[2] ? 1 : 2);
    out = edge[i];
    if (weights) {
        switch (i) {
        case 0:
            weights->set(one_82D1CE60 - t[0], t[0], 0);
            break;
        case 1:
            weights->set(0, one_82D1CE60 - t[1], t[1]);
            break;
        case 2:
            weights->set(t[2], 0, one_82D1CE60 - t[2]);
            break;
        }
    }
    return squared[i];
}
