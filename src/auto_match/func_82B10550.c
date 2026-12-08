typedef struct Desc_82B10550 {
    unsigned int a : 4;
    unsigned int kind : 3;
    unsigned int b : 12;
    unsigned int swizzle : 8;
    unsigned int reg : 5;
} Desc_82B10550;

typedef struct Value_82B10550 {
    char pad0[8];
    unsigned int pad8 : 27; /* 0x08 */
    unsigned int mask : 4;
    unsigned int flag : 1;
} Value_82B10550;

typedef struct Operand_82B10550 {
    Desc_82B10550 desc; /* 0x00 */
    int pad4[2];
    Value_82B10550 *value; /* 0x0c */
} Operand_82B10550;

typedef struct Use_82B10550 {
    int pad0;
    struct Use_82B10550 *next; /* 0x04 */
    int pad8;
    Value_82B10550 *value; /* 0x0c */
} Use_82B10550;

typedef struct Node_82B10550 {
    Use_82B10550 *uses; /* 0x00 */
    int pad4;
    unsigned int pad8 : 10; /* 0x08 */
    unsigned int count : 3;
    unsigned int rest : 19;
    char padc[0x2c - 0xc];
    Operand_82B10550 *operands[1]; /* 0x2c */
} Node_82B10550;

extern Desc_82B10550 *fn_82AD17B0(void *ctx, Value_82B10550 *value);
extern Operand_82B10550 *fn_82AD1978(Node_82B10550 *node, Desc_82B10550 *desc);

static int Less(unsigned int a, unsigned int b)
{
    if (a < b)
        return 1;
    return 0;
}

static int NotNull(void *p)
{
    if (p != 0)
        return 1;
    return 0;
}

static __forceinline Operand_82B10550 *FindOperand(Node_82B10550 *node, unsigned int count,
                                                   Operand_82B10550 *operand, Value_82B10550 *value)
{
    unsigned int j;
    Operand_82B10550 *other;

    for (j = 0; Less(j, count); j++) {
        other = node->operands[j];
        if (other == operand)
            return other;
        if (other->value == value)
            return other;
    }
    return 0;
}

unsigned int fn_82B10550(void *ctx, Node_82B10550 *dst, unsigned int used, Node_82B10550 *src)
{
    unsigned int i;
    unsigned int count;
    unsigned int mask;
    unsigned int component;
    Operand_82B10550 *operand;
    Value_82B10550 *value;
    Use_82B10550 *use;
    Desc_82B10550 *desc;

    for (i = 0; count = src->count, Less(i, count); i++) {
        operand = src->operands[i];
        value = operand->value;
        if (operand != FindOperand(src, count, operand, value))
            continue;
        for (use = dst->uses; NotNull(use); use = use->next) {
            if (use->value == value)
                break;
        }
        if (use != 0)
            continue;
        for (mask = value->mask; Less(0, mask); mask -= mask & ~(mask - 1)) {
            component = 31 - _CountLeadingZeros(mask & ~(mask - 1));
            desc = fn_82AD17B0(ctx, value);
            desc->kind = 1;
            desc->swizzle = 0xe4 | component;
            desc->reg = operand->desc.reg;
            dst->operands[used++] = fn_82AD1978(dst, desc);
        }
    }
    return used;
}
