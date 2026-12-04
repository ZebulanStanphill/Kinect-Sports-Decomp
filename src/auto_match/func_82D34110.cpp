// The 16-bit AABB tree's link pass: gives every node the index of the node to visit after its subtree
// (m_indices[3]), stores each inner node's index as its children's parent (the low 15 bits of m_indices[2];
// the top bit marks a leaf) and refits each inner node's box from its children's. The refit keeps the larger
// value at +0x0 and the smaller at +0x6, the opposite of what hkAabbTreeData.h's member names say.
#include "havok/hkBase.h"
#include "havok/hkAabbTree.h"

typedef hkAabbTree<hkAabbTreeData::hkAabbTreeAabb16, hkUint16> Tree_82D34110;

template <typename T> static HK_FORCE_INLINE T min2(T a, T b)
{
    return a < b ? a : b;
}

template <typename T> static HK_FORCE_INLINE T max2(T a, T b)
{
    return a > b ? a : b;
}

extern "C" void fn_82D34110(Tree_82D34110 *tree, Tree_82D34110::Node *node, hkUint16 nodeIndex, hkUint16 next)
{
    node->m_indices[3] = next;
    if ((node->m_indices[2] & 0x8000) == 0) {
        Tree_82D34110::Node *nodes = tree->m_storage.m_nodes.m_data;
        Tree_82D34110::Node *left = &nodes[node->m_indices[0]];
        Tree_82D34110::Node *right = &nodes[node->m_indices[1]];
        left->m_indices[2] = (left->m_indices[2] & 0x8000) | nodeIndex;
        right->m_indices[2] = (right->m_indices[2] & 0x8000) | nodeIndex;
        fn_82D34110(tree, left, node->m_indices[0], node->m_indices[1]);
        fn_82D34110(tree, right, node->m_indices[1], next);
        for (int i = 0; i < 3; i++) {
            node->m_volume.m_max[i] = min2(left->m_volume.m_max[i], right->m_volume.m_max[i]);
            node->m_volume.m_min[i] = max2(left->m_volume.m_min[i], right->m_volume.m_min[i]);
        }
    }
}
