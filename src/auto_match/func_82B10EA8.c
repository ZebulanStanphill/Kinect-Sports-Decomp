typedef struct Node_82B10EA8 Node_82B10EA8;
typedef struct Link_82B10EA8 Link_82B10EA8;

typedef struct DLink_82B10EA8 {
    unsigned int prev;
    Node_82B10EA8 *next;
} DLink_82B10EA8;

typedef struct Graph_82B10EA8 {
    char pad[0x18];
    DLink_82B10EA8 nodes;
} Graph_82B10EA8;

struct Node_82B10EA8 {
    int unk0;
    Link_82B10EA8 *links;
    unsigned int pad0 : 10;
    unsigned int portCount : 3;
    unsigned int pad1 : 5;
    unsigned int kind : 7;
    unsigned int pad2 : 7;
    int unkC[4];
    Graph_82B10EA8 *graph;
    int unk20;
    DLink_82B10EA8 link;
    Link_82B10EA8 *ports[1];
};

typedef struct LinkBits_82B10EA8 {
    unsigned int pad0 : 4;
    unsigned int count : 3;
    unsigned int pad1 : 12;
    unsigned int select : 8;
    unsigned int low : 5;
} LinkBits_82B10EA8;

struct Link_82B10EA8 {
    LinkBits_82B10EA8 b;
    int unk4;
    Link_82B10EA8 *next;
    Node_82B10EA8 *owner;
    Node_82B10EA8 *target;
};

typedef struct Ctx_82B10EA8 {
    char pad[0x28];
    unsigned int flags;
} Ctx_82B10EA8;

extern Node_82B10EA8 *fn_82B10120(Ctx_82B10EA8 *ctx, Graph_82B10EA8 *g, Node_82B10EA8 *owner,
                                  unsigned int sel, unsigned int low, int extra);
extern Node_82B10EA8 *fn_82B84350(Ctx_82B10EA8 *ctx, Graph_82B10EA8 *g, int a, unsigned int count);
extern unsigned char fn_82B85910(Node_82B10EA8 *a, Node_82B10EA8 *b);
extern void *fn_82AD17B0(Ctx_82B10EA8 *ctx, Node_82B10EA8 *n);
extern Link_82B10EA8 *fn_82AD1978(Node_82B10EA8 *n, void *p);

static int NotNull_82B10EA8(Link_82B10EA8 *p)
{
    if (p) {
        return 1;
    }
    return 0;
}

static int Less_82B10EA8(unsigned int a, unsigned int b)
{
    if (a < b) {
        return 1;
    }
    return 0;
}

static Node_82B10EA8 *Find_82B10EA8(Link_82B10EA8 *l)
{
    Node_82B10EA8 *t;

    for (; NotNull_82B10EA8(l); l = l->next) {
        t = l->target;
        if (t != 0 && t->kind == 0x6E && l->b.count != 0) {
            return t;
        }
    }
    return 0;
}

static unsigned int Mask_82B10EA8(unsigned int n, LinkBits_82B10EA8 b)
{
    unsigned int mask = 0;
    unsigned int i = 0;
    unsigned int shift;

    if (n != 0) {
        shift = 0;
        do {
            i++;
            mask |= 1 << ((b.select >> shift) & 3);
            shift += 2;
        } while (i < b.count);
    }
    return mask;
}

static unsigned char IsSingle_82B10EA8(unsigned int m)
{
    if (m != 0 && m - (m & ~(m - 1)) == 0) {
        return 1;
    }
    return 0;
}

static __forceinline void Move_82B10EA8(Link_82B10EA8 *l, Node_82B10EA8 *to)
{
    Link_82B10EA8 **pp = &l->owner->links;
    Link_82B10EA8 *p;

    for (p = *pp; p != l; p = p->next) {
        pp = &p->next;
    }
    *pp = l->next;
    l->next = to->links;
    to->links = l;
}

static __forceinline void Insert_82B10EA8(DLink_82B10EA8 *head, DLink_82B10EA8 *nl)
{
    nl->next = head->next;
    ((Node_82B10EA8 *)((unsigned int)head->next & ~1u))->link.prev = (unsigned int)&nl->next;
    nl->prev = (unsigned int)&head->next | 1;
    head->next = (Node_82B10EA8 *)((char *)nl - 0x24);
}

Node_82B10EA8 *fn_82B10EA8(Ctx_82B10EA8 *ctx, Link_82B10EA8 *l, int extra)
{
    Node_82B10EA8 *t = l->target;
    unsigned int count = l->b.count;
    Node_82B10EA8 *owner = l->owner;
    unsigned int low = l->b.low & 0x19;
    Graph_82B10EA8 *g = t->graph;
    Node_82B10EA8 *o;
    Node_82B10EA8 *found;
    unsigned int j;
    unsigned int k;
    unsigned int sel;
    unsigned int shift;
    Link_82B10EA8 **port;

    if (IsSingle_82B10EA8(Mask_82B10EA8(count, l->b))) {
        o = fn_82B10120(ctx, g, owner, l->b.select & 3, low, extra);
        Move_82B10EA8(l, o);
        l->b.select = 0;
        l->owner = o;
        if (ctx->flags & 0x80000) {
            found = Find_82B10EA8(o->links);
            if (found != 0 && fn_82B85910(t, found)) {
                for (j = 0; j < l->b.count; j++) {
                    unsigned int n = found->portCount;
                    k = 0;
                    for (port = found->ports; Less_82B10EA8(k, n); port++) {
                        if ((*port)->owner == o) {
                            l->b.select = ((k << 2 | k) << 2 | k) << 2 | k;
                            break;
                        }
                        k++;
                    }
                }
                Move_82B10EA8(l, found);
                l->owner = found;
            }
        }
    } else {
        Node_82B10EA8 *n;

        o = fn_82B84350(ctx, g, 0, count);
        n = (Node_82B10EA8 *)((unsigned int)o & ~1u);
        Insert_82B10EA8(&g->nodes, &n->link);
        Move_82B10EA8(l, o);
        sel = l->b.select;
        l->owner = o;
        if (count != 0) {
            Link_82B10EA8 **dst;
            shift = 0;
            dst = o->ports;
            do {
                *dst++ = fn_82AD1978(
                    o, fn_82AD17B0(ctx, fn_82B10120(ctx, g, owner, (sel >> shift) & 3, low, extra)));
                shift += 2;
            } while (--count != 0);
        }
        l->b.select = 0xE4;
    }
    if (low != 0) {
        l->b.low = l->b.low - low;
    }
    return o;
}
