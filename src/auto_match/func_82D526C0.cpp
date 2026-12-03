// hkpTriangleShape::getSupportingVertex (Physics/Collide/Shape/Convex/Triangle/hkpTriangleShape.cpp), the
// vtable's slot +0x38. The shared header does not declare the override, so it is written as a free function
// on the class: the vertex with the largest projection on the direction, moved by the extrusion when that
// points along the direction; the vertex id (3 to 5 for the extruded vertices) goes in w.
#include "havok/hkBase.h"
#include "havok/hkVector4.h"
#include "havok/hkpCdVertex.h"
#include "havok/hkpTriangleShape.h"

// hkVector4Util::dot3_3vs1: (a0.b0, a1.b1, a2.b2, 0).
static HK_FORCE_INLINE void dot3_3vs1(const hkVector4 &a0, const hkVector4 &b0, const hkVector4 &a1,
                                      const hkVector4 &b1, const hkVector4 &a2, const hkVector4 &b2,
                                      hkVector4 &dotsOut)
{
    const hkQuadReal d0 = __vmsum3fp(a0.m_quad, b0.m_quad);
    const hkQuadReal d1 = __vmsum3fp(a1.m_quad, b1.m_quad);
    const hkQuadReal d2 = __vmsum3fp(a2.m_quad, b2.m_quad);
    const hkQuadReal xz = __vmrghw(d0, d2);
    const hkQuadReal y0 = __vmrghw(d1, lbl_82132D00);
    dotsOut.m_quad = __vmrghw(xz, y0);
}

extern "C" void fn_82D526C0(const hkpTriangleShape *self, const hkVector4 &direction,
                            hkpCdVertex &supportingVertexOut)
{
    hkVector4 dots;
    const hkVector4 *v = &self->m_vertexA;
    dot3_3vs1(v[0], direction, v[1], direction, v[2], direction, dots);

    int vertexId;
    hkReal best;
    if (dots(2) > dots(1)) {
        vertexId = 2;
        best = dots(2);
    } else {
        vertexId = 1;
        best = dots(1);
    }
    if (dots(0) > best) {
        vertexId = 0;
    }

    static_cast<hkVector4 &>(supportingVertexOut) = self->getVertex(vertexId);
    if (hkReal(direction.dot3(self->m_extrusion)) > 0.0f) {
        vertexId += 3;
        supportingVertexOut.add4(self->m_extrusion);
    }
    supportingVertexOut.setInt24W(vertexId);
}
