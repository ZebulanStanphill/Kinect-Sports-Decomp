typedef unsigned int uint;

typedef struct Obj_82B23950 {
    uint f0;
    uint f4;
    uint flags;
} Obj_82B23950;

typedef struct Elem_82B23950 {
    uint f0;
    uint f4;
    struct Elem_82B23950 *next;
    uint fc;
    Obj_82B23950 *obj;
} Elem_82B23950;

typedef struct Node_82B23950 {
    uint f0;
    Elem_82B23950 *elems;
    uint kind;
    uint pad[7];
    uint next;
} Node_82B23950;

typedef struct Item_82B23950 {
    uint f0;
    uint next;
    uint pad[10];
    uint flags;
} Item_82B23950;

typedef struct Hdr_82B23950 {
    uint f0;
    uint first2;
    uint pad[3];
    uint first;
} Hdr_82B23950;

typedef struct Ctx_82B23950 {
    uint f0;
    uint hdr;
    uint pad[8];
    uint flags;
} Ctx_82B23950;

typedef struct List_82B23950 {
    uint f0;
    uint f4;
} List_82B23950;

typedef struct Blk_82B23950 {
    uint l0;
    uint l1;
    uint count;
    uint cap;
    Obj_82B23950 *items[1];
} Blk_82B23950;

typedef struct Res_82B23950 {
    uint a;
    uint b;
} Res_82B23950;

extern List_82B23950 *fn_82ABE250(Ctx_82B23950 *ctx, int a, int b);
extern void fn_82B8EA70(Res_82B23950 *out, Obj_82B23950 *obj, Ctx_82B23950 *ctx, List_82B23950 *list);
extern void fn_82AA6648(List_82B23950 *list, void *blk, uint size);
extern void fn_82B44B88(Ctx_82B23950 *ctx);
extern void fn_82B18218(Ctx_82B23950 *ctx, Item_82B23950 *item, unsigned char *flag);

static __forceinline uint untag(uint p)
{
    return (p & 1) ? 0 : p;
}

static __forceinline int notNull(Elem_82B23950 *p)
{
    if (p)
        return 1;
    return 0;
}

static __forceinline void unlinkNode(uint node)
{
    List_82B23950 *l = (List_82B23950 *)(node & ~1u);
    *(uint *)(l->f4 & ~1u) = l->f0;
    *(uint *)(l->f0 & ~1u) = l->f4;
}

unsigned char fn_82B23950(Ctx_82B23950 *p)
{
    unsigned char result;
    List_82B23950 *list;
    uint n;
    uint v;
    Elem_82B23950 **pp;
    Elem_82B23950 *e;
    Obj_82B23950 *c;
    Blk_82B23950 *blk;
    uint m;
    Res_82B23950 res;
    unsigned char flag;

    result = 0;
    list = fn_82ABE250(p, 8, 0x26);
    list->f4 = (uint)list | 1;
    list->f0 = (uint)&list->f4 | 1;

    for (n = ((Hdr_82B23950 *)untag(p->hdr))->first; (n & 1) == 0 && n != 0;
         n = ((Node_82B23950 *)(n & ~1u))->next) {
        if ((((Node_82B23950 *)n)->kind & 0x3f80) == 0x3e80) {
            pp = &((Node_82B23950 *)n)->elems;
            while (notNull(e = *pp)) {
                c = e->obj;
                if (c != 0 && ((c->flags >> 26) & 1) == 0) {
                    fn_82B8EA70(&res, c, p, list);
                    result = (unsigned char)((res.b & 1) | result);
                }
                if (*pp == e)
                    pp = &e->next;
            }
        }
    }

    while (v = list->f4, (v & 1) == 0 && v != 0) {
        blk = (Blk_82B23950 *)((list->f0 & ~1u) - 4);
        c = blk->items[blk->count - 1];
        if (--blk->count == 0) {
            unlinkNode((uint)blk);
            fn_82AA6648(list, blk, (blk->cap + 4) * 4);
        }
        c->flags &= 0xfbffffff;
        fn_82B8EA70(&res, c, p, list);
        result = (unsigned char)((res.b & 1) | result);
    }

    if (result != 0)
        fn_82B44B88(p);
    if (result != 0 && (p->flags & 0x400) != 0) {
        flag = 0;
        for (m = ((Hdr_82B23950 *)(untag(p->hdr) & ~1u))->first2; (m & 1) == 0 && m != 0;
             m = ((Item_82B23950 *)(m & ~1u))->next) {
            if (((((Item_82B23950 *)m)->flags >> 19) & 1) != 0)
                fn_82B18218(p, (Item_82B23950 *)m, &flag);
        }
        result |= flag;
    }
    return result;
}
