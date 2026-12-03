#include "havok/hkBase.h"

// hkMapBase<hkUlong, hkUlong>::remove(Iterator): empties the slot and moves the later entries of its
// run up so that every key stays reachable from its hash slot. The shared hkMap header does not
// declare remove, so the map is a placeholder struct with the same layout.

struct Map_82CEA358 {
    struct Pair {
        hkUlong key;
        hkUlong val;
    };

    Pair *m_elem;
    int m_numElems;
    int m_hashMod;
    void remove(hkUlong index);
};

void Map_82CEA358::remove(hkUlong index)
{
    hkUlong i = index;
    m_numElems--;
    m_elem[i].key = hkUlong(-1);

    hkUlong lo = (i + m_hashMod) & m_hashMod;
    while (m_elem[lo].key != hkUlong(-1)) {
        lo = (lo + m_hashMod) & m_hashMod;
    }
    lo = (lo + 1) & m_hashMod;

    hkUlong empty = i;
    for (i = (i + 1) & m_hashMod; m_elem[i].key != hkUlong(-1); i = (i + 1) & m_hashMod) {
        hkUlong hash = ((m_elem[i].key >> 4) * 0x9e3779b1) & m_hashMod;
        if (i >= lo && hash > empty) {
            continue;
        } else if (i < empty && (hash > empty || hash <= i)) {
            continue;
        } else if (hash > empty && hash < lo) {
            continue;
        }
        m_elem[empty].key = m_elem[i].key;
        m_elem[empty].val = m_elem[i].val;
        m_elem[i].key = hkUlong(-1);
        empty = i;
    }
}
