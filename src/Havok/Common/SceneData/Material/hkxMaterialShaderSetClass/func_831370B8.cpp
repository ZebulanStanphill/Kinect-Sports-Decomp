#include "havok/hkBase.h"
#include "havok/hkRefPtr.h"

class hkxMaterialShader;

class hkxMaterialShaderSet : public hkReferencedObject
{
  public:
    HK_DECLARE_CLASS_ALLOCATOR(HK_MEMORY_CLASS_SCENE_DATA);
    hkxMaterialShaderSet(); // out of line (fn_82E058F0)
    hkxMaterialShaderSet(hkFinishLoadedObjectFlag flag);

    hkArray<hkRefPtr<hkxMaterialShader>> m_shaders; // +0x8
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

struct TypeInfoRecord_831370B8 {
    const char *name;
    void (*finish)(void *, int);
    void (*cleanup)(void *);
    const void *vtable;
};

extern "C" void fn_82E02FD0(void *p, int finishing);
void HK_CALL cleanupLoadedObjecthkxMaterialShaderSet(void *p);

extern "C" {
extern TypeInfoRecord_831370B8 lbl_8323F68C;

void fn_831370B8()
{
    const void *vtable = getVtable<hkxMaterialShaderSet>();
    lbl_8323F68C.name = "hkxMaterialShaderSet";
    lbl_8323F68C.finish = fn_82E02FD0;
    lbl_8323F68C.cleanup = cleanupLoadedObjecthkxMaterialShaderSet;
    lbl_8323F68C.vtable = vtable;
}
}
