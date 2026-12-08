#include <string.h>

typedef struct CodeTable_82F44E60 {
    unsigned int count;
    const unsigned char *lengths;
    int mode;
    int modeSize;
    int firstSize;
    unsigned int firstBits;
    const unsigned char *cursor;
    unsigned int *masks;
    unsigned int *buffer;
} CodeTable_82F44E60;

extern void *fn_8265C940(unsigned int size, unsigned int flags);

extern const unsigned char lbl_821630B0[];
extern const unsigned char lbl_821630C0[];
extern const unsigned char lbl_82163110[];
extern const unsigned char lbl_82163138[];
extern unsigned char lbl_831BA6C8[];
extern unsigned char lbl_831BA760[];

CodeTable_82F44E60 *fn_82F44E60(CodeTable_82F44E60 *table, int mode, int *failed)
{
    unsigned int words;
    unsigned int size;
    unsigned int bits;
    unsigned int i;

    table->mode = mode;
    table->buffer = 0;
    table->modeSize = 1 << mode;
    if (mode < 4) {
        table->count = 0x4d;
        table->lengths = lbl_821630C0;
    } else if (mode == 4) {
        table->count = 0xc;
        table->lengths = lbl_821630B0;
    } else if (mode == 8) {
        table->lengths = lbl_82163138;
        table->cursor = lbl_831BA6C8;
        table->count = 0x49;
        bits = *table->cursor++;
        table->firstBits = bits;
        table->firstSize = 1 << bits;
    } else if (mode == 10) {
        table->cursor = lbl_831BA760;
        table->lengths = lbl_821630B0;
        table->count = 0x40;
        bits = *table->cursor++;
        table->firstBits = bits;
        table->firstSize = 1 << bits;
    } else {
        table->count = 0x22;
        table->lengths = lbl_82163110;
    }
    words = table->count * 2;
    size = words * 4;
    if (words > 0x3fffffff) {
        size = 0xffffffff;
    }
    table->buffer = fn_8265C940(size, 0x248c8000);
    if (table->buffer == 0) {
        *failed = 1;
        return table;
    }
    memset(table->buffer, 0, table->count * 8);
    table->masks = table->buffer + table->count;
    for (i = 0; (int)i < (int)table->count; i++) {
        table->masks[i] = (1 << table->lengths[i]) - 1;
    }
    return table;
}
