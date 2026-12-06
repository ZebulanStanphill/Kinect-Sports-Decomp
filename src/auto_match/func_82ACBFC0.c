typedef struct Block_82ACBFC0 {
    int pad0;
    unsigned int next;  /* 0x04, tagged: bit 0 ends the list */
    unsigned int count; /* 0x08 */
    int padc;
    void *items[1]; /* 0x10 */
} Block_82ACBFC0;

typedef struct List_82ACBFC0 {
    int pad0;
    unsigned int first; /* 0x04, tagged */
} List_82ACBFC0;

typedef struct Entry_82ACBFC0 {
    int pad0;
    List_82ACBFC0 *list; /* 0x04 */
    int pad8;
    unsigned int kind; /* 0x0c */
    int pad10;
    unsigned int flags;          /* 0x14 */
    unsigned int hash;           /* 0x18 */
    struct Entry_82ACBFC0 *next; /* 0x1c */
} Entry_82ACBFC0;

static __forceinline Block_82ACBFC0 *First(List_82ACBFC0 *list)
{
    if (list->first & 1) {
        return 0;
    }
    return (Block_82ACBFC0 *)list->first;
}

static __forceinline Block_82ACBFC0 *Next(Block_82ACBFC0 *block)
{
    unsigned int p = ((Block_82ACBFC0 *)((unsigned int)block & ~1u))->next;

    if (p & 1) {
        return 0;
    }
    return (Block_82ACBFC0 *)p;
}

static __forceinline unsigned int Count(List_82ACBFC0 *list)
{
    unsigned int count = 0;
    Block_82ACBFC0 *block;

    for (block = First(list); block != 0; block = Next(block)) {
        count += block->count;
    }
    return count;
}

static __forceinline void *At(List_82ACBFC0 *list, unsigned int index)
{
    Block_82ACBFC0 *block = First(list);

    while (index >= block->count) {
        index -= block->count;
        block = Next(block);
    }
    return block->items[index];
}

void fn_82ACBFC0(void *self, Entry_82ACBFC0 *entry)
{
    unsigned int hash = entry->kind + entry->flags;
    unsigned int count = Count(entry->list);
    unsigned int i;

    for (i = 0; i < count; i++) {
        hash += (unsigned int)At(entry->list, i);
    }
    entry->hash = hash;
}
