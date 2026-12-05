// Removes an object from the array at +0xD0 (the last element takes its place) and marks the array as
// changed; the callee is told first whether the object was found.
#include "havok/hkBase.h"

class Owner_82D8D430;

extern "C" void fn_82D8D988(Owner_82D8D430 *owner, void *object, hkBool found);

class Owner_82D8D430
{
  public:
    char m_unknown00[0xD0];
    hkArray<void *> m_objects; // +0xD0
    hkBool m_changed;          // +0xDC
};

static __forceinline void memCpyOneAligned_82D8D430(void *dst, const void *src)
{
    for (unsigned int k = 0; k < 1; k++)
        ((unsigned int *)dst)[k] = ((const unsigned int *)src)[k];
}

extern "C" void fn_82D8D430(Owner_82D8D430 *owner, void *object)
{
    int index = 0;
    if (index < owner->m_objects.getSize()) {
        void **p = owner->m_objects.m_data;
        do {
            if (*p == object)
                goto found;
            index++;
            p++;
        } while (index < owner->m_objects.getSize());
    }
    index = -1;
found:
    fn_82D8D988(owner, object, index >= 0);
    if (index >= 0) {
        int *size = &owner->m_objects.m_size;
        int last = *size - 1;
        *size = last;
        if (last != index)
            memCpyOneAligned_82D8D430(owner->m_objects.m_data + index, owner->m_objects.m_data + last);
        owner->m_changed = true;
    }
}
