extern void *fn_82BC0088(void *, unsigned);
extern void fn_82BD3128(void *, int);
struct ScheduledInstruction;
extern unsigned char fn_82BD3260(struct ScheduledInstruction *instruction);

typedef struct Vec_82BB7C70 {
    int f0;
    unsigned size;
    void **data;
} Vec_82BB7C70;

typedef struct Cfg_82BB7C70 {
    char pad[0x10];
    int f10;
    int f14;
    int f18;
} Cfg_82BB7C70;

typedef struct Child_82BB7C70 {
    char pad[0xc];
    int fc;
    char pad2[4];
    int f14;
    char pad3[0xc];
    int f24;
    struct ScheduledInstruction *instruction;
} Child_82BB7C70;

typedef struct Kid_82BB7C70 {
    int f0;
    Child_82BB7C70 *child;
    int f8;
    int fc;
} Kid_82BB7C70;
struct Node_82BB7C70;

typedef struct Link_82BB7C70 {
    struct Node_82BB7C70 *target;
    int f4;
    int f8;
} Link_82BB7C70;

typedef struct Node_82BB7C70 {
    char pad[0xc];
    int fc;
    float f10;
    int f14;
    int f18;
    char pad2[0xc];
    int f28;
    char pad3[4];
    Vec_82BB7C70 *kids;
    Vec_82BB7C70 *links;
    int f38;
    int f3c;
} Node_82BB7C70;

typedef struct Obj_82BB7C70 {
    char pad[8];
    Cfg_82BB7C70 *cfg;
    char pad2[0xc];
    Vec_82BB7C70 *nodes;
    char pad3[0x50];
    int f6c;
} Obj_82BB7C70;

static void **At(Vec_82BB7C70 *v, unsigned i)
{
    if (i < v->size)
        return v->data + i;
    return (void **)fn_82BC0088(v, i);
}

typedef struct {
    Node_82BB7C70 *target;
    int flags;
} LinkSnapshot;

static __forceinline LinkSnapshot TakeSnapshot(Vec_82BB7C70 *links, unsigned int k)
{
    Link_82BB7C70 *link = (Link_82BB7C70 *)*At(links, k);
    LinkSnapshot value;
    {
        Node_82BB7C70 **target = &value.target;
        *target = link->target;
    }
    value.flags = link->f8;
    return value;
}

void fn_82BB7C70(Obj_82BB7C70 *o)
{
    int n, i, j, k, cnt, t, m, a, b;
    Node_82BB7C70 *nd;
    Child_82BB7C70 *ch;
    Link_82BB7C70 *lk;
    Cfg_82BB7C70 *cfg;
    double c;
    unsigned char fl;
    int x;
    Vec_82BB7C70 *lv;
    Node_82BB7C70 *tg;
    int f8;
    o->f6c = 0;
    n = o->nodes->size;
    for (i = n - 1; i >= 0; i--) {
        nd = (Node_82BB7C70 *)*At(o->nodes, i);
        j = 0;
        cnt = nd->kids->size;
        if (cnt > 0) {
            do {
                ch = ((Kid_82BB7C70 *)*At(nd->kids, j))->child;
                ch->f24 = ch->f24 + 1;
                {
                    Kid_82BB7C70 **entry = (Kid_82BB7C70 **)At(nd->kids, j);
                    t = ch->f14 + (*entry)->fc;
                    m = nd->f14;
                }
                if (m < t)
                    m = t;
                nd->f14 = m;
                fl = fn_82BD3260(ch->instruction);
                t = ch->fc;
                m = nd->fc;
                if (fl)
                    t = t + 1;
                if (m < t)
                    m = t;
                j = j + 1;
                nd->fc = m;
            } while (j < cnt);
        }
        fn_82BD3128(o->cfg, nd->f28);
        cfg = o->cfg;
        a = cfg->f10;
        b = cfg->f14;
        if (a > b) {
            x = cfg->f18 + a;
        } else {
            x = (a + b) / 2 + cfg->f18;
        }
        lv = nd->links;
        k = 0;
        nd->f18 = x;
        cnt = lv->size;
        if (cnt > 0) {
            do {
                lk = (Link_82BB7C70 *)*At(nd->links, k);
                if (lk->f8 == 0) {
                    tg = lk->target;
                    tg->f3c = tg->f3c + 1;
                }
                k = k + 1;
            } while (k < cnt);
        }
        m = o->f6c;
        if (m < nd->f14)
            m = nd->f14;
        o->f6c = m;
    }
    i = 0;
    if (n > 0) {
        c = 1.0;
        do {
            nd = (Node_82BB7C70 *)*At(o->nodes, i);
            k = 0;
            cnt = nd->links->size;
            if (cnt > 0) {
                do {
                    LinkSnapshot snap = TakeSnapshot(nd->links, k);
                    tg = snap.target;
                    f8 = snap.flags;
                    if (f8 == 0 && (t = tg->f3c) > 0) {
                        nd->f10 = (float)(c / (double)t) + nd->f10;
                    }
                    k = k + 1;
                } while (k < cnt);
            }
            if (nd->f3c > 0)
                nd->f10 = (float)((double)nd->f10 - c);
            i = i + 1;
        } while (i < n);
    }
}
