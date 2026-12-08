typedef unsigned char Record_8281C5B0[0x21];

typedef struct Header_8281C5B0 {
    unsigned char pad[0x51];
    unsigned char count;
} Header_8281C5B0;

typedef struct Table_8281C5B0 {
    unsigned char pad[0x1c];
    Header_8281C5B0 *header;
    unsigned char pad2[0x10];
    Record_8281C5B0 *records;
} Table_8281C5B0;

typedef struct Iter_8281C5B0 {
    unsigned char pad[0xc];
    Table_8281C5B0 *table;
    int pos;
    unsigned char pad2[8];
    Record_8281C5B0 *cur;
    int f20;
    void *value;
} Iter_8281C5B0;

int fn_8281C5B0(Iter_8281C5B0 *it)
{
    Record_8281C5B0 *cur = it->cur;
    void *value;

    if (cur != 0) {
        if (it->value != 0) {
            return 1;
        }
        cur++;
        it->cur = cur;
        if (cur - it->table->records >= it->table->header->count) {
            return 0;
        }
    } else {
        cur = it->table->records;
        it->cur = cur;
    }
    value = *(void **)(*cur + 9);
    it->pos = 0;
    it->value = value;
    return 1;
}
