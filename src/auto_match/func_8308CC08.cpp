// Havok, probably hkp3AxisSweep::querySingleAabbWithCollector: converts the AABB to the sweep's 16-bit
// integer space, builds a bit field of the nodes overlapping it on the x axis (starting from the nearest
// marker's overlap list when markers are in use), finds the query's end point range on the y and z axes
// and reports every flagged node that also overlaps on y and z and is not a marker.
#include "havok/hkBase.h"
#include "havok/hkVector4.h"
#include "havok/hkAabb.h"
#include "havok/hkpBroadPhaseCastCollector.h"

extern "C" const hkUint32 lbl_821878B0[32]; // 1 << i for bit i of a word
extern "C" const hkQuadReal lbl_831BCF20;   // (65536, 65536, 65536, 65536)
extern "C" const hkQuadReal lbl_831BCF40;   // (65532, 65532, 65532, 65532)

struct BpEndPoint_8308CC08 {
    hkUint16 m_value;     // +0x0, bit 0 set for a maximum
    hkUint16 m_nodeIndex; // +0x2
};

struct BpAxis_8308CC08 {
    hkArray<BpEndPoint_8308CC08> m_endPoints;
};

struct BpNode_8308CC08 {
    hkUint16 min_y;   // +0x0
    hkUint16 min_z;   // +0x2
    hkUint16 max_y;   // +0x4
    hkUint16 max_z;   // +0x6
    hkUint16 min_x;   // +0x8
    hkUint16 max_x;   // +0xa
    hkUlong m_handle; // +0xc, bit 0 set for a marker

    HK_FORCE_INLINE int isMarker() const
    {
        return int(m_handle & 1);
    }

    // Whether the y and z ranges of the two nodes are disjoint: both 16-bit halves of each difference
    // stay non-negative when they overlap.
    HK_FORCE_INLINE hkUint32 yzDisjoint(const BpNode_8308CC08 &other) const
    {
        hkUint32 maxA = *(const hkUint32 *)&max_y;
        hkUint32 minA = *(const hkUint32 *)&min_y;
        hkUint32 maxB = *(const hkUint32 *)&other.max_y;
        hkUint32 minB = *(const hkUint32 *)&other.min_y;
        return ((maxA - minB) | (maxB - minA)) & 0x80008000;
    }
};

struct BpMarker_8308CC08 {
    hkUint16 m_nodeIndex;                   // +0x0
    hkUint16 m_value;                       // +0x2
    hkArray<hkUint16> m_overlappingObjects; // +0x4
};

struct AxisSweep_8308CC08 {
    char pad00[0x40];
    hkVector4 m_offsetLow;  // +0x40
    hkVector4 m_offsetHigh; // +0x50
    hkVector4 m_scale;      // +0x60
    char pad70[0x30];
    hkArray<BpNode_8308CC08> m_nodes; // +0xa0
    BpAxis_8308CC08 m_axis[3];        // +0xac
    int m_numMarkers;                 // +0xd0
    int m_ld;                         // +0xd4, log2 of the marker spacing
    BpMarker_8308CC08 *m_markers;     // +0xd8
};

union IntUnion64_8308CC08 {
    hkUint16 u16[4];
};

extern "C" BpEndPoint_8308CC08 *fn_8308A5C8(BpAxis_8308CC08 *axis, BpEndPoint_8308CC08 *start,
                                            BpEndPoint_8308CC08 *end, hkUint16 value);

static HK_FORCE_INLINE void toggleBit(hkUint32 *bitField, const hkUint32 *masks, int index)
{
    int w = index >> 5;
    bitField[w] ^= masks[index & 0x1f];
}

static HK_FORCE_INLINE void clearBit(hkUint32 *bitField, const hkUint32 *masks, int index)
{
    int w = index >> 5;
    bitField[w] &= ~masks[index & 0x1f];
}

// hkVector4Util::convertToUint16WithClip: offset, scale and clip, then the integer parts through the
// mantissas of (x + 65536).
static HK_FORCE_INLINE void convertToUint16WithClip(const hkVector4 &in, const hkVector4 &offset,
                                                    const hkVector4 &scale, const hkVector4 &maxVal,
                                                    const hkVector4 &minVal, IntUnion64_8308CC08 &out)
{
    hkVector4 x;
    x.setAdd4(in, offset);
    x.mul4(scale);
    x.setMin4(x, maxVal);
    x.setMax4(x, minVal);
    x.add4(reinterpret_cast<const hkVector4 &>(lbl_831BCF20));
    const hkUint32 *bits = (const hkUint32 *)&x;
    out.u16[0] = hkUint16(bits[0] >> 7);
    out.u16[1] = hkUint16(bits[1] >> 7);
    out.u16[2] = hkUint16(bits[2] >> 7);
}

