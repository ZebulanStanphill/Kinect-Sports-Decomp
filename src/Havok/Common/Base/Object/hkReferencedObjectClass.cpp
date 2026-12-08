#include "havok/hkReferencedObject.h"

extern "C" {
extern char lbl_8323AB38[];
}

// cleanupLoadedObjecthkReferencedObject: the cleanup function in hkReferencedObject's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkReferencedObject(void *p)
{
    static_cast<hkReferencedObject *>(p)->~hkReferencedObject();
}

extern "C" void *fn_82CE4A80(void)
{
    return lbl_8323AB38;
}

// finishLoadedObjecthkReferencedObject: hkReferencedObject's entry in its
// hkTypeInfo (lbl_8317E9A0: name, finish, cleanup, vtable), from Havok's
// HK_REFLECTION_DEFINE_VIRTUAL in hkReferencedObjectClass.cpp. It runs the
// finish constructor on an object loaded in place. (static in Havok; external
// here so the unit defines it.)

void HK_CALL finishLoadedObjecthkReferencedObject(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkReferencedObject(f);
}

// getVtablehkReferencedObject, from Havok's HK_REFLECTION_DEFINE_VIRTUAL in
// hkReferencedObjectClass.cpp: builds a finished object in a local buffer and
// returns its vtable pointer. (static in Havok; external here so the unit
// defines it.)

const void *HK_CALL getVtablehkReferencedObject()
{
    union {
        void *ptr;
        char buf[sizeof(hkReferencedObject)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkReferencedObject(f);
    return u.ptr;
}
