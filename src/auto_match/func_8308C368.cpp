// Havok, probably part of hkp3AxisSweep::hkpBpAxis: makes room for numNew end points at the end of the axis
// by moving the end points above the last new value up, prefetching as it goes, and updates the moved end
// points' indices in their nodes. Returns the index of the first free slot.
#include "havok/hkBase.h"

extern "C" void __dcbt(int offset, const void *base);

struct BpEndPoint_8308C368 {
    hkUint16 m_value;     // +0x0, bit 0 set for a maximum
    hkUint16 m_nodeIndex; // +0x2
};

// The offset of a node's end point index for (axis * 2 + is maximum).
extern "C" const int lbl_831BCF54[6];

static HK_FORCE_INLINE void setNodeIndex(char *nodes, int axis, const BpEndPoint_8308C368 *ep, int index)
{
    *(hkUint16 *)(nodes + ep->m_nodeIndex * 16 + lbl_831BCF54[axis * 2 + (ep->m_value & 1)]) =
        hkUint16(index);
}

extern "C" int fn_8308C368(hkArray<BpEndPoint_8308C368> &endPoints, char *nodes, int axis,
                           const BpEndPoint_8308C368 *newEndPoints, int numNew)
{
    int oldSize = endPoints.getSize();
    int newSize = oldSize + numNew;
    endPoints.reserve(newSize);
    endPoints.setSizeUnchecked(newSize);
    BpEndPoint_8308C368 *dst = &endPoints[newSize - 1];
    BpEndPoint_8308C368 *src = &endPoints[oldSize - 1];
    hkUint16 lastNew = newEndPoints[numNew - 1].m_value;
    __dcbt(0, dst);
    __dcbt(0, dst - 128);
    __dcbt(0, src);
    __dcbt(0, dst - 128);
    *dst = *src;
    setNodeIndex(nodes, axis, src, int(dst - endPoints.begin()));
    src--;
    dst--;
    while (src->m_value > lastNew) {
        *dst = *src;
        __dcbt(0, src - 128);
        setNodeIndex(nodes, axis, src, int(dst - endPoints.begin()));
        __dcbt(0, src - 128);
        src--;
        dst--;
    }
    return int(dst - endPoints.begin()) + 1;
}
