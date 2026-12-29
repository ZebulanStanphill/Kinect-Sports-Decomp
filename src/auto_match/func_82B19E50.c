typedef struct Instruction_82B19E50 Instruction_82B19E50;

typedef struct FreeNode_82B19E50 {
    struct FreeNode_82B19E50 *next;
} FreeNode_82B19E50;

typedef struct Pool_82B19E50 {
    FreeNode_82B19E50 *free[0x23];
    unsigned int end; /* 0x8c */
    unsigned int cur; /* 0x90 */
} Pool_82B19E50;

typedef struct Register_82B19E50 {
    unsigned int reserved00;
    unsigned int reserved04 : 25;
    unsigned int kind : 3;
    unsigned int reserved04b : 4;
    unsigned char pad08[0x20];
} Register_82B19E50;

typedef struct Context_82B19E50 {
    unsigned char pad00[0xc];
    Register_82B19E50 *registers; /* 0x0c */
    unsigned char pad10[0x3cc - 0x10];
    Pool_82B19E50 pool; /* 0x3cc */
} Context_82B19E50;

typedef struct RegisterRef_82B19E50 {
    unsigned int flags : 3;
    unsigned int offset : 14;
    unsigned int index : 15;
} RegisterRef_82B19E50;

typedef struct Operand_82B19E50 {
    unsigned int reserved0 : 4;
    unsigned int count : 3;
    unsigned int reserved1 : 12;
    unsigned int swizzle : 8;
    unsigned int modifiers : 5;
    unsigned char pad04[8];
    Instruction_82B19E50 *instruction; /* 0x0c */
} Operand_82B19E50;

typedef struct Use_82B19E50 {
    unsigned char pad00[8];
    int shared; /* 0x08 */
    unsigned char pad0C[4];
    Instruction_82B19E50 *user; /* 0x10 */
} Use_82B19E50;

struct Instruction_82B19E50 {
    unsigned int reserved00;
    Use_82B19E50 *uses; /* 0x04 */
    unsigned int reserved08 : 10;
    unsigned int operandIndex : 3;
    unsigned int reserved08b : 2;
    unsigned int subIndex : 3;
    unsigned int opcode : 7;
    unsigned int reserved08c : 7;
    unsigned char pad0C[0x2c - 0xc];
    Operand_82B19E50 *src[3]; /* 0x2c */
};

typedef struct Node_82B19E50 {
    unsigned int index;
    Instruction_82B19E50 *instruction;
    struct Node_82B19E50 *next;
} Node_82B19E50;

typedef struct Group_82B19E50 {
    Node_82B19E50 *first;     /* 0x00 */
    unsigned int count;       /* 0x04 */
    Operand_82B19E50 *anchor; /* 0x08 */
    unsigned int flags;       /* 0x0c */
    unsigned int reserved10 : 19;
    unsigned int gaps : 13;      /* 0x10 */
    struct Group_82B19E50 *next; /* 0x14 */
} Group_82B19E50;

typedef struct Stats_82B19E50 {
    unsigned int reserved00;
    unsigned int reserved04 : 17;
    unsigned int span : 15; /* 0x04 */
    double threshold;       /* 0x08 */
    unsigned char pad10[0x40 - 0x10];
    Group_82B19E50 *groups; /* 0x40 */
    unsigned char pad44[0x4c - 0x44];
    int total; /* 0x4c */
} Stats_82B19E50;

extern int fn_82ABDD90(Context_82B19E50 *ctx, unsigned int opcode, unsigned int operandIndex,
                       unsigned int subIndex);
extern void *fn_82ABE250(Context_82B19E50 *ctx, unsigned int size, int kind);
extern Node_82B19E50 *fn_82B17F70(Context_82B19E50 *ctx, Instruction_82B19E50 *inst,
                                  Instruction_82B19E50 *target, Group_82B19E50 *group);

