typedef struct Node_82B29D20 Node_82B29D20;
typedef struct Edge_82B29D20 Edge_82B29D20;
typedef struct Item_82B29D20 Item_82B29D20;
typedef struct Elem_82B29D20 Elem_82B29D20;
typedef struct Sub_82B29D20 Sub_82B29D20;
typedef struct Obj_82B29D20 Obj_82B29D20;
typedef struct Ctx_82B29D20 Ctx_82B29D20;

typedef struct Bits_82B29D20 {
    unsigned int pad : 10;
    unsigned int b21 : 1;
    unsigned int b20 : 1;
    unsigned int skip : 1;
    unsigned int idx : 19;
} Bits_82B29D20;

struct Edge_82B29D20 {
    Node_82B29D20 *n0;      /* 0x00 */
    Node_82B29D20 *n1;      /* 0x04 */
    Edge_82B29D20 *next0;   /* 0x08 */
    Edge_82B29D20 *next1;   /* 0x0c */
};

struct Obj_82B29D20 {
    unsigned int f00[20];   /* 0x00 */
    Node_82B29D20 *node;    /* 0x50 */
};

struct Node_82B29D20 {
    unsigned int f00;               /* 0x00 */
    unsigned int f04;               /* 0x04 */
    Edge_82B29D20 *edges1;          /* 0x08 */
    Edge_82B29D20 *edges0;          /* 0x0c */
    unsigned int f10;               /* 0x10 */
    unsigned int items;             /* 0x14 tagged Item pointer */
    unsigned int f18[5];            /* 0x18 */
    unsigned int stamp;             /* 0x2c */
    Bits_82B29D20 bits;             /* 0x30 */
    Node_82B29D20 *parent;          /* 0x34 */
    Node_82B29D20 *child;           /* 0x38 */
    Node_82B29D20 *sibling;         /* 0x3c */
    unsigned int f40[4];            /* 0x40 */
    Obj_82B29D20 *obj;              /* 0x50 */
};

struct Sub_82B29D20 {
    unsigned int f00[7];            /* 0x00 */
    Node_82B29D20 *node;            /* 0x1c */
};

struct Elem_82B29D20 {
    unsigned int f00;               /* 0x00 */
    Elem_82B29D20 *next;            /* 0x04 */
    unsigned int f08;               /* 0x08 */
    Sub_82B29D20 *sub;              /* 0x0c */
};

struct Item_82B29D20 {
    Elem_82B29D20 *head;            /* 0x00 */
    unsigned int f04;               /* 0x04 */
    unsigned int flags;             /* 0x08 */
    unsigned int f0c[5];            /* 0x0c */
    Item_82B29D20 *list;            /* 0x20 */
    unsigned int f24;               /* 0x24 */
    unsigned int next;              /* 0x28 tagged */
};

struct Ctx_82B29D20 {
    unsigned int f00[23];           /* 0x00 */
    unsigned int f5c;               /* 0x5c */
    unsigned int f60[3];            /* 0x60 */
    unsigned int stamp;             /* 0x6c */
};

typedef struct ListHead_82B29D20 {
    unsigned int a;
    unsigned int b;
} ListHead_82B29D20;

extern unsigned char fn_82ABDBE8(Elem_82B29D20 *e, Elem_82B29D20 *r);
extern Obj_82B29D20 *fn_82AC68F0(Ctx_82B29D20 *ctx);
extern void fn_82AD20C0(Item_82B29D20 *list, Elem_82B29D20 *e, Ctx_82B29D20 *ctx);
extern void fn_82B1A4E0(Node_82B29D20 *a, ListHead_82B29D20 *l);
extern void fn_82B22850(Ctx_82B29D20 *ctx, ListHead_82B29D20 *l, unsigned int counter, int z);
extern void fn_82B26E08(Ctx_82B29D20 *ctx, Node_82B29D20 *a, Node_82B29D20 *b, int p4,
                        Node_82B29D20 *other, unsigned int counter);
extern Elem_82B29D20 *fn_82B41D68(Ctx_82B29D20 *ctx, Item_82B29D20 *it, Node_82B29D20 *n,
                                  int z, int one);

static __forceinline int notNull_82B29D20(void *p)
{
    if (p)
        return 1;
    return 0;
}

#define ITEMPTR(o) (((o) & 1) ? (Item_82B29D20 *)0 : (Item_82B29D20 *)(o))
#define ITEMNEXT(it) (((Item_82B29D20 *)((unsigned int)(it) & ~1u))->next)

