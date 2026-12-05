#include "havok/hkBase.h"

// hkDeallocateStack: the pointer is evaluated before the router is fetched.
template <typename T> static HK_FORCE_INLINE void deallocateStack(T *memory)
{
    *reinterpret_cast<T **>(hkMemoryRouter::getInstance().m_stack) = memory;
}

// hkLocalArray: an hkArray whose first buffer comes from the thread's stack allocator.
template <typename T> class LocalArray_82DE7CC8 : public hkArray<T>
{
  public:
    HK_FORCE_INLINE LocalArray_82DE7CC8(int capacity)
    {
        char *&current = *reinterpret_cast<char **>(hkMemoryRouter::getInstance().m_stack);
        T *memory = reinterpret_cast<T *>(current);

        current += (capacity * sizeof(T) + 127) & ~127;
        this->m_data = memory;
        this->m_capacityAndFlags = capacity | hkArrayBase<T>::DONT_DEALLOCATE_FLAG;
        m_localMemory = memory;
    }

    HK_FORCE_INLINE ~LocalArray_82DE7CC8()
    {
        if (m_localMemory == this->m_data) {
            this->clear();
        }
        deallocateStack(m_localMemory);
    }

    T *m_localMemory;
};

struct Entity_82DE7CC8;

extern "C" void fn_82DE7A20(hkArray<Entity_82DE7CC8 *> *entities, void *context, float time);

extern "C" void fn_82DE7CC8(Entity_82DE7CC8 **entities, int count, void *context, float time)
{
    LocalArray_82DE7CC8<Entity_82DE7CC8 *> array(count);

    for (int i = 0; i < count; i++) {
        array.pushBackUnchecked(entities[i]);
    }
    fn_82DE7A20(&array, context, time);
}
