// hkxNode: the variant of the first node in this subtree (this node first, then its children depth first)
// whose m_object is the given object, or a null variant.
#include "havok/hkSceneData.h"

extern "C" hkRefVariant fn_82E05F10(const hkxNode *self, const hkReferencedObject *object)
{
    const hkxNode *node = self;
    if (node->m_object == object)
        return node->m_object;
    for (int i = 0; i < node->m_children.getSize(); i++) {
        hkRefVariant v = fn_82E05F10(node->m_children[i], object);
        if (v)
            return v;
    }
    return hkRefVariant();
}
