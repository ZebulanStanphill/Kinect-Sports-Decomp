// A shape key check of hkpCompressedMeshShape (Physics/Collide/Shape/Compound/Collection/CompressedMesh/
// hkpCompressedMeshShape.cpp; unreferenced in the game): 0 for a valid key, 1 to 4 for the test that fails. The key
// holds the chunk (plus one; 0 is a big triangle) above m_bitsPerWIndex, the winding bit at m_bitsPerIndex and
// the triangle index under m_indexMask. The shared header does not declare it, so it is a free function.
#include "havok/hkBase.h"
#include "havok/hkpCompressedMeshShape.h"

extern "C" int fn_82D44CE0(const hkpCompressedMeshShape::Chunk *chunk, int index, int *winding);

extern "C" int fn_82D45390(const hkpCompressedMeshShape *self, hkpShapeKey key)
{
    hkUint32 masked = self->m_wIndexMask & key;
    hkUint32 chunkId = key >> self->m_bitsPerWIndex;
    int winding = int(masked) >> self->m_bitsPerIndex;
    int index = self->m_indexMask & masked;
    if (chunkId == 0) {
        if (winding != 0) {
            return 1;
        }
    } else {
        int i = chunkId - 1;
        if (i >= self->m_chunks.getSize()) {
            return 2;
        }
        int chunkWinding;
        if (fn_82D44CE0(&self->m_chunks[i], index - 1, &chunkWinding) != index) {
            return 3;
        }
        if (chunkWinding != winding) {
            return 4;
        }
    }
    return 0;
}
