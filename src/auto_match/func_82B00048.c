typedef struct NodeBits_82B00048 {
    unsigned int pad31 : 1;
    unsigned int b30 : 1;
    unsigned int pad24 : 6;
    unsigned int b23 : 1;
    unsigned int pad22 : 1;
    unsigned int n19 : 3;
    unsigned int pad17 : 2;
    unsigned int f14 : 3;
    unsigned int pad1 : 13;
    unsigned int b0 : 1;
} NodeBits_82B00048;

typedef union NodeFlags_82B00048 {
    unsigned int w;
    NodeBits_82B00048 b;
} NodeFlags_82B00048;

typedef struct Item_82B00048 {
    unsigned int f0;
    unsigned int f4;
    unsigned int flags;
} Item_82B00048;

typedef struct Link2_82B00048 {
    unsigned int flags;
    unsigned int f4;
    struct Link2_82B00048 *next;
    unsigned int fc;
    Item_82B00048 *item;
} Link2_82B00048;

struct Node_82B00048;

typedef struct Link1_82B00048 {
    unsigned int f0;
    struct Link1_82B00048 *next;
    unsigned int f8;
    struct Node_82B00048 *node;
} Link1_82B00048;

typedef struct Node_82B00048 {
    Link1_82B00048 *head;
    Link2_82B00048 *list;
    NodeFlags_82B00048 fl;
    unsigned int fc;
    unsigned int f10;
    unsigned int f14;
    unsigned int f18[5];
    unsigned int *arr[8];
} Node_82B00048;

typedef struct Obj_82B00048 {
    unsigned int f0;
    unsigned int f4;
    unsigned int flags;
} Obj_82B00048;

typedef struct Res_82B00048 {
    unsigned int f0[4];
    void *f10;
} Res_82B00048;

void *memset(void *d, int c, unsigned int n);

extern unsigned char fn_82ACA5E0(Node_82B00048 *a);
extern unsigned int fn_82AF4E80(void *ctx, Item_82B00048 *ia, Node_82B00048 *a,
                                Item_82B00048 *ib, Node_82B00048 *b);
extern unsigned char fn_82B8D2B8(void *ctx, void *a, void *b, int c, int d);
extern unsigned char fn_82B857D8(Node_82B00048 *a, Node_82B00048 *b);
extern unsigned char fn_82AF6658(void *ctx, Node_82B00048 *a, Node_82B00048 *b,
                                 void **list, int c, unsigned char flag);
extern unsigned char fn_82B85910(Node_82B00048 *a, Node_82B00048 *b);
extern Res_82B00048 *fn_82AD19D8(Node_82B00048 *a, Node_82B00048 *b, void *ctx);
extern unsigned int fn_82AFA520(void *ctx, Node_82B00048 *a, Node_82B00048 *b,
                                Node_82B00048 *o, unsigned int m, int c,
                                unsigned char flag);
extern unsigned char fn_82ABDBE8(unsigned int *x, unsigned int *y);
extern int fn_82AF9758(void *ctx, Node_82B00048 *a, unsigned int *x,
                       Node_82B00048 *b, unsigned int *y, Node_82B00048 *o,
                       unsigned int *out, int z);
extern void fn_82AD20C0(void *p, Res_82B00048 *r, void *ctx);
extern void fn_82ADDE40(void *ctx, void *p);

static __forceinline int notNull1_82B00048(Link1_82B00048 *p)
{
    if (p)
        return 1;
    return 0;
}

static __forceinline int notNull2_82B00048(Link2_82B00048 *p)
{
    if (p)
        return 1;
    return 0;
}

static __forceinline int lessThan_82B00048(unsigned int i, unsigned int n)
{
    if (i < n)
        return 1;
    return 0;
}

static __forceinline unsigned char hasNode_82B00048(Link1_82B00048 *l,
                                                    Node_82B00048 *n)
{
    for (; notNull1_82B00048(l); l = l->next) {
        if (l->node == n)
            return 1;
    }
    return 0;
}

