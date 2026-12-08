#include "havok/hkxSparselyAnimatedEnum.h"

extern "C" {
extern char lbl_8323F46C[];
}

// cleanupLoadedObjecthkxSparselyAnimatedEnum: the cleanup function in hkxSparselyAnimatedEnum's hkTypeInfo
// (HK_REFLECTION_DEFINE_*, Common/Base/Reflection/hkTypeInfo.h). Destroys a loaded object in
// place through its virtual destructor.

void HK_CALL cleanupLoadedObjecthkxSparselyAnimatedEnum(void *p)
{
    static_cast<hkxSparselyAnimatedEnum *>(p)->~hkxSparselyAnimatedEnum();
}

extern "C" void *fn_82E02578(void)
{
    return lbl_8323F46C;
}

extern "C" void fn_82E02588(char *param_1)
{
    fn_82CED5B8(reinterpret_cast<hkStringPtr *>(param_1 + 4));
}

// finishLoadedObjecthkxSparselyAnimatedEnum: the finish function in hkxSparselyAnimatedEnum's
// hkTypeInfo, from Havok's
// HK_REFLECTION_DEFINE_VIRTUAL (static in Havok). It runs the finish
// constructor on an object loaded in place. Hierarchy from the RTTI:
// hkxSparselyAnimatedEnum -> hkxSparselyAnimatedInt -> hkReferencedObject -> hkBaseObject.

void HK_CALL finishLoadedObjecthkxSparselyAnimatedEnum(void *p, int finishing)
{
    hkFinishLoadedObjectFlag f;
    f.m_finishing = finishing;
    new (p) hkxSparselyAnimatedEnum(f);
}

// getVtablehkxSparselyAnimatedEnum, from Havok's HK_REFLECTION_DEFINE_VIRTUAL for
// hkxSparselyAnimatedEnum (static in Havok):
// builds a finished object in a local buffer and returns its vtable pointer.
// Hierarchy from the RTTI: hkxSparselyAnimatedEnum -> hkxSparselyAnimatedInt -> hkReferencedObject ->
// hkBaseObject.

const void *HK_CALL getVtablehkxSparselyAnimatedEnum()
{
    union {
        void *ptr;
        char buf[sizeof(hkxSparselyAnimatedEnum)];
    } u;

    hkFinishLoadedObjectFlag f;
    new (u.buf) hkxSparselyAnimatedEnum(f);
    return u.ptr;
}
