// Havok, probably part of hkp3AxisSweep::hkpBpAxis: merges numNew sorted end points, stored after the numOld old
// ones, into the old ones (copied to temp first), keeping the sentinels at both ends, and updates the
// moved end points' indices in their nodes. Equal values sort by node index.
#include "havok/hkBase.h"

struct BpEndPoint_8308A870 {
    hkUint16 m_value;      // +0x0, bit 0 set for a maximum
    hkUint16 m_nodeIndex;  // +0x2
};

// The offset of a node's end point index for (axis * 2 + is maximum).
extern "C" const int lbl_831BCF54[6];

static HK_FORCE_INLINE void setNodeIndex(char *nodes, int axis, const BpEndPoint_8308A870 *ep, int index)
{
    *(hkUint16 *)(nodes + ep->m_nodeIndex * 16 + lbl_831BCF54[axis * 2 + (ep->m_value & 1)]) =
        hkUint16(index);
}

extern "C" void fn_8308A870(hkArray<BpEndPoint_8308A870> &endPoints, char *nodes, int numOld, int numNew,
                            int axis, BpEndPoint_8308A870 *temp)
{
    for (int i = 0; i < numOld; i++) {
        temp[i] = endPoints[i];
    }
    const BpEndPoint_8308A870 *src0 = temp + 1;
    const BpEndPoint_8308A870 *end0 = temp + numOld - 1;
    const BpEndPoint_8308A870 *src1 = endPoints.begin() + numOld;
    const BpEndPoint_8308A870 *end1 = endPoints.begin() + numOld + numNew;
    BpEndPoint_8308A870 *dst = endPoints.begin() + 1;

    while (src0->m_value < src1->m_value) {
        src0++;
        dst++;
    }
    while (src0 < end0 && src1 < end1) {
        if (src0->m_value < src1->m_value ||
            (src0->m_value == src1->m_value && src0->m_nodeIndex < src1->m_nodeIndex)) {
            *dst = *src0;
            src0++;
            setNodeIndex(nodes, axis, dst, int(dst - endPoints.begin()));
            dst++;
        } else {
            *dst = *src1;
            src1++;
            setNodeIndex(nodes, axis, dst, int(dst - endPoints.begin()));
            dst++;
        }
    }
    while (src1 < end1) {
        *dst = *src1;
        src1++;
        setNodeIndex(nodes, axis, dst, int(dst - endPoints.begin()));
        dst++;
    }
    while (src0 <= end0) {
        *dst = *src0;
        src0++;
        setNodeIndex(nodes, axis, dst, int(dst - endPoints.begin()));
        dst++;
    }
}
