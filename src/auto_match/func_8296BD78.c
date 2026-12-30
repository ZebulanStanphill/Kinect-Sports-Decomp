/* Splits a multi-component descriptor into new descriptors that each hold one group of
   compatible keys (at most four), copying the matching value columns across. */

typedef struct Desc_8296BD78 {
    unsigned int type;       /* 0x00: kind in the top 12 bits, key count in the low 20 */
    unsigned int valueCount; /* 0x04 */
    int *values;             /* 0x08: rows of keyCount values */
    unsigned int keyCount;   /* 0x0c */
    unsigned int *keys;      /* 0x10: NO_KEY = already moved */
} Desc_8296BD78;

typedef struct Template_8296BD78 {
    int f0;
    unsigned int flags; /* 0x04 */
} Template_8296BD78;

typedef struct Object_8296BD78 {
    int f0;
    int templateIndex; /* 0x04 */
    char pad08[0x38];
    unsigned int mask; /* 0x40 */
} Object_8296BD78;

typedef struct Ctx_8296BD78 {
    char pad00[0x10];
    Template_8296BD78 **templates; /* 0x10 */
    Object_8296BD78 **objects;     /* 0x14 */
    Desc_8296BD78 **descs;         /* 0x18 */
} Ctx_8296BD78;

#define KIND_MASK 0xfff00000
#define COUNT_MASK 0x000fffff
#define TEMPLATE_PACKABLE 0x40
#define TEMPLATE_SPLIT 0x1000
#define NO_KEY 0xffffffff
#define E_OUTOFMEMORY_8296BD78 0x8007000e

extern int fn_829633B8(Desc_8296BD78 *desc);
extern int fn_829636A8(Desc_8296BD78 *desc);
extern int fn_829646C8(Ctx_8296BD78 *ctx, unsigned int type, unsigned int a, unsigned int b);
extern void fn_829632F0(Desc_8296BD78 *dst, Desc_8296BD78 *src);
extern int fn_82966400(Ctx_8296BD78 *ctx, unsigned int a, unsigned int b);
extern int fn_8296BCB0(Ctx_8296BD78 *ctx, Desc_8296BD78 *desc, int first, int second);

static __forceinline Template_8296BD78 *TemplateOf(Ctx_8296BD78 *ctx, unsigned int key)
{
    return ctx->templates[ctx->objects[key]->templateIndex];
}

int fn_8296BD78(Ctx_8296BD78 *ctx, Desc_8296BD78 *desc)
{
    Ctx_8296BD78 *self = ctx;
    unsigned int rows = desc->valueCount / desc->keyCount;
    unsigned int keyCount = desc->keyCount;
    unsigned int remaining;
    int packMasks;
    int packPairs;
    int split;
    unsigned int a;
    unsigned int b;
    unsigned int i;
    unsigned int count;

    if (fn_829633B8(desc)) {
        int index;
        Desc_8296BD78 *out;

        for (a = 0; a < keyCount; a++) {
            index = fn_829646C8(self, (desc->type & KIND_MASK) | (1 & COUNT_MASK), NO_KEY, NO_KEY);
            if (index == -1) {
                return E_OUTOFMEMORY_8296BD78;
            }
            out = self->descs[index];
            fn_829632F0(out, desc);
            for (i = 0; i < rows; i++) {
                out->values[i] = desc->values[i * desc->keyCount + a];
            }
            out->keys[0] = desc->keys[a];
        }
        return 0;
    }
    remaining = keyCount;
    for (a = 0; a < keyCount; a++) {
        unsigned int first;
        unsigned int slot;
        int index;
        Desc_8296BD78 *out;

        if (desc->keys[a] == NO_KEY || !(TemplateOf(self, desc->keys[a])->flags & TEMPLATE_PACKABLE)) {
            continue;
        }
        count = 0;
        for (b = a; b < keyCount; b++) {
            if (desc->keys[b] != NO_KEY && fn_82966400(self, desc->keys[a], desc->keys[b])) {
                count++;
            }
        }
        index = fn_829646C8(self, (desc->type & KIND_MASK) | (count & COUNT_MASK), NO_KEY, NO_KEY);
        if (index == -1) {
            return E_OUTOFMEMORY_8296BD78;
        }
        out = self->descs[index];
        fn_829632F0(out, desc);
        first = desc->keys[a];
        slot = 0;
        for (b = a; b < keyCount; b++) {
            unsigned int key = desc->keys[b];

            if (key == NO_KEY || !fn_82966400(self, first, key)) {
                continue;
            }
            for (i = 0; i < rows; i++) {
                out->values[i * out->keyCount + slot] = desc->values[i * desc->keyCount + b];
            }
            remaining--;
            out->keys[slot] = desc->keys[b];
            slot++;
            desc->keys[b] = NO_KEY;
        }
    }
    split = fn_829636A8(desc);
    packMasks = 1;
    packPairs = 1;
    if (!split) {
        for (i = 0; i < keyCount; i++) {
            if (desc->keys[i] != NO_KEY && (TemplateOf(self, desc->keys[i])->flags & TEMPLATE_SPLIT)) {
                split = 1;
                break;
            }
        }
    }
    while (remaining != 0) {
        unsigned int best;
        unsigned int bestKey;
        unsigned int first;
        unsigned int slot;
        int index;
        Desc_8296BD78 *out;

        if (remaining <= 4 && !split) {
            packMasks = 0;
            packPairs = 0;
        }
        best = 0;
        bestKey = 0;
        for (a = 0; a < keyCount; a++) {
            if (desc->keys[a] == NO_KEY) {
                continue;
            }
            count = 0;
            for (b = 0; b < keyCount && count < 4; b++) {
                if (desc->keys[b] == NO_KEY) {
                    continue;
                }
                if (packMasks) {
                    unsigned int keyB = desc->keys[b];
                    unsigned int keyA = desc->keys[a];

                    if (keyA != keyB && !(self->objects[keyA]->mask & self->objects[keyB]->mask)) {
                        continue;
                    }
                }
                if (packPairs && fn_8296BCB0(self, desc, a, b)) {
                    continue;
                }
                count++;
            }
            if (best < count) {
                best = count;
                bestKey = a;
            }
        }
        if (best == 0) {
            break;
        }
        index = fn_829646C8(self, (desc->type & KIND_MASK) | (best & COUNT_MASK), NO_KEY, NO_KEY);
        if (index == -1) {
            return E_OUTOFMEMORY_8296BD78;
        }
        out = self->descs[index];
        fn_829632F0(out, desc);
        first = desc->keys[bestKey];
        slot = 0;
        for (b = 0; b < keyCount && slot < 4; b++) {
            unsigned int key = desc->keys[b];

            if (key == NO_KEY) {
                continue;
            }
            if (packMasks && first != key && !(self->objects[key]->mask & self->objects[first]->mask)) {
                continue;
            }
            if (packPairs && fn_8296BCB0(self, desc, bestKey, b)) {
                continue;
            }
            for (i = 0; i < rows; i++) {
                out->values[i * out->keyCount + slot] = desc->values[i * desc->keyCount + b];
            }
            remaining--;
            out->keys[slot] = desc->keys[b];
            slot++;
            desc->keys[b] = NO_KEY;
        }
    }
    return 0;
}
