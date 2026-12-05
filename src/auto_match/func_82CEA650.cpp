// Havok map with 8-byte keys and values: inserts a key or overwrites its value, and says whether the key
// was new.

struct Allocator_82CEA650;

struct Entry_82CEA650 {
    unsigned __int64 key;   // 0x0, -1 marks an empty slot
    unsigned __int64 value; // 0x8
};

// hkMapOperations-style key helpers.
struct Ops_82CEA650 {
    static inline unsigned int hash(unsigned __int64 key, int mod)
    {
        return (((unsigned int)key >> 4) * 0x9e3779b1) & mod;
    }

    static inline int isValid(unsigned __int64 key)
    {
        return key != (unsigned __int64)-1;
    }

    static inline int equal(unsigned __int64 key0, unsigned __int64 key1)
    {
        return key0 == key1;
    }
};

struct Map_82CEA650 {
    Entry_82CEA650 *m_elem; // 0x0
    int m_numElems;         // 0x4
    int m_hashMod;          // 0x8

    void resizeTable(Allocator_82CEA650 *allocator, int newCapacity);
    int insert(Allocator_82CEA650 *allocator, unsigned __int64 key, unsigned __int64 value);
};

int Map_82CEA650::insert(Allocator_82CEA650 *allocator, unsigned __int64 key, unsigned __int64 value)
{
    if (m_numElems * 2 > m_hashMod) {
        resizeTable(allocator, (m_hashMod + 1) * 2);
    }
    unsigned int i;
    int isNewKey = 1;
    for (i = Ops_82CEA650::hash(key, m_hashMod); Ops_82CEA650::isValid(m_elem[i].key);
         i = (i + 1) & m_hashMod) {
        if (Ops_82CEA650::equal(m_elem[i].key, key)) {
            isNewKey = 0;
            break;
        }
    }
    m_numElems += isNewKey;
    m_elem[i].key = key;
    m_elem[i].value = value;
    return isNewKey;
}
