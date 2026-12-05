// Finds an entry by id in a std::vector (real VC10 <vector>), releases its handle and erases it;
// vector::erase is inlined (/d2inlS1000).
#include <vector>

struct Owner_825708F0 {
    char pad0[0x844];
    int context; /* 0x844 */
};

struct __declspec(align(16)) Entry_825708F0 {
    int id;
    int handle;
    __int64 data[5];
};

struct Table_825708F0 {
    Owner_825708F0 *owner;
    int pad4;
    std::vector<Entry_825708F0> entries; /* 0x8 */
};

extern "C" void fn_82566E58(int handle, int context);

/* Releases and erases the entry with the given id; returns 0 when there is none. */
extern "C" int fn_825708F0(Table_825708F0 *table, int id)
{
    std::vector<Entry_825708F0>::iterator it;

    for (it = table->entries.begin(); it != table->entries.end(); ++it) {
        if (it->id == id) {
            break;
        }
    }
    if (it != table->entries.end()) {
        fn_82566E58(it->handle, table->owner->context);
        it->id = -1;
        table->entries.erase(it);
        return 1;
    }
    return 0;
}
