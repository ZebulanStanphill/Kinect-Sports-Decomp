#include "xdk/ucode_ir.h"

typedef unsigned int U32;
typedef XdkUcodeInstr Inst;
typedef XdkUcodeUse Use;
typedef struct Block Block;

typedef struct Edge {
    Block *target;
    char pad04[8];
    struct Edge *next;
} Edge;

struct Block {
    char pad00[8];
    Edge *successors;
    Edge *predecessors;
    U32 pad10;
    U32 first;
    U32 insert;
    U32 pad1c;
    U32 tail;
    U32 head;
};

typedef struct Context Context;

typedef struct Metadata {
    U32 reserved : 17;
    U32 reg : 15;
} Metadata;

extern __declspec(noreturn) void fn_82AA66A8(Context *, int, ...);
extern U32 _CountLeadingZeros(U32);
extern int fn_82ABDD90(Context *, int, int, int);
extern Use *fn_82AD17B0(Context *, Inst *);
extern Use *fn_82AD18C0(Context *, Inst *, U32);
extern Use *fn_82AD1978(Inst *, Use *);
extern void fn_82AD20C0(Inst *, Use *, Context *);
extern Inst *fn_82AD35E8(Context *, Block *, U32 *, Use *, Use *);
extern Use *fn_82B471E8(Context *, Use *, U32);
extern Inst *fn_82B84290(Context *, Block *);
extern Inst *fn_82B84350(Context *, Block *, U32 *, U32);
extern Inst *fn_82B8A3A0(Context *, int, float, float, float, float);
extern void fn_82B8AC10(Context *, Inst *, int, int);
extern void fn_82B8AE98(Context *, Inst *);

static __forceinline int Present(void *p)
{
    if (p)
        return 1;
    return 0;
}

static __forceinline unsigned char Marked(Inst *inst)
{
    return (*(U32 *)&inst->flags >> 5) & 1;
}

static __forceinline Use **Operands(Inst *inst)
{
    return (Use **)(inst + 1);
}

static __forceinline Metadata *Info(Context *ctx, Inst *inst)
{
    return (Metadata *)((char *)inst - 8 + fn_82ABDD90(ctx, 0x70, 0, 1));
}

static __forceinline Inst *Next(Inst *inst)
{
    U32 link = ((Inst *)((U32)inst & ~1U))->links.prev;
    if (link & 1)
        return 0;
    return (Inst *)link;
}

static __forceinline Inst *FindUser(Inst *inst)
{
    Use *use;
    for (use = inst->users; Present(use); use = use->nextUser) {
        if (use->user && use->user->flags.opcode == 0x6e && use->flags.kind)
            return use->user;
    }
    return 0;
}

static __forceinline unsigned char HasBranches(Block *block)
{
    return block->successors && block->successors->next;
}

static __forceinline Inst *MakeVector(Context *ctx, Block *block, U32 count, U32 tag, U32 reg)
{
    Inst *vec = fn_82B84350(ctx, block, &block->insert, count);
    U32 i;
    for (i = 0; i < count; i++) {
        Inst *part = fn_82B84290(ctx, block);
        Operands(vec)[i] = fn_82AD1978(vec, fn_82AD17B0(ctx, part));
        if (tag) {
            *((U32 *)part - 1) = tag;
            Info(ctx, part)->reg = reg;
        }
    }
    return vec;
}

