// Reserve a shapes subpart and initialize its material and child array fields.
// The rotation and translation are supplied by the caller.
#include "havok/hkBase.h"
#include "havok/hkpExtendedMeshShape.h"

inline void *operator new(hk_size_t, void *p) throw()
{
    return p;
}

typedef hkpExtendedMeshShape::ShapesSubpart ShapesSubpart_82D43098;

extern "C" ShapesSubpart_82D43098 *fn_82D43098(hkpExtendedMeshShape *self)
{
    hkArray<ShapesSubpart_82D43098> &a = self->m_shapesSubparts;
    hkMemoryAllocator &alloc = hkContainerHeapAllocator::get(&a);
    int oldSize = a.m_size;
    a._reserve(alloc, a.m_size + 1);
    ShapesSubpart_82D43098 *part =
        ::new (static_cast<void *>(a.m_data + a.m_size)) ShapesSubpart_82D43098(hkFinishLoadedObjectFlag());
    if (part) {
        part->m_materialIndexStriding = 0;
        part->m_type = hkpExtendedMeshShape::SUBPART_SHAPE;
        part->m_materialIndexStridingType = hkpExtendedMeshShape::MATERIAL_INDICES_INT8;
        part->m_materialStriding = 0;
        part->m_numMaterials = 1;
        part->m_materialBase = HK_NULL;
        part->m_materialIndexBase = HK_NULL;
        part->m_materialClass = HK_NULL;
        part->m_childShapes.m_data = HK_NULL;
        part->m_childShapes.m_size = 0;
        part->m_childShapes.m_capacityAndFlags = part->m_childShapes.DONT_DEALLOCATE_FLAG;
    }
    a.m_size += 1;
    return a.m_data + oldSize;
}
