typedef struct Node_82B16C28 {
    char pad[8];
    unsigned int pad8 : 2, linked : 1, rest : 29;
    char padc[0x14];
    struct Node_82B16C28 *target;
} Node_82B16C28;

typedef struct Operand_82B16C28 {
    unsigned int pad0 : 1, flag : 1, pad2 : 2, count : 3, kind : 12, swizzle : 8, reg : 5;
    int pad4[2];
    Node_82B16C28 *node;
} Operand_82B16C28;

extern unsigned char fn_82B81938(Operand_82B16C28 *, Operand_82B16C28 *);

static __forceinline unsigned int Swizzle(Operand_82B16C28 *x)
{
    return x->swizzle & ((1u << (x->count * 2)) - 1);
}

unsigned char fn_82B16C28(void *self, Operand_82B16C28 *a, Operand_82B16C28 *b)
{
    if (a->flag != b->flag || a->count != b->count || a->kind != b->kind)
        return 0;
    if (a->count && (Swizzle(a) != Swizzle(b) || a->reg != b->reg))
        return 0;
    if (a->node->linked != b->node->linked)
        return 0;
    if (!a->node->linked) {
        if (a->node != b->node && !fn_82B81938(a, b))
            return 0;
    } else if (a->node->target != b->node)
        return 0;
    return 1;
}
