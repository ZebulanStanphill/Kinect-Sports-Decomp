// hkpConvexVerticesConnectivity::isClosed (Physics/Collide/Shape/Convex/ConvexVertices): whether every
// edge of the faces is used exactly once in each direction. Each edge is keyed by its two vertex indices
// (the lower in the high half, plus one) and records the directions it was seen in as bits 1 and 2.
#include "havok/hkMap.h"
#include "havok/hkpConvexVerticesConnectivity.h"

typedef hkMapBase<hkUlong, hkUlong> EdgeMap_82D4A3F0;
extern "C" {
// hkMapBase<hkUlong, hkUlong>::findKey: the key's index, or more than m_hashMod when it is not in the map.
int fn_82CEA220(const EdgeMap_82D4A3F0 *self, hkUlong key);
// hkMapBase<hkUlong, hkUlong>::insert
void fn_82CEA160(EdgeMap_82D4A3F0 *self, hkMemoryAllocator *alloc, hkUlong key, hkUlong val);
}

static HK_FORCE_INLINE int getNext_82D4A3F0(const EdgeMap_82D4A3F0 &map, int i)
{
    for (i++; i <= map.m_hashMod; i++) {
        if (map.m_elem[i].key != hkUlong(-1)) {
            break;
        }
    }
    return i;
}

extern "C" hkBool fn_82D4A3F0(const hkpConvexVerticesConnectivity *self)
{
    hkPointerMap<hkUint32, int> edges;
    EdgeMap_82D4A3F0 &map = edges.m_map;

    const int numFaces = self->m_numVerticesPerFace.getSize();
    int faceStart = 0;
    for (int f = 0; f < numFaces; f++) {
        const int numFaceIndices = self->m_numVerticesPerFace[f];
        const hkUint16 *indices = &self->m_vertexIndices[faceStart];
        int prev = indices[numFaceIndices - 1];
        for (int j = 0; j < numFaceIndices; j++) {
            int cur = indices[j];
            hkUint32 key = (prev < cur) ? ((prev << 16) | cur) : ((cur << 16) | prev);
            key++;
            hkUlong dir = (prev < cur) ? 2 : 1;
            int it = fn_82CEA220(&map, key);
            if (it <= map.m_hashMod) {
                hkUlong val = map.m_elem[it].val;
                if (val & dir) {
                    return false;
                }
                map.m_elem[it].val = val | dir;
            } else {
                fn_82CEA160(&map, &hkContainerHeapAllocator::get(&map), key, dir);
            }
            prev = cur;
        }
        faceStart += numFaceIndices;
    }

    for (int it = getNext_82D4A3F0(map, -1); it <= map.m_hashMod; it = getNext_82D4A3F0(map, it)) {
        if (map.m_elem[it].val != 3) {
            return false;
        }
    }
    return true;
}
