#include "havok/hkMonitorStreamColorTable.h"
#include "havok/hkBase.h"

extern "C" {
extern char lbl_8323AAD8[];
}

// cleanupLoadedObjecthkMonitorStreamColorTable: the cleanup function in hkMonitorStreamColorTable's
// hkTypeInfo (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkMonitorStreamColorTable(void *p)
{
    static_cast<hkMonitorStreamColorTable *>(p)->~hkMonitorStreamColorTable();
}

extern "C" void *fn_82CE4820(void)
{
    return lbl_8323AAD8;
}

extern "C" void fn_82CE4830(hkStringPtr *p, hkFinishLoadedObjectFlag finishing)
{
    if (p != 0) {
        fn_82CED308(p, finishing);
    }
}

extern "C" void fn_82CE4840(char *p)
{
    fn_82CED5B8(reinterpret_cast<hkStringPtr *>(p + 8));
}

extern "C" void fn_82CE4848(char *p)
{
    fn_82CED5B8(reinterpret_cast<hkStringPtr *>(p));
}

// finishLoadedObjecthkMonitorStreamColorTable: the finish function in hkMonitorStreamColorTable's
// hkTypeInfo, from Havok's HK_REFLECTION_DEFINE_VIRTUAL (static in Havok). It runs the finish constructor
// on an object loaded in place. Hierarchy from the RTTI: hkMonitorStreamColorTable -> hkReferencedObject ->
// hkBaseObject; only the finish constructors are declared.

void HK_CALL finishLoadedObjecthkMonitorStreamColorTable(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkMonitorStreamColorTable(f);
}

// getVtablehkMonitorStreamColorTable, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for
// hkMonitorStreamColorTable (static in Havok): builds a finished object in a local buffer and returns its
// vtable pointer. Hierarchy from the RTTI: hkMonitorStreamColorTable -> hkReferencedObject -> hkBaseObject;
// only the finish constructors are declared.

const void *HK_CALL getVtablehkMonitorStreamColorTable()
{
    union {
        void *ptr;
        char buf[sizeof(hkMonitorStreamColorTable)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkMonitorStreamColorTable(f);
    return u.ptr;
}
