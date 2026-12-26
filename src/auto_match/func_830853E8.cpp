// Part of Havok's kd-tree build (Common/Internal/KdTree/Build): after four subtrees were built one after
// another into the node array behind the top levels, copies the root of each subtree into the slots 4..7
// under the tree's top split, rebasing a branch's child offset to its new place, and sets the tree's depth
// to the deepest subtree's. The names are invented.
#include "havok/hkBase.h"
#include <string.h>

// One 8-byte kd-tree node. A branch has the high bit of m_data set; bits 2..30 then hold the byte offset of
// its children from the node, and bits 0 and 1 its split axis.
struct __declspec(align(8)) KdTreeNode_830853E8 {
    int m_data;
    int m_split;
};

struct KdTree_830853E8 {
    KdTreeNode_830853E8 *m_nodes; // +0x0
    int m_pad4[2];
    int m_maxDepth; // +0xC
};

static HK_FORCE_INLINE void copyNode(KdTreeNode_830853E8 *nodes, int dstIndex, int srcIndex)
{
    const KdTreeNode_830853E8 *src = &nodes[srcIndex];
    if (nodes[srcIndex].m_data >= 0) {
        nodes[dstIndex] = *src;
    } else {
        const KdTreeNode_830853E8 *children = reinterpret_cast<const KdTreeNode_830853E8 *>(
            reinterpret_cast<const char *>(src) + (src->m_data & 0x7ffffffc));
        memcpy(&nodes[dstIndex], src, sizeof(KdTreeNode_830853E8));
        nodes[dstIndex].m_data =
            (int(children - &nodes[dstIndex]) * 8) | (nodes[dstIndex].m_data & 0x80000003);
    }
}

static HK_FORCE_INLINE int maxInt(int a, int b)
{
    return a > b ? a : b;
}

extern "C" void fn_830853E8(KdTree_830853E8 *tree, int numNodes, const int *subtreeDepths,
                            const int *subtreeSizes)
{
    if (numNodes >= 8) {
        KdTreeNode_830853E8 *nodes = tree->m_nodes;
        int index = 8;
        copyNode(nodes, 4, index);
        index += subtreeSizes[0];
        copyNode(nodes, 5, index);
        index += subtreeSizes[1];
        copyNode(nodes, 6, index);
        index += subtreeSizes[2];
        copyNode(nodes, 7, index);
    }
    if (subtreeDepths) {
        tree->m_maxDepth =
            maxInt(maxInt(subtreeDepths[0], subtreeDepths[1]), maxInt(subtreeDepths[2], subtreeDepths[3]));
    }
}