unsigned char fn_82AD3EA8(Context *ctx, Block *block, Block *dest, Inst *output, U32 tag)
{
    unsigned char changed = 0;
    Inst *inst;
    U32 i;
restart:
    {
        XdkUcodeLinks *list = (XdkUcodeLinks *)&block->tail;
        inst = list->prev & 1 ? 0 : (Inst *)list->prev;
    }
    while (Present(inst)) {
        if (inst->flags.opcode == 0x75) {
            Use **slot = &inst->uses;
            Use *use;
            while (Present(use = *slot)) {
                if (use->flags.kind && Marked(use->value)) {
                    Inst *value = use->value;
                    Use *other;
                    U32 mask = 0;
                    U32 reg, count;
                    Inst *vector;
                    changed = 1;
                    for (other = inst->uses; Present(other); other = other->next) {
                        if (other->flags.kind && !((other->flags.component ^ use->flags.component) & 0xff0)) {
                            mask |= other->flags.component & 15;
                        }
                    }
                    mask = (mask & ~0xff0U) | (use->flags.component & 0xff0);
                    reg = mask & 0xfff;
                    for (other = output->uses; Present(other); other = other->next) {
                        if (other->flags.kind && Marked(other->value) &&
                            !(((other->flags.component & 0xff0) ^ reg) & ~15U))
                            break;
                    }
                    mask = reg & 15;
                    /* Three bits per component mask encode its population count. */
                    count = (((0x8da691691448ULL >> mask) >> mask) >> mask) & 7;
                    if (!other) {
                        Inst *vec = MakeVector(ctx, dest, count, tag, reg);
                        Use *input = fn_82AD17B0(ctx, vec);
                        Inst *copy = fn_82AD35E8(ctx, dest, &dest->insert, input, input);
                        other = fn_82AD17B0(ctx, copy);
                        *(U32 *)&copy->flags |= 0x20;
                        other->flags.component = reg;
                        other->flags.temp = 1;
                        fn_82AD1978(output, other);
                    }
                    vector = 0;
                    if (!tag) {
                        vector = Operands(other->value)[0]->value;
                    } else {
                        Inst *pending = 0;
                        Block *pred = block;
                        Inst *existing;
                        for (;;) {
                            Inst *part;
                            if (!pred->predecessors)
                                goto pred_err;
                            pred = pred->predecessors->target;
                            if (!pred) {
                            pred_err:
                                fn_82AA66A8(ctx, 0x12c0);
                            }
                            part = pred->first & 1 ? 0 : (Inst *)pred->first;
                            for (; part; part = Next(part)) {
                                if (*((U32 *)part - 1) == tag &&
                                    (Info(ctx, part)->reg & ~15U) == (reg & ~15U))
                                    break;
                            }
                            if (part && (existing = FindUser(part)) != 0)
                                break;
                            if (HasBranches(pred)) {
                                pending = fn_82B84350(ctx, pred, &pred->insert, count);
                                if (count) {
                                    int offset = fn_82ABDD90(ctx, 0x70, 0, 1) - 8;
                                    U32 bits = reg & 0x7fff;
                                    Use **args = Operands(pending);
                                    i = count;
                                    do {
                                        part = fn_82B84290(ctx, pred);
                                        *args = fn_82AD1978(pending, fn_82AD17B0(ctx, part));
                                        *((U32 *)part - 1) = tag;
                                        {
                                            U32 *word = (U32 *)((char *)part + offset);
                                            *word = (*word & ~0x7fff) | bits;
                                        }
                                        args++;
                                    } while (--i);
                                }
                                if (!vector)
                                    vector = pending;
                            }
                        }
                        if (pending) {
                            for (i = 0; i < count; i++) {
                                Inst *part = Operands(existing)[i]->value;
                                fn_82AD1978(part, fn_82AD18C0(ctx, pending, i));
                            }
                        }
                        if (!vector)
                            vector = existing;
                    }
                    mask = use->flags.component & 15;
                    if (value->flags.opcode == 3) {
                        Use *src = Operands(value)[0];
                        for (i = 0; i < src->flags.kind; i++) {
                            U32 bit = mask & ~(mask - 1);
                            U32 channel;
                            Use *component;
                            mask -= bit;
                            channel = 31 - _CountLeadingZeros(bit);
                            component = fn_82B471E8(ctx, src, i);
                            if ((Block *)component->value->block != block) {
                                Inst *part = fn_82B84290(ctx, block);
                                fn_82AD1978(part, component);
                                component = fn_82AD17B0(ctx, part);
                            }
                            if (channel >= vector->flags.operandCount)
                                fn_82AA66A8(ctx, 0x12c0);
                            fn_82AD1978(Operands(vector)[channel]->value, component);
                        }
                    } else {
                        float scalar = value->flags.opcode == 0x79 ? 0.0f : 1.0f;
                        Inst *constant = fn_82B8A3A0(ctx, 1, scalar, 0.0f, 0.0f, 0.0f);
                        Inst *part = fn_82B84290(ctx, block);
                        Inst *dst;
                        fn_82AD1978(part, fn_82AD18C0(ctx, constant, 0));
                        dst = Operands(vector)[31 - _CountLeadingZeros(mask)]->value;
                        fn_82AD1978(dst, fn_82AD17B0(ctx, part));
                    }
                    fn_82AD20C0(inst, use, ctx);
                    fn_82B8AE98(ctx, value);
                }
                if (*slot == use)
                    slot = &use->next;
            }
            if ((int)inst->uses == 0) {
                fn_82B8AC10(ctx, inst, 0, 1);
                goto restart;
            }
        }
        inst = Next(inst);
    }
    return changed;
}
