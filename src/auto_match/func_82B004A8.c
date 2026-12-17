typedef struct {
    unsigned prev;
    unsigned tag;
    unsigned val;
} Link_82B004A8;

typedef struct {
    int pad[2];
    unsigned : 18;
    unsigned kind : 7;
    unsigned : 7;
} Hdr_82B004A8;

typedef struct Node_82B004A8 {
    char pad0[4];
    struct Node_82B004A8 *next;
    char pad8[4];
    Hdr_82B004A8 *hdr;
    struct Node_82B004A8 **list;
} Node_82B004A8;

typedef struct {
    char pad[0xc];
    int f0c;
} Ctx_82B004A8;

extern Ctx_82B004A8 *fn_82ACA920(void *a, Ctx_82B004A8 *c, int v);
extern Node_82B004A8 *fn_82AFC3B8(void *a, void *b, Ctx_82B004A8 *x, void *c, Ctx_82B004A8 *y, int z,
                                  unsigned h, int s);
extern unsigned fn_82AD19D8(unsigned h, Hdr_82B004A8 *hdr, void *a);
extern void fn_82AD20C0(unsigned h, unsigned v, void *a);
extern unsigned fn_82B841E8(void *a, int z, int x, int k, int y, int w);
extern void fn_82AD1978(unsigned r, Node_82B004A8 *n);
extern unsigned char fn_82AF9DC8(void *a, void *b, Ctx_82B004A8 *c, void *d, Ctx_82B004A8 *e, unsigned h,
                                 int s);
extern void fn_82B8AC10(void *a, unsigned r, int x, int y);

static __forceinline void linkInsert(unsigned *h, unsigned r)
{
    Link_82B004A8 *l = (Link_82B004A8 *)((r & 0xfffffffe) + 0x24);
    l->prev = *h;
    *(unsigned *)(*h & 0xfffffffe) = (unsigned)l - 0x24;
    l->tag = (unsigned)h - 0x24;
    *h = (unsigned)&l->tag;
}

int fn_82B004A8(void *a, void *b, Ctx_82B004A8 *c3, Ctx_82B004A8 *c4, void *c5, Ctx_82B004A8 *c6,
                Ctx_82B004A8 *c7, unsigned h, Node_82B004A8 **out1, unsigned *out2, int s11, int s12)
{
    Ctx_82B004A8 *x;
    Ctx_82B004A8 *y;
    Node_82B004A8 *n;
    unsigned v;
    unsigned r;
    int ok;
    unsigned kind;
    unsigned char good;
    Node_82B004A8 **pp;
    Node_82B004A8 *t;

    x = fn_82ACA920(a, c3, c3->f0c);
    y = fn_82ACA920(a, c6, c6->f0c);
    n = fn_82AFC3B8(a, b, x, c5, y, *(int *)(h + 0x1c), h, s11);
    v = 0;
    kind = n->hdr->kind;
    good = kind >= 1 && kind <= 0x66;
    if (good)
        v = fn_82AD19D8(h, n->hdr, a);
    r = fn_82B841E8(a, *(int *)(h + 0x1c), 0, 0x75, 0, 0);
    linkInsert((unsigned *)((h & 0xfffffffe) + 0x24), r);
    fn_82AD1978(r, n);
    ok = 0;
    if (fn_82AF9DC8(a, b, c4, c5, c7, h, s12)) {
        x = fn_82ACA920(a, c4, c4->f0c);
        y = fn_82ACA920(a, c7, c7->f0c);
        t = fn_82AFC3B8(a, b, x, c5, y, *(int *)(h + 0x1c), h, s12);
        *out1 = n;
        *out2 = (unsigned)t;
        ok = 1;
    }
    if (v != 0)
        fn_82AD20C0(h, v, a);
    for (pp = n->list; *pp != n; pp = &(*pp)->next)
        ;
    *pp = n->next;
    n->list = 0;
    fn_82B8AC10(a, r, 0, 1);
    return ok;
}
