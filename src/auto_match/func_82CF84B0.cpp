// Havok map with 12-byte values (as in func_82CF8740): inserts a key or overwrites its value, and says
// whether the key was new.

struct Allocator_82CF8740;

struct Value_82CF8740 {
    int words[3];
};

struct Entry_82CF8740 {
    unsigned int key;     // 0x0, -1 marks an empty slot
    Value_82CF8740 value; // 0x4
};

struct Map_82CF8740 {
    Entry_82CF8740 *m_elem; // 0x0
    int m_numElems;         // 0x4
    int m_hashMod;          // 0x8

    void resizeTable(Allocator_82CF8740 *allocator, int newCapacity);
    int insert(Allocator_82CF8740 *allocator, unsigned int key, Value_82CF8740 value);
};

int Map_82CF8740::insert(Allocator_82CF8740 *allocator, unsigned int key, Value_82CF8740 value)
{
    if (m_numElems * 2 > m_hashMod) {
        resizeTable(allocator, (m_hashMod + 1) * 2);
    }
    unsigned int i;
    int isNewKey = 1;
    for (i = ((key >> 4) * 0x9e3779b1) & m_hashMod; m_elem[i].key != (unsigned int)-1;
         i = (i + 1) & m_hashMod) {
        if (m_elem[i].key == key) {
            isNewKey = 0;
            break;
        }
    }
    m_numElems += isNewKey;
    m_elem[i].key = key;
    m_elem[i].value = value;
    return isNewKey;
}