extern "C" void fn_8308CC08(AxisSweep_8308CC08 *sweep, const hkAabb &aabb,
                            hkpBroadPhaseCastCollector *collector)
{
    int numNodes = sweep->m_nodes.getSize();
    // the bit field comes from the thread's LIFO stack, whose top is the first word of the router
    char **stack = reinterpret_cast<char **>(hkMemoryRouter::getInstance().m_stack);
    hkUint32 *bitField = (hkUint32 *)*stack;
    *stack = (char *)bitField + (((numNodes >> 5) * 4 + 0x9f) & ~0x7f);
    {
        hkVector4 zero;
        zero.setZero4();
        hkVector4 *dst = (hkVector4 *)bitField;
        for (int i = numNodes >> 7; i >= 0; i--) {
            *(dst++) = zero;
        }
    }

    struct {
        IntUnion64_8308CC08 m_min;
        IntUnion64_8308CC08 m_max;
    } aabbInt;

    {
        hkVector4 zero;
        zero.setZero4();
        hkVector4 maxVal;
        maxVal = reinterpret_cast<const hkVector4 &>(lbl_831BCF40);
        const hkVector4 &scale = sweep->m_scale;
        convertToUint16WithClip(aabb.m_min, sweep->m_offsetLow, scale, maxVal, zero, aabbInt.m_min);
        convertToUint16WithClip(aabb.m_max, sweep->m_offsetHigh, scale, maxVal, zero, aabbInt.m_max);
    }
    hkUint32 minX = aabbInt.m_min.u16[0] & 0xfffe;
    hkUint32 minY = aabbInt.m_min.u16[1] & 0xfffe;
    hkUint32 minZ = aabbInt.m_min.u16[2] & 0xfffe;
    hkUint32 maxX = aabbInt.m_max.u16[0] | 1;
    hkUint32 maxY = aabbInt.m_max.u16[1] | 1;
    hkUint32 maxZ = aabbInt.m_max.u16[2] | 1;

    const hkUint32 *masks = lbl_821878B0;

    // x axis: start from the marker below minX, whose overlap list holds the nodes spanning it
    BpEndPoint_8308CC08 *ep = sweep->m_axis[0].m_endPoints.begin() + 1;
    if (sweep->m_numMarkers != 0) {
        int markerIndex = int(minX) >> (16 - sweep->m_ld);
        if (markerIndex > 0) {
            BpMarker_8308CC08 &marker = sweep->m_markers[markerIndex - 1];
            toggleBit(bitField, masks, marker.m_nodeIndex);
            const hkUint16 *overlap = marker.m_overlappingObjects.begin();
            for (int i = marker.m_overlappingObjects.getSize() - 1; i >= 0; i--) {
                toggleBit(bitField, masks, *overlap);
                overlap++;
            }
            const BpNode_8308CC08 &markerNode = sweep->m_nodes[marker.m_nodeIndex];
            BpEndPoint_8308CC08 *e = sweep->m_axis[0].m_endPoints.begin() + markerNode.min_x + 1;
            BpEndPoint_8308CC08 *end = sweep->m_axis[0].m_endPoints.begin() + markerNode.max_x;
            for (; e < end; e++) {
                if ((e->m_value & 1) == 0) {
                    clearBit(bitField, masks, e->m_nodeIndex);
                }
            }
            ep = sweep->m_axis[0].m_endPoints.begin() + markerNode.min_x + 1;
        }
    }
    while (ep->m_value < minX) {
        toggleBit(bitField, masks, ep->m_nodeIndex);
        ep++;
    }
    while (ep->m_value < maxX) {
        if ((ep->m_value & 1) == 0) {
            toggleBit(bitField, masks, ep->m_nodeIndex);
        }
        ep++;
    }

    // y and z axes: the query's range in end point indices
    BpNode_8308CC08 query;
    {
        BpAxis_8308CC08 &axis = sweep->m_axis[1];
        BpEndPoint_8308CC08 *begin = axis.m_endPoints.begin();
        BpEndPoint_8308CC08 *start = begin + 1;
        BpEndPoint_8308CC08 *end = begin + axis.m_endPoints.getSize() - 2;
        query.min_y = hkUint16(fn_8308A5C8(&axis, start, end, minY) - begin);
        query.max_y = hkUint16(fn_8308A5C8(&axis, start, end, maxY) - 1 - begin);
    }
    {
        BpAxis_8308CC08 &axis = sweep->m_axis[2];
        BpEndPoint_8308CC08 *begin = axis.m_endPoints.begin();
        BpEndPoint_8308CC08 *start = begin + 1;
        BpEndPoint_8308CC08 *end = begin + axis.m_endPoints.getSize() - 2;
        query.min_z = hkUint16(fn_8308A5C8(&axis, start, end, minZ) - begin);
        query.max_z = hkUint16(fn_8308A5C8(&axis, start, end, maxZ) - 1 - begin);
    }

    const hkUint32 *wordEnd = bitField + (sweep->m_nodes.getSize() >> 5) + 1;
    const BpNode_8308CC08 *nodeBase = sweep->m_nodes.begin();
    for (const hkUint32 *word = bitField; word < wordEnd; word++) {
        hkUint32 bits = *word;
        const BpNode_8308CC08 *node = nodeBase;
        while (bits != 0) {
            if ((bits & 0xf) != 0) {
                if ((bits & 1) && !query.yzDisjoint(node[0]) && !node[0].isMarker()) {
                    collector->addBroadPhaseHandle((const hkpBroadPhaseHandle *)node[0].m_handle, 0);
                }
                if ((bits & 2) && !query.yzDisjoint(node[1]) && !node[1].isMarker()) {
                    collector->addBroadPhaseHandle((const hkpBroadPhaseHandle *)node[1].m_handle, 0);
                }
                if ((bits & 4) && !query.yzDisjoint(node[2]) && !node[2].isMarker()) {
                    collector->addBroadPhaseHandle((const hkpBroadPhaseHandle *)node[2].m_handle, 0);
                }
                if ((bits & 8) && !query.yzDisjoint(node[3]) && !node[3].isMarker()) {
                    collector->addBroadPhaseHandle((const hkpBroadPhaseHandle *)node[3].m_handle, 0);
                }
            }
            bits >>= 4;
            node += 4;
        }
        nodeBase += 32;
    }
    *reinterpret_cast<char **>(hkMemoryRouter::getInstance().m_stack) = (char *)bitField;
}