void fn_82B29D20(Ctx_82B29D20 *ctx, Node_82B29D20 *a, Node_82B29D20 *b, int p4)
{
    Edge_82B29D20 *ed;
    Edge_82B29D20 *m;
    Node_82B29D20 *other;
    Node_82B29D20 *cur;
    Node_82B29D20 *c;
    Node_82B29D20 *t;
    Node_82B29D20 *x;
    Obj_82B29D20 *n;
    unsigned int *p;
    unsigned int limit;
    unsigned int counter;
    Item_82B29D20 *it;
    Item_82B29D20 *q;
    Elem_82B29D20 **pp;
    Elem_82B29D20 *e;
    Elem_82B29D20 *r;
    ListHead_82B29D20 L;

    for (ed = a->edges0; notNull_82B29D20(ed); ed = ed->next0) {
        other = ed->n0;
        if (other != b)
            goto found_other;
    }
    other = 0;
found_other:

    limit = ctx->f5c;
    counter = ctx->stamp + 1;
    ctx->stamp = counter;
    L.b = (unsigned int)&L | 1;
    L.a = (unsigned int)&L.b | 1;
    cur = b;
    for (;;) {
        n = fn_82AC68F0(ctx);
        n->node = cur;
        cur->obj = n;
        p = (unsigned int *)((unsigned int)n & ~1u);
        p[0] = L.a;
        *(unsigned int *)(L.a & ~1u) = (unsigned int)p;
        p[1] = (unsigned int)&L | 1;
        L.a = (unsigned int)(p + 1);
        c = cur->child;
        cur->stamp = counter;
        for (; c != 0; c = c->sibling) {
            if (!(unsigned char)c->bits.skip)
                break;
        }
        if (c != 0) {
            cur = c;
            continue;
        }
        for (;;) {
            if (cur == b)
                goto done;
            c = cur->sibling;
            if (c != 0) {
                cur = c;
                if (!(unsigned char)c->bits.skip)
                    break;
            } else {
                cur = cur->parent;
            }
        }
    }
done:
    fn_82B22850(ctx, &L, counter, 0);
    fn_82B1A4E0(a, &L);

    for (it = ITEMPTR(b->items); it != 0; it = ITEMPTR(ITEMNEXT(it))) {
        if ((it->flags & 0x3f80) == 0x3800) {
            r = fn_82B41D68(ctx, it, a, 0, 1);
            if (r != 0) {
                q = it->list;
                pp = &q->head;
                while (notNull_82B29D20(e = *pp)) {
                    if (fn_82ABDBE8(e, r) == 0)
                        fn_82AD20C0(q, e, ctx);
                    if (*pp == e)
                        pp = &e->next;
                }
                for (ed = b->edges1; notNull_82B29D20(ed); ed = ed->next1) {
                    t = ed->n1;
                    if (t != a && fn_82B41D68(ctx, it, t, 0, 1) == r)
                        goto found_peer;
                }
                t = 0;
found_peer:
                if (t == 0)
                    fn_82AD20C0(it, r, ctx);
            }
        }
    }

    for (it = ITEMPTR(other->items); it != 0; it = ITEMPTR(ITEMNEXT(it))) {
        if ((it->flags & 0x3f80) == 0x3800) {
            pp = &it->head;
            while (notNull_82B29D20(e = *pp)) {
                if (e->sub->node->stamp == counter)
                    fn_82AD20C0(it, e, ctx);
                if (*pp == e)
                    pp = &e->next;
            }
        }
    }

    for (ed = b->edges1; notNull_82B29D20(ed); ed = ed->next1) {
        t = ed->n1;
        if (t != a) {
            for (m = t->edges0; notNull_82B29D20(m); m = m->next0) {
                x = m->n0;
                if ((unsigned char)x->bits.b21)
                    goto found_x;
            }
            x = 0;
found_x:
            for (it = ITEMPTR(x->items); it != 0; it = ITEMPTR(ITEMNEXT(it))) {
                if ((it->flags & 0x3f80) == 0x3800) {
                    pp = &it->head;
                    while (notNull_82B29D20(e = *pp)) {
                        if (e->sub->node->bits.idx >= limit)
                            fn_82AD20C0(it, e, ctx);
                        if (*pp == e)
                            pp = &e->next;
                    }
                }
            }
        }
    }
    fn_82B26E08(ctx, a, b, p4, other, counter);
}
