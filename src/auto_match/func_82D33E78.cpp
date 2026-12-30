#include "havok/hkBase.h"
#include "havok/hkVector4.h"

struct Aabb_82D33E78 {
    hkVector4 m_min;
    hkVector4 m_max;
};

struct Node_82D33E78 {
    Aabb_82D33E78 m_volume;
    hkUint32 m_indices[4];
};

struct Tree_82D33E78 {
    char pad00[0x10];
    Node_82D33E78 *m_root;
    hkUint32 m_rootIdx;
    int m_numLeaves;
    Node_82D33E78 *m_nodes;
};

static HK_FORCE_INLINE int IsLeaf(const Node_82D33E78 *n)
{
    return (int)(n->m_indices[2] & 0x80000000u) != 0;
}

static HK_FORCE_INLINE hkBool32 AabbEquals(const Aabb_82D33E78 &a, const Aabb_82D33E78 &b)
{
    hkVector4Comparison c0, c1, c;
    c0.m_mask = __vcmpeqfp(a.m_max.m_quad, b.m_max.m_quad);
    c1.m_mask = __vcmpeqfp(a.m_max.m_quad, b.m_max.m_quad);
    c.m_mask = __vand(c0.m_mask, c1.m_mask);
    return c.allAreSet(hkVector4Comparison::MASK_XYZ);
}

extern "C" Node_82D33E78 *fn_82D33E78(Tree_82D33E78 *tree, hkUint32 leafIdx, hkUint32 *outParentIdx)
{
    Node_82D33E78 *nodes = tree->m_nodes;
    Node_82D33E78 *leaf = &nodes[leafIdx];
    hkUint32 parentIdx = leaf->m_indices[2] & 0x7fffffffu;
    Node_82D33E78 *parent = parentIdx != 0x7fffffffu ? &nodes[parentIdx] : 0;
    hkUint32 grandIdx = parent->m_indices[2] & 0x7fffffffu;
    Node_82D33E78 *grand = grandIdx != 0x7fffffffu ? &nodes[grandIdx] : 0;
    hkUint32 rightIdx = parent->m_indices[1];
    hkUint32 leftIdx = parent->m_indices[0];
    hkUint32 siblingIdx;
    Node_82D33E78 *sibling;
    Node_82D33E78 *ret;

    *outParentIdx = parentIdx;
    siblingIdx = (leftIdx ^ rightIdx) ^ leafIdx;
    sibling = (Node_82D33E78 *)(((hkUlong)&nodes[leftIdx] ^ (hkUlong)&nodes[rightIdx]) ^ (hkUlong)leaf);

    if (grand != 0) {
        int which = (&tree->m_nodes[grand->m_indices[1]] == parent) ? 1 : 0;
        grand->m_indices[which] = siblingIdx;
        sibling->m_indices[2] = (sibling->m_indices[2] & 0x80000000u) | grandIdx;
        ret = tree->m_root;
        if (which == 1) {
            Node_82D33E78 *cur = &tree->m_nodes[grand->m_indices[0]];
            while (1) {
                cur->m_indices[3] = siblingIdx;
                if (IsLeaf(cur))
                    break;
                cur = &tree->m_nodes[cur->m_indices[1]];
            }
        }
        Node_82D33E78 *cur = grand;
        do {
            Node_82D33E78 *right = &tree->m_nodes[cur->m_indices[1]];
            Node_82D33E78 *left = &tree->m_nodes[cur->m_indices[0]];
            Aabb_82D33E78 merged;
            merged.m_max.m_quad = __vmaxfp(left->m_volume.m_max.m_quad, right->m_volume.m_max.m_quad);
            merged.m_min.m_quad = __vminfp(left->m_volume.m_min.m_quad, right->m_volume.m_min.m_quad);
            if (AabbEquals(merged, cur->m_volume)) {
                ret = cur;
                break;
            }
            cur->m_volume = merged;
            hkUint32 nextIdx = cur->m_indices[2] & 0x7fffffffu;
            cur = nextIdx != 0x7fffffffu ? &tree->m_nodes[nextIdx] : 0;
        } while (cur != 0);
    } else {
        tree->m_root = sibling;
        sibling->m_indices[2] |= 0x7fffffffu;
        ret = tree->m_root;
        tree->m_rootIdx = siblingIdx;
    }

    if (&tree->m_nodes[parent->m_indices[0]] == sibling) {
        hkUint32 next = parent->m_indices[3];
        Node_82D33E78 *cur = sibling;
        while (1) {
            cur->m_indices[3] = next;
            if (IsLeaf(cur))
                break;
            cur = &tree->m_nodes[cur->m_indices[1]];
        }
    }
    return ret;
}
