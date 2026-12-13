#include "havok/hkBase.h"
#include "havok/hkVector4.h"

struct hkxVertexDescription {
    struct ElementDecl {
        hkUint32 m_byteOffset; // +0x0
        hkUint16 m_type;       // +0x4  hkEnum<DataType, hkUint16>
        hkUint16 m_usage;      // +0x6  hkEnum<DataUsage, hkUint16>
        hkUint32 m_byteStride; // +0x8
    };

    hkxVertexDescription(hkFinishLoadedObjectFlag f);
    hkArray<ElementDecl> m_decls; // +0x0
};

class hkxVertexBuffer : public hkReferencedObject
{
  public:
    HK_DECLARE_CLASS_ALLOCATOR(HK_MEMORY_CLASS_SCENE_DATA);

    struct VertexData {
        VertexData(hkFinishLoadedObjectFlag f)
            : m_vectorData(f), m_floatData(f), m_uint32Data(f), m_uint16Data(f), m_uint8Data(f)
        {
        }

        hkArray<hkVector4> m_vectorData; // +0x0
        hkArray<hkReal> m_floatData;     // +0xC
        hkArray<hkUint32> m_uint32Data;  // +0x18
        hkArray<hkUint16> m_uint16Data;  // +0x24
        hkArray<hkUint8> m_uint8Data;    // +0x30
        hkUint32 m_numVerts;             // +0x3C
        hkUint32 m_vectorStride;         // +0x40
        hkUint32 m_floatStride;          // +0x44
        hkUint32 m_uint32Stride;         // +0x48
        hkUint32 m_uint16Stride;         // +0x4C
        hkUint32 m_uint8Stride;          // +0x50
    };

    hkxVertexBuffer(hkFinishLoadedObjectFlag flag);

    VertexData m_data;           // +0x8
    hkxVertexDescription m_desc; // +0x5C
};

template <class T> static const void *getVtable()
{
    union __declspec(align(16)) {
        const void *vtable;
        char storage[sizeof(T)];
    } u;

    hkFinishLoadedObjectFlag flag;
    flag.m_finishing = 0;
    new (u.storage) T(flag);
    return u.vtable;
}

struct TypeInfoRecord_83137C38 {
    const char *name;
    void (*finish)(void *, int);
    void (*cleanup)(void *);
    const void *vtable;
};

extern "C" void fn_82E04168(void *p, int finishing);
void HK_CALL cleanupLoadedObjecthkxVertexBuffer(void *p);

extern "C" {
extern TypeInfoRecord_83137C38 lbl_8323FA0C;

void fn_83137C38()
{
    const void *vtable = getVtable<hkxVertexBuffer>();
    lbl_8323FA0C.name = "hkxVertexBuffer";
    lbl_8323FA0C.finish = fn_82E04168;
    lbl_8323FA0C.cleanup = cleanupLoadedObjecthkxVertexBuffer;
    lbl_8323FA0C.vtable = vtable;
}
}
