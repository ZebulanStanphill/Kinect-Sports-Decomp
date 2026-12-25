typedef struct Bits_82BCFA58 {
    unsigned int count;
    unsigned int pad;
    unsigned int words[1];
} Bits_82BCFA58;

typedef struct Item_82BCFA58 Item_82BCFA58;

typedef struct ItemVtbl_82BCFA58 {
    void *f0;
    void (*f4)(Item_82BCFA58 *self, int flag);
} ItemVtbl_82BCFA58;

struct Item_82BCFA58 {
    ItemVtbl_82BCFA58 *vtbl;
};

typedef struct Node_82BCFA58 {
    char pad0[0x10];
    int f10;
    int count;
    char pad18[0x20 - 0x18];
    Item_82BCFA58 *items[49];
    unsigned int flags_hi : 30;
    unsigned int flag1 : 1;
    unsigned int flag0 : 1;
} Node_82BCFA58;

typedef struct Ctx_82BCFA58 {
    char pad0[0xb0];
    Bits_82BCFA58 *bits;
} Ctx_82BCFA58;

extern int fn_82BD3690(Node_82BCFA58 *node, int idx);

static __forceinline int TestBit(Bits_82BCFA58 *bs, unsigned int idx)
{
    return (bs->words[idx >> 5] >> (idx & 0x1f)) & 1;
}

static __forceinline void SetBit(Bits_82BCFA58 *bs, unsigned int idx)
{
    bs->words[idx >> 5] |= 1u << (idx & 0x1f);
}

void fn_82BCFA58(Ctx_82BCFA58 *ctx, Node_82BCFA58 *node, Bits_82BCFA58 *seen)
{
    int i;
    int bit;

    for (i = node->count; i > 0; i--) {
        bit = fn_82BD3690(node, i);
        if (bit >= 0) {
            if (!TestBit(seen, (unsigned int)bit)) {
                SetBit(ctx->bits, (unsigned int)bit);
                node->items[i - 1]->vtbl->f4(node->items[i - 1], 1);
            }
        }
    }
    if (node->f10 > 0 && (unsigned char)node->flag1 == 0) {
        bit = fn_82BD3690(node, 0);
        if (bit >= 0) {
            SetBit(seen, (unsigned int)bit);
        }
    }
}
