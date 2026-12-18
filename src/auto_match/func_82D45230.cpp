// The number of triangles in an hkpCompressedMeshShape chunk (Physics/Collide/Shape/Compound/Collection/
// CompressedMesh/hkpCompressedMeshShape.cpp; unreferenced in the game): a strip of n indices holds n - 2
// triangles, and the indices after the strips are a list of three per triangle. The shared header does not
// declare it, so it is a free function.
// The strip loop is written two strips at a time, the way the original unrolls it: the strip indices are
// summed in two counts (even and odd strips) and the last odd strip apart.
#include "havok/hkBase.h"
#include "havok/hkpCompressedMeshShape.h"

extern "C" int fn_82D45230(const hkpCompressedMeshShape::Chunk *chunk)
{
    int rest, odd, even;
    int numTriangles;
    rest = numTriangles = (even = 0, odd = 0);
    int numStrips = chunk->m_stripLengths.getSize();
    int i = 0;
    if (numStrips >= 2) {
        unsigned int pairs = ((unsigned int)(numStrips - 2) >> 1) + 1;
        i = (int)(pairs << 1);
        const hkUint16 *length = chunk->m_stripLengths.m_data;
        unsigned int k = pairs;
        do {
            even += length[0];
            numTriangles += length[0] - 2;
            odd += length[1];
            numTriangles += length[1] - 2;
            length += 2;
        } while (--k != 0);
    }
    if (i < numStrips) {
        int length = chunk->m_stripLengths[i];
        numTriangles += length - 2;
        rest = length;
    }
    return (chunk->m_indices.getSize() - (even + odd + rest)) / 3 + numTriangles;
}
