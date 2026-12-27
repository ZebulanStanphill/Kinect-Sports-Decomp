#include "xdk/ucode_ir.h"

typedef XdkUcodeInstr Instr;
typedef XdkUcodeUse Use;
typedef XdkUcodeLinks Stack;

typedef struct Chunk {
    XdkUcodeLinks links;
    unsigned count;
    unsigned capacity;
    Instr *items[1];
} Chunk;

typedef struct Compiler {
    char pad00[0x28c];
    Stack *pending;
    char pad290[0x34];
    Instr **registers;
} Compiler;

typedef struct Binding {
    unsigned pad : 13;
    unsigned kind : 3;
    unsigned index : 16;
} Binding;

extern void fn_82AD1B28(Instr *);
extern Chunk *fn_82AD6090(Stack *, unsigned);
extern unsigned fn_82ADD120(Instr *);
extern void fn_82AEFCD8(Instr *);
extern void fn_82B0FC78(Compiler *, Instr *);
extern Instr *fn_82B103B8(Compiler *, Instr *);
extern Instr *fn_82B1E978(Compiler *, Instr *, unsigned, unsigned, unsigned *);
extern void fn_82B8AC10(Compiler *, Instr *, int, int);

static __forceinline void push(Stack *stack, Instr *value)
{
    Chunk *chunk;
    if (!(stack->prev & 1)) {
        chunk = (Chunk *)((stack->next & ~1u) - 4);
        if (chunk && chunk->count + 1 <= chunk->capacity)
            goto append;
    }
    chunk = fn_82AD6090(stack, 1);
append:
    {
        Instr **slot = chunk->items + chunk->count++;
        *slot = value;
    }
}

/* The queue mark is bit 26 of the instruction flags word. */
static __forceinline void enqueue(Compiler *ctx, Instr *value)
{
    if (ctx->pending && !(unsigned char)value->flags.queued) {
        value->flags.queued = 1;
        push(ctx->pending, value);
    }
}

static __forceinline void retarget(Use *use, Instr *value)
{
    Use **link = &use->value->users;
    Use *cur;
    cur = *link;
    while (cur != use) {
        link = &cur->nextUser;
        cur = *link;
    }
    *link = use->nextUser;
    use->nextUser = value->users;
    value->users = use;
    use->value = value;
}

static __forceinline unsigned compose(unsigned a, unsigned b)
{
    return ((((a >> ((b >> 5) & 6) & 3) << 2 | (a >> ((b >> 3) & 6) & 3)) << 2 | (a >> ((b >> 1) & 6) & 3))
            << 2) |
           (a >> ((b & 3) * 2) & 3);
}

static __forceinline int hasUse(Use *use)
{
    if (use)
        return 1;
    return 0;
}

static __forceinline int inRange(unsigned i, unsigned count)
{
    if (i < count)
        return 1;
    return 0;
}

static __forceinline Instr *merge(Compiler *ctx, Instr *value, unsigned i, unsigned j)
{
    unsigned map;
    Instr *result = fn_82B1E978(ctx, value, i, j, &map);
    Use **link = &value->users;
    Use *use;
    while (hasUse(use = *link)) {
        Instr *user = use->user;
        if (user) {
            if (use->flags.kind) {
                use->flags.swizzle = compose(map, use->flags.swizzle);
                enqueue(ctx, user);
            }
            retarget(use, result);
        }
        if (*link == use)
            link = &use->nextUser;
    }
    return result;
}

Instr *fn_82B161E8(Compiler *ctx, Instr *value, Stack *bound)
{
    Instr *next;
    switch ((int)value->flags.opcode) {
    case 0x6e:
        fn_82B0FC78(ctx, value);
        for (;;) {
            if (value->flags.extraCount > value->flags.operandCount)
                next = fn_82B103B8(ctx, value);
            else
                goto checkDuplicates;
        replaceValue:
            fn_82B0FC78(ctx, next);
            next->flags.pad22 |= 4;
            if ((unsigned char)((value->flags.pad22 >> 1) & 1)) {
                Binding *old = (Binding *)&value->pad0c[1];
                Binding *binding = (Binding *)&next->pad0c[1];
                next->flags.pad22 |= 2;
                next->pad0c[1] = (next->pad0c[1] & ~0x70000u) | ((*(unsigned short *)old & 7) << 16);
                {
                    unsigned index = fn_82ADD120(value);
                    binding->index = index;
                }
                push(bound, next);
                if (ctx->registers && old->kind) {
                    unsigned index = old->index;
                    /* The first two stores share a byte offset. Reload the table for each write. */
                    unsigned offset = index * sizeof(Instr *);
                    ((Instr **)((char *)ctx->registers + offset))[0] = next;
                    ((Instr **)((char *)ctx->registers + offset))[1] = next;
                    ctx->registers[index + 2] = next;
                    ctx->registers[index + 3] = next;
                }
            }
            fn_82B8AC10(ctx, value, 0, 1);
            if (ctx->pending) {
                next->flags.queued = 1;
                push(ctx->pending, next);
            }
            value = next;
            continue;
        checkDuplicates:
            {
                Instr *sources[4];
                unsigned modifiers[4];
                int channels[4];
                unsigned i, j;
                unsigned count = value->flags.operandCount;
                for (i = 0; inRange(i, count); ++i) {
                    Use *arg = ((Use **)(value + 1))[i];
                    sources[i] = arg->value;
                    modifiers[i] = arg->flags.modifiers;
                    channels[i] = arg->flags.swizzle & 3;
                    for (j = 0; j < i; ++j) {
                        if (sources[j] == sources[i] && modifiers[j] == modifiers[i] &&
                            channels[j] == channels[i])
                            break;
                    }
                    if (j < i) {
                        if (((Use **)(value + 1))[j]->value != sources[j]) {
                            unsigned temp = i;
                            i = j;
                            j = temp;
                        }
                        next = merge(ctx, value, i, j);
                        goto replaceValue;
                    }
                }
            }
            return value;
        }
        break;
    case 0x71:
    case 0x7c:
        break;
    case 0x7d:
        fn_82AEFCD8(value);
        break;
    default: {
        unsigned mask = (value->flags.pad0 >> 1) & 15;
        fn_82AD1B28(value);
        if (mask != ((value->flags.pad0 >> 1) & 15))
            enqueue(ctx, value);
        break;
    }
    }
    return value;
}
