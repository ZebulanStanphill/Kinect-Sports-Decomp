#include "havok/hkBase.h"
#include "havok/hkStringPtr.h"

class hkAlignSceneToNodeOptions : public hkReferencedObject
{
  public:
    HK_DECLARE_CLASS_ALLOCATOR(HK_MEMORY_CLASS_SCENE_DATA);
    hkAlignSceneToNodeOptions();                              // fn_82E045E8
    hkAlignSceneToNodeOptions(hkFinishLoadedObjectFlag flag); // fn_82E04630

    hkBool m_invert;             // +0x8
    hkBool m_transformPositionX; // +0x9
    hkBool m_transformPositionY; // +0xA
    hkBool m_transformPositionZ; // +0xB
    hkBool m_transformRotation;  // +0xC
    hkBool m_transformScale;     // +0xD
    hkBool m_transformSkew;      // +0xE
    hkInt32 m_keyframe;          // +0x10
    hkStringPtr m_nodeName;      // +0x14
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

struct TypeInfoRecord_831364D8 {
    const char *name;
    void (*finish)(void *, int);
    void (*cleanup)(void *);
    const void *vtable;
};

extern "C" void fn_82E01FB0(void *p, int finishing);
void HK_CALL cleanupLoadedObjecthkAlignSceneToNodeOptions(void *p);

extern "C" {
extern TypeInfoRecord_831364D8 lbl_8323F2AC;

void fn_831364D8()
{
    const void *vtable = getVtable<hkAlignSceneToNodeOptions>();
    lbl_8323F2AC.name = "hkAlignSceneToNodeOptions";
    lbl_8323F2AC.finish = fn_82E01FB0;
    lbl_8323F2AC.cleanup = cleanupLoadedObjecthkAlignSceneToNodeOptions;
    lbl_8323F2AC.vtable = vtable;
}
}