static __forceinline Item_82B00048 *findItem_82B00048(Link2_82B00048 *l)
{
    for (; notNull2_82B00048(l); l = l->next) {
        Item_82B00048 *it = l->item;
        if (it != 0 && (it->flags & 0x3f80) == 0x3700 &&
            (l->flags & 0xe000000) != 0)
            return it;
    }
    return 0;
}

int fn_82B00048(void *ctx, Node_82B00048 *a, Node_82B00048 *b,
                unsigned int *out, Obj_82B00048 *p5, unsigned char flag)
{
    unsigned int tmp;
    void *list[4];
    int result;
    int r;
    unsigned int mode;
    unsigned int i;
    unsigned int j;
    Item_82B00048 *ia;
    Item_82B00048 *ib;
    unsigned int d;
    unsigned char s;
    Node_82B00048 *first;
    Node_82B00048 *other;
    Res_82B00048 *res;
    unsigned int acc;

    memset(list, 0, sizeof(list));
    result = 2;
    mode = 0;

    if (fn_82ACA5E0(a)) {
        if (((*a->arr[0] >> 11) ^ a->fl.w) & 0x1c000)
            goto end;
        if (((*b->arr[0] >> 11) ^ b->fl.w) & 0x1c000)
            goto end;
    }
    if (b->fl.b.b0 ^ a->fl.b.b0)
        goto end;
    if (hasNode_82B00048(b->head, a))
        goto end;
    if (b->fl.b.b23 ^ a->fl.b.b23)
        goto end;

    ia = findItem_82B00048(a->list);
    ib = findItem_82B00048(b->list);
    if (ia != ib && flag == 0) {
        d = fn_82AF4E80(ctx, ia, a, ib, b);
        if (p5 != 0)
            d -= (p5->flags >> 5) & 7;
        if (d > 4)
            goto end;
        if (ia != 0 && ib != 0 && !fn_82B8D2B8(ctx, ia, ib, 1, 1))
            goto end;
    }
    if (!fn_82B857D8(a, b))
        goto end;
    if (!fn_82AF6658(ctx, a, b, list, 1, flag))
        goto end;
    if (!fn_82B8D2B8(ctx, a, b, 1, 1))
        goto end;

    if ((a->fl.w & 0x40000000) && (b->fl.w & 0x40000000))
        s = (b->f14 & ~7u) < (a->f14 & ~7u);
    else
        s = fn_82B85910(a, b);

    if (s) {
        first = a;
        other = b;
    } else {
        first = b;
        other = a;
    }
    res = fn_82AD19D8(first, other, ctx);
    mode = fn_82AFA520(ctx, a, b, other, p5 ? (p5->flags >> 5) & 7 : 0, 1, flag);
    if (mode != 0xffffffff) {
        acc = 0;
        for (i = 0; lessThan_82B00048(i, a->fl.b.n19); i++) {
            unsigned int *x = a->arr[i];
            unsigned int *y = b->arr[i];
            for (j = 0; j < i; j++) {
                if (fn_82ABDBE8(x, a->arr[j]) && fn_82ABDBE8(y, b->arr[j]))
                    break;
            }
            if (j < i)
                continue;
            r = fn_82AF9758(ctx, a, x, b, y, other, &tmp, 0);
            if (r != 0) {
                result = r;
                goto cleanup;
            }
            acc |= (tmp >> 15) & 7;
        }
        if ((acc & 5) != 5) {
            if (!fn_82ACA5E0(a) && mode < 2)
                mode = 2;
            result = 0;
        }
    }
cleanup:
    if (res != 0)
        fn_82AD20C0(res->f10, res, ctx);
end:
    for (i = 0; i < 4; i++) {
        if (list[i] != 0) {
            for (j = 0; j < i; j++) {
                if (list[i] == list[j])
                    break;
            }
            if (j == i)
                fn_82ADDE40(ctx, list[i]);
        }
    }
    *out = mode;
    return result;
}
