typedef struct List_82AFD740 {
    unsigned int prev;      /* 0x0 tagged */
    unsigned int next;      /* 0x4 tagged */
} List_82AFD740;

typedef struct Flags_82AFD740 {
    unsigned int b0 : 5;
    unsigned int f5 : 1;    /* 0x04000000 */
    unsigned int b6 : 2;
    unsigned int f8 : 1;    /* 0x00800000 */
    unsigned int b9 : 1;
    unsigned int n10 : 3;   /* >> 19 & 7 */
    unsigned int b13 : 2;
    unsigned int n15 : 3;   /* >> 14 & 7 */
    unsigned int kind : 7;  /* >> 7 & 0x7f */
    unsigned int low : 7;
} Flags_82AFD740;

typedef struct Node_82AFD740 Node_82AFD740;

typedef struct Use_82AFD740 {
    int f0, f4, f8;
    Node_82AFD740 *node;    /* 0xc */
} Use_82AFD740;

struct Node_82AFD740 {
    int f0, f4;                 /* 0x0 */
    Flags_82AFD740 fl;          /* 0x8 */
    int fc;                     /* 0xc */
    short s10;                  /* 0x10 */
    unsigned short s12;         /* 0x12 */
    int f14, f18, f1c;          /* 0x14 */
    Node_82AFD740 *next;        /* 0x20 */
    int f24, f28;               /* 0x24 */
    Use_82AFD740 *ops[7];       /* 0x2c */
};

typedef struct Block_82AFD740 {
    unsigned int f0, f4;        /* 0x0 */
    unsigned int count;         /* 0x8 */
    unsigned int cap;           /* 0xc */
    Node_82AFD740 *items[1];    /* 0x10 */
} Block_82AFD740;

typedef struct Ctx_82AFD740 {
    char pad0[0x21c];
    Node_82AFD740 *head;        /* 0x21c */
    char pad1[0x6c];
    List_82AFD740 *list;        /* 0x28c */
    int pad290;
    List_82AFD740 *vec;         /* 0x294 */
} Ctx_82AFD740;

typedef struct Iter_82AFD740 {
    int a, b, c;
} Iter_82AFD740;

extern void fn_82B24700(Iter_82AFD740 *it, List_82AFD740 *l);
extern Node_82AFD740 **fn_82AF8720(Iter_82AFD740 *it);
extern unsigned char fn_82ABE2E0(Node_82AFD740 *n);
extern void fn_82B8AE98(Ctx_82AFD740 *c, Node_82AFD740 *n);
extern void fn_82B16698(Ctx_82AFD740 *c, Node_82AFD740 *n, List_82AFD740 *v);
extern Node_82AFD740 *fn_82B255B0(Ctx_82AFD740 *c, Node_82AFD740 *n, int a);
extern unsigned short fn_82ADD120(Node_82AFD740 *n);
extern Block_82AFD740 *fn_82AD6090(List_82AFD740 *l, int n);
extern void fn_82B8AC10(Ctx_82AFD740 *c, Node_82AFD740 *n, int a, int b);
extern void fn_82AA6648(List_82AFD740 *l, Block_82AFD740 *b, unsigned int size);
extern int fn_82ABDD90(Ctx_82AFD740 *c, unsigned int a, unsigned int b, unsigned int d);
extern void fn_82ABE5F8(Ctx_82AFD740 *c, Node_82AFD740 *n, int a, int b);

static __forceinline unsigned int tagNull_82AFD740(unsigned int n)
{
    return (n & 1) ? 0 : n;
}

static __forceinline unsigned int listTotal_82AFD740(List_82AFD740 *l)
{
    unsigned int total = 0;
    unsigned int p;
    for (p = tagNull_82AFD740(l->next); p != 0;
         p = tagNull_82AFD740(((List_82AFD740 *)(p & ~1u))->next))
        total += ((Block_82AFD740 *)p)->count;
    return total;
}

static __forceinline Block_82AFD740 *lastBlock_82AFD740(List_82AFD740 *l)
{
    if (l->next & 1)
        return 0;
    return (Block_82AFD740 *)((l->prev & ~1u) - 4);
}

int fn_82AFD740(Ctx_82AFD740 *ctx, unsigned int n, unsigned char flag, Node_82AFD740 *stop)
{
    List_82AFD740 *list;
    unsigned int total;
    Iter_82AFD740 it;
    Node_82AFD740 *buf[6];
    int s1, s2;
    unsigned char changed;
    unsigned int cnt;
    Node_82AFD740 *node;
    Node_82AFD740 **pp;

    if (stop == 0)
        stop = ctx->head;
    list = ctx->list;
    total = listTotal_82AFD740(list);
    if (total == n)
        return (int)stop;
    fn_82B24700(&it, list);
    s1 = it.b;
    s2 = it.c;
    do {
        changed = 0;
        it.b = s1;
        it.c = s2;
        cnt = total - n;
        while (cnt != 0) {
            unsigned int kind;
            node = *fn_82AF8720(&it);
            cnt--;
            kind = node->fl.kind;
            if (kind == 0x73)
                continue;
            if (fn_82ABE2E0(node)) {
                fn_82B8AE98(ctx, node);
            } else if (kind == 0x6e) {
                Node_82AFD740 *nn;
                unsigned int count;
                unsigned int i;
                nn = fn_82B255B0(ctx, node, 0);
                if (nn == 0)
                    continue;
                if ((unsigned char)node->fl.f8) {
                    List_82AFD740 *v;
                    Block_82AFD740 *blk;
                    unsigned int c;
                    nn->fl.f8 = 1;
                    nn->s12 = fn_82ADD120(node);
                    v = ctx->vec;
                    blk = lastBlock_82AFD740(v);
                    if (blk == 0 || blk->count + 1 > blk->cap)
                        blk = fn_82AD6090(v, 1);
                    c = blk->count;
                    blk->count = c + 1;
                    blk->items[c] = nn;
                }
                count = node->fl.n10;
                for (i = 0; i < count; i++)
                    buf[i] = node->ops[i]->node;
                fn_82B8AC10(ctx, node, 0, 1);
                for (i = 0; i < count; i++)
                    fn_82B16698(ctx, buf[i], ctx->vec);
            } else {
                fn_82B16698(ctx, node, ctx->vec);
                continue;
            }
            changed = 1;
        }
    } while (changed);

    if (!flag)
        return (int)stop;

    total = listTotal_82AFD740(ctx->list);
    if (total > n) {
        cnt = total - n;
        do {
            Block_82AFD740 *blk;
            Node_82AFD740 *item;
            list = ctx->list;
            blk = lastBlock_82AFD740(list);
            item = blk->items[blk->count - 1];
            if (--blk->count == 0) {
                unsigned int *lk = (unsigned int *)((unsigned int)blk & ~1u);
                unsigned int a, b;
                *(unsigned int *)(lk[1] & ~1u) = lk[0];
                a = lk[1];
                b = lk[0];
                *(unsigned int *)(b & ~1u) = a;
                fn_82AA6648(list, blk, (blk->cap + 4) * 4);
            }
            item->fl.f5 = 0;
        } while (--cnt != 0);
    }

    pp = &ctx->head;
    node = ctx->head;
    while (node != stop) {
        if ((unsigned char)node->fl.f5) {
            pp = &node->next;
        } else {
            *pp = node->next;
            fn_82ABE5F8(ctx, node,
                        fn_82ABDD90(ctx, node->fl.kind, node->fl.n10, node->fl.n15), 0);
        }
        node = *pp;
    }
    return 0;
}
