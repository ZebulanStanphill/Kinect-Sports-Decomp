// hkAabbTree<hkAabbTreeAabb16, hkUint16>::insert (Common/Internal/Collide/Tree/AabbTree):
// quantises the box to the tree's 16-bit grid, allocates a leaf for it and links the leaf
// into the tree; returns the leaf's index.
#include "havok/hkAabb.h"
#include "havok/hkAabbUint32.h"
#include "havok/hkAabbTree.h"
#include "xdk/vectorintrinsics.h"

typedef hkAabbTree<hkAabbTreeData::hkAabbTreeAabb16, hkUint16> Tree16;

extern "C" {
extern const hkQuadReal lbl_831BCCA0; // the largest grid value, 0x7FFE0000 in every lane
extern const hkQuadReal lbl_8323B1A0; // the zero vector
// Tree16::Storage: allocates a node, copying the given one (the arguments fix up the root after a growth)
hkUint16 fn_82D35128(Tree16::Storage *storage, Tree16::Node **root, hkUint16 *rootIndex,
                     const Tree16::Node *node);
// Tree16::Storage: allocates an uninitialised node and returns it with its index
Tree16::Node *fn_82D351D8(Tree16::Storage *storage, Tree16::Node **root, hkUint16 *rootIndex,
                          hkUint16 *indexOut);
// Tree16: links the new leaf into the tree below the given node, using the spare node
void fn_82D34280(Tree16 *self, hkUint16 rootIndex, hkUint16 leaf, hkUint16 spare);
}

// hkVector4Util::convertToUint32 (hkVector4Util.inl): the lanes through memory, truncated.
static HK_FORCE_INLINE void convertToUint32(const hkVector4 &in, hkUint32 *out)
{
    hkVector4 v = in;
    out[0] = hkUint32(hkInt32(v(0)));
    out[1] = hkUint32(hkInt32(v(1)));
    out[2] = hkUint32(hkInt32(v(2)));
    out[3] = hkUint32(hkInt32(v(3)));
}

// hkAabbUtil::convertAabbToUint32 (Common/Base/Types/Geometry/Aabb/hkAabbUtil.inl).
static HK_FORCE_INLINE void convertAabbToUint32(const hkAabb &aabb, const hkVector4 &offsetLow,
                                                const hkVector4 &offsetHigh, const hkVector4 &scale,
                                                hkAabbUint32 &aabbOut)
{
    hkVector4 maxVal;
    maxVal = reinterpret_cast<const hkVector4 &>(lbl_831BCCA0);
    {
        hkVector4 mi;
        mi.setAdd4(aabb.m_min, offsetLow);
        mi.mul4(scale);
        mi.setMin4(mi, maxVal);
        mi.setMax4(mi, reinterpret_cast<const hkVector4 &>(lbl_8323B1A0));
        convertToUint32(mi, aabbOut.m_min);
    }
    {
        hkVector4 ma;
        ma.setAdd4(aabb.m_max, offsetHigh);
        ma.mul4(scale);
        ma.setMin4(ma, maxVal);
        ma.setMax4(ma, reinterpret_cast<const hkVector4 &>(lbl_8323B1A0));
        convertToUint32(ma, aabbOut.m_max);
    }
}

extern "C" hkUint16 fn_82D356D0(Tree16 *self, const hkAabb &aabb, hkUint32 data)
{
    Tree16::Node leaf;
    // A leaf keeps its 32-bit user data in its first two indices.
    *reinterpret_cast<hkUint32 *>(&leaf.m_indices[0]) = data;
    leaf.m_indices[2] = 0x8000;

    hkAabbUint32 aabb32;
    convertAabbToUint32(aabb, self->m_offsetLow, self->m_offsetHigh, self->m_scale, aabb32);
    // The game fills the first three words of the volume from the box's maximum and the last three from its
    // minimum (the other way round scores 99.9%): the header's m_min/m_max names may be swapped.
    for (int i = 0; i < 3; i++) {
        leaf.m_volume.m_min[i] = hkUint16(aabb32.m_max[i] >> 15);
        leaf.m_volume.m_max[i] = hkUint16(aabb32.m_min[i] >> 15);
    }

    const hkUint16 index = fn_82D35128(&self->m_storage, &self->m_root, &self->m_firstFree, &leaf);
    if (self->m_firstFree == 0x7fff) {
        Tree16::Node *node = &self->m_storage.m_nodes[index];
        node->m_indices[3] = 0x7fff;
        node->m_indices[2] |= 0x7fff;
        self->m_root = node;
        self->m_firstFree = index;
    } else {
        hkUint16 spare;
        fn_82D351D8(&self->m_storage, &self->m_root, &self->m_firstFree, &spare);
        fn_82D34280(self, self->m_firstFree, index, spare);
    }
    self->m_numLeaves++;
    return index;
}
