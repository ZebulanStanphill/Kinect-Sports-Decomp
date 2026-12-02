typedef struct Callback_82C06948 {
    int unused;
    void (*release)(struct Callback_82C06948 *self); /* 0x04 */
} Callback_82C06948;

typedef struct Lists_82C06948 {
    int unused;
    void *list4;  /* 0x04 */
    void *list8;  /* 0x08 */
    void *listC;  /* 0x0c */
    void *list10; /* 0x10 */
} Lists_82C06948;

typedef struct Pair_82C06948 {
    int unused;
    void *data; /* 0x04 */
} Pair_82C06948;

typedef struct Context_82C06948 {
    Callback_82C06948 *callback0; /* 0x000 */
    void *buffer4;                /* 0x004 */
    Callback_82C06948 *callback8; /* 0x008 */
    char pad00C[0x238 - 0xc];
    void *lock238;          /* 0x238 */
    void *lock23C;          /* 0x23c */
    void *buffer240;        /* 0x240 */
    Pair_82C06948 *pair244; /* 0x244 */
    Lists_82C06948 *lists;  /* 0x248 */
    char pad24C[0x260 - 0x24c];
    void *heap;      /* 0x260 */
    void *buffer264; /* 0x264 */
    void *buffer268; /* 0x268 */
    char pad26C[0x27c - 0x26c];
    int handle27C; /* 0x27c */
    int handle280; /* 0x280 */
    int handle284; /* 0x284 */
    int handle288; /* 0x288 */
} Context_82C06948;

extern int fn_82C10B28(void *heap, int tag, void *pptr);
extern int fn_82C11050(void *lock);
extern int fn_82C106C8(void *heap, int handle);

int fn_82C06948(Context_82C06948 *ctx)
{
    void *list4 = 0;
    int result;

    if (ctx->callback0 != 0) {
        if (ctx->callback0->release != 0)
            ctx->callback0->release(ctx->callback0);
        fn_82C10B28(ctx->heap, 8, &ctx->callback0);
    }
    fn_82C11050(ctx->lock23C);
    result = fn_82C11050(ctx->lock238);
    if (ctx->buffer4 != 0)
        fn_82C10B28(ctx->heap, 8, &ctx->buffer4);
    if (ctx->callback8 != 0) {
        if (ctx->callback8->release != 0)
            ctx->callback8->release(ctx->callback8);
        fn_82C10B28(ctx->heap, 8, &ctx->callback8);
    }
    if (ctx->buffer240 != 0)
        fn_82C10B28(ctx->heap, 8, &ctx->buffer240);
    if (ctx->pair244 != 0) {
        if (ctx->pair244->data != 0)
            fn_82C10B28(ctx->heap, 8, &ctx->pair244->data);
        fn_82C10B28(ctx->heap, 8, &ctx->pair244);
    }
    if (ctx->lists != 0) {
        if (ctx->lists->list10 != 0)
            fn_82C10B28(ctx->heap, 8, &ctx->lists->list10);
        if (ctx->lists->listC != 0)
            fn_82C10B28(ctx->heap, 8, &ctx->lists->listC);
        if (ctx->lists->list8 != 0)
            fn_82C10B28(ctx->heap, 8, &ctx->lists->list8);
        list4 = ctx->lists->list4;
        if (list4 != 0)
            fn_82C10B28(ctx->heap, 8, &list4);
        fn_82C10B28(ctx->heap, 8, &ctx->lists);
    }
    if (ctx->buffer264 != 0)
        result = fn_82C10B28(ctx->heap, 8, &ctx->buffer264);
    if (ctx->buffer268 != 0)
        fn_82C10B28(ctx->heap, 8, &ctx->buffer268);
    if (ctx->handle27C != 0)
        result = fn_82C106C8(ctx->heap, ctx->handle27C);
    if (ctx->handle280 != 0)
        result = fn_82C106C8(ctx->heap, ctx->handle280);
    if (ctx->handle284 != 0)
        result = fn_82C106C8(ctx->heap, ctx->handle284);
    if (ctx->handle288 != 0)
        result = fn_82C106C8(ctx->heap, ctx->handle288);
    fn_82C10B28(ctx->heap, 8, &ctx);
    return result;
}
