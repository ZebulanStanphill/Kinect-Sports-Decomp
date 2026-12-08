#include <string.h>

typedef struct Record_82FF9C88 {
    int reserved;
    unsigned int key;      /* 0x4 */
    unsigned int first;    /* 0x8 */
    unsigned int second;   /* 0xc */
    unsigned int third;    /* 0x10 */
    unsigned int fourth;   /* 0x14 */
    unsigned int flags;    /* 0x18 */
    unsigned int argument; /* 0x1c */
    unsigned int packed;   /* 0x20 */
    unsigned short *data;  /* 0x24 */
    unsigned int length;   /* 0x28 */
} Record_82FF9C88;

static __forceinline unsigned int ReadWord(unsigned short **cursor)
{
    unsigned int *word = (unsigned int *)*cursor;
    unsigned int value = *word;
    *cursor += 2;
    return value;
}

static __forceinline unsigned int RotatePacked(unsigned int word)
{
    unsigned int high = (word & 0xe0000000) | (word >> 3);
    unsigned int mixed = (word & 0xff000000) | (((high >> 7) | (high << 25)) & 0x00ffffff);
    return (word << 14) | ((((mixed >> 11) & 0x3ffff) | (word & 0x00fc0000)) >> 10);
}

int fn_82FF9C88(unsigned short **cursor, unsigned int *size, Record_82FF9C88 *out)
{
    unsigned int kind;
    unsigned int packed;
    unsigned char marker;
    int key;

    memset(out, 0, sizeof(*out));
    out->key = ReadWord(cursor);
    {
        unsigned int *words = (unsigned int *)*cursor;
        unsigned int argument;
        kind = words[0];
        *cursor += 2;
        argument = words[1];
        *cursor += 2;
        packed = words[2];
        *cursor += 2;
        out->argument = argument;
    }
    out->packed = RotatePacked(packed);
    out->first = ReadWord(cursor);
    out->second = ReadWord(cursor);
    if (kind != 1) {
        out->third = ReadWord(cursor);
        out->fourth = ReadWord(cursor);
    } else {
        out->third = 0;
        out->fourth = 0;
    }
    marker = *(unsigned char *)*cursor;
    *cursor = (unsigned short *)((unsigned char *)*cursor + 1);
    key = out->key & 15;
    out->flags =
        (out->flags & 0x3fffffff) | ((unsigned int)(marker != 0) << 31) | ((unsigned int)(kind == 2) << 30);
    if (key == 1) {
        if (kind == 0) {
            out->flags = (out->flags & 0xc1ffffff) | (3 << 25);
            return 1;
        }
        if (kind == 1 || kind == 2) {
            out->flags = (out->flags & 0xc1ffffff) | (1 << 25);
            return 1;
        }
    } else {
        if (key == 5 || key == 2) {
            out->length = ReadWord(cursor);
            out->data = *cursor;
            *cursor = (unsigned short *)((unsigned char *)*cursor + out->length);
            *size -= out->length;
            return 1;
        }
        if (key == 0) {
            return 1;
        }
    }
    return 2;
}
