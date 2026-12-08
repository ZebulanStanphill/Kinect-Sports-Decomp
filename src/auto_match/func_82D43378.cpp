// hkpExtendedMeshShape::hkpExtendedMeshShape(const hkpMeshShape *) (Physics/Collide/Shape/Compound/Collection/
// ExtendedMeshShape/hkpExtendedMeshShape.cpp): converts a mesh shape. Copies the scaling, radius, subpart index
// bits, welding type and welding info, then one triangles subpart per mesh subpart (a single one is the
// embedded subpart), recalculates the AABB (fn_82D41D58) and caches getNumChildShapes() (fn_82D441E8, called
// on the hkpShapeContainer base; both keep their fn_ names).
// Status: 99.89% with --flag "/O2 /QVMXReserve" (the original uses v0/v12/v13). The `self` copy of this for
// the statements before the subparts fixes the this/&m_weldingInfo registers and the final loop. Only the
// welding copy's `lhzx r9, r11, r10` remains (ours `lhzx r9, r10, r11`): MSVC puts the IV first only when
// the same (src, dst) values were already strength-reduced by an earlier loop; no natural source found.
#include "havok/hkBase.h"

typedef __declspec(passinreg) __declspec(align(16)) union __vector4 {
    float vector4_f32[4];
    unsigned int vector4_u32[4];
} __vector4;
extern "C" __vector4 __vxor(__vector4 a, __vector4 b);   // VMX intrinsic
typedef __vector4 hkQuadReal;

class hkVector4 {
public:
    HK_FORCE_INLINE void operator=(const hkVector4 &v) { m_quad = v.m_quad; }
    HK_FORCE_INLINE void setZero4() { m_quad = __vxor(m_quad, m_quad); }
    hkQuadReal m_quad;
};

inline void *operator new(unsigned int, void *p) throw() { return p; }
extern "C" void fn_82CE6310(hkMemoryAllocator *alloc, void *array, int reqCapacity, int sizeElem);   // hkArrayUtil::_reserve

template <typename T>
class hkArrayX : public hkArray<T> {
public:
    static HK_FORCE_INLINE void construct(T *t, int n)
    {
        for (int i = 0; i < n; ++i)
            ::new ((void *)(t + i)) T();
    }
    static HK_FORCE_INLINE void copy(T *dst, const T *src, int n)
    {
        for (int i = 0; i < n; ++i)
            dst[i] = src[i];
    }
    HK_FORCE_INLINE void _reserve(hkMemoryAllocator &a, int n)
    {
        const int capacity = this->getCapacity();
        if (capacity < n) {
            int cap2 = 2 * capacity;
            int newSize = (n < cap2) ? cap2 : n;
            fn_82CE6310(&a, this, newSize, sizeof(T));
        }
    }
    HK_FORCE_INLINE void setSize(int n)
    {
        _reserve(hkContainerHeapAllocator::get(this), n);
        construct(this->m_data + this->m_size, n - this->m_size);
        this->m_size = n;
    }
    HK_FORCE_INLINE void setDataUserFree(T *ptr, int size, int capacity)
    {
        this->m_data = ptr;
        this->m_size = size;
        this->m_capacityAndFlags = capacity | hkArrayBase<T>::DONT_DEALLOCATE_FLAG;
    }
    HK_FORCE_INLINE void operator=(const hkArrayBase<T> &a)
    {
        hkMemoryAllocator &alloc = hkContainerHeapAllocator::get(this);
        if (this->getCapacity() < a.m_size) {
            if ((this->m_capacityAndFlags & hkArrayBase<T>::DONT_DEALLOCATE_FLAG) == 0)
                alloc.bufFree(this->m_data, this->getCapacity(), sizeof(T));
            int n = a.m_size;
            this->m_data = (T *)alloc.bufAlloc(n, sizeof(T));
            this->m_capacityAndFlags = n;
        }
        this->m_size = a.m_size;
        copy(this->m_data, a.m_data, this->m_size);
    }
};

enum hkpShapeType { HK_SHAPE_INVALID = 0, HK_SHAPE_EXTENDED_MESH = 14 };
extern "C" void fn_8265CA20(void *p);   // global operator delete

