typedef struct Node_82933C18 Node_82933C18;

typedef struct NodeVt_82933C18 {
    void *f0;
    Node_82933C18 *(*clone)(Node_82933C18 *self);
} NodeVt_82933C18;

struct Node_82933C18 {
    NodeVt_82933C18 *vt;
};

typedef struct Obj_82933C18 {
    void *vt;
    int f4;
    int f8;
    int fC;
    Node_82933C18 *a;
    Node_82933C18 *b;
    Node_82933C18 *c;
    int f1c;
} Obj_82933C18;

extern int *fn_82934160(void);
extern void *fn_829301D0(int heap, int size, int align);
extern char lbl_8202F1C4[];

static __forceinline Obj_82933C18 *Obj_82933C18_init(Obj_82933C18 *o)
{
    o->f4 = 0x12;
    o->f8 = 0;
    o->vt = lbl_8202F1C4;
    o->fC = 0;
    o->a = 0;
    o->b = 0;
    o->f1c = 2;
    o->c = 0;
    return o;
}

Obj_82933C18 *fn_82933C18(Obj_82933C18 *src)
{
    void *mem;
    Obj_82933C18 *o;

    mem = fn_829301D0(*fn_82934160(), 0x20, 0x10);
    o = mem ? Obj_82933C18_init((Obj_82933C18 *)mem) : 0;
    if (o == 0) {
        return 0;
    }
    o->f1c = src->f1c;
    if ((src->a != 0 && (o->a = src->a->vt->clone(src->a)) == 0) ||
        (src->b != 0 && (o->b = src->b->vt->clone(src->b)) == 0) ||
        (src->c != 0 && (o->c = src->c->vt->clone(src->c)) == 0)) {
        return 0;
    }
    return o;
}
