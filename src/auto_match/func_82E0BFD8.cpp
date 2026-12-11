// hkBinaryPackfileReader::loadSection(hkStreamReader *stream, int sectionIndex, void *buf)
// (Common/Serialize/Packfile/Binary/hkBinaryPackfileReader.cpp): reads one section into buf (a block of the
// packfile data when buf is null), applies its local fixups, registers its exports and imports with the
// packfile data and, for old files, turns the contents class into its name's offset.
#include "havok/hkBinaryPackfileReader.h"
#include "havok/hkClass.h"
#include "havok/hkResource.h"

extern "C" {
void fn_82E162A8(hkPackfileData *data, void *contents); // hkPackfileData::setContentsWithName
void fn_82E0DF70(hkPackfileData *data, void *memory);   // hkPackfileData::addAllocation
void fn_82E17CD8(const hkPackfileSectionHeader *section, void *data, hkArray<hkResource::Export> &exports);
void fn_82E17DD0(const hkPackfileSectionHeader *section, void *data, hkArray<hkResource::Import> &imports);
void fn_82E16858(hkPackfileData *data, const char *name, void *object);    // hkPackfileData::addExport
void fn_82E168C0(hkPackfileData *data, const char *name, void **location); // hkPackfileData::addImport
}

// loadSection is a member: `this` is numbered after the explicit parameters, which puts the section index
// before the array base in the indexed accesses.
class Reader_82E0BFD8 : public hkBinaryPackfileReader
{
  public:
    hkResult loadSection(hkStreamReader *stream, int sectionIndex, void *buf);
};

hkResult Reader_82E0BFD8::loadSection(hkStreamReader *stream, int sectionIndex, void *buf)
{
    this->m_packfileClassRegistry = HK_NULL;
    fn_82E162A8(this->m_packfileData, HK_NULL);
    hkPackfileSectionHeader &section = this->m_sections[sectionIndex];
    int sectionSize = section.m_endOffset;
    if (buf == HK_NULL) {
        buf = hkMemoryRouter::easyAlloc(hkMemoryRouter::getInstance().heap(), sectionSize);
        fn_82E0DF70(this->m_packfileData, buf);
    }
    if (stream->read(buf, sectionSize) == sectionSize) {
        {
            int *localFixups =
                reinterpret_cast<int *>(static_cast<char *>(buf) + section.m_localFixupsOffset);
            for (int i = 0; i < section.getLocalSize() / (int)sizeof(int); i += 2) {
                int srcOff = localFixups[i];
                if (srcOff != -1) {
                    *reinterpret_cast<void **>(static_cast<char *>(buf) + srcOff) =
                        static_cast<char *>(buf) + localFixups[i + 1];
                }
            }
        }
        {
            hkArray<hkResource::Export> exports;
            fn_82E17CD8(&section, buf, exports);
            for (int i = 0; i < exports.getSize(); i++) {
                fn_82E16858(this->m_packfileData, exports[i].name, exports[i].data);
            }
        }
        {
            hkArray<hkResource::Import> imports;
            fn_82E17DD0(&section, buf, imports);
            for (int i = 0; i < imports.getSize(); i++) {
                fn_82E168C0(this->m_packfileData, imports[i].name, imports[i].location);
            }
        }
        this->m_sectionData[sectionIndex] = buf;
        int classIndex = this->m_header->m_contentsClassNameSectionIndex;
        int classOffset = this->m_header->m_contentsClassNameSectionOffset;
        if (sectionIndex == classIndex && classOffset >= 0 && this->m_header->m_fileVersion < 3) {
            const hkClass *klass =
                static_cast<const hkClass *>(this->getSectionDataByIndex(classIndex, classOffset));
            this->m_header->m_contentsClassNameSectionOffset = klass->getName() - static_cast<char *>(buf);
        }
        return HK_SUCCESS;
    }
    return HK_FAILURE;
}
