typedef struct N_82685EC0 N_82685EC0;
typedef struct G_82685EC0 G_82685EC0;
typedef struct L_82685EC0 L_82685EC0;
struct N_82685EC0 {
    N_82685EC0 *prev;
    void *list;
    N_82685EC0 *gprev;
    void *glist;
    int val;
    G_82685EC0 *grp;
};
struct G_82685EC0 {
    int pad0[2];
    L_82685EC0 *owner;
    int count;
    char pad1[8];
    N_82685EC0 *glast;
};
struct L_82685EC0 {
    char pad0[0x18];
    int count;
    char pad1[0x30 - 0x1c];
    N_82685EC0 *last;
    char pad2[0x88 - 0x34];
    G_82685EC0 *cur;
};
extern G_82685EC0 *fn_82685C28(void *);
extern N_82685EC0 *fn_826859B0(void *);

static void LinkA(L_82685EC0 *l, N_82685EC0 *n)
{
    n->prev = l->last;
    n->list = &l->last;
    *(N_82685EC0 **)((char *)l->last + 4) = n;
    l->last = n;
}

static void LinkB(G_82685EC0 *g, N_82685EC0 *n)
{
    n->gprev = g->glast;
    n->glist = (char *)g + 0x10;
    *(N_82685EC0 **)((char *)g->glast + 0xc) = n;
    g->glast = n;
    g->count = g->count + 1;
}

void fn_82685EC0(L_82685EC0 *l, void *x, int val)
{
    struct X { char pad[0x18]; L_82685EC0 *owner; G_82685EC0 *g; } *xx = (struct X *)x;
    G_82685EC0 *g = xx->g;
    N_82685EC0 *n;
    if (g == 0) {
        g = fn_82685C28((char *)l + 0x40);
        *(void **)((char *)g + 8) = x;
        xx->g = g;
        xx->owner = l;
    }
    l->cur = g;
    n = fn_826859B0((char *)l + 0x1c);
    n->val = val;
    n->grp = g;
    LinkA(l, n);
    LinkB(g, n);
    l->cur = 0;
    l->count = l->count + 1;
}
