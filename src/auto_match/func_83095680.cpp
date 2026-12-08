// Havok, probably part of hkp3AxisSweep::hkpBpAxis: merges numNew sorted new end points into the axis, whose
// last numNew slots are free, from the top down, and updates every moved end point's index in its node.
#include "havok/hkBase.h"

struct BpEndPoint_83095680 {
    hkUint16 m_value;     // +0x0, bit 0 set for a maximum
    hkUint16 m_nodeIndex; // +0x2
};

// The offset of a node's end point index for (axis * 2 + is maximum).
extern "C" const int lbl_831BCF54[6];

static HK_FORCE_INLINE void setNodeIndex(char *nodes, const BpEndPoint_83095680 *ep, int index)
{
    *(hkUint16 *)(nodes + ep->m_nodeIndex * 16 + lbl_831BCF54[ep->m_value & 1]) = hkUint16(index);
}

extern "C" void fn_83095680(hkArray<BpEndPoint_83095680> &endPoints, char *nodes, int size,
                            const BpEndPoint_83095680 *newEndPoints, int numNew)
{
    BpEndPoint_83095680 *old = &endPoints[size - numNew - 1];
    const BpEndPoint_83095680 *src = &newEndPoints[numNew - 1];
    int i = size - 1;
    BpEndPoint_83095680 *dst = &endPoints[i + 1];
    int oldValue = old->m_value;
    int newValue = src->m_value;
    do {
        if (oldValue > newValue) {
            dst--;
            *dst = *old;
            setNodeIndex(nodes, old, i);
            i--;
            old--;
            oldValue = old->m_value;
        } else {
            dst--;
            *dst = *src;
            setNodeIndex(nodes, src, i);
            i--;
            src--;
            newValue = src->m_value;
        }
    } while (src >= newEndPoints);
}
