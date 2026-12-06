typedef struct Block_82ACC188 {
    int pad0;
    unsigned int next;  /* 0x04, tagged: bit 0 ends the list */
    unsigned int count; /* 0x08 */
    int padc;
    void *items[1]; /* 0x10 */
} Block_82ACC188;

typedef struct List_82ACC188 {
    int pad0;
    unsigned int first; /* 0x04, tagged */
} List_82ACC188;

typedef struct Entry_82ACC188 {
    int pad0;
    List_82ACC188 *list; /* 0x04 */
    int pad8;
    unsigned int kind; /* 0x0c */
    int pad10;
    unsigned int flags;          /* 0x14 */
    unsigned int hash;           /* 0x18 */
    struct Entry_82ACC188 *next; /* 0x1c */
} Entry_82ACC188;

typedef struct Compiler_82ACC188 {
    char pad0[0x2c8];
    Entry_82ACC188 **table; /* 0x2c8 */
} Compiler_82ACC188;

extern void fn_82ACBFC0(Compiler_82ACC188 *self, Entry_82ACC188 *entry);

static __forceinline Block_82ACC188 *First(List_82ACC188 *list)
{
    if (list->first & 1) {
        return 0;
    }
    return (Block_82ACC188 *)list->first;
}

static __forceinline Block_82ACC188 *Next(Block_82ACC188 *block)
{
    unsigned int p = ((Block_82ACC188 *)((unsigned int)block & ~1u))->next;

    if (p & 1) {
        return 0;
    }
    return (Block_82ACC188 *)p;
}

static __forceinline unsigned int Count(List_82ACC188 *list)
{
    unsigned int count = 0;
    Block_82ACC188 *block;

    for (block = First(list); block != 0; block = Next(block)) {
        count += block->count;
    }
    return count;
}

static __forceinline void *At(List_82ACC188 *list, unsigned int index)
{
    Block_82ACC188 *block = First(list);

    while (index >= block->count) {
        index -= block->count;
        block = Next(block);
    }
    return block->items[index];
}

int fn_82ACC188(Compiler_82ACC188 *self, Entry_82ACC188 *key)
{
    unsigned int hash;
    unsigned int bucket;
    List_82ACC188 *list;
    unsigned int count;
    Entry_82ACC188 *entry;

    if (self->table == 0) {
        return 0;
    }
    if (key->hash == 0) {
        fn_82ACBFC0(self, key);
    }
    hash = key->hash;
    list = key->list;
    bucket = hash % 0x3e5;
    count = Count(list);
    for (entry = self->table[bucket]; entry != 0; entry = entry->next) {
        if (entry->hash == hash && entry->kind == key->kind && entry->flags == key->flags) {
            unsigned int other = Count(entry->list);

            if (other == count) {
                unsigned int i;

                for (i = 0; i < count; i++) {
                    void *item = At(key->list, i);
                    unsigned int j;

                    for (j = 0; j < other; j++) {
                        if (At(entry->list, j) == item) {
                            break;
                        }
                    }
                    if (j == other) {
                        break;
                    }
                }
                if (i == count) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
