typedef struct Slot_82A2BA48 {
    int value;
    unsigned char count; /* 0x4 */
    char pad5[3];
} Slot_82A2BA48;

typedef struct Entry_82A2BA48 {
    char pad0[7];
    unsigned char flags; /* 0x7 */
} Entry_82A2BA48;

typedef struct Tree_82A2BA48 {
    char pad0[0x30];
    Slot_82A2BA48 *slots; /* 0x30 */
    char pad34[0x96];
    unsigned char depth; /* 0xca */
} Tree_82A2BA48;

extern unsigned int fn_82A2B9A0(Tree_82A2BA48 *tree, int key, unsigned int level, unsigned int *index,
                                Entry_82A2BA48 **entry);
extern void fn_82A2B900(Tree_82A2BA48 *tree, unsigned int index, int flag);

void fn_82A2BA48(Tree_82A2BA48 *tree, int key, unsigned int level)
{
    unsigned int index;
    Entry_82A2BA48 *entry;

    if (fn_82A2B9A0(tree, key, level, &index, &entry) != 0) {
        Entry_82A2BA48 *e = entry;
        if ((e->flags & 0x10) != 0 && level != tree->depth + 1) {
            unsigned int childIndex;
            Entry_82A2BA48 *child;
            Slot_82A2BA48 *slot;

            fn_82A2B9A0(tree, key, level + 1, &childIndex, &child);
            slot = tree->slots + (int)(childIndex << 12) / 4096;
            slot->count--;
        }
        e->flags = 0;
        fn_82A2B900(tree, index, 0);
    }
}
