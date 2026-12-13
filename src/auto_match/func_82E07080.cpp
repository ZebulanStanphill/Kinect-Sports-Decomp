// hkxVertexBuffer::setNumVertices (Common/SceneData/Mesh/hkxVertexBuffer.cpp; keeps its fn_ name):
// rebuilds the buffer's description from format, giving each element the running offset in the stream
// of its data type and each stream its final stride, then sizes the five streams for n vertices.
#include "havok/hkBase.h"
#include "havok/hkMatrix3.h"
#include "havok/hkArrayCopy.h"

struct hkxVertexDescription {
    enum DataType {
        HKX_DT_NONE = 0,
        HKX_DT_UINT8,
        HKX_DT_INT16,
        HKX_DT_UINT32,
        HKX_DT_FLOAT,
        HKX_DT_FLOAT2,
        HKX_DT_FLOAT3,
        HKX_DT_FLOAT4
    };
    struct ElementDecl {
        HK_FORCE_INLINE ElementDecl() : m_byteOffset(0), m_type(HKX_DT_NONE), m_usage(0), m_byteStride(0) {}
        hkUint32 m_byteOffset;   // +0x0
        hkUint16 m_type;         // +0x4  hkEnum<DataType, hkUint16>
        hkUint16 m_usage;        // +0x6  hkEnum<DataUsage, hkUint16>
        hkUint32 m_byteStride;   // +0x8
    };
    hkArray<ElementDecl> m_decls;   // +0x0
};

// hkxVertexDescription::operator==
extern "C" bool fn_82E07698(const hkxVertexDescription *self, const hkxVertexDescription &other);

class hkxVertexBuffer : public hkReferencedObject {
public:
    struct VertexData {
        HK_FORCE_INLINE void clear()
        {
            m_vectorData.clear();
            m_floatData.clear();
            m_uint32Data.clear();
            m_uint16Data.clear();
            m_uint8Data.clear();
            m_numVerts = 0;
            m_vectorStride = 0;
            m_floatStride = 0;
            m_uint32Stride = 0;
            m_uint16Stride = 0;
            m_uint8Stride = 0;
        }
        hkArray<hkVector4> m_vectorData;   // +0x0
        hkArray<hkReal> m_floatData;       // +0xC
        hkArray<hkUint32> m_uint32Data;    // +0x18
        hkArray<hkUint16> m_uint16Data;    // +0x24
        hkArray<hkUint8> m_uint8Data;      // +0x30
        hkUint32 m_numVerts;               // +0x3C
        hkUint32 m_vectorStride;           // +0x40
        hkUint32 m_floatStride;            // +0x44
        hkUint32 m_uint32Stride;           // +0x48
        hkUint32 m_uint16Stride;           // +0x4C
        hkUint32 m_uint8Stride;            // +0x50
    };

    VertexData m_data;               // +0x8
    hkxVertexDescription m_desc;     // +0x5C
};

// hkArray::expandOne for an element with a constructor: the new element is constructed in place.
template <typename T>
static HK_FORCE_INLINE T &expandOne(hkArray<T> &a)
{
    hkMemoryAllocator &alloc = hkContainerHeapAllocator::get(&a);
    if (a.m_size == a.getCapacity())
        hkArrayUtil::_reserveMore(alloc, &a, sizeof(T));
    hkArrayUtil::construct(a.m_data + a.m_size, 1, HK_ARRAY_HAS_TRIVIAL_CONSTRUCTOR(T));
    return a.m_data[a.m_size++];
}

extern "C" void fn_82E07080(hkxVertexBuffer *self, int n, const hkxVertexDescription &format)
{
    if (n == int(self->m_data.m_numVerts) && fn_82E07698(&format, self->m_desc))
        return;

    hkArray<hkxVertexDescription::ElementDecl> &decls = self->m_desc.m_decls;
    decls.clear();
    self->m_data.clear();

    for (int di = 0; di < format.m_decls.getSize(); ++di) {
        const hkxVertexDescription::ElementDecl &curDecl = format.m_decls[di];
        hkxVertexDescription::ElementDecl &newDecl = expandOne(decls);
        newDecl.m_type = curDecl.m_type;
        newDecl.m_usage = curDecl.m_usage;
        switch (curDecl.m_type) {
        case hkxVertexDescription::HKX_DT_UINT8:
            newDecl.m_byteOffset = self->m_data.m_uint8Stride;
            self->m_data.m_uint8Stride += 4;
            break;
        case hkxVertexDescription::HKX_DT_INT16:
            newDecl.m_byteOffset = self->m_data.m_uint16Stride;
            self->m_data.m_uint16Stride += 4;
            break;
        case hkxVertexDescription::HKX_DT_UINT32:
            newDecl.m_byteOffset = self->m_data.m_uint32Stride;
            self->m_data.m_uint32Stride += 4;
            break;
        case hkxVertexDescription::HKX_DT_FLOAT:
            newDecl.m_byteOffset = self->m_data.m_floatStride;
            self->m_data.m_floatStride += 4;
            break;
        case hkxVertexDescription::HKX_DT_FLOAT2:
            newDecl.m_byteOffset = self->m_data.m_floatStride;
            self->m_data.m_floatStride += 8;
            break;
        case hkxVertexDescription::HKX_DT_FLOAT3:
        case hkxVertexDescription::HKX_DT_FLOAT4:
            newDecl.m_byteOffset = self->m_data.m_vectorStride;
            self->m_data.m_vectorStride += 16;
            break;
        }
    }

    for (int i = 0; i < self->m_desc.m_decls.getSize(); ++i) {
        hkxVertexDescription::ElementDecl &decl = self->m_desc.m_decls[i];
        switch (decl.m_type) {
        case hkxVertexDescription::HKX_DT_UINT8:
            decl.m_byteStride = self->m_data.m_uint8Stride;
            break;
        case hkxVertexDescription::HKX_DT_INT16:
            decl.m_byteStride = self->m_data.m_uint16Stride;
            break;
        case hkxVertexDescription::HKX_DT_UINT32:
            decl.m_byteStride = self->m_data.m_uint32Stride;
            break;
        case hkxVertexDescription::HKX_DT_FLOAT:
        case hkxVertexDescription::HKX_DT_FLOAT2:
            decl.m_byteStride = self->m_data.m_floatStride;
            break;
        case hkxVertexDescription::HKX_DT_FLOAT3:
        case hkxVertexDescription::HKX_DT_FLOAT4:
            decl.m_byteStride = self->m_data.m_vectorStride;
            break;
        }
    }

    self->m_data.m_numVerts = n;
    self->m_data.m_uint8Data.setSize(self->m_data.m_uint8Stride * n);
    self->m_data.m_uint16Data.setSize(self->m_data.m_uint16Stride * n / sizeof(hkUint16));
    self->m_data.m_uint32Data.setSize(self->m_data.m_uint32Stride * n / sizeof(hkUint32));
    self->m_data.m_floatData.setSize(self->m_data.m_floatStride * n / sizeof(hkReal));
    self->m_data.m_vectorData.setSize(self->m_data.m_vectorStride * n / sizeof(hkVector4));
}
