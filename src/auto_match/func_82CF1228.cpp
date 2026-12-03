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

extern "C" Entry_82CF0AA8 *fn_82CF1228(Table_82CF0AA8 *table, const char *name, const Entry_82CF0AA8 *after)
{
    int size = table->entries.getSize();
    int i = 0;
    if (size > 0) {
        Entry_82CF0AA8 **e = table->entries.begin();
        do {
            if (*e == after) {
                break;
            }
            i++;
            e++;
        } while (i < size);
    }
    for (i++; i < table->entries.getSize(); i++) {
        if (hkString::strCmp(name, table->entries[i]->name) == 0) {
            return table->entries[i];
        }
    }
    return HK_NULL;
}
