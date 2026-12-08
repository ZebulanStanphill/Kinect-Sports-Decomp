// Finds the planes that the ray from point along direction meets first, skipping the two planes the point
// lies on: each candidate vertex is made by fn_82D1BDE0 and the nearest ones are kept in vertices.
#include "havok/hkArray.h"
#include "havok/hkSimdReal.h"
#include "havok/hkVector4.h"
#include "xdk/vectorintrinsics.h"
#include <math.h>

struct PlaneVertex_82D1BDE0 {
    hkVector4 m_position;
    int m_planes[3];
    int m_padding;
};

inline void *operator new(hk_size_t, void *p) throw() { return p; }

// Havok does not declare the vertex a POD type, so hkArray copies it with placement new (null checked).
template <>
__forceinline void hkArrayUtil::constructWithCopy<PlaneVertex_82D1BDE0>(
    PlaneVertex_82D1BDE0 *t, int n, const PlaneVertex_82D1BDE0 &tcopy, hkArrayTypeIsPod<true>)
{
    for (int i = 0; i < n; ++i)
        ::new (static_cast<void *>(t + i)) PlaneVertex_82D1BDE0(tcopy);
}

extern "C" {
int fn_82D1BDE0(const hkArray<hkVector4> &planes, int planeA, int planeB, int planeC,
                PlaneVertex_82D1BDE0 &vertexOut);
}

extern "C" hkBool fn_82D1C120(const hkVector4 &direction, const hkArray<hkVector4> &planes, int planeA,
                              int planeB, hkVector4 &point, hkArray<PlaneVertex_82D1BDE0> &vertices)
{
    hkReal bestDistance = 3.40282e+38f;
    bool found = false;
    for (int i = 0; i < planes.getSize(); i++) {
        if (i == planeA || i == planeB) {
            continue;
        }
        hkReal cosAngle = planes[i].dot3(direction);
        if (cosAngle > 1e-8f) {
            point(3) = 1.0f;
            hkReal distance = -planes[i].dot4(point);
            hkReal t = distance / fabsf(cosAngle);
            if (t < bestDistance + 0.0001f) {
                PlaneVertex_82D1BDE0 vertex;
                if (!fn_82D1BDE0(planes, planeA, planeB, i, vertex)) {
                    found = true;
                    if (fabsf(t - bestDistance) < 0.0001f) {
                        vertices.pushBack(vertex);
                    } else {
                        vertices.clear();
                        vertices.pushBack(vertex);
                        bestDistance = t;
                    }
                }
            }
        }
    }
    return found;
}
