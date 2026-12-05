/* std::_Insertion_sort1 over 0x5c-byte entries (VC10 <algorithm>). */
typedef struct Entry_8243F748 {
    int id;
    int pad4[17];
    int key;
    int rest[4];
} Entry_8243F748;

static __forceinline unsigned char Less(const Entry_8243F748 *a, const Entry_8243F748 *b)
{
    return a->key > b->key || (a->key == b->key && a->id < b->id);
}

void fn_8243F748(Entry_8243F748 *first, Entry_8243F748 *last)
{
    Entry_8243F748 *next;

    if (first == last) {
        return;
    }
    for (next = first; ++next != last;) {
        Entry_8243F748 *next1 = next;
        Entry_8243F748 val = *next;
        if (Less(&val, first)) {
            Entry_8243F748 *dest = ++next1;
            Entry_8243F748 *src = next;
            while (first != src) {
                *--dest = *--src;
            }
            *first = val;
        } else {
            Entry_8243F748 *first1;
            for (first1 = next1; Less(&val, --first1); next1 = first1) {
                *next1 = *first1;
            }
            *next1 = val;
        }
    }
}
