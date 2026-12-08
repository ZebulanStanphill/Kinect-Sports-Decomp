typedef struct Block_8261BD28 {
    unsigned short count;
    unsigned short stride;
    char *begin;
    char *cur;
    char *end;
} Block_8261BD28;

typedef struct Record_8261BD28 {
    unsigned int size;   /* 0x0: offset to the next record */
    unsigned short pad4; /* 0x4 */
    unsigned short id;   /* 0x6 */
} Record_8261BD28;

typedef struct Table_8261BD28 {
    unsigned int records;  /* 0x0: number of records */
    unsigned int pad4;     /* 0x4 */
    Record_8261BD28 first; /* 0x8 */
} Table_8261BD28;

typedef struct Groups_8261BD28 {
    char pad0[0x84];
    unsigned short ids[4][10]; /* 0x84 */
    int count;                 /* 0xd4 */
} Groups_8261BD28;

extern Groups_8261BD28 lbl_83274930;

extern Block_8261BD28 *fn_825A23C0(int count, int stride);
extern void **fn_825A2410(Block_8261BD28 **block);
extern void fn_8261BE28(Block_8261BD28 *block);
extern void fn_82522ED8(void *block);

static __forceinline Record_8261BD28 *FindRecord(Table_8261BD28 *table, unsigned short id)
{
    Record_8261BD28 *record = &table->first;
    unsigned int i;
    for (i = 0; i < table->records; i++) {
        if (record->id == id)
            return record;
        record = (Record_8261BD28 *)((char *)record + record->size);
    }
    return 0;
}

void fn_8261BD28(Table_8261BD28 *table)
{
    Block_8261BD28 *block;
    Record_8261BD28 *record;
    int group;
    int found;
    int i;

    if (lbl_83274930.count == 0)
        return;
    block = fn_825A23C0(4, 4);
    for (group = 0; group < lbl_83274930.count; group++) {
        found = 0;
        for (i = 0; i < 10; i++) {
            unsigned short key = lbl_83274930.ids[group][i];
            if (key != 0) {
                record = FindRecord(table, key);
                if (record != 0) {
                    *fn_825A2410(&block) = record;
                    found++;
                }
            }
        }
        if (found > 1)
            fn_8261BE28(block);
        block->cur = block->begin;
    }
    fn_82522ED8(block);
}
