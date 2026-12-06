// hkAabbTree with 16-bit node indices (Common/Internal/Collide/Tree/AabbTree): walks the leaves whose
// boxes overlap aabb. Each leaf goes to the collector, which stops the walk by returning 0, or else its
// user data is written through out until maxHits is reached; returns the number of leaves taken.
#include "havok/hkBase.h"
#include "havok/hkAabb.h"
#include "havok/hkVector4.h"

struct Node_82D376D8 {
    enum {
        INVALID = 0x7FFF,
        LEAF_FLAG = 0x8000
    };

    HK_FORCE_INLINE int isLeaf() const
    {
        return m_indices[2] & LEAF_FLAG;
    }

    HK_FORCE_INLINE hkUint32 getUserData() const
    {
        return *reinterpret_cast<const hkUint32 *>(m_indices);
    }

    hkAabb m_volume;       // +0x0
    hkUint16 m_indices[4]; // +0x20
};

class Collector_82D376D8
{
  public:
    virtual ~Collector_82D376D8();
    virtual hkReal processLeaf(const Node_82D376D8 *leaf) = 0;
};

class AabbTree_82D376D8
{
  public:
    int queryAabb(const hkAabb &aabb, Collector_82D376D8 *collector, hkUint32 **out, int maxHits) const;

    HK_FORCE_INLINE const Node_82D376D8 *getNode(hkUint16 index) const
    {
        return &m_nodes[index];
    }

    HK_FORCE_INLINE const Node_82D376D8 *getNext(const Node_82D376D8 *node) const
    {
        return node->m_indices[3] != Node_82D376D8::INVALID ? getNode(node->m_indices[3]) : HK_NULL;
    }

    static HK_FORCE_INLINE hkBool32 overlaps(const hkVector4 &min, const hkVector4 &max, const hkAabb &b)
    {
        hkVector4Comparison minMax = b.m_min.compareLessThanEqual4(max);
        hkVector4Comparison maxMin = min.compareLessThanEqual4(b.m_max);
        hkVector4Comparison both;
        both.m_mask = __vand(maxMin.m_mask, minMax.m_mask);
        return both.allAreSet(hkVector4Comparison::MASK_XYZ);
    }

    void *m_vtable;              // +0x0
    hkUint32 m_pad4[3];          // +0x4
    const Node_82D376D8 *m_root; // +0x10
    hkUint32 m_pad14[2];         // +0x14
    Node_82D376D8 *m_nodes;      // +0x1C
};

int AabbTree_82D376D8::queryAabb(const hkAabb &aabb, Collector_82D376D8 *collector, hkUint32 **out,
                                 int maxHits) const
{
    const Node_82D376D8 *node = m_root;
    if (node == HK_NULL) {
        return 0;
    }
    int numHits = 0;
    if (collector) {
        for (;;) {
            hkVector4 nodeMin;
            nodeMin = node->m_volume.m_min;
            hkVector4 nodeMax;
            nodeMax = node->m_volume.m_max;
            const Node_82D376D8 *next = getNext(node);
            if (overlaps(nodeMin, nodeMax, aabb)) {
                if (!node->isLeaf()) {
                    node = getNode(node->m_indices[0]);
                    continue;
                }
                if (collector->processLeaf(node) == 0.0f) {
                    return numHits;
                }
                numHits++;
            }
            node = next;
            if (node == HK_NULL) {
                break;
            }
        }
    } else if (out) {
        for (;;) {
            hkVector4 nodeMin;
            nodeMin = node->m_volume.m_min;
            hkVector4 nodeMax;
            nodeMax = node->m_volume.m_max;
            const Node_82D376D8 *next = getNext(node);
            if (overlaps(nodeMin, nodeMax, aabb)) {
                if (!node->isLeaf()) {
                    node = getNode(node->m_indices[0]);
                    continue;
                }
                **out = node->getUserData();
                *out = *out + 1;
                if (numHits >= maxHits) {
                    return numHits;
                }
                numHits++;
            }
            node = next;
            if (node == HK_NULL) {
                break;
            }
        }
    }
    return numHits;
}
