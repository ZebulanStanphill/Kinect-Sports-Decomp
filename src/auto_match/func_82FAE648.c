typedef struct Entry_82FAE648 {
    int field0; /* 0x0 */
    int offset; /* 0x4 */
} Entry_82FAE648;

typedef struct Table_82FAE648 {
    char pad0[0xa0];
    Entry_82FAE648 *begin; /* 0xa0 */
    Entry_82FAE648 *end;   /* 0xa4 */
} Table_82FAE648;

typedef struct Header_82FAE648 {
    char pad0[0x14];
    unsigned short flags; /* 0x14 */
} Header_82FAE648;

extern int fn_82F65350(void);

int fn_82FAE648(Table_82FAE648 *table, Header_82FAE648 *header, int index, int *out)
{
    unsigned int count;
    unsigned int pick;

    switch (header->flags >> 13) {
    case 0:
        break;
    case 1:
        if (index < table->end[-1].offset - table->begin[0].offset) {
            *out = index;
            return 1;
        }
        return 2;
    case 2:
        count = table->end - table->begin - 1;
        pick = fn_82F65350() % count;
        *out = table->begin[pick].offset - table->begin[0].offset;
        return 1;
    case 3:
        count = table->end - table->begin;
        if (count > 2) {
            pick = fn_82F65350() % (count - 2) + 1;
            *out = table->begin[pick].offset - table->begin[0].offset;
            return 1;
        }
        break;
    default:
        return 2;
    }
    *out = 0;
    return 1;
}
