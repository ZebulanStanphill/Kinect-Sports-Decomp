#include "havok/hkpSerializedAgentNnEntry.h"
#include "havok/hkBase.h"

extern "C" {
extern char lbl_8323E92C[];
}

// cleanupLoadedObjecthkpSerializedAgentNnEntry: the cleanup function in hkpSerializedAgentNnEntry's
// hkTypeInfo (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpSerializedAgentNnEntry(void *p)
{
    static_cast<hkpSerializedAgentNnEntry *>(p)->~hkpSerializedAgentNnEntry();
}

extern "C" void *fn_82DE4CC8(void)
{
    return lbl_8323E92C;
}

extern "C" void fn_82DE4CD8(hkpSerializedTrack1nInfo *self)
{
    self->~hkpSerializedTrack1nInfo();
}

extern "C" void fn_82DE4CE0(hkpSerializedTrack1nInfo *self)
{
    self->~hkpSerializedTrack1nInfo();
}

extern "C" void fn_82DE4CE8(void)
{
}

extern "C" void fn_82DE4CF0(void)
{
}

// finishLoadedObjecthkpSerializedAgentNnEntry: the finish function in hkpSerializedAgentNnEntry's
// hkTypeInfo (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok); the atom's finish constructor (82D9FE90) ends
// it as a tail call.

void HK_CALL finishLoadedObjecthkpSerializedAgentNnEntry(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpSerializedAgentNnEntry(f);
}

// getVtablehkpSerializedAgentNnEntry (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok): builds a finished
// object in a local buffer and returns its vtable pointer.

const void *HK_CALL getVtablehkpSerializedAgentNnEntry()
{
    union {
        void *ptr;
        char buf[sizeof(hkpSerializedAgentNnEntry)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpSerializedAgentNnEntry(f);
    return u.ptr;
}
