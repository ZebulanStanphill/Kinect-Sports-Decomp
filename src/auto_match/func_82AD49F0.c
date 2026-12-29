#include "xdk/ucode_ir.h"

typedef unsigned int U32;
typedef struct Block Block;

typedef struct Edge {
    Block *target;
    struct Edge *prev;
    struct Edge *next;
} Edge;

struct Block {
    XdkUcodeLinks list;
    U32 pad08;
    Edge *edges;
    char pad10[0xc];
    U32 first;
    XdkUcodeLinks tail;
    U32 *bits;
    U32 group;
    U32 flags;
    char pad34[0x18];
    U32 reserved : 8;
    U32 selected : 1;
    U32 assigned : 1;
    U32 rest : 22;
    char pad50[0x20];
    Block *owner;
};

typedef struct Context {
    U32 pad00;
    U32 first;
} Context;

extern void fn_82AD2680(Context *, Block *, Block *);
extern unsigned char fn_82B8F618(Block *, Block *);
extern unsigned char fn_82ABDAA0(XdkUcodeInstr *);
extern unsigned char fn_82AD11D0(XdkUcodeInstr *);
extern __declspec(noreturn) void fn_82AA66A8(Context *, int, ...);

static __forceinline Block *Next(Block *block)
{
    U32 next = ((Block *)((U32)block & ~1U))->list.prev;
    if (next & 1)
        return 0;
    return (Block *)next;
}

static __forceinline XdkUcodeInstr *NextInst(XdkUcodeInstr *inst)
{
    U32 link = ((XdkUcodeInstr *)((U32)inst & ~1U))->links.prev;
    if (link & 1)
        return 0;
    return (XdkUcodeInstr *)link;
}

static __forceinline Block *First(Context *ctx)
{
    if (ctx->first & 1)
        return 0;
    return (Block *)ctx->first;
}

static __forceinline XdkUcodeInstr *Last(XdkUcodeLinks *tail)
{
    if (tail->prev & 1)
        return 0;
    return (XdkUcodeInstr *)((tail->next & ~1U) - 0x28);
}

static __forceinline int HasEdge(Edge *edge)
{
    if (edge)
        return 1;
    return 0;
}

static __forceinline unsigned char Special(U32 op)
{
    return op == 0x56 || op == 0x57 || op == 0x59 || op == 0x5a || op == 0x54 || op == 0x55;
}

static __forceinline U32 Contains(U32 *bits, U32 index)
{
    U32 words = (((*bits & 0x7ffff) + 31) >> 3) & ~3U;
    return *(U32 *)((char *)bits + (words + (((index >> 5) + 1) * 4))) & (1U << (index & 31));
}

static __forceinline U32 GetPair(U32 *bits, U32 index)
{
    U32 pos = index * 2;
    U32 words = (((*bits & 0x7ffff) + 31) >> 3) & ~3U;
    U32 lo = pos & 31;
    U32 hi = (index * 2 + 1) & 31;
    U32 value = *(U32 *)((char *)bits + ((words + ((((index * 2) >> 5) + 1) * 2)) * 2));
    return (value & ((2U << hi) - 1) & (~0U << lo)) >> lo;
}

static __forceinline void MoveAfter(Block *block, Block *after)
{
    XdkUcodeLinks *item = (XdkUcodeLinks *)((U32)block & ~1U);
    XdkUcodeLinks *anchor = (XdkUcodeLinks *)((U32)after & ~1U);
    *(U32 *)(item->prev & ~1U) = item->next;
    *(U32 *)(item->next & ~1U) = item->prev;
    item->prev = anchor->prev;
    *(U32 *)(anchor->prev & ~1U) = (U32)&item->prev;
    item->next = (U32)&anchor->prev;
    anchor->prev = (U32)item;
}

unsigned char fn_82AD49F0(Context *ctx, Block *target, U32 kind, U32 group, U32 skip, Block *head,
                          Block **last, Block **next)
{
    unsigned char assigned = target->assigned;
    unsigned char found = 0;
    Block *tail = head;
    Block *previous = 0;
    Block *cursor = 0;
    Block *block = First(ctx);
    while (block) {
        if (block->group != skip && Contains(block->bits, target->flags & 0x7ffff)) {
            XdkUcodeLinks *end = &block->tail;
            XdkUcodeInstr *inst = Last(end);
            Edge *edge;
            unsigned char match;
            if (inst && Special(inst->flags.opcode))
                found = 1;
            for (edge = block->edges; HasEdge(edge); edge = edge->next) {
                Block *other = edge->target;

                if (!Contains(other->bits, target->flags & 0x7ffff)) {
                    U32 index = other->flags & 0x7ffff;
                    if (!((1U << (index & 31)) & block->bits[(index >> 5) + 1])) {
                        fn_82AD2680(ctx, block, other);
                    }
                }
            }
            match = fn_82B8F618(block, target);
            if (match) {
                MoveAfter(block, head);
                if (head == tail)
                    tail = block;
                head = block;
                block->group = group;
            } else if (!assigned) {
                MoveAfter(block, tail);
                tail = block;
                block->group = skip;
            }
            if ((match || !(unsigned char)block->assigned) && (!(inst = Last(end)) || !fn_82ABDAA0(inst))) {
                U32 value = GetPair(block->bits, target->flags & 0x7ffff);
                unsigned char select = value == 3 || value == kind;

                for (inst = block->first & 1 ? 0 : (XdkUcodeInstr *)block->first; inst;
                     inst = NextInst(inst)) {
                    if (!fn_82AD11D0(inst))
                        fn_82AA66A8(ctx, 0xdd5);
                }
                block->owner = target;
                block->flags |= 0x800000;
                block->selected = select;
                block->assigned = 1;
            }
            if (previous)
                previous->flags |= 0x8000000;
            previous = block;
        }
        if (cursor) {
            if (block == Next(cursor)) {
                cursor = block;
                block = Next(block);
            } else
                block = Next(cursor);
        } else if (block == First(ctx)) {
            cursor = block;
            block = Next(cursor);
        } else
            block = First(ctx);
    }
    *last = tail;
    *next = Next(head);
    return found;
}
