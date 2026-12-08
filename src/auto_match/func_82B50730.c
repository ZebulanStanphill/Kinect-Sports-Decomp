typedef struct Block_82B50730 {
    struct Block_82B50730 *next;
} Block_82B50730;

typedef struct Pool_82B50730 {
    int pad0;
    Block_82B50730 *free;       /* 0x04 */
} Pool_82B50730;

typedef struct Ctx_82B50730 {
    char pad0[0x3cc];
    Pool_82B50730 pool;         /* 0x3cc */
} Ctx_82B50730;

typedef struct Iter_82B50730 {
    Ctx_82B50730 *ctx;
    Block_82B50730 *stack;
} Iter_82B50730;

typedef struct Entry_82B50730 {
    int pad0;
    int type;                   /* 0x04 */
    char pad8[8];
    unsigned int last;          /* 0x10 */
} Entry_82B50730;

typedef struct Node_82B50730 {
    char pad0[0x18];
    void *children;             /* 0x18 */
} Node_82B50730;

extern void fn_82B50498(Iter_82B50730 *it, void *list, void *ctx);
extern Entry_82B50730 *fn_82B50558(Iter_82B50730 *it);
extern void fn_82AA66A8(void *ctx, int code);

static __forceinline void FreeBlock(Pool_82B50730 *pool, Block_82B50730 *b)
{
    b->next = pool->free;
    pool->free = b;
}

static __forceinline void ReleaseIter(Iter_82B50730 *it)
{
    Pool_82B50730 *pool = &it->ctx->pool;
    it->stack->next = pool->free;
    pool->free = it->stack;
}

static __forceinline void FreeBlock2(Pool_82B50730 *pool, Block_82B50730 *b)
{
    b->next = pool->free;
    pool->free = b;
}

unsigned char fn_82B50730(void *ctx, Node_82B50730 *node)
{
    unsigned char done = 0;
    unsigned char found;
    unsigned char result;
    Iter_82B50730 it;
    Entry_82B50730 *e;

    if (node->children == 0)
        return 1;
    found = 0;
    fn_82B50498(&it, node->children, ctx);
    while ((e = fn_82B50558(&it)) != 0) {
        if (e->type != 0x14) {
            fn_82AA66A8(ctx, 0x12c1);
            done = 1;
            break;
        }
        found = 1;
        if (e->last == 0) {
            done = 1;
            break;
        }
    }
    result = !found | done;
    FreeBlock(&it.ctx->pool, it.stack);
    return result;
}
