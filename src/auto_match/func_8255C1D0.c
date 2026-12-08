typedef struct Entry_8255C1D0 {
    int next;                /* 0x0: byte offset of the next entry */
    unsigned short type;     /* 0x4 */
    unsigned short id;       /* 0x6 */
    int pad8;
    int value;               /* 0xc */
    unsigned char enabled;   /* 0x10 */
} Entry_8255C1D0;

typedef struct Block_8255C1D0 {
    unsigned int count;      /* 0x0 */
    unsigned int size;       /* 0x4: bytes covered by the block */
} Block_8255C1D0;

typedef struct Table_8255C1D0 {
    Block_8255C1D0 *low;     /* ids up to 10000 */
    Block_8255C1D0 *high;    /* ids above 10000 */
} Table_8255C1D0;

extern Entry_8255C1D0 *fn_8255BFC0(Table_8255C1D0 *table, unsigned short id);

static Entry_8255C1D0 *First(Block_8255C1D0 *block)
{
    return block->count != 0 ? (Entry_8255C1D0 *)(block + 1) : 0;
}

static Entry_8255C1D0 *Next(Block_8255C1D0 *block, Entry_8255C1D0 *entry)
{
    Entry_8255C1D0 *next = (Entry_8255C1D0 *)((char *)entry + entry->next);
    return (unsigned int)((char *)next - (char *)block) < block->size ? next : 0;
}

unsigned short fn_8255C1D0(Table_8255C1D0 *table, unsigned short id)
{
    Entry_8255C1D0 *start = fn_8255BFC0(table, id);
    int high = id >= 10000;
    Entry_8255C1D0 *entry;
    if (start == 0)
        return 0;
    entry = start;
    do {
        entry = Next(high ? table->high : table->low, entry);
        if (entry == 0) {
            Block_8255C1D0 *block = table->high;
            unsigned int count = block != 0 ? block->count : 0;
            if (high || block == 0 || count == 0)
                return 0;
            high = 1;
            entry = First(block);
        }
        if (entry->type == 0x2a && (entry->value == 0 || entry->enabled != 0))
            break;
    } while (entry != start);
    return entry->id;
}
