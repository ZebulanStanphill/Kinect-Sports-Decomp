#include "havok/hkBase.h"
#include "havok/hkStringPtr.h"

class hkxAttributeHolder : public hkReferencedObject
{
  public:
    HK_FORCE_INLINE hkxAttributeHolder(hkFinishLoadedObjectFlag f)
        : hkReferencedObject(f), m_attributeGroups(f)
    {
    }

    hkArray<int> m_attributeGroups;
};

class hkxMesh
{
  public:
    class UserChannelInfo : public hkxAttributeHolder
    {
      public:
        HK_FORCE_INLINE UserChannelInfo(hkFinishLoadedObjectFlag f)
            : hkxAttributeHolder(f), m_name(f), m_className(f)
        {
        }

        hkStringPtr m_name;
        hkStringPtr m_className;
    };
};

template <class T> static const void *getVtable()
{
    union {
        const void *vtable;
        char storage[sizeof(T)];
    } u;

    hkFinishLoadedObjectFlag f;
    f.m_finishing = 0;
    new (u.storage) T(f);
    return u.vtable;
}

struct TypeInfoRecord_83137198 {
    const char *name;
    void (*finish)(void *, int);
    void (*cleanup)(void *);
    const void *vtable;
};

void HK_CALL finishLoadedObjecthkxMeshUserChannelInfo(void *p, int finishing);
void HK_CALL cleanupLoadedObjecthkxMeshUserChannelInfo(void *p);

extern "C" {
extern TypeInfoRecord_83137198 lbl_8323F6CC;

void fn_83137198()
{
    const void *vtable = getVtable<hkxMesh::UserChannelInfo>();
    lbl_8323F6CC.name = "hkxMeshUserChannelInfo";
    lbl_8323F6CC.finish = finishLoadedObjecthkxMeshUserChannelInfo;
    lbl_8323F6CC.cleanup = cleanupLoadedObjecthkxMeshUserChannelInfo;
    lbl_8323F6CC.vtable = vtable;
}
}