class hkpShape : public hkReferencedObject {
public:
    HK_DECLARE_CLASS_ALLOCATOR(HK_MEMORY_CLASS_SHAPE);
    virtual void v3();
    hkUlong m_userData;   // +0x8
    hkUint32 m_type;      // +0xC
};

class hkpShapeContainer {
public:
    static void operator delete(void *p) { fn_8265CA20(p); }
    virtual ~hkpShapeContainer() {}
    virtual int getNumChildShapes() const;
};

class hkpShapeCollection : public hkpShape, public hkpShapeContainer {
public:
    enum CollectionType { COLLECTION_LIST, COLLECTION_EXTENDED_MESH };
    hkpShapeCollection(hkpShapeType type, CollectionType collectionType);
    hkBool m_disableWelding;    // +0x14
    hkUint8 m_collectionType;   // +0x15
};

// Physics/Collide/Shape/Compound/Collection/Mesh/hkpMeshShape.h (only the members read here).
class hkpMeshShape : public hkpShapeCollection {
public:
    struct Subpart {
        const void *m_vertexBase;          // +0x0
        int m_vertexStriding;              // +0x4
        int m_numVertices;                 // +0x8
        const void *m_indexBase;           // +0xc
        hkInt8 m_stridingType;             // +0x10
        hkInt8 m_materialIndexStridingType;   // +0x11
        int m_indexStriding;               // +0x14
        int m_flipAlternateTriangles;      // +0x18
        int m_numTriangles;                // +0x1c
        const void *m_materialIndexBase;   // +0x20
        int m_materialIndexStriding;       // +0x24
        const void *m_materialBase;        // +0x28
        int m_materialStriding;            // +0x2c
        int m_numMaterials;                // +0x30
        int m_triangleOffset;              // +0x34
    };
    char m_pad18[8];
    hkVector4 m_scaling;                   // +0x20
    int m_numBitsForSubpartIndex;          // +0x30
    hkArray<Subpart> m_subparts;           // +0x34
    hkArray<hkUint16> m_weldingInfo;       // +0x40
    hkUint8 m_weldingType;                 // +0x4c
    hkReal m_radius;                       // +0x50
};

class hkpExtendedMeshShape;
extern "C" {
void fn_82D41D58(hkpExtendedMeshShape *self);              // recalcAabbExtents
int fn_82D441E8(const hkpShapeContainer *self);            // hkpExtendedMeshShape::getNumChildShapes
}

class hkpExtendedMeshShape : public hkpShapeCollection {
public:
    HK_DECLARE_CLASS_ALLOCATOR(HK_MEMORY_CLASS_SHAPE);
    hkpExtendedMeshShape(const hkpMeshShape *meshShape);

    struct Subpart {
        HK_FORCE_INLINE Subpart(hkInt8 type)
        {
            m_type = type;
            m_materialIndexStridingType = 1;
            m_materialIndexStriding = 0;
            m_materialStriding = 0;
            m_numMaterials = 1;
            m_materialBase = HK_NULL;
            m_materialIndexBase = HK_NULL;
            m_userData = 0;
        }
        hkInt8 m_type;                        // +0x0
        hkInt8 m_materialIndexStridingType;   // +0x1
        hkInt16 m_materialStriding;           // +0x2
        const void *m_materialIndexBase;      // +0x4
        hkUint16 m_materialIndexStriding;     // +0x8
        hkUint16 m_numMaterials;              // +0xa
        const void *m_materialBase;           // +0xc
        hkUlong m_userData;                   // +0x10
    };
    struct TrianglesSubpart : public Subpart {
        HK_FORCE_INLINE TrianglesSubpart() : Subpart(0)
        {
            m_flipAlternateTriangles = 0;
            m_extrusion.setZero4();
            m_triangleOffset = 0;
        }
        int m_numTriangleShapes;              // +0x14
        const void *m_vertexBase;             // +0x18
        int m_vertexStriding;                 // +0x1c
        int m_numVertices;                    // +0x20
        char m_pad24[0xc];
        hkVector4 m_extrusion;                // +0x30
        const void *m_indexBase;              // +0x40
        int m_indexStriding;                  // +0x44
        hkInt8 m_stridingType;                // +0x48
        hkInt8 m_flipAlternateTriangles;      // +0x49
        int m_userData2;                      // +0x4c
        int m_triangleOffset;                 // +0x50
        char m_pad54[0xc];
    };

