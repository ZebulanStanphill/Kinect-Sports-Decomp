// hkpConvexVerticesConnectivity::addFace(int *indices, int numIndices) (Physics/Collide/Shape/Convex/
// ConvexVertices/hkpConvexVerticesConnectivity.cpp): the face's vertex count, then its vertex indices. The
// shared header does not declare the method, so it is written as a free function on the class.
#include "havok/hkBase.h"
#include "havok/hkpConvexVerticesConnectivity.h"

extern "C" void fn_82D4A320(hkpConvexVerticesConnectivity *self, const int *indices, int numIndices)
{
    self->m_numVerticesPerFace.pushBack(hkUint8(numIndices));
    for (int i = 0; i < numIndices; i++) {
        self->m_vertexIndices.pushBack(hkUint16(indices[i]));
    }
}
