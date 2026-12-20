#include "xdk/vectorintrinsics.h"
extern void *fn_8265C9E0(unsigned int);
extern void *memset(void *, int, unsigned int);
extern void *memcpy(void *, const void *, unsigned int);
extern char lbl_821B05F0[];

typedef struct Entry_8232B500 {
    char data[0x18];
} Entry_8232B500;

typedef struct Value_8232B500 {
    Entry_8232B500 items[10];
    int first, second;
    int f8, id, field100;
    __vector4 vector;
} Value_8232B500;

typedef struct Block_8232B500 {
    void *vt;
    int uses, weaks;
    Value_8232B500 value;
} Block_8232B500;

typedef struct Pair_8232B500 {
    Value_8232B500 *ptr;
    Block_8232B500 *block;
} Pair_8232B500;

Pair_8232B500 *fn_8232B500(Pair_8232B500 *out, const Value_8232B500 *source, const int *id)
{
    Block_8232B500 *block = fn_8265C9E0(sizeof(Block_8232B500));
    if (block) {
        Value_8232B500 *value;
        block->uses = 1;
        block->vt = lbl_821B05F0;
        block->weaks = 1;
        value = &block->value;
        if (value) {
            int number = *id;

            Entry_8232B500 *dst = value->items;
            memset(value->items, 0, sizeof(value->items));
            value->first = source->first;
            value->second = source->second;
            value->f8 = 0;
            value->id = number;
            value->field100 = 0;
            value->vector = __VMXGetReg(77);
            {
                const Entry_8232B500 *src = source->items;
                for (; src != source->items + 10; ++src, ++dst)
                    memcpy(dst, src, sizeof(*src));
            }
        }
    } else
        block = 0;
    out->block = block;
    /* The original adds the payload offset even when allocation fails. */
    out->ptr = (Value_8232B500 *)((unsigned int)block + 0x10);
    return out;
}
