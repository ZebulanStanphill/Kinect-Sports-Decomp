// The slot for a new triangles subpart of an hkpExtendedMeshShape (hkpExtendedMeshShape.cpp; the callers are
// addTrianglesSubpart, 82D42A28, and hkpStorageExtendedMeshShape's override, 82D4E4A8). The first subpart is the
// embedded one: the array is pointed at it (one element, not owned) and it is returned as it is. Later ones are
// appended with hkArray's expandBy(1), which grows the array and default-constructs the element in place.
#include "havok/hkBase.h"
#include "havok/hkpExtendedMeshShape.h"

inline void *operator new(hk_size_t, void *p) throw() { return p; }

template <typename T>
static HK_FORCE_INLINE T *expandBy(hkArray<T> &a, int n)
{
    hkMemoryAllocator &alloc = hkContainerHeapAllocator::get(&a);
    int oldSize = a.m_size;
    a._reserve(alloc, a.m_size + n);
    hkArrayUtil::construct(a.m_data + a.m_size, n, HK_ARRAY_HAS_TRIVIAL_CONSTRUCTOR(T));
    a.m_size += n;
    return a.m_data + oldSize;
}

extern "C" hkpExtendedMeshShape::TrianglesSubpart *fn_82D42908(hkpExtendedMeshShape *self)
{
    if (self->m_trianglesSubparts.m_size == 0) {
        self->m_trianglesSubparts.m_data = &self->m_embeddedTrianglesSubpart;
        self->m_trianglesSubparts.m_capacityAndFlags = 1 | hkArrayBase<hkpExtendedMeshShape::TrianglesSubpart>::DONT_DEALLOCATE_FLAG;
        self->m_trianglesSubparts.m_size = 1;
        return &self->m_embeddedTrianglesSubpart;
    }
    return expandBy(self->m_trianglesSubparts, 1);
}
