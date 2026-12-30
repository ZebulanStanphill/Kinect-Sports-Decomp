#include "havok/hkpPhysicsSystemWithContacts.h"
#include "havok/hkBase.h"

extern "C" {
extern char lbl_8323E77C[];
}

// cleanupLoadedObjecthkpPhysicsSystemWithContacts: the cleanup function in hkpPhysicsSystemWithContacts's
// hkTypeInfo (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpPhysicsSystemWithContacts(void *p)
{
    static_cast<hkpPhysicsSystemWithContacts *>(p)->~hkpPhysicsSystemWithContacts();
}

extern "C" void *fn_82DE4918(void)
{
    return lbl_8323E77C;
}

// finishLoadedObjecthkpPhysicsSystemWithContacts: the finish function in hkpPhysicsSystemWithContacts's
// hkTypeInfo (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok).

void HK_CALL finishLoadedObjecthkpPhysicsSystemWithContacts(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpPhysicsSystemWithContacts(f);
}

// getVtablehkpPhysicsSystemWithContacts (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok): builds a finished
// object in a local buffer and returns its vtable pointer.

const void *HK_CALL getVtablehkpPhysicsSystemWithContacts()
{
    union {
        void *ptr;
        char buf[sizeof(hkpPhysicsSystemWithContacts)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpPhysicsSystemWithContacts(f);
    return u.ptr;
}
