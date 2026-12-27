#include "havok/hkpTyremarksInfo.h"

extern "C" {
extern char lbl_8323EB1C[];
extern char lbl_8323EB4C[];
}

// cleanupLoadedObjecthkpTyremarksWheel: the cleanup function in hkpTyremarksWheel's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpTyremarksWheel(void *p)
{
    static_cast<hkpTyremarksWheel *>(p)->~hkpTyremarksWheel();
}

extern "C" void *fn_82DF91E0(void)
{
    return lbl_8323EB1C;
}

// cleanupLoadedObjecthkpTyremarksInfo: the cleanup function in hkpTyremarksInfo's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpTyremarksInfo(void *p)
{
    static_cast<hkpTyremarksInfo *>(p)->~hkpTyremarksInfo();
}

extern "C" void *fn_82DF9208(void)
{
    return lbl_8323EB4C;
}

extern "C" void fn_82DF9218(void)

{
    return;
}

// finishLoadedObjecthkpTyremarksWheel: the finish function in hkpTyremarksWheel's hkTypeInfo, from Havok's
// HK_REFLECTION_DEFINE_VIRTUAL (static in Havok). It runs the finish
// constructor on an object loaded in place. Hierarchy from the RTTI:
// hkpTyremarksWheel -> hkReferencedObject -> hkBaseObject.

void HK_CALL finishLoadedObjecthkpTyremarksWheel(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpTyremarksWheel(f);
}

// getVtablehkpTyremarksWheel, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for hkpTyremarksWheel (static in
// Havok):
// builds a finished object in a local buffer and returns its vtable pointer.
// Hierarchy from the RTTI: hkpTyremarksWheel -> hkReferencedObject -> hkBaseObject.

const void *HK_CALL getVtablehkpTyremarksWheel()
{
    union {
        void *ptr;
        char buf[sizeof(hkpTyremarksWheel)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpTyremarksWheel(f);
    return u.ptr;
}

// finishLoadedObjecthkpTyremarksInfo: the finish function in hkpTyremarksInfo's hkTypeInfo, from Havok's
// HK_REFLECTION_DEFINE_VIRTUAL (static in Havok). It runs the finish
// constructor on an object loaded in place. Hierarchy from the RTTI:
// hkpTyremarksInfo -> hkReferencedObject -> hkBaseObject.

void HK_CALL finishLoadedObjecthkpTyremarksInfo(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpTyremarksInfo(f);
}

// getVtablehkpTyremarksInfo, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for hkpTyremarksInfo (static in
// Havok):
// builds a finished object in a local buffer and returns its vtable pointer.
// Hierarchy from the RTTI: hkpTyremarksInfo -> hkReferencedObject -> hkBaseObject.

const void *HK_CALL getVtablehkpTyremarksInfo()
{
    union {
        void *ptr;
        char buf[sizeof(hkpTyremarksInfo)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpTyremarksInfo(f);
    return u.ptr;
}
