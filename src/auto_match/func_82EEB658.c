typedef struct Node_82EEB658 {
    struct Blk_82EEB658 *blk;         /* 0x00 */
    struct Node_82EEB658 *next;       /* 0x04 */
} Node_82EEB658;

typedef struct Blk_82EEB658 {
    unsigned int base;                /* 0x00 */
    unsigned int used;                /* 0x04 */
    Node_82EEB658 *freeList;          /* 0x08 */
    struct Blk_82EEB658 *next;        /* 0x0c */
    struct Blk_82EEB658 *prev;        /* 0x10 */
} Blk_82EEB658;

typedef struct Pool_82EEB658 {
    Blk_82EEB658 *empty;              /* 0x00 */
    Blk_82EEB658 *partial;            /* 0x04 */
    Blk_82EEB658 *full;               /* 0x08 */
    unsigned int size;                /* 0x0c */
    unsigned int count;               /* 0x10 */
    unsigned int off;                 /* 0x14 */
    int stride;                       /* 0x18 */
    int nblocks;                      /* 0x1c */
    unsigned int trim;                /* 0x20 */
    unsigned int enabled;             /* 0x24 */
} Pool_82EEB658;

extern Blk_82EEB658 *fn_82EEB288(Pool_82EEB658 *p);
extern void fn_82EEB3B8(Pool_82EEB658 *p, Blk_82EEB658 **list, Blk_82EEB658 **blk);
extern void fn_82EEB480(Pool_82EEB658 *p, Blk_82EEB658 **list, Blk_82EEB658 **blk);

static __forceinline void Take_82EEB658(Pool_82EEB658 *p, Blk_82EEB658 *b, void **out)
{
    Node_82EEB658 *n = b->freeList;
    if (n != 0) {
        b->freeList = n->next;
        n->next = 0;
        *out = (char *)n - p->off;
    }
}

int fn_82EEB658(Pool_82EEB658 *p, void **out)
{
    Blk_82EEB658 *b;
    int hr;

    if (out == 0) {
        hr = 0x80070057;
        goto done;
    }
    *out = 0;
    if (p->enabled == 0)
        goto fail;
    if (p->partial != 0) {
        b = p->partial;
        if (++b->used == p->count) {
            fn_82EEB3B8(p, &p->partial, &b);
            fn_82EEB480(p, &p->full, &b);
        }
        Take_82EEB658(p, b, out);
        if (*out == 0)
            goto fail;
        hr = 0;
        goto done;
    }
    if (p->empty != 0) {
        b = p->empty;
        b->used++;
        fn_82EEB3B8(p, &p->empty, &b);
        if (b->used == p->count) {
        } else {
            fn_82EEB480(p, &p->partial, &b);
            Take_82EEB658(p, b, out);
            if (*out == 0)
                goto fail;
            hr = 0;
            goto done;
        }
        fn_82EEB480(p, &p->full, &b);
        Take_82EEB658(p, b, out);
        if (*out == 0)
            goto fail;
        hr = 0;
        goto done;
    }
    b = fn_82EEB288(p);
    if (b != 0) {
        b->used++;
        if (b->used == p->count)
            fn_82EEB480(p, &p->full, &b);
        else
            fn_82EEB480(p, &p->partial, &b);
        Take_82EEB658(p, b, out);
        if (*out == 0)
            goto fail;
        hr = 0;
        goto done;
    }
    if (*out != 0) {
    } else {
        goto fail;
    }
    hr = 0;
    goto done;
fail:
    hr = 0x8007000e;
done:
    return hr;
}
