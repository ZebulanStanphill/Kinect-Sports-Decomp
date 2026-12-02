typedef struct Node_82D2D830 {
    struct Node_82D2D830 *next;
    struct Node_82D2D830 *prev;
    int a;
    int b;
    unsigned int flag : 1;
    unsigned int count : 31;
} Node_82D2D830;

typedef struct {
    char pad[0x280];
    Node_82D2D830 *free;
    int used;
} Pool_82D2D830;

typedef struct {
    Pool_82D2D830 **pp;
    int enabled;
    int pad8;
    Node_82D2D830 *head;
    int count;
} Mgr_82D2D830;

extern Pool_82D2D830 *fn_82D2BEE8(Mgr_82D2D830 *m);

Node_82D2D830 *fn_82D2D830(Mgr_82D2D830 *m, Node_82D2D830 *src)
{
    Node_82D2D830 *srcCopy = src;
    Pool_82D2D830 *pool;
    Node_82D2D830 *n;
    if (m->enabled != 0) {
        pool = *m->pp;
        if (pool->free != 0)
            goto have;
    }
    pool = fn_82D2BEE8(m);
have:
    n = pool->free;
    pool->free = n->next;
    pool->used = pool->used + 1;
    n->a = srcCopy->a;
    n->b = srcCopy->b;
    n->flag = srcCopy->flag;
    n->count = src->count;
    {
        struct Node_82D2D830 **pPrev = &n->prev;
        *pPrev = 0;
    }
    n->next = m->head;
    if (m->head != 0)
        m->head->prev = n;
    m->head = n;
    m->count = m->count + 1;
    return n;
}
