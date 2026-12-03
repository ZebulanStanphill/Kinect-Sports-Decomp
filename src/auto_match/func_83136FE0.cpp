#include "havok/hkBase.h"
#include "havok/hkStringPtr.h"

class hkxMaterialShader : public hkReferencedObject
{
  public:
    HK_DECLARE_CLASS_ALLOCATOR(HK_MEMORY_CLASS_SCENE_DATA);

    hkxMaterialShader(hkFinishLoadedObjectFlag f)
        : hkReferencedObject(f), m_name(f), m_vertexEntryName(f), m_geomEntryName(f), m_pixelEntryName(f),
          m_data(f)
    {
    }

    hkStringPtr m_name;            // +0x8
    hkUint8 m_type;                // +0xC  hkEnum<ShaderType, hkUint8>
    hkStringPtr m_vertexEntryName; // +0x10
    hkStringPtr m_geomEntryName;   // +0x14
    hkStringPtr m_pixelEntryName;  // +0x18
    hkArray<hkUint8> m_data;       // +0x1C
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

struct TypeInfoRecord_83136FE0 {
    const char *name;
    void (*finish)(void *, int);
    void (*cleanup)(void *);
    const void *vtable;
};

extern "C" void fn_82E02E28(void *p, int finishing);
void HK_CALL cleanupLoadedObjecthkxMaterialShader(void *p);

extern "C" {
extern TypeInfoRecord_83136FE0 lbl_8323F64C;

void fn_83136FE0()
{
    const void *vtable = getVtable<hkxMaterialShader>();
    lbl_8323F64C.name = "hkxMaterialShader";
    lbl_8323F64C.finish = fn_82E02E28;
    lbl_8323F64C.cleanup = cleanupLoadedObjecthkxMaterialShader;
    lbl_8323F64C.vtable = vtable;
}
}
