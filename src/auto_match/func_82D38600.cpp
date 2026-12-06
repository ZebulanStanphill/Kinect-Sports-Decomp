// hkAabbTree<hkAabbTreeAabb, hkUint32>'s AABB query (Common/Internal/Collide/Tree/AabbTree): walks the tree
// without a stack (each node names the next node to visit) and reports the leaves whose volume overlaps the
// box, either to the collector, which stops the walk by returning 0, or as the leaves' user data written
// through leavesOut, at most maxLeaves + 1 of them. Returns the number of leaves reported.
#include "havok/hkAabb.h"
#include "havok/hkAabbTree.h"
#include "havok/hkAabbTreeQueryUtils.h"
#include "havok/hkVector4.h"
#include "xdk/vectorintrinsics.h"

typedef hkAabbTree<hkAabbTreeData::hkAabbTreeAabb, hkUint32> Tree;
typedef Tree::Node Node;
typedef hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb, hkUint32>::Collector Collector;

static HK_FORCE_INLINE hkBool32 overlaps(const hkVector4 &nodeMin, const hkVector4 &nodeMax,
                                         const hkAabb &aabb)
{
    hkVector4Comparison maxAbove = aabb.m_min.compareLessThanEqual4(nodeMax);
    hkVector4Comparison minBelow = nodeMin.compareLessThanEqual4(aabb.m_max);
    hkVector4Comparison both;
    both.m_mask = __vand(minBelow.m_mask, maxAbove.m_mask);
    return both.allAreSet(hkVector4Comparison::MASK_XYZ);
}

extern "C" int fn_82D38600(const Tree *tree, const hkAabb &aabb, Collector *collector, hkUint32 **leavesOut,
                           int maxLeaves)
{
    const Node *node = tree->m_root;
    if (!node) {
        return 0;
    }
    int numLeaves = 0;
    if (collector) {
        for (;;) {
            hkVector4 nodeMin;
            hkVector4 nodeMax;
            nodeMin = reinterpret_cast<const hkVector4 &>(node->m_volume.m_min);
            nodeMax = reinterpret_cast<const hkVector4 &>(node->m_volume.m_max);
            const Node *next = node->m_indices[3] != 0x7fffffff
                                   ? &tree->m_storage.m_nodes.m_data[node->m_indices[3]]
                                   : HK_NULL;
            if (overlaps(nodeMin, nodeMax, aabb)) {
                if (!((hkInt32)node->m_indices[2] & (hkInt32)0x80000000)) {
                    node = &tree->m_storage.m_nodes.m_data[node->m_indices[0]];
                    continue;
                }
                if (collector->processLeaf(node) == 0.0f) {
                    return numLeaves;
                }
                numLeaves++;
            }
            node = next;
            if (!node) {
                break;
            }
        }
    } else if (leavesOut) {
        for (;;) {
            hkVector4 nodeMin;
            hkVector4 nodeMax;
            nodeMin = reinterpret_cast<const hkVector4 &>(node->m_volume.m_min);
            nodeMax = reinterpret_cast<const hkVector4 &>(node->m_volume.m_max);
            const Node *next = node->m_indices[3] != 0x7fffffff
                                   ? &tree->m_storage.m_nodes.m_data[node->m_indices[3]]
                                   : HK_NULL;
            if (overlaps(nodeMin, nodeMax, aabb)) {
                if (!((hkInt32)node->m_indices[2] & (hkInt32)0x80000000)) {
                    node = &tree->m_storage.m_nodes.m_data[node->m_indices[0]];
                    continue;
                }
                **leavesOut = node->m_indices[0];
                (*leavesOut)++;
                if (numLeaves >= maxLeaves) {
                    return numLeaves;
                }
                numLeaves++;
            }
            node = next;
            if (!node) {
                break;
            }
        }
    }
    return numLeaves;
}
