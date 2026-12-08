// hkxMeshSection::operator= (implicit in Havok, out of line here; the copy constructor fn_82E087A8 calls it):
// the hkReferencedObject fields, the vertex buffer, the index buffers, the material, then the user channels.
#include "havok/hkSceneData.h"

// hkRefVariant's assignment skips self-assignment and reads the source pointer once (the user channel copy
// loop compares the element addresses first); hkRefVariant.h does not declare it yet.
static HK_FORCE_INLINE void assignVariant(hkRefVariant &dst, const hkRefVariant &src)
{
    if (&dst != &src)
        static_cast<hkRefPtr<hkReferencedObject> &>(dst) = src.val();
}

static HK_FORCE_INLINE void copyVariantElements(hkRefVariant *dst, const hkRefVariant *src, int n)
{
    for (int i = 0; i < n; ++i)
        assignVariant(dst[i], src[i]);
}

// hkArrayCopyFrom (hkArrayCopy.h) with hkRefVariant's assignment.
static HK_FORCE_INLINE void copyVariants(hkArray<hkRefVariant> &self, const hkArrayBase<hkRefVariant> &a)
{
    hkMemoryAllocator &alloc = hkContainerHeapAllocator::get(&self);
    int oldSize = self.m_size;
    int newSize = a.m_size;
    int copiedSize = newSize > oldSize ? oldSize : newSize;
    {
        const int capacity = self.getCapacity();
        if (capacity < newSize) {
            int cap2 = 2 * capacity;
            int newCapacity = (newSize < cap2) ? cap2 : newSize;
            hkArrayUtil::_reserve(alloc, &self, newCapacity, sizeof(hkRefVariant));
        }
    }
    hkArrayUtilC::destruct(self.m_data + newSize, oldSize - newSize);
    copyVariantElements(self.m_data, a.m_data, copiedSize);
    hkArrayUtilC::constructWithArray(self.m_data + copiedSize, newSize - copiedSize, a.m_data + copiedSize);
    self.m_size = newSize;
}

extern "C" hkxMeshSection *fn_82E08818(hkxMeshSection *self, const hkxMeshSection *other)
{
    static_cast<hkReferencedObject &>(*self) = *other;
    self->m_vertexBuffer = other->m_vertexBuffer;
    hkArrayCopyFrom(self->m_indexBuffers, other->m_indexBuffers);
    self->m_material = other->m_material;
    copyVariants(self->m_userChannels, other->m_userChannels);
    return self;
}
