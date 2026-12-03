typedef struct Node_82EEB288 {
    struct Blk_82EEB288 *blk;   /* 0x00 */
    struct Node_82EEB288 *next; /* 0x04 */
} Node_82EEB288;

typedef struct Blk_82EEB288 {
    unsigned int base;         /* 0x00 */
    unsigned int used;         /* 0x04 */
    Node_82EEB288 *freeList;   /* 0x08 */
    struct Blk_82EEB288 *next; /* 0x0c */
    struct Blk_82EEB288 *prev; /* 0x10 */
} Blk_82EEB288;

typedef struct Pool_82EEB288 {
    Blk_82EEB288 *empty;   /* 0x00 */
    Blk_82EEB288 *partial; /* 0x04 */
    Blk_82EEB288 *full;    /* 0x08 */
    unsigned int size;     /* 0x0c */
    unsigned int count;    /* 0x10 */
    unsigned int off;      /* 0x14 */
    int stride;            /* 0x18 */
    int nblocks;           /* 0x1c */
    unsigned int trim;     /* 0x20 */
    unsigned int enabled;  /* 0x24 */
    unsigned int align;    /* 0x28 */
    int pad2c;
    int total; /* 0x30 */
} Pool_82EEB288;

extern void *fn_82A2A360(void);
extern Blk_82EEB288 *fn_82A28568(void *heap, int flags, unsigned int size);

Blk_82EEB288 *fn_82EEB288(Pool_82EEB288 *p)
{
    Blk_82EEB288 *b;
    Node_82EEB288 *prev;
    Node_82EEB288 *n;
    unsigned int i;

    b = fn_82A28568(fn_82A2A360(), 0, p->size);
    if (b == 0)
        return 0;
    prev = 0;
    p->total += p->size;
    b->base = (unsigned int)(((unsigned __int64)p->align + (__int64)(int)b + 0x1f) >> 5) << 5;
    for (i = 0; i < p->count; i++) {
        n = (Node_82EEB288 *)(p->stride * i + p->off + b->base);
        n->next = prev;
        n->blk = b;
        prev = n;
    }
    b->freeList = prev;
    b->next = 0;
    b->prev = 0;
    b->used = 0;
    p->nblocks++;
    return b;
}
