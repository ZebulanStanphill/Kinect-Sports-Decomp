typedef unsigned int U32;
typedef unsigned char Byte;
typedef struct Block Block;

typedef struct Edge {
    Block *to;
    Block *from;
    struct Edge *nextSucc, *nextPred;
} Edge;

typedef struct Member {
    Block *block;
    struct Member *next;
} Member;

typedef struct Region {
    U32 pad00[4];
    Member first;
} Region;

typedef struct Compiler {
    U32 tail, head;
} Compiler;

struct Block {
    U32 prev, next;
    Edge *preds, *succs;
    U32 lists[6];
    U32 *bits;
    void *group;
    U32 pad23 : 9;
    U32 replaced : 1;
    U32 keep : 1;
    U32 redirect : 1;
    U32 pinned : 1;
    U32 index : 19;
    Block *parent;
    U32 pad38[3];
    U32 high44 : 4;
    U32 weight : 28;
    U32 pad48;
    U32 high4c : 12;
    U32 marked : 1;
    U32 label : 19;
    Block *replacement;
    U32 pad54[8];
    Region *region;
};

static __forceinline int Active(void *p)
{
    if (p)
        return 1;
    return 0;
}

extern __declspec(noreturn) void fn_82AA66A8(Compiler *, int);
extern void fn_82B8AC10(Compiler *, void *, void *, int);
extern void fn_82B8F328(Block *, Block *, Compiler *);
extern void fn_82B8F1B0(Block *, Block *, Compiler *);
extern void fn_82B1F310(Compiler *, void *, Byte *, Block *);
extern void fn_82B44B88(Compiler *);
extern void fn_82B18218(Compiler *, Block *, Byte *);
extern Byte fn_82B25E80(Compiler *, Block *, Block *, int);

static __forceinline Byte ManyPreds(Edge *edge)
{
    return edge && edge->nextPred;
}

static __forceinline Block *Listed(U32 p)
{
    if (p & 1)
        return 0;
    return (Block *)p;
}

static __forceinline Compiler *Owner(Block *block)
{
    U32 page = *(U32 *)((U32)block & ~4095u);
    return *(Compiler **)(page + 0x94);
}

static __forceinline U32 Clamp(U32 x)
{
    return x > 0xfffffff ? 0xfffffff : x;
}

void fn_82B26E08(Compiler *ctx, Block *from, Block *to, void *term, Block *exitBlock, void *group)
{
    Block *block, *last, *tail, *target;
    Edge *pred;
    Member *m;
    Byte keep, changed, result;
    if (from->label || from->marked || from->weight != 1) {
        if (!(ctx->head & 1))
            for (block = (Block *)ctx->head; block; block = Listed(((Block *)((U32)block & ~1u))->next)) {
                Block *dst;

                if (group) {
                    if (block->group != group)
                        continue;
                    dst = block->replacement;
                } else {
                    U32 i = to->index;
                    Block *p;
                    if (!(block->bits[1 + (i >> 5)] & (1 << (i & 31))))
                        continue;
                    for (p = block; p; p = p->parent)
                        if (p->pinned)
                            break;
                    if (!p)
                        fn_82AA66A8(Owner(block), 0x12c0);
                    if (p != to)
                        continue;
                    dst = block;
                }
                if (!dst->label)
                    dst->label = from->label;
                if (!dst->marked)
                    dst->marked = from->marked;
                dst->weight = Clamp(from->weight + dst->weight - 1);
            }
    }
    fn_82B8AC10(ctx, term, 0, 1);
    keep = 0;
    for (pred = exitBlock->preds; Active(pred); pred = pred->nextPred) {
        Edge *succ;
        if (pred->from == from)
            continue;
        for (succ = pred->from->succs; Active(succ); succ = succ->nextSucc) {
            if ((Byte)succ->to->pinned) {
                keep = 1;
                goto found;
            }
        }
    }
found:
    last = 0;
    m = &to->region->first;
    if ((int)m->block) {
        for (; Active(m); m = m->next) {
            Block *b = m->block;
            if (!(Byte)b->replaced && (Byte)b->redirect) {
                last = b;
                if (group)
                    last = b->replacement;
                else
                    b->redirect = 0;
                fn_82B8AC10(ctx, (last->lists[5] & 1) ? 0 : (void *)((last->lists[4] & ~1u) - 0x28), 0, 1);
                fn_82B8F328(last, exitBlock, ctx);
            }
        }
    }
    fn_82B8F1B0(from, exitBlock, ctx);
    if (group) {
        Edge **link;
        fn_82B8F1B0(from, to, ctx);
        target = to->replacement;
        link = &target->preds;
        for (pred = *link; Active(pred); pred = *link) {
            if (pred->from != from)
                fn_82B8F1B0(pred->from, target, ctx);
            if (*link == pred)
                link = &pred->nextPred;
        }
    } else {
        to->pinned = 0;
        target = to;
    }
    if (!keep)
        exitBlock->keep = 0;
    changed = 1;
    if (group)
        fn_82B1F310(ctx, group, &changed, 0);
    else {
        Byte other;
        fn_82B44B88(ctx);
        other = 0;
        changed = 0;
        fn_82B1F310(ctx, 0, &other, from);
        fn_82B18218(ctx, exitBlock, &changed);
    }

    /* If the first merge absorbs the last redirected block, continue from its replacement. */
    tail = last;
    if (fn_82B25E80(ctx, from, target, 1)) {
        result = 1;
        if (last == target)
            tail = from;
    } else
        result = changed;
    if (tail && !ManyPreds(exitBlock->preds))
        result |= fn_82B25E80(ctx, tail, exitBlock, 1);
    if (result)
        fn_82B44B88(ctx);
}
