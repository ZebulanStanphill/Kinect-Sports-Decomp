// hkMemoryMeshShape::calcContentStatistics: reports the three arrays the shape owns (index buffers and
// sections) and then each section's vertex buffer and material.
#include "havok/hkBase.h"
#include "havok/hkMemoryMeshShape.h"

extern "C" int fn_82CFF8D0(const void *data, int size);

class Collector_82D07180
{
  public:
    virtual void slot0();
    virtual void slot4();
    virtual void slot8();
    virtual void addChildObject(const char *name, const void *object, int flags); // +0xC
    virtual void slot10();
    virtual void addChunk(int type, const char *name, const void *data, int size, int allocated); // +0x14

    template <typename T> HK_FORCE_INLINE void addArray(const char *name, const hkArray<T> &a)
    {
        if ((a.m_capacityAndFlags & hkArray<T>::DONT_DEALLOCATE_FLAG) == 0) {
            int allocated = fn_82CFF8D0(a.m_data, a.getCapacity() * sizeof(T));
            addChunk(3, name, a.m_data, a.m_size * sizeof(T), allocated);
        }
    }
};

extern "C" void fn_82D07180(const hkMemoryMeshShape *shape, Collector_82D07180 *collector)
{
    collector->addArray("indices16", shape->m_indices16);
    collector->addArray("indices32", shape->m_indices32);
    collector->addArray("sections", shape->m_sections);
    const int numSections = shape->m_sections.getSize();
    for (int i = 0; i < numSections; i++) {
        const hkMeshSectionCinfo &section = shape->m_sections[i];
        collector->addChildObject("vertexBuffer", section.m_vertexBuffer, 0);
        collector->addChildObject("material", section.m_material, 0);
    }
}
