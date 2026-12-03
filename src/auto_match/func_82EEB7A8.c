typedef struct Node_82EEB7A8 {
    struct Blk_82EEB7A8 *blk;   /* 0x00 */
    struct Node_82EEB7A8 *next; /* 0x04 */
} Node_82EEB7A8;

typedef struct Blk_82EEB7A8 {
    unsigned int base;         /* 0x00 */
    unsigned int used;         /* 0x04 */
    Node_82EEB7A8 *freeList;   /* 0x08 */
    struct Blk_82EEB7A8 *next; /* 0x0c */
    struct Blk_82EEB7A8 *prev; /* 0x10 */
} Blk_82EEB7A8;

typedef struct Pool_82EEB7A8 {
    Blk_82EEB7A8 *empty;   /* 0x00 */
    Blk_82EEB7A8 *partial; /* 0x04 */
    Blk_82EEB7A8 *full;    /* 0x08 */
    unsigned int size;     /* 0x0c */
    unsigned int count;    /* 0x10 */
    unsigned int off;      /* 0x14 */
    int stride;            /* 0x18 */
    int nblocks;           /* 0x1c */
    unsigned int trim;     /* 0x20 */
    unsigned int enabled;  /* 0x24 */
} Pool_82EEB7A8;

extern void fn_82EEB3B8(Pool_82EEB7A8 *p, Blk_82EEB7A8 **list, Blk_82EEB7A8 **blk);
extern void fn_82EEB480(Pool_82EEB7A8 *p, Blk_82EEB7A8 **list, Blk_82EEB7A8 **blk);
extern void fn_82EEB408(Pool_82EEB7A8 *p);

int fn_82EEB7A8(Pool_82EEB7A8 *p, void *ptr)
{
    int hr = 0;
    Node_82EEB7A8 *n;
    Blk_82EEB7A8 *b;

    if (p->enabled == 0) {
        hr = 0x8000ffff;
    } else {
        n = (Node_82EEB7A8 *)((char *)ptr + p->off);
        b = n->blk;
        n->next = b->freeList;
        b->freeList = n;
        if (b->used < p->count) {
            if (--b->used == 0) {
                fn_82EEB3B8(p, &p->partial, &b);
                fn_82EEB480(p, &p->empty, &b);
                if (p->trim != 0)
                    fn_82EEB408(p);
            }
        } else {
            b->used--;
            fn_82EEB3B8(p, &p->full, &b);
            if (b->used == 0) {
                fn_82EEB480(p, &p->empty, &b);
                if (p->trim != 0)
                    fn_82EEB408(p);
            } else {
                fn_82EEB480(p, &p->partial, &b);
            }
        }
    }
    return hr;
}
