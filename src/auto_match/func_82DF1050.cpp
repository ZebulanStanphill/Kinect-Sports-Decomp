// Havok: removes the object at an index from the hkArray at +0x20 (removeAtAndCopy), calls
// fn_82D8BCD8 on it with 0.01 times the w component of its vector at +0x1a0, drops the array's
// reference and returns the object. Counterpart of fn_82DF1278.
#include "havok/hkBase.h"

typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 { float vector4_f32[4]; } __vector4;
extern "C" __vector4 __vspltw(__vector4, unsigned int);
extern "C" void __stvewx(__vector4, void *, int);

class Object_82DF1050 : public hkReferencedObject {
public:
    HK_FORCE_INLINE float getW() const
    {
        float w;
        __stvewx(__vspltw(m_vector, 3), &w, 0);
        return w;
    }

    char pad08[0x198];
    __vector4 m_vector;      // 0x1a0
};

static HK_FORCE_INLINE void memCpyWords(void *dst, const void *src, int nbytes)
{
    char *d = (char *)dst;
    const char *s = (const char *)src;
    for (int i = 0; i < nbytes; i += 4) *(int *)(d + i) = *(const int *)(s + i);
}

class Objs_82DF1050 : public hkArrayBase<Object_82DF1050 *> {
public:
    HK_FORCE_INLINE void removeAtAndCopy(int index)
    {
        m_size--;
        memCpyWords(m_data + index, m_data + index + 1, (m_size - index) * sizeof(Object_82DF1050 *));
    }
};

struct Owner_82DF1050 {
    char pad[0x20];
    Objs_82DF1050 objs;
};

extern "C" void fn_82D8BCD8(Object_82DF1050 *obj, float value);

extern "C" Object_82DF1050 *fn_82DF1050(Owner_82DF1050 *self, int index)
{
    Object_82DF1050 *obj = self->objs[index];
    self->objs.removeAtAndCopy(index);
    fn_82D8BCD8(obj, obj->getW() * 0.01f);
    obj->removeReference();
    return obj;
}
