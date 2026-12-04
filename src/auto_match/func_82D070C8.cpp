// hkMemoryMeshShape::lockSection: fills an hkMeshSection from the section's construction info; the indices
// are given only when the access flags ask for them (bit 0) and the section has an index type.
#include "havok/hkBase.h"
#include "havok/hkMemoryMeshShape.h"

extern "C" int fn_82D07768(int primitiveType, int numPrimitives);

extern "C" void fn_82D070C8(const hkMemoryMeshShape *shape, int sectionIndex, hkUint8 accessFlags,
                            hkMeshSection &sectionOut)
{
    const hkMeshSectionCinfo &info = shape->m_sections[sectionIndex];
    sectionOut.m_primitiveType = info.m_primitiveType;
    sectionOut.m_numPrimitives = info.m_numPrimitives;
    sectionOut.m_numIndices = fn_82D07768(info.m_primitiveType, info.m_numPrimitives);
    sectionOut.m_vertexStartIndex = info.m_vertexStartIndex;
    sectionOut.m_indexType = info.m_indexType;
    sectionOut.m_transformIndex = info.m_transformIndex;
    sectionOut.m_vertexBuffer = (accessFlags & 2) ? info.m_vertexBuffer : HK_NULL;
    sectionOut.m_indices = HK_NULL;
    if ((accessFlags & 1) && info.m_indexType != hkMeshSection::INDEX_TYPE_NONE)
        sectionOut.m_indices = info.m_indices;
    sectionOut.m_material = info.m_material;
    sectionOut.m_sectionIndex = sectionIndex;
}
