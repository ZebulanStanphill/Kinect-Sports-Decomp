#include <string.h>

typedef struct Context_82CAC118 {
    char pad0[8];
    char heap[1]; /* 0x8 */
} Context_82CAC118;

typedef struct Decoder_82CAC118 {
    char pad0[0x6070];
    Context_82CAC118 *context; /* 0x6070 */
} Decoder_82CAC118;

typedef struct HuffmanTable_82CAC118 {
    int owner;                    /* 0x0 */
    int symbolCount;              /* 0x4 */
    const unsigned char *lengths; /* 0x8 */
    int maxSymbols;               /* 0xc */
    int bits;                     /* 0x10 */
    int size;                     /* 0x14 */
    char pad18[0xc];
    int f24;       /* 0x24 */
    int *masks;    /* 0x28 */
    void *decoder; /* 0x2c */
    int *codes;    /* 0x30 */
} HuffmanTable_82CAC118;

static const unsigned char s_leadingTables[0x28] = {
    0, 0, 0, 0, 1, 0, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 16,
    0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 1,
};

/* Extra-bit counts of the three code sets (77, 12 and 34 symbols); each array
 * also spans the data up to the next table this function reads. The decoder's
 * other functions read neighbouring tables, so these are file-local and share
 * one base address. */
static const unsigned char s_extraBits77[0xe4] = {
    0, 0, 0,  0,  0,  0,  0,  0,  0,  0,  0,  0, 0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0, 0,  0,  0,
    0, 0, 0,  0,  0,  0,  0,  0,  0,  0,  0,  0, 0,  0,  0,  0,  0,  0,  0,  0,  3,  3,  2, 3,  5,  4,
    2, 2, 2,  3,  3,  2,  3,  2,  2,  2,  2,  4, 4,  2,  3,  4,  2,  3,  4,  2,  3,  5,  5, 11, 14, 0,
    0, 0, 2,  3,  4,  5,  8,  2,  4,  5,  6,  7, 10, 3,  5,  6,  7,  8,  11, 4,  6,  7,  8, 9,  12, 5,
    7, 8, 9,  10, 13, 8,  10, 11, 12, 13, 17, 0, 0,  2,  3,  4,  5,  8,  2,  4,  5,  6,  7, 10, 3,  5,
    6, 7, 8,  11, 4,  6,  7,  8,  9,  12, 5,  7, 8,  9,  10, 13, 8,  10, 11, 12, 13, 17, 0, 2,  3,  4,
    5, 7, 2,  4,  5,  6,  7,  9,  3,  5,  6,  7, 8,  10, 4,  6,  7,  8,  9,  11, 5,  7,  8, 9,  10, 12,
    7, 9, 10, 11, 12, 15, 0,  0,  2,  3,  4,  5, 7,  2,  4,  5,  6,  7,  9,  3,  5,  6,  7, 8,  10, 4,
    6, 7, 8,  9,  11, 5,  7,  8,  9,  10, 12, 7, 9,  10, 11, 12, 15, 0,  0,  0,
};

static const unsigned char s_extraBits34[0x28] = {
    0, 1, 1, 1, 1, 2, 2, 3, 3, 4, 4, 5, 5, 6, 6, 7, 7, 0, 1, 1,
    1, 1, 2, 2, 3, 3, 4, 4, 5, 5, 6, 6, 7, 7, 0, 0, 0, 0, 0, 17,
};

static const unsigned char s_extraBits12[0x30] = {
    0,  0,  0,  0,  0,  0, 0, 0, 0, 0, 0, 0, 3,  3,  4,  5,  6,  6,  7,  8,  8,  9,  10, 12,
    13, 13, 13, 13, 13, 2, 2, 4, 5, 8, 8, 9, 10, 13, 13, 13, 13, 13, 13, 13, 13, 13, 0,  0,
};

extern void *fn_82C562F0(void *heap, unsigned int size, const char *name);
extern void fn_82C563B0(void *heap, void *block);
extern void fn_82923B38(void *decoder);
extern void fn_82CAC088(Decoder_82CAC118 *decoder, HuffmanTable_82CAC118 *table);

HuffmanTable_82CAC118 *fn_82CAC118(Decoder_82CAC118 *decoder, int bits, int owner)
{
    void *heap;
    HuffmanTable_82CAC118 *table;
    int i;

    heap = decoder->context->heap;
    table = (HuffmanTable_82CAC118 *)fn_82C562F0(heap, sizeof(HuffmanTable_82CAC118), "");
    if (table == 0) {
        return 0;
    }
    memset(table, 0, sizeof(HuffmanTable_82CAC118));
    table->owner = owner;
    table->decoder = fn_82C562F0(heap, 0xc, "");
    if (table->decoder == 0) {
        fn_82C563B0(heap, table);
        return 0;
    }
    fn_82923B38(table->decoder);
    table->bits = bits;
    table->size = 1 << table->bits;
    if (table->bits < 4) {
        table->maxSymbols = 0x4d;
        table->symbolCount = 0x4d;
        table->lengths = s_extraBits77;
    } else if (table->bits == 4) {
        table->maxSymbols = 12;
        table->symbolCount = 12;
        table->lengths = s_extraBits12;
    } else {
        table->maxSymbols = 0x22;
        table->symbolCount = 0x22;
        table->lengths = s_extraBits34;
    }
    table->codes = (int *)fn_82C562F0(heap, (table->symbolCount + 2) * sizeof(int), "");
    table->masks = (int *)fn_82C562F0(heap, table->symbolCount * sizeof(int), "");
    table->f24 = 0;
    if (table->codes == 0 || table->masks == 0) {
        fn_82CAC088(decoder, table);
        return 0;
    }
    memset(table->codes, 0, (table->symbolCount + 2) * sizeof(int));
    for (i = 0; i < table->symbolCount; i++) {
        table->masks[i] = (1 << table->lengths[i]) - 1;
    }
    return table;
}
