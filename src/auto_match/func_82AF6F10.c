typedef struct Node_82AF6F10 Node_82AF6F10;

typedef struct Operand_82AF6F10 {
    unsigned int flags; /* 0x00 */
    unsigned int pad04[2];
    Node_82AF6F10 *defNode; /* 0x0c */
} Operand_82AF6F10;

struct Node_82AF6F10 {
    unsigned int pad00[2];
    unsigned int info; /* 0x08 */
    unsigned int pad0c[8];
    Operand_82AF6F10 *src0; /* 0x2c */
    Operand_82AF6F10 *src1; /* 0x30 */
};

typedef struct Compiler_82AF6F10 {
    unsigned char pad00[0x298];
    unsigned int field298; /* 0x298 */
} Compiler_82AF6F10;

typedef struct ValArr_82AF6F10 {
    unsigned int data[4];
    unsigned int count;
} ValArr_82AF6F10;

typedef struct ObjArr_82AF6F10 {
    unsigned int data[8];
    unsigned int count;
} ObjArr_82AF6F10;

typedef struct State_82AF6F10 {
    unsigned int pad00[2];
    unsigned int field08; /* 0x08 */
    ValArr_82AF6F10 vals; /* 0x0c..0x1f */
    unsigned char pad20[0x80];
    unsigned int countA0;    /* 0xa0 */
    ObjArr_82AF6F10 visited; /* 0xa4..0xc7 */
    int fieldC8;             /* 0xc8 */
    unsigned char flagCC;    /* 0xcc */
} State_82AF6F10;

extern void fn_82AF59F0(Compiler_82AF6F10 *comp, unsigned int a2, unsigned int a3, unsigned int a4,
                        unsigned int a5, Node_82AF6F10 *node, unsigned int a7, unsigned int a8,
                        unsigned int a9, State_82AF6F10 *state);
extern unsigned int fn_82AD12C8(Node_82AF6F10 *node);

static __forceinline void PushVal_82AF6F10(ValArr_82AF6F10 *a, unsigned int v)
{
    a->data[a->count] = v;
    a->count++;
}

static __forceinline void PushObj_82AF6F10(ObjArr_82AF6F10 *a, unsigned int v)
{
    a->data[a->count] = v;
    a->count++;
}

static unsigned char CanMergeMod_82AF6F10(unsigned int opFlags, unsigned int mod)
{
    if ((opFlags & 0x18) && (mod & 0x18)) {
        return 0;
    }
    if ((opFlags & 0x02) && (mod & 0x01)) {
        return 0;
    }
    if ((opFlags & 0x04) && (mod & 0x01)) {
        return 0;
    }
    return 1;
}

static unsigned char IsConstOp_82AF6F10(Node_82AF6F10 *node)
{
    unsigned int op = (node->info >> 7) & 0x7f;
    return (op == 0x7d || op == 0x7c);
}

void fn_82AF6F10(Compiler_82AF6F10 *comp, unsigned int a2, unsigned int a3, unsigned int a4, unsigned int a5,
                 Node_82AF6F10 *node, unsigned int a7, unsigned int mod, unsigned int a9,
                 State_82AF6F10 *state)
{
    PushVal_82AF6F10(&state->vals, a7);
    PushObj_82AF6F10(&state->visited, a2);
    fn_82AF59F0(comp, a2, a3, a4, a5, node, a7, mod, a9, state);

    if (((node->info >> 7) & 0x7f) == 2 && (mod & ~4u) == 0 &&
        ((state->vals.count == 2 && state->countA0 >= 1) || state->vals.count > 2)) {
        Operand_82AF6F10 *op0 = node->src0;
        Operand_82AF6F10 *op1 = node->src1;
        if (CanMergeMod_82AF6F10(op0->flags & 0x1f, mod) || CanMergeMod_82AF6F10(op1->flags & 0x1f, mod)) {
            if (state->vals.count > 2 || !IsConstOp_82AF6F10(op0->defNode) ||
                !IsConstOp_82AF6F10(op1->defNode) || (op1->flags & 0x18) == 0) {
                if ((op0->flags | op1->flags) & 0x08) {
                    state->field08 = fn_82AD12C8(node);
                }
                state->flagCC = 1;
                state->fieldC8 = (int)(state->visited.count - state->countA0);
            }
        }
    }

    if (state->fieldC8 <= 0 && state->vals.count > 2) {
        state->fieldC8 = (int)(state->visited.count - state->countA0 - 1);
    }

    if (state->fieldC8 <= 0 && comp->field298 != 0 && state->countA0 >= 3) {
        unsigned int i;
        for (i = 0; i < state->countA0; i++) {
        }
    }
}
