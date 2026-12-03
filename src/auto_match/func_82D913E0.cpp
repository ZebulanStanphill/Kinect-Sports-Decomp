// Collects the pairs for the input's query into a local array on the thread's stack allocator and passes
// them on when there are any (fn_82D912B0 does the same after notifying the owner).
#include "havok/hkBase.h"

// hkLocalArray: an hkArray whose first buffer comes from the thread's stack allocator.
template <typename T> static HK_FORCE_INLINE void deallocateStack(T *memory)
{
    *reinterpret_cast<T **>(hkMemoryRouter::getInstance().m_stack) = memory;
}

template <typename T> class LocalArray_82D913E0 : public hkArray<T>
{
  public:
    HK_FORCE_INLINE LocalArray_82D913E0(int capacity)
    {
        char *&current = *reinterpret_cast<char **>(hkMemoryRouter::getInstance().m_stack);
        T *memory = reinterpret_cast<T *>(current);

        current += (capacity * sizeof(T) + 127) & ~127;
        this->m_data = memory;
        this->m_capacityAndFlags = capacity | hkArrayBase<T>::DONT_DEALLOCATE_FLAG;
        m_localMemory = memory;
    }

    HK_FORCE_INLINE ~LocalArray_82D913E0()
    {
        if (m_localMemory == this->m_data) {
            this->clear();
        }
        deallocateStack(m_localMemory);
    }

    T *m_localMemory;
};

struct Pair_82D913E0 {
    int first;
    int second;
};

struct Input_82D913E0 {
    char pad0[0x24];
    int query; /* 0x24 */
};

class Collector_82D913E0
{
  public:
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void collect(int *query, hkArray<Pair_82D913E0> &out); /* 0x1c */
};

struct Owner_82D913E0 {
    char pad0[0x58];
    Collector_82D913E0 *collector; /* 0x58 */
    char pad5c[0x64 - 0x5c];
    void *target; /* 0x64 */
    char pad68[0x338 - 0x68];
    int capacity; /* 0x338 */
};

extern "C" void fn_830885D0(void *target, Pair_82D913E0 *pairs, int count);

extern "C" void fn_82D913E0(Owner_82D913E0 *self, Input_82D913E0 *input)
{
    LocalArray_82D913E0<Pair_82D913E0> pairs(self->capacity);

    self->collector->collect(&input->query, pairs);
    if (pairs.getSize() != 0) {
        fn_830885D0(self->target, pairs.begin(), pairs.getSize());
    }
}
