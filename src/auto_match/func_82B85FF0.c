typedef struct Operand_82B85FF0 {
    unsigned int pad0 : 4; /* 0x0 */
    unsigned int count : 3;
    unsigned int pad7 : 12;
    unsigned int swizzle : 8;
    unsigned int modifiers : 5;
    int pad4;
    int pad8;
    void *node; /* 0xc */
} Operand_82B85FF0;

extern void *fn_82B47B90(void *context, Operand_82B85FF0 *a, Operand_82B85FF0 *b);
extern Operand_82B85FF0 *fn_82AD17B0(void *context, void *value);
extern void fn_82B81A98(void *context, void *node, unsigned int count, unsigned int modifiers,
                        unsigned int swizzle);

static __forceinline unsigned int Combine(unsigned int modifiers, unsigned int extra)
{
    if ((modifiers & 4) != 0 && (extra & 2) != 0) {
        modifiers -= 4;
    }
    if ((modifiers & extra & 4) != 0) {
        modifiers -= 4;
        extra -= 4;
    }
    if ((modifiers & 1) != 0 && (extra & 2) != 0) {
        extra -= 2;
    }
    return modifiers | extra;
}

static __forceinline unsigned char CanCombine(unsigned int modifiers, unsigned int extra)
{
    if ((modifiers & 0x18) != 0 && (extra & 0x18) != 0) {
        return 0;
    }
    if ((modifiers & 2) != 0 && (extra & 1) != 0) {
        return 0;
    }
    if ((modifiers & 4) != 0 && (extra & 1) != 0) {
        return 0;
    }
    return 1;
}

void fn_82B85FF0(void *context, Operand_82B85FF0 *operand, unsigned int extra)
{
    Operand_82B85FF0 *copy;

    if (!CanCombine(operand->modifiers, extra)) {
        copy = fn_82AD17B0(context, fn_82B47B90(context, operand, operand));
        copy->count = operand->count;
        operand = copy;
    }
    fn_82B81A98(context, operand->node, operand->count, Combine(operand->modifiers, extra), operand->swizzle);
}
