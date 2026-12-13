#include "havok/hkBase.h"
#include "havok/hkStringPtr.h"
#include "havok/hkVector4.h"

class hkxAttributeHolder : public hkReferencedObject
{
  public:
    HK_FORCE_INLINE hkxAttributeHolder(hkFinishLoadedObjectFlag f)
        : hkReferencedObject(f), m_attributeGroups(f)
    {
    }

    hkArray<int> m_attributeGroups; // +0x8
};

class hkxMaterial : public hkxAttributeHolder
{
  public:
    HK_FORCE_INLINE hkxMaterial(hkFinishLoadedObjectFlag f)
        : hkxAttributeHolder(f), m_name(f), m_stages(f), m_subMaterials(f)
    {
    }

    hkStringPtr m_name;          // +0x14
    hkArray<int> m_stages;       // +0x18
    hkVector4 m_diffuseColor;    // +0x30
    hkVector4 m_ambientColor;    // +0x40
    hkVector4 m_specularColor;   // +0x50
    hkVector4 m_emissiveColor;   // +0x60
    hkArray<int> m_subMaterials; // +0x70
    void *m_extraData;           // +0x7c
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

struct TypeInfoRecord_83136DE0 {
    const char *name;
    void (*finish)(void *, int);
    void (*cleanup)(void *);
    const void *vtable;
};

void HK_CALL finishLoadedObjecthkxMaterial(void *p, int finishing);
void HK_CALL cleanupLoadedObjecthkxMaterial(void *p);

extern "C" {
extern TypeInfoRecord_83136DE0 lbl_8323F5CC;

void fn_83136DE0()
{
    const void *vtable = getVtable<hkxMaterial>();
    lbl_8323F5CC.name = "hkxMaterial";
    lbl_8323F5CC.finish = finishLoadedObjecthkxMaterial;
    lbl_8323F5CC.cleanup = cleanupLoadedObjecthkxMaterial;
    lbl_8323F5CC.vtable = vtable;
}
}
