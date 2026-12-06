// Collects every entry of a name-sorted table whose name starts with the given prefix.
#include <string.h>
#include <algorithm>
#include <vector>

struct Entry_8255FD70 {
    char name[0x5c];
};

struct Table_8255FD70 {
    int count;               /* 0x00 */
    Entry_8255FD70 *entries; /* 0x04 */
};

struct PrefixLess_8255FD70 {
    PrefixLess_8255FD70(const char *prefix) : length(strlen(prefix))
    {
    }

    bool operator()(const Entry_8255FD70 &entry, const char *prefix) const
    {
        return strncmp(entry.name, prefix, length) < 0;
    }

    bool operator()(const char *prefix, const Entry_8255FD70 &entry) const
    {
        return strncmp(prefix, entry.name, length) < 0;
    }

    size_t length;
};

typedef std::vector<Entry_8255FD70 *> EntryList_8255FD70;

extern "C" {
void fn_8239DD40(EntryList_8255FD70 *self, unsigned int count);
void fn_82536690(EntryList_8255FD70 *self, Entry_8255FD70 *const *value);
}

template <> __forceinline void EntryList_8255FD70::reserve(size_type count)
{
    fn_8239DD40(this, count);
}

template <> __forceinline void EntryList_8255FD70::push_back(Entry_8255FD70 *const &value)
{
    fn_82536690(this, &value);
}

extern "C" EntryList_8255FD70 fn_8255FD70(Table_8255FD70 *table, const char *prefix)
{
    Entry_8255FD70 *first;
    Entry_8255FD70 *last;
    {
        Entry_8255FD70 *begin = table->entries;
        Entry_8255FD70 *end = begin + table->count;
        first = std::lower_bound(begin, end, prefix, PrefixLess_8255FD70(prefix));
    }
    {
        Entry_8255FD70 *begin = table->entries;
        Entry_8255FD70 *end = begin + table->count;
        last = std::upper_bound(begin, end, prefix, PrefixLess_8255FD70(prefix));
    }
    EntryList_8255FD70 result;

    result.reserve(last - first);
    for (Entry_8255FD70 *entry = first; entry < last; ++entry) {
        result.push_back(entry);
    }
    return result;
}
