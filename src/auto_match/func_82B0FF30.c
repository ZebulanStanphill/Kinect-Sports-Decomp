typedef struct Item_82B0FF30 {
    unsigned int w0;
    int f04;
    int f08;
    int key;
} Item_82B0FF30;

typedef struct Node_82B0FF30 {
    unsigned int pad0 : 4;
    unsigned int count : 3;
    unsigned int mid : 12;
    unsigned int mask : 8;
    unsigned int low : 5;
    int f04;
    struct Node_82B0FF30 *next;
    struct Pool_82B0FF30 *owner;
    unsigned int f10;
} Node_82B0FF30;

typedef struct Pool_82B0FF30 {
    int f00;
    Node_82B0FF30 *head;
    unsigned int pad0 : 10;
    unsigned int n : 3;
    unsigned int rest : 19;
    int f0c[8];
    Item_82B0FF30 *entries[8];
} Pool_82B0FF30;

static __forceinline int notNull(Node_82B0FF30 *p)
{
    if (p)
        return 1;
    return 0;
}

void fn_82B0FF30(int a, Pool_82B0FF30 *src, Pool_82B0FF30 *dst)
{
    Node_82B0FF30 **link;
    Node_82B0FF30 **pp;
    Node_82B0FF30 *p;
    Node_82B0FF30 *q;
    Item_82B0FF30 *e;
    unsigned int n;
    unsigned int cnt;
    unsigned int mask;
    unsigned int i;
    unsigned int k;

    link = &src->head;
    n = dst->n;
    while (p = *link, notNull(p)) {
        if (p->f10 != 0) {
            cnt = p->count;
            mask = p->mask;
            for (i = 0; i < cnt; i++) {
                k = 0;
                e = src->entries[(mask >> (i * 2)) & 3];
                if (n != 0) {
                    for (k = 0; k < n; k++) {
                        if (e->key == dst->entries[k]->key &&
                            ((e->w0 ^ dst->entries[k]->w0) & 0x60) == 0)
                            break;
                    }
                }
                mask = (mask & ~(3 << (i * 2))) | (k << (i * 2));
            }
            pp = &p->owner->head;
            for (q = *pp; q != p; q = q->next)
                pp = &q->next;
            *pp = p->next;
            p->next = dst->head;
            dst->head = p;
            p->owner = dst;
            p->mask = mask;
        }
        if (*link == p)
            link = &p->next;
    }
}
