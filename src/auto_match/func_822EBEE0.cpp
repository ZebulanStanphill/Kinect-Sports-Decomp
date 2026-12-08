// Picks a random entry whose name starts with the prefix and that the owner does not reject yet.
#include <string>
#include <vector>

struct Entry_822EBEE0 {
    char name[0x5c];
};

struct Catalog_822EBEE0 {
    char pad0[0x24];
    void *table; /* 0x24 */
};

struct Context_822EBEE0 {
    char pad0[0x118];
    Catalog_822EBEE0 *catalog; /* 0x118 */
};

struct Picker_822EBEE0 {
    char pad0[0xc];
    Context_822EBEE0 *context; /* 0x0c */
    char pad10[0x28 - 0x10];
    std::string choice;        /* 0x28 */
};

typedef std::vector<Entry_822EBEE0 *> EntryList_822EBEE0;

extern "C" {
extern unsigned int lbl_83265A28;
extern const float lbl_821CA45C[2];
int fn_822EC248(Picker_822EBEE0 *self, const std::string &name);
void fn_82536690(EntryList_822EBEE0 *self, Entry_822EBEE0 *const *value);
}

EntryList_822EBEE0 FindItems_8255FD70(void *table, const char *prefix);

template <> __forceinline void EntryList_822EBEE0::push_back(Entry_822EBEE0 *const &value)
{
    fn_82536690(this, &value);
}

static __forceinline float Random()
{
    union {
        unsigned int bits;
        float f;
    } u;

    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    u.bits = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
    return u.f - lbl_821CA45C[1];
}

extern "C" void fn_822EBEE0(Picker_822EBEE0 *self, const char *prefix)
{
    EntryList_822EBEE0 found = FindItems_8255FD70(self->context->catalog->table, prefix);
    EntryList_822EBEE0 candidates;

    for (EntryList_822EBEE0::iterator it = found.begin(); it != found.end(); ++it) {
        Entry_822EBEE0 *entry = *it;
        std::string name(entry->name);
        if (fn_822EC248(self, name) == 0) {
            candidates.push_back(entry);
        }
    }
    if (!candidates.empty()) {
        self->choice = candidates[(int)((float)(int)candidates.size() * Random())]->name;
    } else {
        self->choice = "";
    }
}
