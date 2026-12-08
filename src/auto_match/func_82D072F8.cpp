// hkMemoryMeshShape::hkMemoryMeshShape(const hkMeshSectionCinfo *sections, int numSections)
// (Common/GeometryUtilities/Mesh/Memory/hkMemoryMeshShape.cpp). Havok code: /O2 (the struct copy in the second
// loop is an inline lwzu/stwu loop only at /O2). Not matched (99.9% at /O2); notes for a later attempt:
// - The arrays are a local array template without a destructor: deriving from the shared hkArray (whose
//   destructor is non-trivial) makes the compiler add the struct-copy destination as (m_data + inv) + iv
//   instead of the original's (inv + iv) + m_data.
// - The member accesses after the member constructors go through a local copy of this (self): accessed
//   through this, the address of m_indices16 is computed before the hkStringPtr constructor's argument
//   (addi r26, r3, 0x14) instead of after the array stores (addi r26, r22, 0x14). An inlined helper taking
//   the object as a parameter, or references to the arrays, do not do this.
// - Left: in the UINT32 case, m_size += n is add r11, r11, r30 (original: add r11, r30, r11). With two
//   cases one of the two adds always comes out in the other order (128 combinations of this/self accesses,
//   wrappers and declaration orders tried); with one case it is always m_size first.
#define HAVOK_HKSTRINGPTR_H
#include "havok/hkBase.h"

class hkStringPtr;
extern "C" {
void fn_82CED2F8(hkStringPtr *self);                          // hkStringPtr::hkStringPtr()
void fn_82CED5B8(hkStringPtr *self);                          // hkStringPtr::~hkStringPtr()
hkStringPtr *fn_82CED628(hkStringPtr *self, const char *s);   // hkStringPtr::operator=(const char *)
}
class hkStringPtr {
public:
    HK_FORCE_INLINE hkStringPtr() { fn_82CED2F8(this); }
    HK_FORCE_INLINE ~hkStringPtr() { fn_82CED5B8(this); }
    HK_FORCE_INLINE hkStringPtr &operator=(const char *s) { return *fn_82CED628(this, s); }
    const char *m_stringAndFlag;
};

extern "C" void fn_82CE6310(hkMemoryAllocator *alloc, void *array, int reqCapacity, int sizeElem);   // hkArrayUtil::_reserve

struct hkArrayUtil_ {
    static HK_FORCE_INLINE void HK_CALL _reserve(hkMemoryAllocator &a, void *array, int reqCapacity, int sizeElem)
    {
        fn_82CE6310(&a, array, reqCapacity, sizeElem);
    }
};

// hkArray<T> (Common/Base/Container/Array/hkArray.h) as far as this constructor uses it; no destructor (see above).
template <typename T>
class hkArrayG {
public:
    HK_FORCE_INLINE hkArrayG() : m_data(HK_NULL), m_size(0), m_capacityAndFlags(0x80000000) {}
    HK_FORCE_INLINE int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
    HK_FORCE_INLINE T &operator[](int i) { return m_data[i]; }
    T *m_data;
    int m_size;
    int m_capacityAndFlags;
    HK_FORCE_INLINE void _reserve(hkMemoryAllocator &a, int n)
    {
        const int capacity = this->getCapacity();
        if (capacity < n) {
            int cap2 = 2 * capacity;
            int newSize = (n < cap2) ? cap2 : n;
            hkArrayUtil_::_reserve(a, this, newSize, sizeof(T));
        }
    }
    HK_FORCE_INLINE T *_expandBy(hkMemoryAllocator &a, int n)
    {
        int oldsize = this->m_size;
        _reserve(a, oldsize + n);
        this->m_size += n;
        return this->m_data + oldsize;
    }
    HK_FORCE_INLINE void _setSize(hkMemoryAllocator &a, int n)
    {
        _reserve(a, n);
        this->m_size = n;
    }
    HK_FORCE_INLINE void reserve(int n) { _reserve(hkContainerHeapAllocator::get(this), n); }
    HK_FORCE_INLINE T *expandBy(int n) { return _expandBy(hkContainerHeapAllocator::get(this), n); }
    HK_FORCE_INLINE void setSize(int n) { _setSize(hkContainerHeapAllocator::get(this), n); }
};

template <typename ENUM, typename STORAGE>
class hkEnum {
public:
    HK_FORCE_INLINE operator ENUM() const { return (ENUM)m_storage; }
    STORAGE m_storage;
};

class hkMeshVertexBuffer : public hkReferencedObject {};
class hkMeshMaterial : public hkReferencedObject {};

