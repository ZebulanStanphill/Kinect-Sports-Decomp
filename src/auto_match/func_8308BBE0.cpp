// Havok, probably hkp3AxisSweep::addObject: quantises the AABB, appends a node, inserts its end points on
// the three axes and reports every node that overlaps the new one (pairs for objects, the node index for
// markers).
#include "havok/hkBase.h"
#include "havok/hkArray.h"
#include "havok/hkAabbUint32.h"

inline void *__cdecl operator new(hk_size_t, void *p) throw()
{
    return p;
}

// hkArray::pushBack for an element type that Havok does not declare POD: it is copy constructed in place.
template <typename T> static HK_FORCE_INLINE void pushBackCopyConstructed(hkArray<T> &array, const T &e)
{
    hkMemoryAllocator &alloc = hkContainerHeapAllocator::get(&array);
    if (array.m_size == array.getCapacity()) {
        hkArrayUtil::_reserveMore(alloc, &array, sizeof(T));
    }
    hkArrayUtil::constructWithCopy(array.m_data + array.m_size, 1, e, hkArrayTypeIsPod<false>());
    array.m_size++;
}

// Probably hkpBroadPhaseHandle.
struct Handle_8308BBE0 {
    hkUint32 m_id; // +0x0
};

// Probably hkpBroadPhaseHandlePair.
struct HandlePair_8308BBE0 {
    Handle_8308BBE0 *m_a; // +0x0
    Handle_8308BBE0 *m_b; // +0x4
};

// Probably hkpBpNode: the end point indices of one object, y and z packed for a combined overlap test.
struct BpNode_8308BBE0 {
    HK_FORCE_INLINE hkUint32 yzMin() const
    {
        return *reinterpret_cast<const hkUint32 *>(&min_y);
    }

    HK_FORCE_INLINE hkUint32 yzMax() const
    {
        return *reinterpret_cast<const hkUint32 *>(&max_y);
    }

    HK_FORCE_INLINE hkUint32 yzDisjoint(const BpNode_8308BBE0 &other) const
    {
        return ((yzMax() - other.yzMin()) | (other.yzMax() - yzMin())) & 0x80008000;
    }

    HK_FORCE_INLINE int isMarker() const
    {
        return m_handle & 1;
    }

    hkUint16 min_y;    // +0x0
    hkUint16 min_z;    // +0x2
    hkUint16 max_y;    // +0x4
    hkUint16 max_z;    // +0x6
    hkUint16 min_x;    // +0x8
    hkUint16 max_x;    // +0xA
    hkUint32 m_handle; // +0xC, a handle pointer, or a marker's byte offset with bit 0 set
};

// Probably hkpBpMarker.
struct BpMarker_8308BBE0 {
    hkUint32 m_nodeIndex;                   // +0x0
    hkArray<hkUint16> m_overlappingObjects; // +0x4
};

struct BpAxis_8308BBE0 {
    void *m_endPoints; // +0x0
    int m_numEndPoints;
    int m_capacity;
};

struct Sweep_8308BBE0 {
    char pad00[0xA0];
    hkArray<BpNode_8308BBE0> m_nodes; // +0xA0
    BpAxis_8308BBE0 m_axis[3];        // +0xAC
    char padD0[8];
    BpMarker_8308BBE0 *m_markers; // +0xD8
};

extern "C" {
void fn_8308B898(BpAxis_8308BBE0 *axis, BpNode_8308BBE0 *nodes, int nodeIndex, hkUint16 minValue,
                 hkUint16 maxValue, hkUint16 *minOut, hkUint16 *maxOut);
void fn_8308A2F8(Sweep_8308BBE0 *self, BpNode_8308BBE0 *nodes, int nodeIndex, BpNode_8308BBE0 *node);
void fn_8308AAA8(Sweep_8308BBE0 *self, int numNodes, int minX, BpNode_8308BBE0 *node, hkUint16 nodeIndex,
                 hkUint32 *bitField);
}

