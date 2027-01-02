typedef unsigned int U32;
typedef unsigned char Byte;
typedef struct Instruction Instruction;

typedef struct Operand {
    U32 high : 4;
    U32 count : 3;
    U32 pad13 : 12;
    U32 swizzle : 8;
    U32 mods : 5;
    struct Operand *next;
    struct Operand *nextUser;
    Instruction *value;
    Instruction *user;
} Operand;

typedef union SwizzleWord {
    U32 raw;

    struct {
        unsigned short high, swizzle;
    };
} SwizzleWord;

struct Instruction {
    Operand *inputs, *users;
    U32 bit31 : 1;
    U32 bit30 : 1;
    U32 pad27 : 3;
    U32 queued : 1;
    U32 pending : 1;
    U32 bit24 : 1;
    U32 moved : 1;
    U32 pad17 : 6;
    U32 outputCount : 3;
    U32 opcode : 7;
    U32 pad5 : 2;
    U32 mask : 4;
    U32 bit0 : 1;

    SwizzleWord lanes;

    U32 info;
    char pad14[0x10];
    U32 prev, next;
    Operand *operands[4];
};

typedef struct Chunk {
    U32 links[2];
    U32 count, capacity;
    Instruction *items[1];
} Chunk;

typedef struct Queue {
    U32 tail, head;
} Queue;

typedef struct Compiler {
    char pad00[0x28];
    U32 flags;
    char pad2c[0x28c - 0x2c];
    Queue *work;
    U32 pad290;
    Queue *updates;
} Compiler;

extern Chunk *fn_82AD6090(Queue *, U32);

static __forceinline void Append(Queue *queue, Instruction *inst)
{
    Chunk *chunk;
    if (!(queue->head & 1)) {
        chunk = (Chunk *)((queue->tail & ~1u) - 4);
        if (chunk && chunk->count + 1 <= chunk->capacity)
            goto append;
    }
    chunk = fn_82AD6090(queue, 1);
append:
    {
        U32 index = chunk->count;
        Instruction **slot = &chunk->items[index];
        chunk->count++;
        *slot = inst;
    }
}

static __forceinline void Rebind(Operand *op, Instruction *value)
{
    Operand **link = &op->value->users;
    Operand *cur;
    while ((cur = *link) != op)
        link = &cur->nextUser;
    *link = op->nextUser;
    op->nextUser = value->users;
    value->users = op;
    op->value = value;
}

static __forceinline int Active(void *ptr)
{
    if (ptr)
        return 1;
    return 0;
}

typedef struct Match {
    U32 pad : 11;
    U32 index : 1;
    U32 low : 20;
} Match;

extern __declspec(noreturn) void fn_82AA66A8(Compiler *, int);
extern Byte fn_82ABF768(Operand *, double);
extern double lbl_82005710;
extern U32 fn_82B86C90(Instruction *, double *, U32 *);
extern int fn_82B8C058(Compiler *, Instruction *, float, int, int);
extern void fn_82AF88B0(Operand *, double *);
extern Instruction *fn_82B8A3A0(Compiler *, U32, float, float, float, float);
extern Instruction *fn_82B843F0(Compiler *, Instruction *);
extern Operand *fn_82ACA920(Compiler *, Operand *, Instruction *);
extern Operand *fn_82AD1978(Instruction *, Operand *);
extern void fn_82AEFCD8(Instruction *);
extern U32 fn_82B168F8(Instruction *, U32);
extern void fn_82B16910(Instruction *, U32, U32, U32);
extern Operand *fn_82AD17B0(Compiler *, Instruction *);
extern void fn_82AD1270(Operand *, U32);
extern void fn_82AFA378(Compiler *, Instruction *);
extern void fn_82AFA478(Compiler *, Instruction *, int);

static __forceinline U32 Lane(Operand *op, U32 i)
{
    return (op->swizzle >> (i * 2)) & 3;
}

static __forceinline U32 SetLane(U32 swizzle, U32 i, U32 lane)
{
    return (swizzle & ~(3 << (i * 2))) | (lane << (i * 2));
}

static __forceinline U32 PopCount(U32 bits)
{
    return (U32)(0x8da691691448ULL >> bits >> bits >> bits) & 7;
}

static __forceinline U32 Used(Operand *op)
{
    U32 i, bits = 0;
    for (i = 0; i < op->count; i++)
        bits |= 1 << Lane(op, i);
    return bits;
}

static __forceinline int Nonzero(U32 bits)
{
    if (bits)
        return 1;
    return 0;
}

static __forceinline void Insert(Instruction *pos, Instruction *inst)
{
    U32 *prev = &((Instruction *)((U32)pos & ~1u))->prev;
    U32 *link = &((Instruction *)((U32)inst & ~1u))->prev;
    link[0] = prev[0];
    *(U32 *)(prev[0] & ~1u) = (U32)link - 0x24;
    link[1] = (U32)prev - 0x24;
    prev[0] = (U32)&link[1];
}

