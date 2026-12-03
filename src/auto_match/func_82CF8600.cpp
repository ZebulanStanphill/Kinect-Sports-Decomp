// Havok map with 12-byte values (as in func_82CF8740): removes the entry in slot `index` and moves the
// later entries of its run up so that every key stays reachable from its hash slot.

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

    void remove(unsigned int index);
};

void Map_82CF8740::remove(unsigned int index)
{
    unsigned int i = index;
    m_numElems--;
    m_elem[i].key = (unsigned int)-1;

    unsigned int lo = (i + m_hashMod) & m_hashMod;
    while (m_elem[lo].key != (unsigned int)-1) {
        lo = (lo + m_hashMod) & m_hashMod;
    }
    lo = (lo + 1) & m_hashMod;

    unsigned int empty = i;
    for (i = (i + 1) & m_hashMod; m_elem[i].key != (unsigned int)-1; i = (i + 1) & m_hashMod) {
        unsigned int hash = ((m_elem[i].key >> 4) * 0x9e3779b1) & m_hashMod;
        if (i >= lo && hash > empty) {
            continue;
        } else if (i < empty && (hash > empty || hash <= i)) {
            continue;
        } else if (hash > empty && hash < lo) {
            continue;
        }
        m_elem[empty].key = m_elem[i].key;
        m_elem[empty].value = m_elem[i].value;
        m_elem[i].key = (unsigned int)-1;
        empty = i;
    }
}