struct hkMeshSection {
    enum PrimitiveType { PRIMITIVE_TYPE_UNKNOWN, PRIMITIVE_TYPE_POINT_LIST, PRIMITIVE_TYPE_LINE_LIST,
                         PRIMITIVE_TYPE_TRIANGLE_LIST, PRIMITIVE_TYPE_TRIANGLE_STRIP };
    enum MeshSectionIndexType { INDEX_TYPE_NONE, INDEX_TYPE_UINT16, INDEX_TYPE_UINT32 };
};

struct hkMeshSectionCinfo {
    hkMeshVertexBuffer *m_vertexBuffer;                                   // +0x0
    hkMeshMaterial *m_material;                                           // +0x4
    hkEnum<hkMeshSection::PrimitiveType, hkUint8> m_primitiveType;        // +0x8
    int m_numPrimitives;                                                  // +0xC
    hkEnum<hkMeshSection::MeshSectionIndexType, hkUint8> m_indexType;     // +0x10
    const void *m_indices;                                                // +0x14
    int m_vertexStartIndex;                                               // +0x18
    int m_transformIndex;                                                 // +0x1C
};

extern "C" int fn_82D07768(hkMeshSection::PrimitiveType primType, int numPrimitives);   // hkMeshPrimitiveUtil::calculateNumIndices
struct hkMeshPrimitiveUtil {
    static HK_FORCE_INLINE int HK_CALL calculateNumIndices(hkMeshSection::PrimitiveType primType, int numPrimitives)
    {
        return fn_82D07768(primType, numPrimitives);
    }
};

class hkMeshShape : public hkReferencedObject {
public:
    hkMeshShape() {}
};

class hkMemoryMeshShape : public hkMeshShape {
public:
    HK_DECLARE_CLASS_ALLOCATOR(HK_MEMORY_CLASS_BASE);
    HK_FORCE_INLINE hkMemoryMeshShape(const hkMeshSectionCinfo *sections, int numSections);
    virtual ~hkMemoryMeshShape();

    hkArrayG<hkMeshSectionCinfo> m_sections;   // +0x8
    hkArrayG<hkUint16> m_indices16;            // +0x14
    hkArrayG<hkUint32> m_indices32;            // +0x20
    hkStringPtr m_name;                        // +0x2C
};

HK_FORCE_INLINE hkMemoryMeshShape::hkMemoryMeshShape(const hkMeshSectionCinfo *sectionsIn, int numSections)
{
    m_name = HK_NULL;
    hkMemoryMeshShape *self = this;

    int numIndices16 = 0;
    int numIndices32 = 0;
    for (int i = 0; i < numSections; i++) {
        const hkMeshSectionCinfo &section = sectionsIn[i];
        int numIndices = hkMeshPrimitiveUtil::calculateNumIndices(section.m_primitiveType, section.m_numPrimitives);
        switch (section.m_indexType) {
        case hkMeshSection::INDEX_TYPE_UINT16:
            numIndices16 += numIndices;
            break;
        case hkMeshSection::INDEX_TYPE_UINT32:
            numIndices32 += numIndices;
            break;
        default:
            break;
        }
    }

    self->m_indices16.reserve(numIndices16);
    self->m_indices32.reserve(numIndices32);

    self->m_sections.setSize(numSections);
    for (int i = 0; i < numSections; i++) {
        const hkMeshSectionCinfo &srcSection = sectionsIn[i];
        hkMeshSectionCinfo &dstSection = self->m_sections[i];
        dstSection = srcSection;
        dstSection.m_vertexBuffer->addReference();
        if (dstSection.m_material) {
            dstSection.m_material->addReference();
        }
        switch (srcSection.m_indexType) {
        case hkMeshSection::INDEX_TYPE_UINT16: {
            int numIndices = hkMeshPrimitiveUtil::calculateNumIndices(srcSection.m_primitiveType, srcSection.m_numPrimitives);
            hkUint16 *dstIndices = self->m_indices16.expandBy(numIndices);
            hkString::memCpy(dstIndices, srcSection.m_indices, numIndices * sizeof(hkUint16));
            dstSection.m_indices = dstIndices;
            break;
        }
        case hkMeshSection::INDEX_TYPE_UINT32: {
            int numIndices = hkMeshPrimitiveUtil::calculateNumIndices(srcSection.m_primitiveType, srcSection.m_numPrimitives);
            hkUint32 *dstIndices = self->m_indices32.expandBy(numIndices);
            hkString::memCpy(dstIndices, srcSection.m_indices, numIndices * sizeof(hkUint32));
            dstSection.m_indices = dstIndices;
            break;
        }
        default:
            break;
        }
    }
}

extern "C" hkMemoryMeshShape *fn_82D072F8(hkMemoryMeshShape *self, const hkMeshSectionCinfo *sections, int numSections)
{
    self->hkMemoryMeshShape::hkMemoryMeshShape(sections, numSections);
    return self;
}
