// hkBinaryPackfileReader::loadFileHeader(hkStreamReader *stream, hkPackfileHeader *dst)
// (Common/Serialize/Packfile/Binary/hkBinaryPackfileReader.cpp): reads the packfile header into dst (a block
// of the packfile data when dst is null), checks its magic and takes the contents version from it.
#include "havok/hkBinaryPackfileReader.h"
#include "havok/hkString.h"

extern "C" {
void fn_82E162A8(hkPackfileData *data, void *contents);  // hkPackfileData::setContentsWithName
void fn_82E0DF70(hkPackfileData *data, void *memory);    // hkPackfileData::addAllocation
const char *fn_82E09D60(const hkPackfileHeader *header); // hkPackfileHeader::getContentsVersion
}

struct PackfileHeader_82E0B0D0 : public hkPackfileHeader {
    HK_FORCE_INLINE PackfileHeader_82E0B0D0()
    {
        hkString::memSet(this, -1, sizeof(hkPackfileHeader));
        m_magic[0] = 0x57e0e057;
        m_magic[1] = 0x10c0c010;
        m_contentsVersion[0] = 0;
    }
};

extern "C" hkResult fn_82E0B0D0(hkBinaryPackfileReader *self, hkStreamReader *stream, hkPackfileHeader *dst)
{
    self->m_packfileClassRegistry = HK_NULL;
    fn_82E162A8(self->m_packfileData, HK_NULL);
    self->m_streamOffset = stream->seekTellSupported() ? stream->tell() : 0;
    if (dst == HK_NULL) {
        dst = (hkPackfileHeader *)hkMemoryRouter::easyAlloc(hkMemoryRouter::getInstance().heap(),
                                                            sizeof(hkPackfileHeader));
        fn_82E0DF70(self->m_packfileData, dst);
    }
    if (stream->read(dst, sizeof(hkPackfileHeader)) == sizeof(hkPackfileHeader)) {
        PackfileHeader_82E0B0D0 magic;
        if (dst->m_magic[0] == magic.m_magic[0] && dst->m_magic[1] == magic.m_magic[1]) {
            self->m_header = dst;
            self->setContentsVersion(fn_82E09D60(dst));
            return HK_SUCCESS;
        }
    }
    self->m_header = HK_NULL;
    return HK_FAILURE;
}
