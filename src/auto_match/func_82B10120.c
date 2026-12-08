typedef struct Item_82B10120 Item_82B10120;

typedef struct Operand_82B10120 {
    unsigned int pad28 : 4;
    unsigned int kind : 3;
    unsigned int pad13 : 12;
    unsigned int swizzle : 8;
    unsigned int mask : 5;
    int f4;
    struct Operand_82B10120 *next;
    Item_82B10120 *def; /* 0xc */
} Operand_82B10120;

struct Item_82B10120 {
    void *sub;
    int f4;
    unsigned int flags;               /* 0x8 */
    char padC[0x2c - 0xc];
    Operand_82B10120 *operands[4];    /* 0x2c */
};

typedef struct ItemFlags_82B10120 {
    unsigned int pad25 : 7;
    unsigned int merged : 1;
    unsigned int pad14 : 10;
    unsigned int opcode : 7;
    unsigned int pad5 : 2;
    unsigned int stage : 4;
    unsigned int pad0 : 1;
} ItemFlags_82B10120;

extern Item_82B10120 *fn_82B10048(void *self, void *owner, Item_82B10120 *node, unsigned int slot,
                                  unsigned int mask);
extern Item_82B10120 *fn_82B84290(void *self);
extern void *fn_82AD17B0(void *self, Item_82B10120 *node);
extern Operand_82B10120 *fn_82AD1978(Item_82B10120 *item, void *source);

static __forceinline unsigned char CanFold(unsigned int sourceMask, unsigned int mask)
{
    unsigned char result;
    if ((sourceMask & 0x18) != 0 && (mask & 0x18) != 0)
        return 0;
    if ((sourceMask & 2) != 0 && (mask & 1) != 0)
        return 0;
    if ((sourceMask & 4) != 0 && (mask & 1) != 0)
        result = 0;
    else
        result = 1;
    return result;
}

static __forceinline unsigned char IsMove(Item_82B10120 *item)
{
    unsigned int opcode = ((ItemFlags_82B10120 *)&item->flags)->opcode;
    return opcode == 0x7d || opcode == 0x7c;
}

Item_82B10120 *fn_82B10120(void *self, void *owner, Item_82B10120 *node, unsigned int slot, unsigned int mask,
                           unsigned char fold)
{
    Operand_82B10120 *source;
    Operand_82B10120 *operand;
    Item_82B10120 *item;
    Item_82B10120 *def;
    unsigned int sourceMask;
    unsigned int destMask;

    if (fold && ((ItemFlags_82B10120 *)&node->flags)->opcode == 0x6e) {
        source = node->operands[slot];
        sourceMask = source->mask;
        if (CanFold(sourceMask, mask)) {
            destMask = mask;
            if ((sourceMask & 4) != 0 && (mask & 2) != 0)
                sourceMask -= 4;
            if ((sourceMask & mask & 4) != 0) {
                sourceMask -= 4;
                destMask = mask - 4;
            }
            if ((sourceMask & 1) != 0 && (destMask & 2) != 0)
                destMask -= 2;
            if (((sourceMask | destMask) & ~1) == 0) {
                def = source->def;
                if (!IsMove(def)) {
                    node = def;
                    slot = source->swizzle & 3;
                    mask = sourceMask | destMask;
                }
            }
        }
    }
    item = fn_82B10048(self, owner, node, slot, mask);
    if (item != 0)
        return item;
    item = fn_82B84290(self);
    if (fold) {
        ((ItemFlags_82B10120 *)&item->flags)->stage = 1;
        ((ItemFlags_82B10120 *)&item->flags)->merged = 1;
    }
    operand = fn_82AD1978(item, fn_82AD17B0(self, node));
    operand->mask = mask;
    operand->swizzle = slot | 0xe4;
    operand->kind = 1;
    return item;
}
