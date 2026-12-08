struct Val_823B7DC0;
typedef struct SP_823B7DC0 { void *px; int *rep; } SP_823B7DC0;
typedef struct VtV_823B7DC0 {
    int p0;
    void (*f4)(struct Val_823B7DC0 *, SP_823B7DC0 *);
    int p8;
    void (*fc)(struct Val_823B7DC0 *, int, void *);
} VtV_823B7DC0;
typedef struct Val_823B7DC0 { VtV_823B7DC0 *vt; } Val_823B7DC0;
typedef struct TNode_823B7DC0 {
    struct TNode_823B7DC0 *left, *parent, *right;
    unsigned key;
    Val_823B7DC0 *val;
    char pad[0x19 - 0x14];
    unsigned char isnil;
} TNode_823B7DC0;
typedef struct Own_823B7DC0 { char pad[0xc]; int f0c; } Own_823B7DC0;
typedef struct Host_823B7DC0 { char pad[0x308]; Own_823B7DC0 *own; } Host_823B7DC0;
typedef struct Tree_823B7DC0 { int p0; struct TNode_823B7DC0 *head; } Tree_823B7DC0;
typedef struct Obj_823B7DC0 {
    Host_823B7DC0 *host;
    char pad[0x84 - 4];
    Tree_823B7DC0 t;
    char pad2[0x94 - 0x8c];
    char sig[1];
} Obj_823B7DC0;
typedef struct Msg_823B7DC0 { unsigned __int64 q; void *px; int *rep; } Msg_823B7DC0;
extern unsigned fn_8223C610(int, int, int, int);
extern unsigned char fn_8223AAC0(int *);
extern void fn_823B8510(void *, Msg_823B7DC0 *);
extern void fn_822315A0(int *);
void fn_823B7DC0(Obj_823B7DC0 *o, unsigned __int64 *q, int *id)
{
    unsigned key;
    Tree_823B7DC0 *tr;
    int *rep;
    void *px;
    TNode_823B7DC0 *best, *n, *it;
    TNode_823B7DC0 **pp;
    TNode_823B7DC0 *tmp1;
    SP_823B7DC0 sp;
    Msg_823B7DC0 m;
    key = fn_8223C610(*id, o->host->own->f0c, 0, 0);
    tr = &o->t;
    best = o->t.head;
    n = best->parent;
    while (n->isnil == 0) {
        if (n->key < key) {
            n = n->right;
        } else {
            best = n;
            n = n->left;
        }
    }
    if (best == tr->head || key < best->key) {
        tmp1 = tr->head;
        pp = &tmp1;
    } else {
        pp = &best;
    }
    it = *pp;
    if (it != o->t.head) {
        it->val->vt->f4(it->val, &sp);
        it->val->vt->fc(it->val, *id, sp.px);
        rep = sp.rep;
        px = sp.px;
        m.px = 0;
        m.rep = 0;
        m.q = *q;
        if (rep != 0 && fn_8223AAC0(rep) != 0) {
            m.rep = rep;
            m.px = px;
        }
        fn_823B8510(o->sig, &m);
        if (m.rep != 0) fn_822315A0(m.rep);
        if (sp.rep != 0) fn_822315A0(sp.rep);
    }
}
