typedef struct Node_82B09CD8 Node_82B09CD8;

typedef struct Edge_82B09CD8 {
    unsigned flags;
    struct Edge_82B09CD8 *nextOut, *nextIn;
    Node_82B09CD8 *src, *dst;
} Edge_82B09CD8;

struct Node_82B09CD8 {
    Edge_82B09CD8 *out, *in;
    unsigned bits, reserved[2], flags, reserved18;
    int block;
    unsigned reserved20, prev, next;
};

typedef struct Queue_82B09CD8 {
    struct Queue_82B09CD8 *next;
    unsigned data[3];
} Queue_82B09CD8;

typedef struct Context_82B09CD8 {
    char reserved[0x294];
    unsigned limit, maxCost;
    char pad[0x3d8 - 0x29c];
    Queue_82B09CD8 *freeQueue;
} Context_82B09CD8;

typedef struct Candidate_82B09CD8 {
    Node_82B09CD8 *node;
    unsigned channels[4], minimum, total;
} Candidate_82B09CD8;

typedef union Pair_82B09CD8 {
    unsigned __int64 bits[2];

    struct {
        unsigned __int64 mapping;
        unsigned info;
    } fields;
} Pair_82B09CD8;

extern Queue_82B09CD8 *fn_82ABE250(Context_82B09CD8 *, unsigned, unsigned);
extern void fn_82AF85E8(Queue_82B09CD8 *);
extern void fn_82B16698(Context_82B09CD8 *, Node_82B09CD8 *, unsigned);
extern unsigned char fn_82AF6268(Context_82B09CD8 *, Node_82B09CD8 *);
extern unsigned fn_82AF8E30(Context_82B09CD8 *, Node_82B09CD8 *, Node_82B09CD8 *, Pair_82B09CD8 *);
extern unsigned char fn_82B85910(Node_82B09CD8 *, Node_82B09CD8 *);
extern void fn_82AF8668(Queue_82B09CD8 *, Node_82B09CD8 *);
extern Node_82B09CD8 *fn_82AF7598(Queue_82B09CD8 *);
extern int fn_82B09BE0(Context_82B09CD8 *, Node_82B09CD8 *, Node_82B09CD8 *, unsigned *, Pair_82B09CD8 *);
extern unsigned fn_82AF54E0(Context_82B09CD8 *, Node_82B09CD8 *, Node_82B09CD8 *);
extern unsigned fn_82AF4FF8(Context_82B09CD8 *, Node_82B09CD8 *, Node_82B09CD8 *);
extern void fn_82AFA478(Context_82B09CD8 *, Node_82B09CD8 *, unsigned);
extern unsigned char fn_82AF7548(Queue_82B09CD8 *);
extern void fn_82B006B0(Context_82B09CD8 *, Node_82B09CD8 *, Node_82B09CD8 *, Pair_82B09CD8 *);

static __forceinline Node_82B09CD8 *Next(Node_82B09CD8 *node)
{
    unsigned link = ((Node_82B09CD8 *)((unsigned)node & ~1u))->next;
    return (link & 1) ? 0 : (Node_82B09CD8 *)link;
}

static __forceinline Node_82B09CD8 *Prev(Node_82B09CD8 *node)
{
    unsigned link = ((Node_82B09CD8 *)((unsigned)node & ~1u))->prev;
    return (link & 1) ? 0 : (Node_82B09CD8 *)((link & ~1u) - 0x28);
}

static __forceinline unsigned char After(Node_82B09CD8 *a, Node_82B09CD8 *b)
{
    if ((a->bits & 0x40000000) && (b->bits & 0x40000000))
        return (a->flags & ~7u) > (b->flags & ~7u);
    return fn_82B85910(a, b);
}

static __forceinline unsigned Mask(Node_82B09CD8 *n)
{
    unsigned mask = 0;
    Edge_82B09CD8 *e;
    for (e = n->in; e; e = e->nextIn)
        if (e->dst && (e->flags & 0xe000000))
            mask |= e->flags & 31;
    return mask;
}

