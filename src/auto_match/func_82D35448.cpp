// The 32-bit AABB tree's node storage grows to newSize nodes: the new nodes are constructed, their indices go
// on the free list from the highest down, and the root pointer is taken again from its index (the nodes may
// have moved).
#include "havok/hkBase.h"
#include "havok/hkAabbTreeData.h"

inline void *operator new(unsigned int, void *p) throw()
{
    return p;
}

struct Node_82D35448 {
    HK_FORCE_INLINE Node_82D35448()
    {
        m_indices[2] = 0;
    }

    hkAabbTreeData::hkAabbTreeAabb m_volume; // +0x0
    hkUint32 m_indices[4];                   // +0x20
};

struct NodeStorage_82D35448 {
    void grow(hkUint32 newSize, Node_82D35448 *&root, const hkUint32 &rootIndex);

    hkArray<Node_82D35448> m_nodes; // +0x0
    hkArray<hkUint32> m_free;       // +0xC
};

void NodeStorage_82D35448::grow(hkUint32 newSize, Node_82D35448 *&root, const hkUint32 &rootIndex)
{
    const int oldSize = m_nodes.getSize();
    m_nodes.setSize(newSize);
    m_free.reserve(newSize);
    for (int i = newSize - 1; i >= oldSize; i--)
        m_free.pushBackUnchecked(hkUint32(i));
    if (rootIndex != 0x7FFFFFFF)
        root = &m_nodes[rootIndex];
}
