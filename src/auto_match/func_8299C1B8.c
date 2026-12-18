typedef struct Item_8299C1B8 {
    int f0;
    int a; /* 0x4 */
    int f8;
    int b; /* 0xc */
    int c; /* 0x10 */
    char pad14[0xc];
    double value; /* 0x20 */
    char pad28[0x14];
    unsigned int used; /* 0x3c */
    char pad40[0x2f];
    unsigned char kind; /* 0x6f */
} Item_8299C1B8;

typedef struct Group_8299C1B8 {
    unsigned int key;  /* 0x0: level in the top 12 bits, size in the low 20 */
    unsigned int nIn;  /* 0x4 */
    int *in;           /* 0x8 */
    unsigned int nOut; /* 0xc */
    int *out;          /* 0x10 */
    char pad14[0x10];
    unsigned int locked; /* 0x24 */
} Group_8299C1B8;

typedef struct Shader_8299C1B8 {
    char pad0[0x14];
    Item_8299C1B8 **items;   /* 0x14 */
    Group_8299C1B8 **groups; /* 0x18 */
    char pad1c[0x74 - 0x1c];
    int stamp; /* 0x74 */
    char pad78[0x224 - 0x78];
    unsigned int countA; /* 0x224 */
    unsigned int countB; /* 0x228 */
    int pad22c;
    Group_8299C1B8 **slotsA; /* 0x230 */
    Group_8299C1B8 **slotsB; /* 0x234 */
    char pad238[0x454 - 0x238];
    unsigned int order[12]; /* 0x454 */
    unsigned int count;     /* 0x484 */
} Shader_8299C1B8;

extern int fn_8299BF68(Shader_8299C1B8 *s, Group_8299C1B8 **slots, int *regs, Group_8299C1B8 **list,
                       unsigned int count, unsigned int pass);
extern int fn_82964628(Shader_8299C1B8 *s, int a, int b, int c, double value);
extern void *memset(void *, int, unsigned int);
extern void fn_82963FA8(Item_8299C1B8 *dst, Item_8299C1B8 *src);
extern int fn_82996970(unsigned int level);

int fn_8299C1B8(Shader_8299C1B8 *s, unsigned int mask, int keep)
{
    unsigned int bits;
    unsigned int n;
    unsigned int i;
    unsigned int nA;
    unsigned int nB;

    n = 0;
    bits = mask;
    do {
        if (bits == 0)
            break;
        n++;
        bits &= bits - 1;
    } while (n < 7);
    if (n <= 6 && s->count - n <= 6) {
        int ok;

        {
            int regs[6];
            Group_8299C1B8 *listB[6];
            Group_8299C1B8 *listA[6];

            nA = 0;
            nB = 0;
            for (i = 0; i < s->count; i++) {
                Group_8299C1B8 *g = s->groups[s->order[i]];
                unsigned int level = g->key & 0xfff00000;

                if ((1 << i) & mask) {
                    if (g->locked == 1)
                        return 0;
                    listB[nB++] = g;
                } else {
                    if (level == 0x11000000)
                        return 0;
                    if (level != 0x72100000) {
                        Item_8299C1B8 *item = s->items[g->in[g->key & 0xfffff]];

                        if (item->kind != 3)
                            return 0;
                        if (item->used != 0)
                            return 0;
                    }
                    listA[nA++] = g;
                }
            }
            memset(regs, 0xff, sizeof(regs));
            ok = fn_8299BF68(s, s->slotsA, regs, listA, nA, 0) &&
                 fn_8299BF68(s, s->slotsB, regs, listB, nB, 0) &&
                 fn_8299BF68(s, s->slotsA, regs, listA, nA, 1) &&
                 fn_8299BF68(s, s->slotsB, regs, listB, nB, 1) &&
                 fn_8299BF68(s, s->slotsA, regs, listA, nA, 2) &&
                 fn_8299BF68(s, s->slotsB, regs, listB, nB, 2);
        }
        if (ok) {
            if (keep == 0) {
                Item_8299C1B8 *itemsA[6];
                Item_8299C1B8 *itemsB[6];

                memset(itemsA, 0, sizeof(itemsA));
                memset(itemsB, 0, sizeof(itemsB));
                for (i = 0; i < 6; i++) {
                    unsigned int levelA;
                    unsigned int levelB;
                    int isA;
                    unsigned int reg;
                    Item_8299C1B8 *item;

                    if (s->slotsA[i] == 0 && s->slotsB[i] == 0)
                        continue;
                    levelB = 0;
                    levelA = 0;
                    if (s->slotsA[i] != 0)
                        levelA = s->slotsA[i]->key & 0xfff00000;
                    if (s->slotsB[i] != 0)
                        levelB = s->slotsB[i]->key & 0xfff00000;
                    isA = fn_82996970(levelA);
                    if (!isA && !fn_82996970(levelB))
                        continue;
                    reg = -1;
                    if (isA) {
                        unsigned int k;
                        Item_8299C1B8 *dst;

                        item = s->items[s->slotsA[i]->in[0]];
                        reg = fn_82964628(s, item->a, item->b, item->c, item->value);
                        if (reg == -1)
                            return 0;
                        for (k = 0; k < (s->slotsA[i]->key & 0xfffff); k++)
                            s->slotsA[i]->in[k] = reg;
                        dst = s->items[reg];
                        itemsA[i] = item;
                        fn_82963FA8(dst, item);
                        dst->b = i;
                    }
                    if (fn_82996970(levelB)) {
                        unsigned int k;

                        item = s->items[s->slotsB[i]->in[0]];
                        if (reg == -1) {
                            reg = fn_82964628(s, item->a, item->b, item->c, item->value);
                            if (reg == -1)
                                return 0;
                        }
                        for (k = 0; k < (s->slotsB[i]->key & 0xfffff); k++)
                            s->slotsB[i]->in[k] = reg;
                        itemsB[i] = item;
                        if (!isA) {
                            Item_8299C1B8 *dst = s->items[reg];

                            fn_82963FA8(dst, item);
                            dst->b = i;
                        }
                    }
                    if (reg == -1)
                        return 0;
                }
                for (i = 0; i < 6; i++) {
                    if (itemsA[i] != 0)
                        itemsA[i]->a = s->stamp;
                    if (itemsB[i] != 0)
                        itemsB[i]->a = s->stamp;
                }
            }
            s->countA = 6;
            s->countB = 6;
            return 1;
        }
    }
    return 0;
}
