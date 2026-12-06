// Scatters random points over the mesh's bounding box and keeps the ones fn_82D1FA30 reports inside, until
// numPoints have been found or eight times as many consecutive tries have failed.
#include "havok/hkAabb.h"
#include "havok/hkArray.h"
#include "havok/hkVector4.h"
#include "xdk/vectorintrinsics.h"

struct Mesh_82D1D6D8;

// hkPseudoRandomGenerator: a linear congruential generator.
struct hkPseudoRandomGenerator {
    HK_FORCE_INLINE hkUint32 getRand32()
    {
        m_current = 1664525U * m_current + 1013904223U;
        return m_current;
    }

    HK_FORCE_INLINE hkReal getRandReal01()
    {
        return hkReal(getRand32()) * 2.3283064e-10f;
    }

    hkUint32 m_seed;
    hkUint32 m_current;
};

extern "C" {
extern const hkQuadReal lbl_8323B1A0; // (0, 0, 0, 0)
void fn_82D1E948(hkAabb *aabbOut, const Mesh_82D1D6D8 *mesh);
hkReal fn_82D1FA30(const Mesh_82D1D6D8 *mesh, const hkVector4 &point, hkVector4 &projection, bool *inside);
}

extern "C" bool fn_82D1D6D8(const Mesh_82D1D6D8 *mesh, int numPoints, hkArray<hkVector4> &pointsOut,
                            hkPseudoRandomGenerator &rand)
{
    hkAabb aabb;
    fn_82D1E948(&aabb, mesh);
    hkVector4 origin;
    origin = aabb.m_min;
    hkVector4 extents;
    extents.setSub4(aabb.m_max, origin);
    int failures = 0;
    const int maxFailures = numPoints * 8;
    while (numPoints) {
        bool inside = true;
        hkVector4 point;
        point = reinterpret_cast<const hkVector4 &>(lbl_8323B1A0);
        point(0) = rand.getRandReal01();
        point(1) = rand.getRandReal01();
        point(2) = rand.getRandReal01();
        point(3) = rand.getRandReal01();
        point.m_quad = __vmaddfp(point.m_quad, extents.m_quad, origin.m_quad);
        hkVector4 projection;
        fn_82D1FA30(mesh, point, projection, &inside);
        if (inside) {
            point(3) = 1.0f;
            pointsOut.pushBack(point);
            numPoints--;
            failures = 0;
        } else {
            failures++;
            if (failures > maxFailures) {
                break;
            }
        }
    }
    return numPoints == 0;
}
