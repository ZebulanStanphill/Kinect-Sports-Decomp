// hkBinaryPackfileReader::unloadSection (Common/Serialize/Packfile/Binary/hkBinaryPackfileReader.cpp):
// withdraws the section's exports and imports from the packfile data, runs the cleanup function of
// every tracked object in the section, then frees the section's memory.
#include "havok/hkArray.h"
#include "havok/hkBinaryPackfileReader.h"
#include "havok/hkMap.h"

// The type record the tracked types map to: the cleanup function is at +0x8.
class hkTypeInfo
{
  public:
    typedef void(HK_CALL *FinishLoadedObjectFunction)(void *, int);
    typedef void(HK_CALL *CleanupLoadedObjectFunction)(void *);

    const char *m_typeName;                                    // +0x0
    FinishLoadedObjectFunction m_finishLoadedObjectFunction;   // +0x4
    CleanupLoadedObjectFunction m_cleanupLoadedObjectFunction; // +0x8
    const void *m_vtable;                                      // +0xC
};

extern "C" {
// hkPackfileSectionHeader::getExports / getImports
void fn_82E17DD0(const hkPackfileSectionHeader *section, void *data, hkArray<hkResource::Export> &out);
void fn_82E17CD8(const hkPackfileSectionHeader *section, void *data, hkArray<hkResource::Import> &out);
void fn_82E16378(hkPackfileData *data, void *exportData);       // drops the export of exportData
void fn_82E16300(hkPackfileData *data, void **importLocation);  // drops the import at importLocation
void fn_82E162A8(hkPackfileData *data, void *contents);         // hkPackfileData::setContentsWithName
void fn_82E0AD10(hkPackfileData *data, void *memory);           // frees memory the packfile data owns
hkUlong fn_82CEA280(const void *map, hkUlong key, hkUlong def); // hkMapBase<hkUlong, hkUlong>::getWithDefault
int fn_82CEA220(const void *map, hkUlong key);                  // hkMapBase<hkUlong, hkUlong>::findKey
void fn_82CEA358(void *map, int it);                            // hkMapBase<hkUlong, hkUlong>::remove
}

// The number of finish fixup ints up to the last used triple (unused triples are -1).
static HK_FORCE_INLINE int numUsedFixups(const int *fixups, int sizeInBytes)
{
    if (sizeInBytes == 0) {
        return 0;
    }
    int last = sizeInBytes / int(sizeof(int));
    last -= last % 3;
    while (fixups[last] < 0) {
        last -= 3;
    }
    return last + 3;
}

extern "C" hkResult fn_82E0C310(hkBinaryPackfileReader *self, int unloadIndex)
{
    hkPackfileSectionHeader &section = self->m_sections[unloadIndex];
    char *data = (char *)self->m_sectionData[unloadIndex];
    {
        hkArray<hkResource::Export> exports;
        fn_82E17DD0(&section, data, exports);
        for (int i = 0; i < exports.getSize(); i++) {
            fn_82E16378(self->m_packfileData, exports[i].data);
        }
    }
    {
        hkArray<hkResource::Import> imports;
        fn_82E17CD8(&section, data, imports);
        for (int i = 0; i < imports.getSize(); i++) {
            fn_82E16300(self->m_packfileData, imports[i].location);
        }
    }
    const int *finish = (const int *)(data + section.m_virtualFixupsOffset);
    int numFinish = numUsedFixups(finish, section.getFinishSize());
    for (int i = 0; i < numFinish; i += 3) {
        void *object = data + finish[i];
        hkPackfileData *packfileData = self->m_packfileData;
        const char *className =
            (const char *)fn_82CEA280(&packfileData->m_trackedObjects, hkUlong(object), 0);
        if (className != HK_NULL) {
            const hkTypeInfo *typeInfo =
                (const hkTypeInfo *)packfileData->m_trackedTypes.m_map.getWithDefault(hkUlong(className), 0);
            if (typeInfo->m_cleanupLoadedObjectFunction != HK_NULL) {
                typeInfo->m_cleanupLoadedObjectFunction(object);
            }
            if (packfileData->m_topLevelObject == object) {
                packfileData->m_topLevelObject = HK_NULL;
            }
            fn_82CEA358(&packfileData->m_trackedObjects,
                        fn_82CEA220(&packfileData->m_trackedObjects, hkUlong(object)));
        }
    }
    self->m_packfileClassRegistry = HK_NULL;
    fn_82E162A8(self->m_packfileData, HK_NULL);
    fn_82E0AD10(self->m_packfileData, self->m_sectionData[unloadIndex]);
    self->m_sectionData[unloadIndex] = HK_NULL;
    return HK_SUCCESS;
}
