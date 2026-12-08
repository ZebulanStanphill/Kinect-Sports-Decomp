typedef unsigned __int64 U64;

extern void RtlEnterCriticalSection(void *cs);
extern void RtlLeaveCriticalSection(void *cs);
extern int fn_82FA5358(int a, int b);
extern int fn_83055E98(void *ctx);

typedef struct Node_83051330 {
    U64 pos;                              /* 0x00 */
    int tag;                              /* 0x08 */
    unsigned int len;                     /* 0x0c */
    struct Node_83051330 *next;           /* 0x10 */
} Node_83051330;

typedef struct Ctx_83051330 {
    char pad0[0x10];
    char cs[0x68];                        /* 0x10 */
    int freeList;                         /* 0x78 */
    char pad7c[0x10];
    int handle;                           /* 0x8c */
} Ctx_83051330;

typedef struct List_83051330 {
    Node_83051330 *head;                  /* 0x00 */
    Node_83051330 *tail;                  /* 0x04 */
    int count;                            /* 0x08 */
} List_83051330;

typedef struct Queue_83051330 {
    char pad0[0x18];
    U64 start;                            /* 0x18 */
    int blockCount;                       /* 0x20 */
    char pad24[0x3c];
    Ctx_83051330 *ctx;                    /* 0x60 */
    char pad64[0x8];
    int blockSize;                        /* 0x6c */
    char pad70[0x4];
    unsigned int flags;                   /* 0x74 */
    char pad78[0x24];
    List_83051330 list;                   /* 0x9c */
    char padA8;
    unsigned char flagsA9;                /* 0xa9 */
} Queue_83051330;

unsigned int fn_83051330(Queue_83051330 *q, U64 *pos, int tag, unsigned int len,
                         unsigned char enable)
{
    unsigned int ret = 0;
    void *cs;
    Node_83051330 *n;
    Ctx_83051330 *ctx;
    unsigned int size;
    List_83051330 *l;

    if (enable != 0 && (q->flags & 0x8000000) == 0 && (q->flagsA9 & 0x40) == 0) {
        cs = q->ctx->cs;
        RtlEnterCriticalSection(cs);
        ctx = q->ctx;
        n = (Node_83051330 *)ctx->freeList;
        if (n != 0) {
            if (n->next == 0)
                ctx->freeList = 0;
            else
                ctx->freeList = (int)n->next;
        }
        RtlLeaveCriticalSection(cs);
        n->pos = *pos;
        n->tag = tag;
        size = q->blockSize * q->blockCount;
        if ((U64)len + *pos > (U64)size + q->start)
            ret = (unsigned int)q->start - (unsigned int)*pos + size;
        else
            ret = len;
        n->len = ret;
        n->next = 0;
        l = &q->list;
        if (l->tail == 0) {
            l->head = n;
            l->tail = n;
            l->count++;
        } else {
            l->tail->next = n;
            l->tail = n;
            l->count++;
        }
    } else {
        cs = q->ctx->cs;
        RtlEnterCriticalSection(cs);
        fn_82FA5358(q->ctx->handle, tag);
        fn_83055E98(q->ctx);
        RtlLeaveCriticalSection(cs);
    }
    return ret;
}
