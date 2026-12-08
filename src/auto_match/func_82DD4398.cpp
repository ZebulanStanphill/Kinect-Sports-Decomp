// Edge case of a GJK-style simplex walk: the simplex holds two points (m_verts[0], m_verts[1]). When the query
// point projects inside the edge, the new search direction is perpendicular to the edge in the plane of the edge
// and the point; otherwise the simplex drops the vertex behind the point and the direction is towards the
// remaining one. side (8 or 0, the sign mask of fn_82D33008) picks the orientation.
#include "havok/hkVector4.h"

struct Simplex_82DD4398 {
    hkVector4 m_verts[4];     // +0x0
    hkVector4 m_support[4];   // +0x40
};

// The sign mask of fn_82D33008, inline.
static HK_FORCE_INLINE int signMask(hkReal v)
{
    return v < 0.0f ? 8 : 0;
}

extern "C" void fn_82DD4398(const hkVector4 &pointIn, Simplex_82DD4398 *simplex, int *numVerts, hkVector4 &dirOut,
                            int side)
{
    hkVector4 point;
    point = pointIn;
    hkVector4 pa;
    pa.setSub4(simplex->m_verts[0], point);
    hkVector4 edge;
    edge.setSub4(simplex->m_verts[1], simplex->m_verts[0]);
    hkVector4 pb;
    pb.setSub4(simplex->m_verts[1], point);
    const hkSimdReal da = pa.dot3(edge);
    const hkSimdReal db = pb.dot3(edge);
    int signB = signMask(db);
    int signA = signMask(da);
    if (signB != signA) {
        hkVector4 normal;
        normal.setCross(pb, pa);
        hkVector4 dir;
        dir.m_quad = __vmulfp(edge.m_quad, __vspltw(__vrsqrtefp(__vmsum3fp(edge.m_quad, edge.m_quad)), 0));
        if (side == 8)
            dirOut.setCross(dir, normal);
        else
            dirOut.setCross(normal, dir);
        return;
    }
    if (signB) {
        simplex->m_verts[0] = simplex->m_verts[1];
        simplex->m_support[0] = simplex->m_support[1];
    }
    hkVector4 v;
    v = simplex->m_verts[0];
    --*numVerts;
    hkVector4 d;
    d.setSub4(point, v);
    if (side != 8)
        d.setSub4(v, point);
    dirOut = d;
}
