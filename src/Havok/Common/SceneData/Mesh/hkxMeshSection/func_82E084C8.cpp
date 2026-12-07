// hkxMeshSection::appendGeometry (SceneData/Mesh/hkxMeshSection.cpp): appends the section's vertex positions
// and the triangles of its index buffers (lists and strips, 16- or 32-bit indices) to the geometry, every
// triangle with the given material index; other index buffer types are reported and skipped.
#include "havok/hkSceneData.h"
#include "havok/hkError.h"
#include "havok/hkOstream.h"

// hkGeometry (Common/Base/Types/Geometry/hkGeometry.h), 0x18 bytes.
struct hkGeometry {
    struct Triangle {
        int m_a;        // +0x0
        int m_b;        // +0x4
        int m_c;        // +0x8
        int m_material; // +0xC
    };

    hkArray<hkVector4> m_vertices; // +0x0
    hkArray<Triangle> m_triangles; // +0xC
};

// hkErrStream (Common/Base/System/Io/OStream/hkOStream.h) derives from hkOstream: its constructor is out of
// line and keeps its fn_ name, called on the object directly; operator<< and the destructor are hkOstream's.
struct hkErrStream;
extern "C" {
void fn_82CEE578(hkErrStream *self, void *buf, int bufSize);                   // hkErrStream::hkErrStream
void fn_82E083F8(const hkxMeshSection *self, hkArray<hkVector4> &verticesOut); // collectVertexPositions
}

struct hkErrStream {
    HK_FORCE_INLINE ~hkErrStream()
    {
        ((hkOstream *)this)->hkOstream::~hkOstream();
    }

    HK_FORCE_INLINE hkErrStream &operator<<(const char *s)
    {
        *(hkOstream *)this << s;
        return *this;
    }

    char m_data[0xc];
};

#define HK_WARN(ID, TEXT, LINE)                                                                              \
    do {                                                                                                     \
        char assertBuf[512];                                                                                 \
        hkErrStream ostr;                                                                                    \
        fn_82CEE578(&ostr, assertBuf, sizeof(assertBuf));                                                    \
        ostr << TEXT;                                                                                        \
        hkError::getInstance().message(hkError::MESSAGE_WARNING, ID, assertBuf,                              \
                                       ".\\Mesh\\hkxMeshSection.cpp", LINE);                                 \
    } while (0)

extern "C" void fn_82E084C8(const hkxMeshSection *self, hkGeometry &geom, int materialIndex)
{
    fn_82E083F8(self, geom.m_vertices);

    for (int b = 0; b < self->m_indexBuffers.getSize(); b++) {
        const hkxIndexBuffer *buffer = self->m_indexBuffers[b];
        const int numIndices = buffer->m_indices16.getSize() | buffer->m_indices32.getSize();
        const bool smallIndices = buffer->m_indices16.getSize() > 0;
        hkGeometry::Triangle triangle;

        for (int i = 0; i < numIndices;) {
            triangle.m_material = materialIndex;
            hkInt8 type = buffer->m_indexType; // hkEnum<IndexType, hkInt8>
            switch (type) {
            case 1: // INDEX_TYPE_TRI_LIST
                triangle.m_a = smallIndices ? buffer->m_indices16[i] : buffer->m_indices32[i];
                triangle.m_b = smallIndices ? buffer->m_indices16[i + 1] : buffer->m_indices32[i + 1];
                triangle.m_c = smallIndices ? buffer->m_indices16[i + 2] : buffer->m_indices32[i + 2];
                i += 3;
                break;
            case 2: // INDEX_TYPE_TRI_STRIP
                if (i < 2) {
                    i++;
                    continue;
                }
                if (i == 2) {
                    triangle.m_a = smallIndices ? buffer->m_indices16[0] : buffer->m_indices32[0];
                    triangle.m_b = smallIndices ? buffer->m_indices16[1] : buffer->m_indices32[1];
                    triangle.m_c = smallIndices ? buffer->m_indices16[2] : buffer->m_indices32[2];
                    i = 3;
                } else {
                    const hkGeometry::Triangle &last = geom.m_triangles[geom.m_triangles.getSize() - 1];
                    triangle.m_a = last.m_c;
                    triangle.m_b = last.m_b;
                    triangle.m_c = smallIndices ? buffer->m_indices16[i] : buffer->m_indices32[i];
                    i++;
                }
                break;
            default:
                HK_WARN(0xabbaa883, "Unsupported index buffer type - Ignoring", 0x8d);
                i = numIndices;
                continue;
            }
            geom.m_triangles.pushBack(triangle);
        }
    }
}
