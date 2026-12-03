#include "havok/hkpSerializedAgentNnEntry.h"

template <class T> static const void *getVtable()
{
    union {
        const void *vtable;
        char storage[sizeof(T)];
    } u;

    hkFinishLoadedObjectFlag flag;
    flag.m_finishing = 0;
    new (u.storage) T(flag);
    return u.vtable;
}

struct TypeInfoRecord_83134CF0 {
    const char *name;
    void (*finish)(void *, int);
    void (*cleanup)(void *);
    const void *vtable;
};

void HK_CALL finishLoadedObjecthkpSerializedAgentNnEntry(void *p, int finishing);
void HK_CALL cleanupLoadedObjecthkpSerializedAgentNnEntry(void *p);

extern "C" {
extern TypeInfoRecord_83134CF0 lbl_8323E8EC;

void fn_83134CF0()
{
    const void *vtable = getVtable<hkpSerializedAgentNnEntry>();
    lbl_8323E8EC.name = "hkpSerializedAgentNnEntry";
    lbl_8323E8EC.finish = finishLoadedObjecthkpSerializedAgentNnEntry;
    lbl_8323E8EC.cleanup = cleanupLoadedObjecthkpSerializedAgentNnEntry;
    lbl_8323E8EC.vtable = vtable;
}
}
