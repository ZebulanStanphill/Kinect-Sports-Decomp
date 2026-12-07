// hkBinaryPackfileReader::loadEntireFileInplace (vtable +0x34): checks the packfile magic, points the
// section headers and the section data into the loaded image, applies the local fixups and finishes
// the load (fn_82E0D0A8).
#include "havok/hkArray.h"
#include "havok/hkBinaryPackfileReader.h"
#include "havok/hkClass.h"
#include "havok/hkString.h"

extern "C" hkResult fn_82E0D0A8(hkBinaryPackfileReader *reader);

hkResult hkBinaryPackfileReader::loadEntireFileInplace(void *data, int dataSize)
{
    hkPackfileHeader magic;
    hkString::memSet(&magic, -1, sizeof(hkPackfileHeader));
    magic.m_magic[0] = 0x57e0e057;
    magic.m_magic[1] = 0x10c0c010;
    magic.m_contentsVersion[0] = 0;

    hkPackfileHeader *header = (hkPackfileHeader *)data;
    if (header->m_magic[0] != magic.m_magic[0] || header->m_magic[1] != magic.m_magic[1]) {
        return HK_FAILURE;
    }
    m_header = header;

    const char *version = header->m_contentsVersion;
    if (hkUint8(version[0]) == 0xff) {
        if (header->m_fileVersion == 1) {
            version = "Havok-3.0.0";
        } else {
            version = header->m_fileVersion == 2 ? "Havok-3.1.0" : HK_NULL;
        }
    }
    setContentsVersion(version);

    m_sections = m_header->m_numSections > 0 ? (hkPackfileSectionHeader *)(header + 1) : HK_NULL;
    if (m_header->m_fileVersion < 4) {
        const int numSections = m_header->m_numSections;
        hkPackfileSectionHeader *sections = m_sections;
        for (int i = 0; i < numSections; i++) {
            sections[i].m_endOffset = sections[i].m_importsOffset;
            sections[i].m_exportsOffset = sections[i].m_importsOffset;
        }
    }

    m_sectionData.setSize(m_header->m_numSections);
    for (int i = 0; i < m_header->m_numSections; i++) {
        hkPackfileSectionHeader &section = m_sections[i];
        char *dataStart = (char *)data + section.m_absoluteDataStart;
        int *localFixups = (int *)(dataStart + section.m_localFixupsOffset);
        for (int j = 0; j < section.getLocalSize() / int(sizeof(int)); j += 2) {
            int srcOff = localFixups[j];
            if (srcOff != -1) {
                *(char **)(dataStart + srcOff) = dataStart + localFixups[j + 1];
            }
        }
        m_sectionData[i] = dataStart;
    }

    int classNameIndex = m_header->m_contentsClassNameSectionIndex;
    int classNameOffset = m_header->m_contentsClassNameSectionOffset;
    if (classNameIndex >= 0 && classNameOffset >= 0 && m_header->m_fileVersion < 3) {
        const hkClass *klass = (const hkClass *)getSectionDataByIndex(classNameIndex, classNameOffset);
        const char *name = klass->getName();
        m_header->m_contentsClassNameSectionOffset = int(name - (char *)m_sectionData[classNameIndex]);
    }
    return fn_82E0D0A8(this);
}
