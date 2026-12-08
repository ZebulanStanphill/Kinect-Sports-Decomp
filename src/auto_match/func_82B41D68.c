typedef struct BitSet_82B41D68 {
    unsigned int count;
    unsigned int bits[1];
} BitSet_82B41D68;

typedef struct Value_82B41D68 {
    char pad00[0x28];
    BitSet_82B41D68 *dominators;
    char pad2c[0x30 - 0x2c];
    unsigned int id;
} Value_82B41D68;

typedef struct Def_82B41D68 {
    char pad00[0x1c];
    Value_82B41D68 *value;
} Def_82B41D68;

typedef struct Node_82B41D68 {
    int pad00;
    struct Node_82B41D68 *next;
    char pad08[0xc - 8];
    Def_82B41D68 *def;
} Node_82B41D68;

typedef struct List_82B41D68 {
    Node_82B41D68 *head;
} List_82B41D68;

__declspec(noreturn) extern void fn_82AA66A8(void *ctx, int code, ...);

static int TestBit_82B41D68(const BitSet_82B41D68 *set, unsigned int id)
{
    unsigned int index = id & 0x7ffff;

    return set->bits[index >> 5] & (1 << (index & 31));
}

Node_82B41D68 *fn_82B41D68(void *ctx, List_82B41D68 *list, Value_82B41D68 *at, Node_82B41D68 *preferred)
{
    Node_82B41D68 *node = list->head;
    Node_82B41D68 *best = 0;
    Value_82B41D68 *bestValue = 0;

    while (node != 0) {
        Value_82B41D68 *value = node->def->value;

        if (TestBit_82B41D68(at->dominators, value->id) &&
            (bestValue == 0 || TestBit_82B41D68(value->dominators, bestValue->id))) {
            if (bestValue == value) {
                if (node == preferred) {
                    best = preferred;
                } else if (best == preferred) {
                    best = node;
                    bestValue = value;
                } else {
                    fn_82AA66A8(ctx, 0x12c0);
                }
            } else {
                best = node;
                bestValue = value;
            }
        }
        node = node->next;
    }
    return best;
}
