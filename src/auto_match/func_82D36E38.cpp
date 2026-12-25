// hkAabbTree<hkAabbTreeAabb, hkUint32> (Common/Internal/Collide/Tree/AabbTree): builds the tree top-down over
// numLeaves boxes with their user data, and returns the node index of each leaf in leafNodes.
#include "havok/hkBase.h"
#include "havok/hkAabb.h"
#include "havok/hkArray.h"

struct Node_82D36E38 {
    hkAabb m_volume;       // +0x0
    hkUint32 m_indices[4]; // +0x20

    HK_FORCE_INLINE void setLeaf(hkUint32 data)
    {
        m_indices[0] = data;
        m_indices[2] |= 0x80000000;
    }
};

struct NodeStorage_82D36E38 {
    hkArrayBase<Node_82D36E38> m_nodes; // +0x0
    hkArrayBase<hkUint32> m_free;       // +0xC
};

class AabbTree_82D36E38;
extern "C" {
// NodeStorage::grow
void fn_82D35448(NodeStorage_82D36E38 *self, hkUint32 newSize, Node_82D36E38 **root,
                 const hkUint32 *rootIndex);
// NodeStorage::allocate
Node_82D36E38 *fn_82D363A0(NodeStorage_82D36E38 *self, Node_82D36E38 **root, const hkUint32 *rootIndex,
                           hkUint32 *indexOut);
// The recursive split of the boxes under a node.
void fn_82D36810(AabbTree_82D36E38 *self, hkAabb *volumes, const hkUint32 *userData, int numLeaves,
                 Node_82D36E38 *node, hkArray<hkUint32> &leafNodes, int depth);
// Links the nodes' parents and next indices and refits their volumes.
void fn_82D33AF8(AabbTree_82D36E38 *self, Node_82D36E38 *node, hkUint32 index, hkUint32 next);
void fn_82D35308(AabbTree_82D36E38 *self, Node_82D36E38 *node, int flags);
}

class AabbTree_82D36E38
{
  public:
    void buildTopDown(const hkAabb *volumes, const hkUint32 *userData, int numLeaves,
                      hkArray<hkUint32> &leafNodes);

    void *m_vtable;                 // +0x0
    hkUint32 m_pad4[3];             // +0x4
    Node_82D36E38 *m_root;          // +0x10
    hkUint32 m_rootIndex;           // +0x14
    int m_numLeaves;                // +0x18
    NodeStorage_82D36E38 m_storage; // +0x1C
};

void AabbTree_82D36E38::buildTopDown(const hkAabb *volumes, const hkUint32 *userData, int numLeaves,
                                     hkArray<hkUint32> &leafNodes)
{
    m_numLeaves = numLeaves;
    if (numLeaves == 0) {
        return;
    }
    leafNodes.setSize(numLeaves);
    fn_82D35448(&m_storage, numLeaves * 2 - 1, &m_root, &m_rootIndex);
    m_root = fn_82D363A0(&m_storage, &m_root, &m_rootIndex, &m_rootIndex);
    m_root->m_indices[2] |= 0x7FFFFFFF;

    hkArray<hkAabb> boxes;
    boxes.setSize(numLeaves);
    for (int i = 0; i < numLeaves; ++i) {
        hkAabb &dst = boxes[i];
        const hkAabb &src = volumes[i];
        dst.m_max = src.m_max;
        dst.m_min = src.m_min;
    }
    if (numLeaves == 1) {
        m_root->setLeaf(userData[0]);
        m_root->m_indices[3] = 0x7FFFFFFF;
        leafNodes[0] = m_rootIndex;
    } else {
        fn_82D36810(this, boxes.begin(), userData, numLeaves, m_root, leafNodes, 0);
    }
    fn_82D33AF8(this, m_root, m_rootIndex, 0x7FFFFFFF);
    fn_82D35308(this, m_root, 0);
}
