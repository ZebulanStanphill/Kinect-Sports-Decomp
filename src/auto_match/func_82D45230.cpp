// The number of triangles in an hkpCompressedMeshShape chunk (Physics/Collide/Shape/Compound/Collection/
// CompressedMesh/hkpCompressedMeshShape.cpp; unreferenced in the game): a strip of n indices holds n - 2
// triangles, and the indices after the strips are a list of three per triangle. The shared header does not
// declare it, so it is a free function.
#include "havok/hkBase.h"
#include "havok/hkpCompressedMeshShape.h"

extern "C" int fn_82D45230(const hkpCompressedMeshShape::Chunk *chunk)
{
    int numTriangles = 0;
    int numStripIndices = 0;
    const hkUint16 *length = chunk->m_stripLengths.m_data;
    for (int i = chunk->m_stripLengths.getSize(); i > 0; i--) {
        numTriangles += *length - 2;
        numStripIndices += *length;
        length++;
    }
    return (chunk->m_indices.getSize() - numStripIndices) / 3 + numTriangles;
}
