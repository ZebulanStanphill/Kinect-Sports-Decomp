#include "havok/hkBase.h"
#include "havok/hkStringPtr.h"

class hkxEnvironment : public hkReferencedObject
{
  public:
    HK_DECLARE_CLASS_ALLOCATOR(HK_MEMORY_CLASS_SCENE_DATA);

    struct Variable {
        hkStringPtr m_name;  // +0x0
        hkStringPtr m_value; // +0x4
    };

    hkxEnvironment(); // out of line (fn_82E04F60)
    hkxEnvironment(hkFinishLoadedObjectFlag flag);

    hkArray<Variable> m_variables; // +0x8
};

template <class T> static const void *getVtable()
{
    union __declspec(align(16)) {
        const void *vtable;
        char storage[sizeof(T)];
    } u;

    hkFinishLoadedObjectFlag flag;
    flag.m_finishing = 0;
    new (u.storage) T(flag);
    return u.vtable;
}

struct TypeInfoRecord_83136B38 {
    const char *name;
    void (*finish)(void *, int);
    void (*cleanup)(void *);
    const void *vtable;
};

extern "C" void fn_82E028F0(void *p, int finishing);
void HK_CALL cleanupLoadedObjecthkxEnvironment(void *p);

extern "C" {
extern TypeInfoRecord_83136B38 lbl_8323F4FC;

void fn_83136B38()
{
    const void *vtable = getVtable<hkxEnvironment>();
    lbl_8323F4FC.name = "hkxEnvironment";
    lbl_8323F4FC.finish = fn_82E028F0;
    lbl_8323F4FC.cleanup = cleanupLoadedObjecthkxEnvironment;
    lbl_8323F4FC.vtable = vtable;
}
}