    TrianglesSubpart m_embeddedTrianglesSubpart;   // +0x20
    hkVector4 m_scaling;                           // +0x80
    char m_pad90[0x20];
    int m_numBitsForSubpartIndex;                  // +0xb0
    hkArrayX<TrianglesSubpart> m_trianglesSubparts;   // +0xb4
    hkArray<int> m_shapesSubparts;                 // +0xc0
    hkArrayX<hkUint16> m_weldingInfo;              // +0xcc
    hkUint8 m_weldingType;                         // +0xd8
    hkUint32 m_defaultCollisionFilterInfo;         // +0xdc
    int m_cachedNumChildShapes;                    // +0xe0
    hkReal m_triangleRadius;                       // +0xe4
};

hkpExtendedMeshShape::hkpExtendedMeshShape(const hkpMeshShape *meshShape)
    : hkpShapeCollection(HK_SHAPE_EXTENDED_MESH, COLLECTION_EXTENDED_MESH)
{
    hkpExtendedMeshShape *self = this;
    self->m_scaling = meshShape->m_scaling;
    self->m_triangleRadius = meshShape->m_radius;
    self->m_numBitsForSubpartIndex = meshShape->m_numBitsForSubpartIndex;
    self->m_weldingType = meshShape->m_weldingType;
    self->m_weldingInfo = meshShape->m_weldingInfo;

    int numSubparts = meshShape->m_subparts.getSize();
    if (numSubparts == 1)
        m_trianglesSubparts.setDataUserFree(&m_embeddedTrianglesSubpart, 1, 1);
    else
        m_trianglesSubparts.setSize(numSubparts);

    m_defaultCollisionFilterInfo = 0;
    for (int i = 0; i < meshShape->m_subparts.getSize(); i++) {
        m_trianglesSubparts[i].m_numTriangleShapes = meshShape->m_subparts[i].m_numTriangles;
        m_trianglesSubparts[i].m_materialIndexBase = meshShape->m_subparts[i].m_materialIndexBase;
        m_trianglesSubparts[i].m_materialIndexStriding = (hkUint16)meshShape->m_subparts[i].m_materialIndexStriding;
        m_trianglesSubparts[i].m_materialIndexStridingType = meshShape->m_subparts[i].m_materialIndexStridingType;
        m_trianglesSubparts[i].m_materialBase = meshShape->m_subparts[i].m_materialBase;
        m_trianglesSubparts[i].m_materialStriding = (hkInt16)meshShape->m_subparts[i].m_materialStriding;
        m_trianglesSubparts[i].m_numMaterials = (hkUint16)meshShape->m_subparts[i].m_numMaterials;
        m_trianglesSubparts[i].m_vertexBase = meshShape->m_subparts[i].m_vertexBase;
        m_trianglesSubparts[i].m_vertexStriding = meshShape->m_subparts[i].m_vertexStriding;
        m_trianglesSubparts[i].m_numVertices = meshShape->m_subparts[i].m_numVertices;
        m_trianglesSubparts[i].m_indexBase = meshShape->m_subparts[i].m_indexBase;
        m_trianglesSubparts[i].m_stridingType = meshShape->m_subparts[i].m_stridingType;
        m_trianglesSubparts[i].m_indexStriding = meshShape->m_subparts[i].m_indexStriding;
        m_trianglesSubparts[i].m_userData2 = meshShape->m_subparts[i].m_triangleOffset;
        m_trianglesSubparts[i].m_extrusion.setZero4();
        m_trianglesSubparts[i].m_flipAlternateTriangles = (hkInt8)meshShape->m_subparts[i].m_flipAlternateTriangles;
    }
    fn_82D41D58(this);
    m_cachedNumChildShapes = fn_82D441E8(static_cast<hkpShapeContainer *>(this));
}
