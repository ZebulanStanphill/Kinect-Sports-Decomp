#include "havok/hkBase.h"
#include "havok/hkRefPtr.h"

class hkxMeshSection;

class hkxMesh : public hkReferencedObject
{
  public:
    HK_DECLARE_CLASS_ALLOCATOR(HK_MEMORY_CLASS_SCENE_DATA);
    class UserChannelInfo;
    hkxMesh(hkFinishLoadedObjectFlag flag);
    virtual ~hkxMesh(); // user-written, out of line (fn_82E05D78)

    hkArray<hkRefPtr<hkxMeshSection>> m_sections;          // +0x8
    hkArray<hkRefPtr<UserChannelInfo>> m_userChannelInfos; // +0x14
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

struct TypeInfoRecord_83137298 {
    const char *name;
    void (*finish)(void *, int);
    void (*cleanup)(void *);
    const void *vtable;
};

extern "C" void fn_82E03060(void *p, int finishing);
void HK_CALL cleanupLoadedObjecthkxMesh(void *p);

extern "C" {
extern TypeInfoRecord_83137298 lbl_8323F70C;

void fn_83137298()
{
    const void *vtable = getVtable<hkxMesh>();
    lbl_8323F70C.name = "hkxMesh";
    lbl_8323F70C.finish = fn_82E03060;
    lbl_8323F70C.cleanup = cleanupLoadedObjecthkxMesh;
    lbl_8323F70C.vtable = vtable;
}
}
