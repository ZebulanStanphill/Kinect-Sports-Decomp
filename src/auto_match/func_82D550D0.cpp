// hkpProcessCollisionOutput::ToiInfo::flip (Physics/Collide/Agent/hkpProcessCollisionOutput.h): the
// symmetric agents call it on the output's TOI (output + 0x3010) after running the agent with the bodies
// swapped. The separating normal is negated (not the distance in w), and the GSK cache is turned around:
// the two dimensions and maximum dimensions trade places, and the vertex ids are put in the order the other
// side expects.
#include "havok/hkBase.h"
#include "havok/hkVector4.h"
#include "havok/hkContactPoint.h"
#include "havok/hkpGskCache.h"

extern "C" const hkQuadReal lbl_82132790; // (-0, -0, -0, 0): the sign bits of x, y and z

// The output's TOI information (0x50 bytes at +0x3010); only the members this function uses are named.
struct ToiInfo_82D550D0 {
    hkContactPoint m_contactPoint; // +0x0
    hkReal m_time;                 // +0x20
    hkUint8 m_pad24[0xC];
    hkpGskCache m_gskCache; // +0x30
};

extern "C" void fn_82D550D0(ToiInfo_82D550D0 *toi)
{
    hkVector4 &normal = toi->m_contactPoint.m_separatingNormal;
    normal.m_quad = __vxor(normal.m_quad, lbl_82132790);

    hkpGskCache &cache = toi->m_gskCache;
    hkUint8 dimA = cache.m_dimA;
    cache.m_dimA = cache.m_dimB;
    cache.m_dimB = dimA;
    hkUint8 maxDimA = cache.m_maxDimA;
    cache.m_maxDimA = cache.m_maxDimB;
    cache.m_maxDimB = maxDimA;
    int last = cache.m_dimA + cache.m_dimB - 1;
    hkUint16 first = cache.m_vertices[0];
    cache.m_vertices[0] = cache.m_vertices[last];
    cache.m_vertices[last] = first;
    if ((cache.m_dimA & cache.m_dimB) == 2) {
        hkUint16 v = cache.m_vertices[1];
        cache.m_vertices[1] = cache.m_vertices[2];
        cache.m_vertices[2] = v;
    }
}