static __forceinline U32 AppendLanes(U32 *swizzle, U32 count, U32 bits)
{
    U32 extra = PopCount(bits);
    U32 rem = bits;
    while (Nonzero(rem)) {
        U32 c = 31 - _CountLeadingZeros(rem & ~(rem - 1));
        *swizzle = SetLane(*swizzle, count++, c);
        rem -= rem & ~(rem - 1);
    }
    return extra;
}

Operand *fn_82AFB698(Compiler *ctx, Instruction *inst, Operand *target, Instruction *pos, Match *match)
{
    Operand *targetCopy = target;
    float identity;
    Byte compare;
    U32 index, i, j, mask, known, types[4], count, extra, swizzle, total;
    int component;
    Instruction *source, *constant, *copy;
    Operand *a, *b, *op;
    double values[4];
    switch ((int)inst->opcode) {
    case 1:
    case 2:
        break;
    default:
        fn_82AA66A8(ctx, 0x12c0);
    }
    identity = 0.0f;
    compare = 1;
    if (inst->opcode == 2) {
        if (fn_82ABF768(targetCopy, lbl_82005710))
            compare = 0;
        else
            identity = 1.0f;
    }
    index = match->index;
    b = inst->operands[1 - index];
    a = inst->operands[index];
    source = b->value;
    known = fn_82B86C90(source, values, types);
    mask = 0;
    if (known) {
        for (i = 0; i < a->count; i++) {
            U32 c = Lane(b, i);
            if (((1 << c) & known) && identity == values[c])
                mask |= 1 << Lane(a, i);
        }
    }

    /* Reuse lanes that already have the identity value in the other operand. */
    count = a->count;
    swizzle = a->swizzle;
    if ((int)a->value == (int)targetCopy->value) {
        U32 bits = Used(targetCopy) & ~mask;
        extra = AppendLanes(&swizzle, count, bits);
    } else {
        extra = targetCopy->count;
        for (i = 0; i < extra; i++)
            swizzle = SetLane(swizzle, count + i, swizzle & 3);
    }
    a->swizzle = swizzle;
    total = count + extra;
    constant = 0;
    component = fn_82B8C058(ctx, source, identity, 0, 0);
    if (component == 4) {
        fn_82AF88B0(b, values);
        values[count] = identity;
        known = (1 << (count + 1)) - 1;
        constant = fn_82B8A3A0(ctx, count + 1, (float)values[0], (float)values[1], (float)values[2],
                               (float)values[3]);
        swizzle = 0xe4;
        for (i = 0; i < extra; i++)
            swizzle = SetLane(swizzle, count + i, count);
        Rebind(b, constant);
        b->swizzle = swizzle;
    } else {
        swizzle = b->swizzle;
        for (i = 0; i < extra; i++)
            swizzle = SetLane(swizzle, count + i, component);
        b->swizzle = swizzle;
    }
    copy = fn_82B843F0(ctx, inst);
    copy->outputCount = total;
    copy->mask = (1 << total) - 1;
    copy->queued = 0;
    copy->bit30 = 0;
    copy->lanes.swizzle = (unsigned short)inst->lanes.raw;
    a = fn_82ACA920(ctx, a, a->value);
    a->count = total;
    index = match->index;
    copy->operands[index] = fn_82AD1978(copy, a);
    b = fn_82ACA920(ctx, b, b->value);
    b->count = total;
    index = 1 - match->index;
    copy->operands[index] = fn_82AD1978(copy, b);
    for (op = inst->inputs; Active(op); op = op->next)
        if (!op->count)
            fn_82AD1978(copy, op);
    if (constant) {
        fn_82AEFCD8(constant);
        constant->bit24 = 1;
    }
    Insert(pos, copy);
    swizzle = 0;
    for (i = 0; i < targetCopy->count; i++) {
        for (j = 0; j < b->count; j++) {
            U32 c = Lane(b, j);
            if ((!compare || Lane(targetCopy, i) == Lane(a, j)) && ((1 << c) & known) &&
                identity == values[c]) {
                fn_82B16910(copy, j, 15, fn_82B168F8(targetCopy->value, Lane(targetCopy, i)));
                swizzle = SetLane(swizzle, i, j);
                break;
            }
        }
    }
    count = targetCopy->count;
    op = fn_82AD17B0(ctx, copy);
    op->count = count;
    fn_82AD1270(op, 0);
    op->swizzle = swizzle;
    fn_82AFA378(ctx, inst);
    fn_82AFA378(ctx, copy);
    if (ctx->flags & 0x2000000)
        fn_82AFA478(ctx, copy, 0);
    if ((Byte)copy->moved) {
        copy->info &= ~0x70000u;
        Append(ctx->updates, copy);
    }
    return op;
}
