// The slot for a new shapes subpart of an hkpExtendedMeshShape (hkpExtendedMeshShape.cpp; the callers are
// addShapesSubpart, 82D43170, and hkpStorageExtendedMeshShape's override, 82D4DE48): hkArray's expandBy(1) on
// m_shapesSubparts, which grows the array and default-constructs the element in place (a SUBPART_SHAPE Subpart
// and an empty child array; the rotation and translation are left alone).
#include "havok/hkBase.h"
#include "havok/hkpExtendedMeshShape.h"

inline void *operator new(hk_size_t, void *p) throw() { return p; }

typedef hkpExtendedMeshShape::ShapesSubpart ShapesSubpart_82D43098;

// ShapesSubpart's default constructor, which the shared header does not declare.
struct NewShapesSubpart_82D43098 : public hkpExtendedMeshShape::Subpart {
    HK_FORCE_INLINE NewShapesSubpart_82D43098() : hkpExtendedMeshShape::Subpart(hkpExtendedMeshShape::SUBPART_SHAPE) {}
    hkArray<hkRefPtr<hkpConvexShape> > m_childShapes;   // +0x14
};

extern "C" ShapesSubpart_82D43098 *fn_82D43098(hkpExtendedMeshShape *self)
{
    hkArray<ShapesSubpart_82D43098> &a = self->m_shapesSubparts;
    hkMemoryAllocator &alloc = hkContainerHeapAllocator::get(&a);
    int oldSize = a.m_size;
    a._reserve(alloc, a.m_size + 1);
    ::new (static_cast<void *>(a.m_data + a.m_size)) NewShapesSubpart_82D43098;
    a.m_size += 1;
    return a.m_data + oldSize;
}
