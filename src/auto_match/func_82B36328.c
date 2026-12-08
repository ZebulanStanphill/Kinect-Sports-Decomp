typedef struct ListHead_82B36328 {
    unsigned int prev;
    unsigned int first;
} ListHead_82B36328;

typedef struct Owner_82B36328 {
    unsigned char pad0[0x10];
    ListHead_82B36328 lists[3];
} Owner_82B36328;

typedef struct Node_82B36328 {
    unsigned int pad0[2];
    unsigned int : 5;
    unsigned int flag : 1;
    unsigned int : 12;
    unsigned int kind : 7;
    unsigned int : 7;
    unsigned int pad1[4];
    Owner_82B36328 *owner;
    unsigned int pad2[2];
    unsigned int next;
} Node_82B36328;

typedef struct Pool_82B36328 {
    unsigned int w0;
    unsigned int w1;
} Pool_82B36328;

typedef struct Block_82B36328 {
    unsigned int next;
    unsigned int prev;
    unsigned int count;
    unsigned int cap;
    Node_82B36328 *items[1];
} Block_82B36328;

typedef struct Ctx_82B36328 {
    unsigned char pad0[0x28];
    unsigned int flags;
    unsigned char pad1[0x28c - 0x2c];
    Pool_82B36328 *pool;
} Ctx_82B36328;

extern void *fn_82ABE250(Ctx_82B36328 *ctx, int size, int tag);
extern unsigned char fn_82B2B908(Ctx_82B36328 *ctx, Node_82B36328 *node, unsigned char *res);
extern void fn_82AA6648(Pool_82B36328 *pool, Block_82B36328 *blk, unsigned int size);
extern void fn_82ABE650(Ctx_82B36328 *ctx, unsigned int v);

static __forceinline int notEmpty_82B36328(Pool_82B36328 *p)
{
    unsigned int t = p->w1;
    if (t & 1)
        return 0;
    if (t == 0)
        return 0;
    return 1;
}

unsigned char fn_82B36328(Ctx_82B36328 *ctx, Owner_82B36328 *o)
{
    ListHead_82B36328 *h;
    unsigned int n;
    unsigned int saved;
    unsigned char res;
    Pool_82B36328 *p;
    Block_82B36328 *blk;
    Block_82B36328 *l;
    Node_82B36328 *node;

    if (o->lists[0].first & 1) {
        if (o->lists[1].first & 1) {
            n = o->lists[2].first;
            h = &o->lists[2];
        } else {
            n = o->lists[1].first;
            h = &o->lists[1];
        }
    } else {
        n = o->lists[0].first;
        h = &o->lists[0];
    }
    n = (n & 1) == 0 ? n : 0;
    while (n != 0) {
        do {
            ((Node_82B36328 *)n)->flag = 0;
            n = ((Node_82B36328 *)(n & ~1u))->next;
        } while ((n & 1) == 0 && n != 0);
        if (h == &o->lists[2])
            break;
        if (h != &o->lists[1] && (o->lists[1].first & 1) == 0) {
            n = o->lists[1].first;
            h = &o->lists[1];
        } else {
            n = o->lists[2].first;
            h = &o->lists[2];
        }
        if (n & 1)
            break;
    }

    res = 0;
    p = (Pool_82B36328 *)fn_82ABE250(ctx, 8, 0x26);
    ctx->pool = p;
    p->w1 = (unsigned int)p | 1;
    p->w0 = ((unsigned int)p + 4) | 1;
    saved = (ctx->flags >> 12) & 1;
    ctx->flags |= 0x1000;

restart:
    if (o->lists[0].first & 1) {
        if (o->lists[1].first & 1) {
            n = o->lists[2].first;
            h = &o->lists[2];
        } else {
            n = o->lists[1].first;
            h = &o->lists[1];
        }
    } else {
        n = o->lists[0].first;
        h = &o->lists[0];
    }
    n = (n & 1) == 0 ? n : 0;
    while (n != 0) {
        do {
            if ((unsigned char)((Node_82B36328 *)n)->flag == 0) {
                if (fn_82B2B908(ctx, (Node_82B36328 *)n, &res) != 0)
                    goto restart;
            }
            n = ((Node_82B36328 *)(n & ~1u))->next;
            if (n & 1)
                n = 0;
        } while (n != 0);
        if (h != &o->lists[2]) {
            if (h != &o->lists[1] && (o->lists[1].first & 1) == 0) {
                n = o->lists[1].first;
                h = &o->lists[1];
            } else {
                n = o->lists[2].first;
                h = &o->lists[2];
            }
            n = (n & 1) == 0 ? n : 0;
        }
    }

    while (notEmpty_82B36328(ctx->pool)) {
        p = ctx->pool;
        blk = (p->w1 & 1) ? 0 : (Block_82B36328 *)((p->w0 & ~1u) - 4);
        node = blk->items[blk->count - 1];
        if (--blk->count == 0) {
            l = (Block_82B36328 *)((unsigned int)blk & ~1u);
            *(unsigned int *)(l->prev & ~1u) = l->next;
            *(unsigned int *)(l->next & ~1u) = l->prev;
            fn_82AA6648(p, blk, (blk->cap + 4) * 4);
        }
        node->flag = 0;
        if (node->kind != 0x73 && node->owner == o)
            fn_82B2B908(ctx, node, &res);
    }
    fn_82ABE650(ctx, saved);
    ctx->pool = 0;
    return res;
}
