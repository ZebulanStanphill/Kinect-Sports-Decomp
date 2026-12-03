#include "havok/hkString.h"
#include "havok/hkArray.h"

struct Entry_82CF0AA8 {
    char pad0[0x4c];
    const char *name;
};

struct Table_82CF0AA8 {
    char pad0[0x30];
    hkArray<Entry_82CF0AA8 *> entries;
};

extern "C" bool fn_82CF0AA8(Table_82CF0AA8 *table, const char *name, int *index)
{
    if (table->entries.getSize() > *index && hkString::strCmp(table->entries[*index]->name, name) == 0) {
        return true;
    }
    for (int i = 0; i < table->entries.getSize(); i++) {
        if (hkString::strCmp(table->entries[i]->name, name) == 0) {
            *index = i;
            return true;
        }
    }
    return false;
}
