extern char lbl_8202F1AC[];

typedef struct Node_829337F0 Node_829337F0;

typedef struct NodeVtbl_829337F0 {
    void *f0;
    Node_829337F0 *(*clone)(Node_829337F0 *self);
} NodeVtbl_829337F0;

struct Node_829337F0 {
    NodeVtbl_829337F0 *vtbl;
    int type;
    int f8;
    int fC;
    Node_829337F0 *a;
    Node_829337F0 *b;
    Node_829337F0 *c;
};

extern void **fn_82934160(void);
extern void *fn_829301D0(void *heap, unsigned int size, unsigned int align);

static __forceinline Node_829337F0 *ctor_829337F0(Node_829337F0 *n)
{
    n->type = 0x11;
    n->f8 = 0;
    n->vtbl = (NodeVtbl_829337F0 *)lbl_8202F1AC;
    n->fC = 0;
    n->a = 0;
    n->b = 0;
    n->c = 0;
    return n;
}

Node_829337F0 *fn_829337F0(Node_829337F0 *o)
{
    void *mem = fn_829301D0(*fn_82934160(), 0x1c, 0x10);
    Node_829337F0 *n = mem != 0 ? ctor_829337F0((Node_829337F0 *)mem) : 0;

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
