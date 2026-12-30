typedef struct PairInfo_82B0A2F8 {
    unsigned __int64 a;
    unsigned __int64 b;
} PairInfo_82B0A2F8;

typedef struct Node_82B0A2F8 Node_82B0A2F8;

typedef struct Edge_82B0A2F8 {
    int m0;
    struct Edge_82B0A2F8 *nextOut;
    struct Edge_82B0A2F8 *nextIn;
    Node_82B0A2F8 *src;
    Node_82B0A2F8 *dst;
} Edge_82B0A2F8;

struct Node_82B0A2F8 {
    Edge_82B0A2F8 *outEdges;
    Edge_82B0A2F8 *inEdges;
    unsigned int pad_hi : 5;
    unsigned int flag26 : 1;
    unsigned int pad_mid : 12;
    unsigned int key : 7;
    unsigned int pad_lo : 7;
    int m0c;
    int m10;
    unsigned int flags;
    int m18;
    void *block;
    int m20;
    unsigned int prevLink;
    unsigned int nextLink;
};

typedef struct Block_82B0A2F8 {
    int pad[7];
    unsigned int head;
} Block_82B0A2F8;

typedef struct Ctx_82B0A2F8 {
    char pad[0x294];
    unsigned int limitA;
    unsigned int limitB;
} Ctx_82B0A2F8;

extern void fn_82B16698(Ctx_82B0A2F8 *ctx, Node_82B0A2F8 *cand, unsigned int limit);
extern unsigned char fn_82AF6268(Ctx_82B0A2F8 *ctx, Node_82B0A2F8 *cand);
extern unsigned int fn_82AF8E30(Ctx_82B0A2F8 *ctx, Node_82B0A2F8 *node, Node_82B0A2F8 *cand,
                                PairInfo_82B0A2F8 *info);
extern unsigned int fn_82AF54E0(Ctx_82B0A2F8 *ctx, Node_82B0A2F8 *node, Node_82B0A2F8 *cand);
extern int fn_82B09BE0(Ctx_82B0A2F8 *ctx, Node_82B0A2F8 *node, Node_82B0A2F8 *cand, unsigned int *cost,
                       PairInfo_82B0A2F8 *info);
extern void fn_82AFA478(Ctx_82B0A2F8 *ctx, Node_82B0A2F8 *node, unsigned int cost);
extern void fn_82B006B0(Ctx_82B0A2F8 *ctx, Node_82B0A2F8 *node, Node_82B0A2F8 *best, PairInfo_82B0A2F8 *info);

static __forceinline Node_82B0A2F8 *PrevNode_82B0A2F8(Node_82B0A2F8 *n)
{
    unsigned int p = *(unsigned int *)(((unsigned int)n & ~1u) + 0x24);
    if (p & 1) {
        return 0;
    }
    return (Node_82B0A2F8 *)((p & ~1u) - 0x28);
}

static __forceinline Node_82B0A2F8 *NextNode_82B0A2F8(Node_82B0A2F8 *n)
{
    unsigned int p = *(unsigned int *)(((unsigned int)n & ~1u) + 0x28);
    if (p & 1) {
        return 0;
    }
    return (Node_82B0A2F8 *)p;
}

static __forceinline int NotNull_82B0A2F8(Edge_82B0A2F8 *e)
{
    if (e != 0)
        return 1;
    return 0;
}

unsigned char fn_82B0A2F8(Ctx_82B0A2F8 *ctx, Node_82B0A2F8 *node, Block_82B0A2F8 *block)
{
    Node_82B0A2F8 *best = 0;
    unsigned int bestScore;
    unsigned int bestPriority;
    int key;
    Node_82B0A2F8 *cur;
    PairInfo_82B0A2F8 curInfo;
    PairInfo_82B0A2F8 bestInfo;

    node->flags |= 6;
    key = node->key;
    bestScore = 0;
    bestPriority = 0;

    for (cur = PrevNode_82B0A2F8(node); cur != 0; cur = PrevNode_82B0A2F8(cur)) {
        Edge_82B0A2F8 *e;
        for (e = cur->inEdges; NotNull_82B0A2F8(e); e = e->nextIn) {
            if (e->dst != 0 && e->dst->block == block && (e->dst->flags & 2)) {
                cur->flags |= 2;
                goto next_prev;
            }
        }
        if ((int)cur->key == key) {
            if ((unsigned char)cur->flag26) {
                fn_82B16698(ctx, cur, ctx->limitA);
            }
            if (!fn_82AF6268(ctx, cur)) {
                unsigned int score = fn_82AF8E30(ctx, node, cur, &curInfo);
                if (score <= 4) {
                    unsigned int prio = fn_82AF54E0(ctx, node, cur);
                    if (prio >= bestPriority && (prio != bestPriority || score > bestScore)) {
                        unsigned int cost;
                        if (fn_82B09BE0(ctx, node, cur, &cost, &curInfo) == 0) {
                            if (cost <= ctx->limitB) {
                                best = cur;
                                bestScore = score;
                                bestPriority = prio;
                                bestInfo = curInfo;
                            } else {
                                fn_82AFA478(ctx, node, cost);
                            }
                        }
                    }
                }
            }
        }
    next_prev:;
    }

    for (cur = NextNode_82B0A2F8(node); cur != 0; cur = NextNode_82B0A2F8(cur)) {
        Edge_82B0A2F8 *e;
        for (e = cur->outEdges; NotNull_82B0A2F8(e); e = e->nextOut) {
            if (e->src->block == block && (e->src->flags & 4)) {
                cur->flags |= 4;
                goto next_next;
            }
        }
        if ((int)cur->key == key) {
            if ((unsigned char)cur->flag26) {
                fn_82B16698(ctx, cur, ctx->limitA);
            }
            if (!fn_82AF6268(ctx, cur)) {
                unsigned int score = fn_82AF8E30(ctx, node, cur, &curInfo);
                if (score <= 4) {
                    unsigned int prio = fn_82AF54E0(ctx, node, cur);
                    if (prio >= bestPriority && (prio != bestPriority || score > bestScore)) {
                        unsigned int cost;
                        if (fn_82B09BE0(ctx, node, cur, &cost, &curInfo) == 0) {
                            if (cost <= ctx->limitB) {
                                best = cur;
                                bestScore = score;
                                bestPriority = prio;
                                bestInfo = curInfo;
                            } else {
                                fn_82AFA478(ctx, node, cost);
                            }
                        }
                    }
                }
            }
        }
    next_next:;
    }

    for (cur = (block->head & 1) ? 0 : (Node_82B0A2F8 *)block->head; cur != 0; cur = NextNode_82B0A2F8(cur)) {
        cur->flags &= ~6u;
    }

    if (best != 0) {
        fn_82B006B0(ctx, node, best, &bestInfo);
    }
    return 0 != best;
}
