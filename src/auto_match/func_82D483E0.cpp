// hkpConvexListShape::convertVertexIdsToVertices (Physics/Collide/Shape/Convex/ConvexList/hkpConvexListShape.cpp),
// the hkpConvexShape vtable's slot +0x3C. A vertex id holds the child shape index in its high byte and the
// child's vertex id in the low byte; each vertex comes from its child, and the child index is put back into the
// id the vertex carries in w. The shared header does not declare the override, so it is a free function.
#include "havok/hkBase.h"
#include "havok/hkVector4.h"
#include "havok/hkpCdVertex.h"
#include "havok/hkpShape.h"
#include "havok/hkpConvexListShape.h"

// hkVector4::getInt24W, which the shared header does not have: the id setInt24W stored in w.
static HK_FORCE_INLINE int getInt24W(const hkVector4 &v)
{
    return int(v.m_quad.vector4_u32[3] & ~0x3f000000);
}

extern "C" void fn_82D483E0(const hkpConvexListShape *self, const hkpVertexId *ids, int numIds,
                            hkpCdVertex *verticesOut)
{
    for (int i = 0; i < numIds; i++) {
        hkpVertexId id = ids[0];
        int shapeIndex = id >> 8;
        id &= 0xff;
        const hkpConvexShape *shape = self->m_childShapes[shapeIndex];
        shape->convertVertexIdsToVertices(&id, 1, verticesOut);
        verticesOut->setInt24W(getInt24W(*verticesOut) + (shapeIndex << 8));
        verticesOut++;
        ids++;
    }
}
