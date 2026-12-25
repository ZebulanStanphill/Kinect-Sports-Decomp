#include "havok/hkBase.h"

inline void *__cdecl operator new(unsigned int, void *p) throw()
{
    return p;
}

struct Entry_82D2E758 {
    void *a;
    void *b;
    void *links;

    HK_FORCE_INLINE ~Entry_82D2E758()
    {
    }
};

struct Bucket_82D2E758 {
    Entry_82D2E758 *m_data;
    int m_size;
    int m_capacityAndFlags;

    HK_FORCE_INLINE Bucket_82D2E758()
    {
        m_data = 0;
        m_size = 0;
        m_capacityAndFlags = (int)0x80000000;
    }

    HK_FORCE_INLINE ~Bucket_82D2E758()
    {
        hkMemoryAllocator &alloc = hkMemoryRouter::getInstance().heap();

        m_size = 0;
        if ((m_capacityAndFlags & (int)0x80000000) == 0) {
            alloc.bufFree(m_data, m_capacityAndFlags & 0x3fffffff, sizeof(Entry_82D2E758));
        }
        m_data = 0;
        m_capacityAndFlags = (int)0x80000000;
    }

    HK_FORCE_INLINE void clear()
    {
        hkArrayUtil::destruct(m_data, m_size);
        m_size = 0;
    }
};

struct Table_82D2E758 {
    HK_DECLARE_NONVIRTUAL_CLASS_ALLOCATOR(HK_MEMORY_CLASS_BASE, Table_82D2E758);

    Bucket_82D2E758 *m_data;
    int m_size;
    int m_capacityAndFlags;
    int m_count;

    HK_FORCE_INLINE Table_82D2E758()
    {
        int i;

        m_data = 0;
        m_capacityAndFlags = (int)0x80000000;
        m_size = 0;
        m_count = 0;
        setSize(0x407);
        for (i = 0; i < 0x407; i++) {
            m_data[i].clear();
        }
    }

    HK_FORCE_INLINE void setSize(int n)
    {
        hkMemoryAllocator &alloc = hkMemoryRouter::getInstance().heap();
        int cap = m_capacityAndFlags & 0x3fffffff;

        if (cap < n) {
            int cap2 = cap * 2;
            hkArrayUtil::_reserve(alloc, this, n < cap2 ? cap2 : n, sizeof(Bucket_82D2E758));
        }
        hkArrayUtil::destruct(m_data + n, m_size - n);
        hkArrayUtil::construct(m_data + m_size, n - m_size, hkArrayTypeIsPod<false>());
        m_size = n;
    }
};

struct Owner_82D2E758 {
    char pad0[0x24c];
    Table_82D2E758 *table;
};

extern "C" void fn_82D2E758(Owner_82D2E758 *owner)
{
    owner->table = new Table_82D2E758();
}