unsigned char fn_82B09CD8(Context_82B09CD8 *ctx, Node_82B09CD8 *node, Node_82B09CD8 *inst, void *block,
                          Candidate_82B09CD8 *array, unsigned count, unsigned char check,
                          unsigned char *retry)
{
    Node_82B09CD8 *first = node, *last = node, *cur, *other, *best;
    Edge_82B09CD8 *edge, *e, *f;
    Queue_82B09CD8 *queue;
    Pair_82B09CD8 bestPair, pair;
    unsigned mask = 0, cost, bestCost, bestScore, bestMin, bestKind, bestRank;
    node->flags |= 6;
    if (check)
        mask = Mask(node);
    queue = fn_82ABE250(ctx, 16, 37);
    fn_82AF85E8(queue);
    for (edge = inst->in; edge; edge = edge->nextIn) {
        other = edge->dst;
        if (!other || node == other || node->block != other->block || ((node->bits ^ other->bits) & 0x3f80))
            continue;
        if (other->bits & 0x4000000)
            fn_82B16698(ctx, other, ctx->limit);
        if (fn_82AF6268(ctx, other) || fn_82AF8E30(ctx, node, other, &bestPair) > 4 || other == last ||
            other == first)
            continue;
        if (After(other, last)) {
            for (cur = Next(last); cur; cur = Next(cur)) {
                for (e = cur->out; e; e = e->nextOut)
                    if (e->src->flags & 4) {
                        cur->flags |= 4;
                        break;
                    }
                if (cur == other)
                    break;
            }
            last = other;
        }
        if (After(first, other)) {
            for (cur = Prev(first); cur; cur = Prev(cur)) {
                for (e = cur->in; e; e = e->nextIn)
                    if (e->dst && (e->dst->flags & 2)) {
                        cur->flags |= 2;
                        break;
                    }
                if (cur == other)
                    break;
            }
            first = other;
        }
        if (!(other->flags & 4) && !(other->flags & 2))
            fn_82AF8668(queue, other);
    }
    best = 0;
    bestCost = 10;
    bestRank = 0;
    bestKind = 0;
    bestMin = ~0u;
    bestScore = 0;
    while (!fn_82AF7548(queue)) {
        unsigned rank, score, minimum, kind, i, j;
        other = fn_82AF7598(queue);
        rank = fn_82AF8E30(ctx, node, other, &pair);
        if (fn_82B09BE0(ctx, node, other, &cost, &pair))
            continue;
        if (check && ((Mask(other) ^ mask) & 30)) {
            *retry = 1;
            continue;
        }
        if (cost >= 10) {
            fn_82AFA478(ctx, node, cost);
            continue;
        }
        score = fn_82AF54E0(ctx, node, other);
        if (!score) {
            if ((node->bits & 0x3f80) == 0x100)
                score = fn_82AF4FF8(ctx, node, other);
            else
                for (e = node->in; e; e = e->nextIn) {
                    if (e->dst && (e->flags & 0xe000000) && (e->dst->bits & 0x3f80) == 0x100) {
                        for (f = other->in; f; f = f->nextIn)
                            if (f->dst && (f->flags & 0xe000000) && (f->dst->bits & 0x3f80) == 0x100)
                                score |= fn_82AF4FF8(ctx, e->dst, f->dst);
                    }
                }
        }
        minimum = ~0u;
        for (i = 0; i < count; i++)
            if (array[i].node == other) {
                minimum = array[i].minimum;
                for (j = 0; j < (pair.fields.info & 31); j++) {
                    unsigned shift = j * 4;
                    unsigned __int64 bits = pair.bits[shift >> 6];
                    unsigned channel =
                        (unsigned)((bits & ((2ui64 << ((shift + 3) & 63)) - 1) & (~0ui64 << (shift & 63))) >>
                                   (shift & 63)) &
                        3;
                    unsigned n = array[i].channels[channel] - 1;
                    if (n < minimum)
                        minimum = n;
                }
            }
        kind = (pair.fields.info >> 5) & 7;
        if (score > bestScore ||
            (score == bestScore &&
             (minimum < bestMin ||
              (minimum == bestMin &&
               (kind > bestKind ||
                (kind == bestKind && (rank > bestRank || (rank == bestRank && cost < bestCost)))))))) {
            best = other;
            bestCost = cost;
            bestRank = rank;
            bestKind = kind;
            bestMin = minimum;
            bestScore = score;
            bestPair = pair;
        }
    }
    queue->next = ctx->freeQueue;
    ctx->freeQueue = queue;
    for (cur = first; cur; cur = Next(cur)) {
        cur->flags &= ~6u;
        if (cur == last)
            break;
    }
    if (bestCost > ctx->maxCost)
        best = 0;
    if (best)
        fn_82B006B0(ctx, node, best, &bestPair);
    return best != 0;
}
