#include "havok/hkBase.h"
#include "havok/hkArray.h"

struct HandlePair_83090D80 {
    int m_a;
    int m_b;
};

struct BpNode_83090D80 {
    HK_FORCE_INLINE int yzDisjoint(const BpNode_83090D80 &other) const
    {
        return ((maxYZ - other.minYZ) | (other.maxYZ - minYZ)) & 0x80008000u;
    }

    HK_FORCE_INLINE int isMarker() const
    {
        return m_handle & 1;
    }

    hkUint32 minYZ; // Packed 16-bit Y and Z minima
    hkUint32 maxYZ; // Packed 16-bit Y and Z maxima
    hkUint16 min_x; // +0x8
    hkUint16 max_x; // +0xA
    int m_handle;   // +0xC
};

extern "C" void fn_83090D80(void *self, const BpNode_83090D80 *p, int n,
                            hkArray<HandlePair_83090D80> &pairsOut)
{
    for (int i = n - 1; i > 0; i--) {
        hkUint32 maxX = p->max_x;
        const BpNode_83090D80 *next = p + 1;
        const BpNode_83090D80 *q = p;
        while ((++q)->min_x < maxX) {
            if (p->yzDisjoint(*q) == 0 && !q->isMarker()) {
                HandlePair_83090D80 &pair = pairsOut.expandOne();
                pair.m_a = p->m_handle;
                pair.m_b = q->m_handle;
            }
        }
        p = next;
    }
}
