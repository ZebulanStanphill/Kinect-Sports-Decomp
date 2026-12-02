struct Node_82930E38;

typedef struct NodeVt_82930E38 {
    void *f0;
    struct Node_82930E38 *(*clone)(struct Node_82930E38 *);
} NodeVt_82930E38;

typedef struct Node_82930E38 {
    NodeVt_82930E38 *vt;
    int kind;
    int f8;
    int fc;
    int f10;
    int f14;
    struct Node_82930E38 *a;
    struct Node_82930E38 *b;
    struct Node_82930E38 *c;
} Node_82930E38;

extern int *fn_82934160(void);
extern void *fn_829301D0(int heap, unsigned int size, unsigned int align);
extern char lbl_8202F104[];

static __forceinline Node_82930E38 *Node_ctor(Node_82930E38 *n)
{
    n->kind = 5;
    n->f8 = 0;
    n->vt = (NodeVt_82930E38 *)lbl_8202F104;
    n->fc = 0;
    n->f10 = 0;
    n->f14 = 0;
    n->a = 0;
    n->b = 0;
    n->c = 0;
    return n;
}

Node_82930E38 *fn_82930E38(Node_82930E38 *self)
{
    void *mem = fn_829301D0(*fn_82934160(), 0x24, 0x10);
    Node_82930E38 *n = mem != 0 ? Node_ctor((Node_82930E38 *)mem) : 0;
    if (n == 0) {
        return 0;
    }
    n->f10 = self->f10;
    n->f14 = self->f14;
    if ((self->a != 0 && (n->a = self->a->vt->clone(self->a)) == 0) ||
        (self->b != 0 && (n->b = self->b->vt->clone(self->b)) == 0) ||
        (self->c != 0 && (n->c = self->c->vt->clone(self->c)) == 0)) {
        return 0;
    }
    return n;
}
