typedef struct Iface_823B65F8 Iface_823B65F8;

typedef struct IfaceVt_823B65F8 {
    void *pad[2];
    unsigned int (*f8)(Iface_823B65F8 *);
    void *pad2[0xe];
    Iface_823B65F8 *(*f44)(Iface_823B65F8 *);
} IfaceVt_823B65F8;

struct Iface_823B65F8 {
    IfaceVt_823B65F8 *vt;
    int pad;
    int pad2;
    int c;
};

typedef struct Sink_823B65F8 Sink_823B65F8;

typedef struct SinkVt_823B65F8 {
    void *pad[2];
    void (*f8)(void *, int, void *);
} SinkVt_823B65F8;

struct Sink_823B65F8 {
    SinkVt_823B65F8 *vt;
};

typedef struct Node_823B65F8 {
    struct Node_823B65F8 *left;
    struct Node_823B65F8 *parent;
    struct Node_823B65F8 *right;
    unsigned int key;
    Sink_823B65F8 *val;
    int pad;
    char color;
    char isnil;
} Node_823B65F8;

typedef struct Map_823B65F8 {
    int pad;
    Node_823B65F8 *head;
} Map_823B65F8;

typedef struct It_823B65F8 {
    Node_823B65F8 *p;
} It_823B65F8;

typedef struct Pair_823B65F8 {
    int first;
    unsigned int second;
} Pair_823B65F8;

typedef struct Ctx_823B65F8 {
    char pad[0x278];
    char c278[0x90];
    Iface_823B65F8 *svc;
} Ctx_823B65F8;

typedef struct Obj_823B65F8 {
    Ctx_823B65F8 *ctx;
    int pad4;
    int pad8;
    int link;
    int y;
    char pad14[0x70];
    Map_823B65F8 map;
} Obj_823B65F8;

extern unsigned char fn_8288B760(int);
extern void fn_823B4800(Pair_823B65F8 *);
extern void fn_8223C478(int, int, int);
extern void fn_828E9DB8(int, unsigned int, int);
extern unsigned __int64 fn_828B00A0(void *);
extern void fn_823B8800(int, unsigned __int64 *, Pair_823B65F8 *);
extern void fn_822315A0(unsigned int);

static Node_823B65F8 *Lbound_823B65F8(Map_823B65F8 *t, unsigned int key)
{
    Node_823B65F8 *pnode = t->head->parent;
    Node_823B65F8 *wherenode = t->head;

    while (!pnode->isnil) {
        if (pnode->key < key) {
            pnode = pnode->right;
        } else {
            wherenode = pnode;
            pnode = pnode->left;
        }
    }
    return wherenode;
}

static It_823B65F8 End_823B65F8(Map_823B65F8 *t)
{
    It_823B65F8 e;

    e.p = t->head;
    return e;
}

static It_823B65F8 Find_823B65F8(Map_823B65F8 *t, unsigned int key)
{
    It_823B65F8 where;
    It_823B65F8 e;

    where.p = Lbound_823B65F8(t, key);
    return *((where.p == t->head || key < where.p->key) ? (e = End_823B65F8(t), &e) : &where);
}

int fn_823B65F8(Obj_823B65F8 *o, unsigned int *a)
{
    int ok = 0;
    Pair_823B65F8 pr;

    if (o->link != 0 && fn_8288B760(o->link - 0x68) && o->y != 0) {
        unsigned int key = a[1];
        It_823B65F8 it = Find_823B65F8(&o->map, key);

        if (it.p != o->map.head) {
            if (key <= o->ctx->svc->vt->f8(o->ctx->svc)) {
                int c = o->ctx->svc->c;
                unsigned __int64 q;
                int pf;

                fn_823B4800(&pr);
                pf = pr.first;
                fn_8223C478(pf, c, 0);
                fn_828E9DB8(pf, key, c);
                it.p->val->vt->f8(it.p->val, pr.first, a);
                q = fn_828B00A0(o->ctx->c278);
                {
                    Iface_823B65F8 *t = (unsigned int)o->link != 0 ? (Iface_823B65F8 *)(o->link - 0x68) : 0;
                    fn_823B8800((int)t->vt->f44(t) + 0x30, &q, &pr);
                }
                ok = 1;
                if (pr.second != 0) {
                    fn_822315A0(pr.second);
                }
            }
        }
    }
    return ok;
}
