// hkxVertexBuffer::copyVertex (Common/SceneData/Mesh/hkxVertexBuffer.cpp; keeps its fn_ name): copies
// vertex vertexIndexOther of other into vertex vertexIndexThis of this buffer, as whole stride blocks when
// the two buffers have the same description and element by element (matching usage and type) when not.
#include "havok/hkSceneData.h"
#include "havok/hkString.h"

// hkxVertexDescription::operator==
extern "C" bool fn_82E07698(const hkxVertexDescription *self, const hkxVertexDescription &other);
// hkxVertexDescription::getElementDecl
extern "C" const hkxVertexDescription::ElementDecl *fn_82E06B90(const hkxVertexDescription *self, int usage,
                                                                int index);
// hkxVertexBuffer::getVertexDataPtr
extern "C" void *fn_82E06BF8(const hkxVertexBuffer *self, const hkxVertexDescription::ElementDecl &decl);

extern "C" void fn_82E06C88(hkxVertexBuffer *self, const hkxVertexBuffer &other, int vertexIndexOther,
                            int vertexIndexThis)
{
    bool sameFormat = fn_82E07698(&self->m_desc, other.m_desc);
    int usageCount[257];
    hkString::memSet(usageCount, 0, sizeof(usageCount));

    if (vertexIndexThis < int(self->m_data.m_numVerts) && vertexIndexOther < int(other.m_data.m_numVerts)) {
        if (sameFormat) {
            if (self->m_data.m_uint8Stride) {
                hkString::memCpy(self->m_data.m_uint8Data.begin(), other.m_data.m_uint8Data.m_data,
                                 self->m_data.m_uint8Stride);
            }
            if (self->m_data.m_uint16Stride) {
                hkString::memCpy(self->m_data.m_uint16Data.begin(), other.m_data.m_uint16Data.m_data,
                                 self->m_data.m_uint16Stride);
            }
            if (self->m_data.m_uint32Stride) {
                hkString::memCpy(self->m_data.m_uint32Data.begin(), other.m_data.m_uint32Data.m_data,
                                 self->m_data.m_uint32Stride);
            }
            if (self->m_data.m_floatStride) {
                hkString::memCpy(self->m_data.m_floatData.begin(), other.m_data.m_floatData.m_data,
                                 self->m_data.m_floatStride);
            }
            if (self->m_data.m_vectorStride) {
                hkString::memCpy(self->m_data.m_vectorData.begin(), other.m_data.m_vectorData.m_data,
                                 self->m_data.m_vectorStride);
            }
        } else {
            for (int di = 0; di < self->m_desc.m_decls.getSize(); ++di) {
                const hkxVertexDescription::ElementDecl &decl = self->m_desc.m_decls[di];
                const hkxVertexDescription::ElementDecl *otherDecl =
                    fn_82E06B90(&other.m_desc, decl.m_usage, usageCount[decl.m_usage]);
                if (otherDecl && decl.m_type == otherDecl->m_type) {
                    usageCount[decl.m_usage]++;
                    char *dst = static_cast<char *>(fn_82E06BF8(self, decl));
                    const char *src = static_cast<const char *>(fn_82E06BF8(&other, *otherDecl));
                    int size = 0;
                    switch (decl.m_type) {
                    case 1:
                    case 2:
                    case 3:
                    case 4:
                        size = 4;
                        break;
                    case 5:
                        size = 8;
                        break;
                    case 6:
                    case 7:
                        size = 16;
                        break;
                    }
                    hkString::memCpy(dst + decl.m_byteStride * vertexIndexThis,
                                     src + otherDecl->m_byteStride * vertexIndexOther, size);
                }
            }
        }
    }
}