static __forceinline void FreeBlock_82B19E50(Pool_82B19E50 *pool, void *block, unsigned int size)
{
    FreeNode_82B19E50 *node = (FreeNode_82B19E50 *)block;

    node->next = pool->free[(size >> 2) - 1];
    pool->free[(size >> 2) - 1] = node;
}

static __forceinline RegisterRef_82B19E50 *OperandSlot_82B19E50(Context_82B19E50 *ctx,
                                                                Instruction_82B19E50 *inst)
{
    return (RegisterRef_82B19E50 *)((char *)inst - 8 +
                                    fn_82ABDD90(ctx, inst->opcode, inst->operandIndex, inst->subIndex));
}

static __forceinline unsigned int ComponentMask_82B19E50(Operand_82B19E50 *operand)
{
    unsigned int mask = 0;
    unsigned int i;

    for (i = 0; i < operand->count; i++) {
        mask |= 1 << ((operand->swizzle >> (i * 2)) & 3);
    }
    return mask;
}

void fn_82B19E50(Context_82B19E50 *ctx, Instruction_82B19E50 *inst, Instruction_82B19E50 *target,
                 Stats_82B19E50 *stats)
{
    Stats_82B19E50 *summary = stats;
    Group_82B19E50 *group;
    Node_82B19E50 *node;
    Node_82B19E50 *first;
    Node_82B19E50 *rest;
    Operand_82B19E50 *operand;
    Instruction_82B19E50 *producer;
    unsigned int count;
    unsigned int flags;
    unsigned int gaps;
    unsigned int start;
    unsigned int last;
    unsigned int reg;
    unsigned int kind;
    unsigned int mask;
    unsigned int offset;
    unsigned int cost;

    group = fn_82ABE250(ctx, sizeof(Group_82B19E50), 2);
    node = fn_82B17F70(ctx, inst, target, group);
    if (node == 0) {
        FreeBlock_82B19E50(&ctx->pool, group, sizeof(Group_82B19E50));
        return;
    }
    while (group->anchor == 0) {
        node = fn_82B17F70(ctx, node->instruction->src[2]->instruction, target, group);
        if (node == 0) {
            return;
        }
    }
    do {
        Use_82B19E50 *use = inst->uses;
        Instruction_82B19E50 *user;

        if (use->shared != 0) {
            break;
        }
        user = use->user;
        if (user->opcode != 0xd || user->src[2]->instruction != inst) {
            break;
        }
        inst = user;
    } while (fn_82B17F70(ctx, inst, target, group) != 0);
    if (group->count == 1 || group->count > 0x1fff) {
        return;
    }
    group->next = summary->groups;
    summary->groups = group;
    count = group->count;
    flags = group->flags;
    if (((flags >> 13) & 0x1fff) != count) {
        return;
    }
    first = group->first;
    gaps = 0;
    rest = first->next;
    start = first->index;
    last = start;
    for (node = first->next; node != 0; node = node->next) {
        if (node->index != last + 1) {
            gaps++;
        }
        last = node->index;
    }
    operand = first->instruction->src[1];
    producer = operand->instruction;
    reg = OperandSlot_82B19E50(ctx, producer)->index;
    kind = ctx->registers[reg].kind;
    if ((kind != 2 && kind != 7) || gaps > 1) {
        return;
    }
    mask = ComponentMask_82B19E50(operand);
    offset = OperandSlot_82B19E50(ctx, producer)->offset;
    for (node = rest; node != 0; node = node->next) {
        operand = node->instruction->src[1];
        producer = operand->instruction;
        if (ComponentMask_82B19E50(operand) != mask) {
            return;
        }
        if (OperandSlot_82B19E50(ctx, producer)->index != reg) {
            return;
        }
        if (OperandSlot_82B19E50(ctx, producer)->offset != node->index - start + offset) {
            return;
        }
    }
    cost = gaps;
    if ((float)start > summary->threshold) {
        cost++;
    }
    if (last - start + 1 < summary->span) {
        cost++;
    }
    group->flags = flags | 0x4000000;
    group->gaps = cost;
    summary->total += count - cost;
}
