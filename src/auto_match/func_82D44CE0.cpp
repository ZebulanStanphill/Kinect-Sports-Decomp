// The index of the triangle after `index` in an hkpCompressedMeshShape chunk (Physics/Collide/Shape/Compound/
// Collection/CompressedMesh/hkpCompressedMeshShape.cpp), or -1 after the last one; a negative index asks for the
// first. The chunk's indices are triangle strips (m_stripLengths) followed by a triangle list: in a strip the next
// triangle starts one index later (and its winding alternates), the last two indices of a strip start no
// triangle, and in the list triangles start every three indices. The shared header does not declare it, so it is a
// free function (the getNextKey of the shape container, 82D44E48, calls it).
#include "havok/hkBase.h"
#include "havok/hkpCompressedMeshShape.h"

extern "C" int fn_82D44CE0(const hkpCompressedMeshShape::Chunk *chunk, int index, int *winding)
{
    *winding = 0;
    if (index < 0) {
        return chunk->m_indices.getSize() ? 0 : -1;
    }

    const int numStrips = chunk->m_stripLengths.getSize();
    int stripStart = 0;
    int stripEnd = 0;
    int next = index + 1;
    int strip = 0;
    if (numStrips != 0) {
        const hkUint16 *length = chunk->m_stripLengths.m_data;
        stripEnd = *length;
        while (next >= stripEnd) {
            strip++;
            length++;
            if (strip >= numStrips) {
                break;
            }
            stripStart = stripEnd;
            stripEnd += *length;
        }
    }
    if (strip >= numStrips) {
        int offset = next - stripEnd;
        while (offset % 3 != 0) {
            offset++;
            next++;
        }
    } else {
        if (next >= stripEnd - 2) {
            next = stripEnd;
        } else {
            *winding = (next - stripStart) & 1;
        }
    }
    if (next >= chunk->m_indices.getSize()) {
        return -1;
    }
    return next;
}
