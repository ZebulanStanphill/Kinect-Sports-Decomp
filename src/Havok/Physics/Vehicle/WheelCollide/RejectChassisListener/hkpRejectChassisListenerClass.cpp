#include "havok/hkpVehicleWheelCollide.h"
#include "havok/hkBase.h"

extern "C" {
extern char lbl_8323EABC[];
}

// cleanupLoadedObjecthkpRejectChassisListener: the cleanup function in hkpRejectChassisListener's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkpRejectChassisListener(void *p)
{
    static_cast<hkpRejectChassisListener *>(p)->~hkpRejectChassisListener();
}

extern "C" void *fn_82DF90F0(void)
{
    return lbl_8323EABC;
}

// finishLoadedObjecthkpRejectChassisListener: the finish function in hkpRejectChassisListener's hkTypeInfo
// (HK_REFLECTION_DEFINE_VIRTUAL, static in Havok).

void HK_CALL finishLoadedObjecthkpRejectChassisListener(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkpRejectChassisListener(f);
}

const void *getVtablehkpRejectChassisListener()
{
    union {
        void *ptr;
        char buf[sizeof(hkpRejectChassisListener)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkpRejectChassisListener(f);
    return u.ptr;
}
