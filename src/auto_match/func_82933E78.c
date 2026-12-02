extern char lbl_8202F1D0[];

typedef struct Node_82933E78 Node_82933E78;

typedef struct NodeVtbl_82933E78 {
    void *f0;
    Node_82933E78 *(*clone)(Node_82933E78 *self);
} NodeVtbl_82933E78;

struct Node_82933E78 {
    NodeVtbl_82933E78 *vtbl;
    int type;
    int f8;
    int fC;
    Node_82933E78 *a;
    Node_82933E78 *b;
    Node_82933E78 *c;
};

extern void **fn_82934160(void);
extern void *fn_829301D0(void *heap, unsigned int size, unsigned int align);

static __forceinline Node_82933E78 *ctor_82933E78(Node_82933E78 *n)
{
    n->type = 0x1a;
    n->f8 = 0;
    n->vtbl = (NodeVtbl_82933E78 *)lbl_8202F1D0;
    n->fC = 0;
    n->a = 0;
    n->b = 0;
    n->c = 0;
    return n;
}

Node_82933E78 *fn_82933E78(Node_82933E78 *o)
{
    void *mem = fn_829301D0(*fn_82934160(), 0x1c, 0x10);
    Node_82933E78 *n = mem != 0 ? ctor_82933E78((Node_82933E78 *)mem) : 0;

    if (n == 0) {
        return 0;
    }
    if (o->a != 0 && (n->a = o->a->vtbl->clone(o->a)) == 0 ||
        o->b != 0 && (n->b = o->b->vtbl->clone(o->b)) == 0 ||
        o->c != 0 && (n->c = o->c->vtbl->clone(o->c)) == 0) {
        return 0;
    }
    return n;
}
