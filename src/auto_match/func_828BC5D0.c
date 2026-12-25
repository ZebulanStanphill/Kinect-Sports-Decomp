typedef struct Str_828BC5D0 {
    union {
        char *p;
        char buf[16];
    } u;

    unsigned size;
    unsigned cap;
    int alloc;
} Str_828BC5D0;

typedef struct Node_828BC5D0 {
    struct Node_828BC5D0 *left, *parent, *right;
    Str_828BC5D0 key;
    char pad[8];
    char color;
    char isnil;
} Node_828BC5D0;

typedef struct Tree_828BC5D0 {
    int pad0;
    Node_828BC5D0 *head;
} Tree_828BC5D0;

typedef struct It_828BC5D0 {
    Node_828BC5D0 *node;
    unsigned char inserted;
} It_828BC5D0;

typedef struct {
    Node_828BC5D0 *node;
} Iter_828BC5D0;

extern int fn_8260D428(Str_828BC5D0 *, int, unsigned, const char *, unsigned);
extern void fn_8265CA20(void *);
extern void fn_828A5760(void *, void *);
extern void fn_828BA968(Node_828BC5D0 **);
extern Iter_828BC5D0 *helper_Insert_828BBD90();

static const char *cstr(Str_828BC5D0 *s)
{
    return s->cap >= 0x10 ? s->u.p : s->u.buf;
}

static int cmp(Str_828BC5D0 *a, Str_828BC5D0 *b)
{
    unsigned len = b->size;
    const char *p = cstr(b);
    return fn_8260D428(a, 0, a->size, p, len);
}

It_828BC5D0 *fn_828BC5D0(It_828BC5D0 *out, Tree_828BC5D0 *t, Node_828BC5D0 *nn, unsigned char leftish)
{
    Node_828BC5D0 *n = t->head->parent;
    Node_828BC5D0 *where = t->head;
    Node_828BC5D0 *w2;
    unsigned addleft = 1;
    Node_828BC5D0 *tmp;
    Iter_828BC5D0 *r;
    Str_828BC5D0 *k = &nn->key;
    while (n->isnil == 0) {
        where = n;
        addleft = leftish ? !(cmp(&n->key, k) < 0) : cmp(k, &n->key) < 0;
        n = (unsigned char)addleft ? n->left : n->right;
    }
    tmp = where;
    w2 = where;
    if ((unsigned char)addleft) {
        if (where == t->head->left) {
            r = helper_Insert_828BBD90(&tmp, t, 1, where, nn);
            out->node = r->node;
            out->inserted = 1;
            return out;
        }
        fn_828BA968(&tmp);
        w2 = tmp;
    }
    if (cmp(&w2->key, k) < 0) {
        r = helper_Insert_828BBD90(&tmp, t, addleft, where, nn);
        out->node = r->node;
        out->inserted = 1;
        return out;
    }
    fn_828A5760((char *)t + 0xd, k);
    fn_8265CA20(nn);
    out->node = w2;
    out->inserted = 0;
    return out;
}
