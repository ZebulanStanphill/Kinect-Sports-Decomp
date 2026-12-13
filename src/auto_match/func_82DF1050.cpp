// Remove an object while preserving array order, update it, and release the array reference.
#include "havok/hkBase.h"
#include "xdk/vectorintrinsics.h"

class Object_82DF1050 : public hkReferencedObject
{
  public:
    HK_FORCE_INLINE float getW() const
    {
        float w;
        __stvewx(__vspltw(m_vector, 3), &w, 0);
        return w;
    }

    char pad08[0x198];
    __vector4 m_vector; // 0x1a0
};

static HK_FORCE_INLINE void memCpyWords(void *dst, const void *src, int nbytes)
{
    char *d = (char *)dst;
    const char *s = (const char *)src;
    for (int i = 0; i < nbytes; i += 4)
        *(int *)(d + i) = *(const int *)(s + i);
}

class Objs_82DF1050 : public hkArrayBase<Object_82DF1050 *>
{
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
    int slot = index;
    Owner_82DF1050 *owner = self;
    Object_82DF1050 *obj = owner->objs[slot];
    owner->objs.removeAtAndCopy(slot);
    fn_82D8BCD8(obj, obj->getW() * 0.01f);
    obj->removeReference();
    return obj;
}
