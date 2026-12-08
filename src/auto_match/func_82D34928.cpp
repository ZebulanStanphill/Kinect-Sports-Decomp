// The 16-bit AABB tree's leaf removal: unlinks the leaf and its parent, puts the leaf's
// sibling in the parent's place, refits the boxes upwards until one does not change and fixes
// the next-node indices of the moved subtree's right spine. Writes the freed parent's index and
// returns the root, or the first node whose box did not change.
#include "havok/hkBase.h"
#include "havok/hkAabbTree.h"

typedef hkAabbTree<hkAabbTreeData::hkAabbTreeAabb16, hkUint16> Tree_82D34928;
typedef Tree_82D34928::Node Node_82D34928;
typedef hkAabbTreeData::hkAabbTreeAabb16 Box_82D34928;

template <typename T> static HK_FORCE_INLINE T min2(T a, T b)
{
    return a < b ? a : b;
}

template <typename T> static HK_FORCE_INLINE T max2(T a, T b)
{
    return a > b ? a : b;
}

static HK_FORCE_INLINE hkUint16 parentIndex(const Node_82D34928 *node)
{
    return node->m_indices[2] & 0x7FFF;
}

static HK_FORCE_INLINE int isLeaf(const Node_82D34928 *node)
{
    return node->m_indices[2] & 0x8000;
}

static HK_FORCE_INLINE Node_82D34928 *getNode(Tree_82D34928 *tree, hkUint16 index)
{
    return index != 0x7FFF ? &tree->m_storage.m_nodes.m_data[index] : HK_NULL;
}

static HK_FORCE_INLINE int differs(const Box_82D34928 &a, const Box_82D34928 &b)
{
    for (int i = 0; i < 3; i++) {
        if (a.m_max[i] != b.m_max[i] || a.m_min[i] != b.m_min[i]) {
            return 1;
        }
    }
    return 0;
}

// Gives the right spine of the subtree at node the next-node index next.
static HK_FORCE_INLINE void setNext(Tree_82D34928 *tree, Node_82D34928 *node, hkUint16 next)
{
    node->m_indices[3] = next;
    if (!isLeaf(node)) {
        do {
            node = &tree->m_storage.m_nodes.m_data[node->m_indices[1]];
            node->m_indices[3] = next;
        } while (!isLeaf(node));
    }
}

extern "C" Node_82D34928 *fn_82D34928(Tree_82D34928 *tree, hkUint16 leafIndex, hkUint16 *parentOut)
{
    Node_82D34928 *nodes = tree->m_storage.m_nodes.m_data;
    Node_82D34928 *leaf = &nodes[leafIndex];
    Node_82D34928 *parent = getNode(tree, parentIndex(leaf));
    Node_82D34928 *grandParent = getNode(tree, parentIndex(parent));
    *parentOut = parentIndex(leaf);
    Node_82D34928 *sibling = reinterpret_cast<Node_82D34928 *>(
        reinterpret_cast<hkUlong>(&nodes[parent->m_indices[0]]) ^
        reinterpret_cast<hkUlong>(&nodes[parent->m_indices[1]]) ^ reinterpret_cast<hkUlong>(leaf));
    hkUint16 siblingIndex = parent->m_indices[0] ^ parent->m_indices[1] ^ leafIndex;
    hkUint16 grandParentIndex = parentIndex(parent);
    Node_82D34928 *result;
    if (grandParent) {
        int side = &tree->m_storage.m_nodes.m_data[grandParent->m_indices[1]] == parent;
        grandParent->m_indices[side] = siblingIndex;
        sibling->m_indices[2] = (sibling->m_indices[2] & 0x8000) | grandParentIndex;
        result = tree->m_root;
        if (side == 1) {
            setNext(tree, &tree->m_storage.m_nodes.m_data[grandParent->m_indices[0]], siblingIndex);
        }
        Node_82D34928 *node = grandParent;
        do {
            Node_82D34928 *right = &tree->m_storage.m_nodes.m_data[node->m_indices[1]];
            Node_82D34928 *left = &tree->m_storage.m_nodes.m_data[node->m_indices[0]];
            Box_82D34928 box;
            for (int i = 0; i < 3; i++) {
                box.m_max[i] = min2(left->m_volume.m_max[i], right->m_volume.m_max[i]);
                box.m_min[i] = max2(left->m_volume.m_min[i], right->m_volume.m_min[i]);
            }
            if (!differs(node->m_volume, box)) {
                result = node;
                break;
            }
            node->m_volume = box;
            node = getNode(tree, parentIndex(node));
        } while (node);
    } else {
        tree->m_root = sibling;
        sibling->m_indices[2] |= 0x7FFF;
        result = tree->m_root;
        tree->m_firstFree = siblingIndex;
    }
    if (&tree->m_storage.m_nodes.m_data[parent->m_indices[0]] == sibling) {
        setNext(tree, sibling, parent->m_indices[3]);
    }
    return result;
}
