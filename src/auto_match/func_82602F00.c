typedef struct Entry_82602F00 {
    unsigned char disabled; /* 0x0 */
    unsigned char size;     /* 0x1 */
    short type;             /* 0x2 */
    char pad4[4];
    unsigned short id; /* 0x8 */
} Entry_82602F00;

typedef struct List_82602F00 {
    int count; /* 0x0 */
    int pad4;
    Entry_82602F00 first; /* 0x8 */
} List_82602F00;

extern List_82602F00 *fn_825A27B8(void *owner);

static __forceinline Entry_82602F00 *Next(Entry_82602F00 *entry)
{
    return entry->size != 0 ? (Entry_82602F00 *)((char *)entry + entry->size) : 0;
}

/* If provided, after must be an entry in this list.
   Returns the first usable entry whose type is in mask, starting after the given
   entry and wrapping round to the start of the list. */
Entry_82602F00 *fn_82602F00(void *owner, unsigned int mask, Entry_82602F00 *after)
{
    List_82602F00 *list;
    Entry_82602F00 *first;
    Entry_82602F00 *entry;
    int count;
    int index;
    int wrapCount;
    int i;

    if (mask != 0 && (list = fn_825A27B8(owner)) != 0) {
        first = &list->first;
        count = list->count;
        entry = first;
        if (after != 0) {
            for (index = 0; index < count; index++) {
                if (entry == after) {
                    break;
                }
                entry = Next(entry);
            }
            entry = Next(entry);
            index++;
        } else {
            index = 0;
        }
        wrapCount = index < count ? index : count;
        for (; index < count; index++) {
            if (((1u << entry->type) & mask) != 0 && entry->id != 0xffff && entry->disabled == 0) {
                return entry;
            }
            entry = Next(entry);
        }
        i = 0;
        if (wrapCount > 0) {
            for (; i < wrapCount; i++) {
                if (((1u << first->type) & mask) != 0 && first->id != 0xffff && first->disabled == 0) {
                    return first;
                }
                first = Next(first);
            }
        }
    }
    return 0;
}
