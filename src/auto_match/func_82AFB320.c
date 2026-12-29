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

struct Instruction {
    Operand *inputs, *users;
    U32 pad24 : 8;
    U32 moved : 1;
    U32 pad22 : 1;
    U32 operandCount : 3;
    U32 pad0 : 19;
    U32 pad0c;
    unsigned short flags, index;
    char pad14[0x18];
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

static __forceinline U32 Remap(U32 map, U32 swizzle)
{
    return ((((map >> ((swizzle >> 5) & 6)) & 3) << 2 | ((map >> ((swizzle >> 3) & 6)) & 3)) << 2 |
            ((map >> ((swizzle >> 1) & 6)) & 3))
               << 2 |
           ((map >> ((swizzle & 3) << 1)) & 3);
}

static __forceinline int Active(void *ptr)
{
    if (ptr)
        return 1;
    return 0;
}

static __forceinline int Nonzero(U32 bits)
{
    if (bits)
        return 1;
    return 0;
}

extern Byte fn_82AEFBB8(Instruction *, U32);
extern void fn_82AFA378(Compiler *, Instruction *);
extern Byte fn_82ABE2E0(Instruction *);
extern void fn_82B8AC10(Compiler *, Instruction *, Queue *, int);
extern Instruction *fn_82B255B0(Compiler *, Instruction *, Queue *);
extern U32 fn_82ADD120(Instruction *);
extern void fn_82B16698(Compiler *, Instruction *, Queue *);

static __forceinline Byte Compatible(U32 a, U32 b)
{
    if ((a & 24) && (b & 24))
        return 0;
    if ((a & 2) && (b & 1))
        return 0;
    if ((a & 4) && (b & 1))
        return 0;
    return 1;
}

static __forceinline U32 Combine(U32 mods, U32 other)
{
    if ((mods & 4) && (other & 2))
        mods -= 4;
    if (other & mods & 4) {
        mods -= 4;
        other -= 4;
    }
    if ((mods & 1) && (other & 2))
        other -= 2;
    return mods | other;
}

Instruction *fn_82AFB320(Compiler *ctx, Instruction *inst)
{
    Operand **link = &inst->users;
    Operand *use;
    Instruction *copy;
    U32 count, i;
    Instruction *values[4];

    /* Rebinding removes a user from this list. Advance only when the current link survives. */
    while (Active(use = *link)) {
        if (use->user && use->count) {
            U32 bits = 0, map, mods;
            Instruction *value;
            for (i = 0; i < use->count; i++)
                bits |= 1 << ((use->swizzle >> (2 * i)) & 3);
            value = 0;
            map = 0;
            mods = 0;
            while (Nonzero(bits)) {
                U32 c = 31 - _CountLeadingZeros(bits & ~(bits - 1));
                Operand *op = inst->operands[c];
                Instruction *source = op->value;
                if (!value)
                    value = source;
                else if (value != source)
                    goto advance;
                {
                    U32 shift = c * 2;
                    U32 lane = op->swizzle;
                    U32 shifted = (lane & 3) << shift;
                    U32 mask = 3u << shift;
                    map = (map & ~mask) | shifted;
                }
                mods = op->mods;
                bits -= bits & ~(bits - 1);
            }
            if (Compatible(mods, use->mods)) {
                mods = Combine(mods, use->mods);
                if (fn_82AEFBB8(use->user, mods)) {
                    Rebind(use, value);
                    use->swizzle = Remap(map, use->swizzle);
                    use->mods = mods;
                    fn_82AFA378(ctx, value);
                }
            }
        }
    advance:
        if (*link == use)
            link = &use->nextUser;
    }
    if (fn_82ABE2E0(inst)) {
        fn_82B8AC10(ctx, inst, ctx->work, 1);
        return inst;
    }
    copy = fn_82B255B0(ctx, inst, ctx->work);
    if (copy) {
        if ((Byte)inst->moved) {
            copy->moved = 1;
            copy->index = (unsigned short)fn_82ADD120(inst);
            Append(ctx->updates, copy);
        }
        count = inst->operandCount;
        for (i = 0; i < count; i++)
            values[i] = inst->operands[i]->value;
        fn_82B8AC10(ctx, inst, ctx->work, 1);
        for (i = 0; i < count; i++)
            fn_82B16698(ctx, values[i], ctx->updates);
        return copy;
    }
    return 0;
}
