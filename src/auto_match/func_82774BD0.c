typedef struct Node_82774BD0 {
    struct Node_82774BD0 *next;
    int pad[3];
    int f10;
} Node_82774BD0;

typedef struct Page_82774BD0 {
    char e[0x7f * 0x14];
    struct Page_82774BD0 *next;
    int f9ec;
} Page_82774BD0;

typedef struct Pool_82774BD0 {
    Page_82774BD0 *first;
    Page_82774BD0 *cur;
    unsigned int used;
    Node_82774BD0 *freelist;
    void *alloc;
} Pool_82774BD0;

extern Page_82774BD0 *fn_8267BED0(void *, int, unsigned int *);

void fn_82774BD0(Pool_82774BD0 *pool)
{
    Node_82774BD0 *n;
    unsigned int u;
    int cnt;
    unsigned int sz;
    n = pool->freelist;
    if (n != 0) {
        pool->freelist = n->next;
    } else {
        u = pool->used;
        if (u < 0x7f) {
            cnt = u + 1;
            n = (Node_82774BD0 *)((char *)pool->cur + u * 0x14);
        } else {
            sz = 0xc4;
            n = (Node_82774BD0 *)fn_8267BED0(pool->alloc, 0x9f0, &sz);
            *(int *)((char *)n + 0x9ec) = 0;
            if (pool->cur != 0) {
                pool->cur->next = (Page_82774BD0 *)n;
            } else {
                pool->first = (Page_82774BD0 *)n;
            }
            cnt = 1;
            pool->cur = (Page_82774BD0 *)n;
        }
        pool->used = cnt;
    }
    if (n != 0) {
        n->f10 = 0;
    }
}
