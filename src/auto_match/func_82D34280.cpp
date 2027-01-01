#include "havok/hkAabbTree.h"
typedef hkAabbTreeData::hkAabbTreeAabb16 Box_82D34280;
typedef hkAabbTree<Box_82D34280, hkUint16> Tree_82D34280;
typedef Tree_82D34280::Node Node_82D34280;

// As in the insertion caller, the upper coordinates occupy the first three words.
static HK_FORCE_INLINE void center(const Box_82D34280 &box, hkVector4 &result)
{
    hkVector4 hi, lo;
    hi.set(box.m_min[0], box.m_min[1], box.m_min[2]);
    lo.set(box.m_max[0], box.m_max[1], box.m_max[2]);
    result.setAdd4(hi, lo);
    result.mul4(hkSimdReal(0.5f));
}

static HK_FORCE_INLINE void combine(Box_82D34280 &out, const Box_82D34280 &a, const Box_82D34280 &b)
{
    for (int i = 0; i < 3; ++i) {
        out.m_max[i] = a.m_max[i] < b.m_max[i] ? a.m_max[i] : b.m_max[i];
        out.m_min[i] = a.m_min[i] > b.m_min[i] ? a.m_min[i] : b.m_min[i];
    }
}

static HK_FORCE_INLINE Node_82D34280 *parent(Tree_82D34280 *tree, const Node_82D34280 *node)
{
    unsigned idx = node->m_indices[2] & 0x7fff;
    return idx != 0x7fff ? &tree->m_storage.m_nodes[idx] : HK_NULL;
}

extern "C" void fn_82D34280(Tree_82D34280 *tree, hkUint16 startIndex, hkUint16 leafIndex, hkUint16 spareIndex)
{
    Node_82D34280 *leaf = &tree->m_storage.m_nodes[leafIndex];
    Node_82D34280 *spare = &tree->m_storage.m_nodes[spareIndex];
    const Box_82D34280 box = leaf->m_volume;
    hkVector4 point;
    center(box, point);
    hkUint16 index = startIndex;
    int side = 0;
    Node_82D34280 *node = &tree->m_storage.m_nodes[index];
    while (!(node->m_indices[2] & 0x8000)) {
        hkVector4 left, right;
        center(tree->m_storage.m_nodes[node->m_indices[0]].m_volume, left);
        center(tree->m_storage.m_nodes[node->m_indices[1]].m_volume, right);
        left.sub4(point);
        right.sub4(point);
        hkSimdReal delta = __vsubfp(right.lengthSquared3().m_real, left.lengthSquared3().m_real);
        int mask = hkReal(delta) < 0.0f ? hkVector4Comparison::MASK_X : 0;
        side = !mask;
        hkUint16 child = node->m_indices[side];
        index = child;
        node = &tree->m_storage.m_nodes[child];
    }
    Node_82D34280 *up = parent(tree, node);
    hkUint16 upIndex = node->m_indices[2] & 0x7fff;
    combine(spare->m_volume, leaf->m_volume, node->m_volume);
    spare->m_indices[0] = index;
    spare->m_indices[1] = leafIndex;
    node->m_indices[2] = (node->m_indices[2] & 0x8000) | spareIndex;
    leaf->m_indices[2] = (leaf->m_indices[2] & 0x8000) | spareIndex;
    hkUint16 next = node->m_indices[3];
    node->m_indices[3] = leafIndex;
    leaf->m_indices[3] = next;
    spare->m_indices[3] = next;
    if (up) {
        up->m_indices[side] = spareIndex;
        spare->m_indices[2] = (spare->m_indices[2] & 0x8000) | upIndex;
        if (side == 1) {
            // Repair the traversal links along the right edge of the left subtree.
            Node_82D34280 *prev = &tree->m_storage.m_nodes[up->m_indices[0]];
            hkUint16 flags = prev->m_indices[2];
            prev->m_indices[3] = spareIndex;
            while (!(flags & 0x8000)) {
                prev = &tree->m_storage.m_nodes[prev->m_indices[1]];
                hkUint16 *links = prev->m_indices;
                links[3] = spareIndex;
                flags = prev->m_indices[2];
            }
        }
        while (up) {
            unsigned char expand = 0;
            for (int i = 0; i < 3; ++i)
                expand |= up->m_volume.m_min[i] < box.m_min[i] || box.m_max[i] < up->m_volume.m_max[i];
            if (!expand)
                break;
            combine(up->m_volume, up->m_volume, box);
            up = parent(tree, up);
        }
    } else {
        tree->m_root = spare;
        spare->m_indices[2] |= 0x7fff;
        tree->m_firstFree = spareIndex;
    }
}
