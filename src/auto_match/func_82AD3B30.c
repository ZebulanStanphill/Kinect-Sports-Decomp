typedef struct Block_82AD3B30 Block_82AD3B30;

typedef struct Edge_82AD3B30 {
    Block_82AD3B30 *target;
    Block_82AD3B30 *src;
    struct Edge_82AD3B30 *nextOut;
    struct Edge_82AD3B30 *nextIn;
} Edge_82AD3B30;

struct Block_82AD3B30 {
    char pad00[0x8];
    Edge_82AD3B30 *inEdges;
    Edge_82AD3B30 *outEdges;
    char pad10[0x18];
    unsigned int *domBits;
    int pad2c;
    unsigned int flags;
};

typedef struct InstrFlags_82AD3B30 {
    unsigned int pad22 : 10;
    unsigned int operandCount : 3;
    unsigned int inverted : 1;
    unsigned int pad17 : 1;
    unsigned int extraCount : 3;
    unsigned int opcode : 7;
    unsigned int pad0 : 7;
} InstrFlags_82AD3B30;

typedef union InstrWord_82AD3B30 {
    unsigned int rawFlags;
    InstrFlags_82AD3B30 flags;
} InstrWord_82AD3B30;

typedef struct Instr_82AD3B30 {
    char pad00[8];
    InstrWord_82AD3B30 info;
} Instr_82AD3B30;

extern void fn_82AA66A8(void *ctx, int code, ...);
extern int fn_82ABDD90(void *ctx, unsigned int opcode, unsigned int operandCount, unsigned int extraCount);
extern unsigned char fn_82AD2410(void *ctx, Block_82AD3B30 *block, int a, unsigned char *b, int c,
                                 unsigned int *count);

static __forceinline unsigned int hasBit(unsigned int *bits, unsigned int idx)
{
    return ((1u << (idx & 31)) & bits[(idx >> 5) + 1]) != 0;
}

static __forceinline unsigned char strictlyDominates(Block_82AD3B30 *a, Block_82AD3B30 *b)
{
    if (a != b) {
        if (hasBit(b->domBits, a->flags & 0x7ffff)) {
            return 1;
        }
    }
    return 0;
}

static __forceinline int HasEdge(Edge_82AD3B30 *edge)
{
    if (edge) {
        return 1;
    }
    return 0;
}

static __forceinline Block_82AD3B30 *getTarget(void *ctx, Instr_82AD3B30 *instr)
{
    return *(Block_82AD3B30 **)((char *)instr - 0x10 +
                                fn_82ABDD90(ctx, instr->info.flags.opcode, instr->info.flags.operandCount,
                                            instr->info.flags.extraCount));
}

int fn_82AD3B30(void *ctx, Block_82AD3B30 *block, Instr_82AD3B30 *instr, unsigned char *outFlag,
                Block_82AD3B30 **outA, Block_82AD3B30 **outB)
{
    unsigned int raw = instr->info.rawFlags;
    unsigned int opcode = (raw >> 7) & 0x7f;
    unsigned char inverted;
    Block_82AD3B30 *targetA;
    Block_82AD3B30 *targetB;
    Edge_82AD3B30 *edge;
    Block_82AD3B30 *found;

    if (opcode == 0x54) {
        return 1;
    }
    if (opcode == 0x55) {
        return 2;
    }
    if (opcode != 0x5a) {
        return 0;
    }

    inverted = (unsigned char)((raw >> 18) & 1);
    targetA = getTarget(ctx, instr);

    for (edge = block->outEdges; HasEdge(edge); edge = edge->nextOut) {
        targetB = edge->target;
        if (targetB != targetA) {
            if (targetB != 0) {
                goto found_b;
            }
            break;
        }
    }
    fn_82AA66A8(ctx, 0x12c0);

found_b:
    if (hasBit(block->domBits, targetA->flags & 0x7ffff)) {
        *outFlag = inverted;
        *outA = targetA;
        *outB = targetB;
        return 5;
    }

    if (hasBit(block->domBits, targetB->flags & 0x7ffff)) {
        *outFlag = !inverted;
        *outA = targetB;
        *outB = targetA;
        return 5;
    }

    if (!strictlyDominates(block, targetA) && !strictlyDominates(block, targetB)) {
        return 0;
    }

    for (edge = targetA->inEdges; HasEdge(edge); edge = edge->nextIn) {
        found = edge->src;
        if (hasBit(found->domBits, targetB->flags & 0x7ffff)) {
            goto found_dom;
        }
    }

    for (edge = targetB->inEdges; HasEdge(edge); edge = edge->nextIn) {
        found = edge->src;
        if (hasBit(found->domBits, targetA->flags & 0x7ffff)) {
            break;
        }
    }
    if (!HasEdge(edge)) {
        found = 0;
    } else {
        Block_82AD3B30 *tmp = targetA;
        targetA = targetB;
        targetB = tmp;
        inverted = !inverted;
    }

found_dom:
    *outFlag = inverted;
    *outA = targetA;
    *outB = targetB;

    if (found == 0 && strictlyDominates(block, targetA) && strictlyDominates(block, targetB)) {
        unsigned char dummy;
        unsigned int count;
        if (!fn_82AD2410(ctx, targetB, 0, &dummy, 0, &count)) {
            return 4;
        }
        if (count != 0) {
            if (!fn_82AD2410(ctx, targetA, 0, &dummy, 0, &count) || count != 0) {
                return 4;
            }
            *outFlag = !inverted;
            *outA = targetB;
            *outB = targetA;
            return 3;
        }
    }

    return 3;
}
