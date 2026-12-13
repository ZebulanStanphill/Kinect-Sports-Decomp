#include "havok/hkBase.h"
#include "havok/hkpConstraintInstance.h"

class hkpConstraintChainInstanceAction;

class hkpConstraintChainInstance : public hkpConstraintInstance
{
  public:
    HK_FORCE_INLINE hkpConstraintChainInstance(hkFinishLoadedObjectFlag f)
        : hkpConstraintInstance(f), m_chainedEntities(f)
    {
    }

    virtual ~hkpConstraintChainInstance();
    virtual void entityRemovedCallback(hkpEntity *entity);

    virtual InstanceType getType() const
    {
        return TYPE_CHAIN;
    }

    hkArray<hkpEntity *> m_chainedEntities;     // +0x38
    hkpConstraintChainInstanceAction *m_action; // +0x44
};

template <class T> static const void *getVtable()
{
    __declspec(align(16)) union {
        const void *vtable;
        char storage[sizeof(T)];
    } u;

    hkFinishLoadedObjectFlag f;
    f.m_finishing = 0;
    new (u.storage) T(f);
    return u.vtable;
}

struct TypeInfoRecord_83130108 {
    const char *name;
    void (*finish)(void *, int);
    void (*cleanup)(void *);
    const void *vtable;
};

extern "C" void fn_82D7E900(void *p, int finishing);
void HK_CALL cleanupLoadedObjecthkpConstraintChainInstance(void *p);

extern "C" {
extern TypeInfoRecord_83130108 lbl_8323CDB0;

void fn_83130108()
{
    const void *vtable = getVtable<hkpConstraintChainInstance>();
    lbl_8323CDB0.name = "hkpConstraintChainInstance";
    lbl_8323CDB0.finish = fn_82D7E900;
    lbl_8323CDB0.cleanup = cleanupLoadedObjecthkpConstraintChainInstance;
    lbl_8323CDB0.vtable = vtable;
}
}