extern "C" void fn_8308BBE0(Sweep_8308BBE0 *self, Handle_8308BBE0 *object, const hkAabbUint32 &aabb,
                            hkArray<HandlePair_8308BBE0> &newPairs)
{
    hkUint32 max0 = aabb.m_max[0] >> 15;
    hkUint32 min0 = aabb.m_min[0] >> 15;
    hkUint32 min1 = aabb.m_min[1] >> 15;
    hkUint32 min2 = aabb.m_min[2] >> 15;
    if (max0 != 0xFFFF) {
        max0++;
    }
    max0 |= 1;
    hkUint32 max1 = aabb.m_max[1] >> 15;
    if (max1 != 0xFFFF) {
        max1++;
    }
    max1 |= 1;
    hkUint32 max2 = aabb.m_max[2] >> 15;
    if (max2 != 0xFFFF) {
        max2++;
    }
    max2 |= 1;
    // Only the new index and the scan below go through this reference; that keeps the array's address
    // in a register from here on.
    hkArray<BpNode_8308BBE0> &nodeArray = self->m_nodes;
    int nodeIndex = nodeArray.getSize();
    min0 &= 0xFFFE;
    min1 &= 0xFFFE;
    min2 &= 0xFFFE;

    BpNode_8308BBE0 &node = self->m_nodes.expandOne();
    BpNode_8308BBE0 *nodes = self->m_nodes.begin();
    fn_8308B898(&self->m_axis[0], nodes, nodeIndex, hkUint16(min0), hkUint16(max0), &node.min_x, &node.max_x);
    fn_8308B898(&self->m_axis[1], nodes, nodeIndex, hkUint16(min1), hkUint16(max1), &node.min_y, &node.max_y);
    fn_8308B898(&self->m_axis[2], nodes, nodeIndex, hkUint16(min2), hkUint16(max2), &node.min_z, &node.max_z);
    fn_8308A2F8(self, nodes, nodeIndex, &node);
    node.m_handle = hkUint32(object);
    object->m_id = nodeIndex;

    int numNodes = self->m_nodes.getSize();
    hkMemoryRouter &router = hkMemoryRouter::getInstance();
    hkUint32 *bitField = *reinterpret_cast<hkUint32 **>(router.m_stack);
    *reinterpret_cast<char **>(router.m_stack) =
        reinterpret_cast<char *>(bitField) + (((numNodes >> 5) * 4 + 0x9F) & 0xFFFFFF80);
    fn_8308AAA8(self, numNodes, min0, &node, hkUint16(nodeIndex), bitField);

    hkUint32 *p = bitField;
    HandlePair_8308BBE0 pair;
    pair.m_a = object;
    hkUint32 *end = bitField + (self->m_nodes.getSize() >> 5) + 1;
    BpNode_8308BBE0 *base = nodeArray.begin();
    for (; p < end; p++) {
        hkUint32 bits = *p;
        BpNode_8308BBE0 *other = base;
        while (bits != 0) {
            if ((bits & 0xFF) == 0) {
                other += 8;
                bits >>= 8;
            } else {
                if ((bits & 1) != 0 && node.yzDisjoint(*other) == 0) {
                    hkUint32 handle = other->m_handle;
                    if (!other->isMarker()) {
                        pair.m_b = reinterpret_cast<Handle_8308BBE0 *>(handle);
                        pushBackCopyConstructed(newPairs, pair);
                    } else {
                        BpMarker_8308BBE0 *marker = reinterpret_cast<BpMarker_8308BBE0 *>(
                            reinterpret_cast<char *>(self->m_markers) + (handle & ~1));
                        marker->m_overlappingObjects.pushBack(hkUint16(nodeIndex));
                    }
                }
                other++;
                bits >>= 1;
            }
        }
        base += 32;
    }
    *reinterpret_cast<hkUint32 **>(hkMemoryRouter::getInstance().m_stack) = bitField;
}
