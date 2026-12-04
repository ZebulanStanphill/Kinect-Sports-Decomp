// hkpConvexVerticesShape::getCollisionSpheres (Physics/Collide/Shape/Convex/ConvexVertices/
// hkpConvexVerticesShape.cpp; hkpSphereRepShape's slot +0x30): one sphere of the shape's radius per vertex,
// read four at a time from the transposed vertices. The header does not declare the override, so it keeps
// its fn_ name here.
#include "havok/hkpConvexVerticesShape.h"
#include "havok/hkSphere.h"

extern "C" const hkSphere *fn_82D3E760(const hkpConvexVerticesShape *self, hkSphere *sphereBuffer)
{
    hkSphere *s = sphereBuffer;
    const hkFourTransposedPoints *fv = &self->m_rotatedVertices[0];
    int i = self->m_numVertices - 1;
    for (; i >= 3; i -= 4) {
        (s++)->m_pos.set(fv->m_vertices[0](0), fv->m_vertices[1](0), fv->m_vertices[2](0), self->m_radius);
        (s++)->m_pos.set(fv->m_vertices[0](1), fv->m_vertices[1](1), fv->m_vertices[2](1), self->m_radius);
        (s++)->m_pos.set(fv->m_vertices[0](2), fv->m_vertices[1](2), fv->m_vertices[2](2), self->m_radius);
        (s++)->m_pos.set(fv->m_vertices[0](3), fv->m_vertices[1](3), fv->m_vertices[2](3), self->m_radius);
        fv++;
    }
    if (i >= 0) {
        (s++)->m_pos.set(fv->m_vertices[0](0), fv->m_vertices[1](0), fv->m_vertices[2](0), self->m_radius);
    }
    if (i >= 1) {
        (s++)->m_pos.set(fv->m_vertices[0](1), fv->m_vertices[1](1), fv->m_vertices[2](1), self->m_radius);
    }
    if (i >= 2) {
        (s++)->m_pos.set(fv->m_vertices[0](2), fv->m_vertices[1](2), fv->m_vertices[2](2), self->m_radius);
    }
    return sphereBuffer;
}
