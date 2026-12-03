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

extern "C" Entry_82CF0AA8 *fn_82CF1188(Table_82CF0AA8 *table, const char *name, hkBool useFirst)
{
    for (int i = 0; i < table->entries.getSize(); i++) {
        if (hkString::strCmp(name, table->entries[i]->name) == 0) {
            return table->entries[i];
        }
    }
    if (useFirst && table->entries.getSize() > 0) {
        return table->entries[0];
    }
    return HK_NULL;
}
