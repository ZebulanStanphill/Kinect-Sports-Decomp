// hkpConvexVerticesShape::convertVertexIdsToVertices (Physics/Collide/Shape/Convex/ConvexVertices): looks up
// each vertex id in the transposed vertex blocks (id / 4 picks the block, id % 4 the lane) and writes the
// vertex with the id in its w component.
#include "havok/hkpConvexVerticesShape.h"

extern "C" void fn_82D3EAB0(const hkpConvexVerticesShape *self, const hkUint16 *ids, int numIds,
                            hkVector4 *verticesOut)
{
    for (int i = numIds - 1; i >= 0; i--) {
        int vertexId = *ids++;
        const hkFourTransposedPoints &fourPoints = self->m_rotatedVertices[vertexId >> 2];
        int lane = vertexId & 3;
        hkVector4 &vertex = *verticesOut++;
        vertex(0) = fourPoints.m_vertices[0](lane);
        vertex(1) = fourPoints.m_vertices[1](lane);
        vertex(2) = fourPoints.m_vertices[2](lane);
        vertex.setInt24W(vertexId);
    }
}
