typedef struct Str_828C30F8 {
    union {
        char *p;
        char buf[16];
    } u;

    unsigned size;
    unsigned cap;
    int alloc;
} Str_828C30F8;

typedef struct Node_828C30F8 {
    struct Node_828C30F8 *left, *parent, *right;
    Str_828C30F8 key;
    char pad[16];
    char color;
    char isnil;
} Node_828C30F8;

typedef struct Tree_828C30F8 {
    int pad0;
    Node_828C30F8 *head;
} Tree_828C30F8;

typedef struct It_828C30F8 {
    Node_828C30F8 *node;
    unsigned char inserted;
} It_828C30F8;

typedef struct {
    Node_828C30F8 *node;
} Iter_828C30F8;

extern int fn_8260D428(Str_828C30F8 *, int, unsigned, const char *, unsigned);
extern void fn_8265CA20(void *);
extern void fn_828A7378(void *, void *);
extern void fn_828C1F70(Node_828C30F8 **);
extern Iter_828C30F8 *helper_Insert_828C2EF8();

static const char *cstr(Str_828C30F8 *s)
{
    return s->cap >= 0x10 ? s->u.p : s->u.buf;
}

static int cmp(Str_828C30F8 *a, Str_828C30F8 *b)
{
    unsigned len = b->size;
    const char *p = cstr(b);
    return fn_8260D428(a, 0, a->size, p, len);
}

It_828C30F8 *fn_828C30F8(It_828C30F8 *out, Tree_828C30F8 *t, Node_828C30F8 *nn, unsigned char leftish)
{
    Node_828C30F8 *n = t->head->parent;
    Node_828C30F8 *where = t->head;
    Node_828C30F8 *w2;
    unsigned addleft = 1;
    Node_828C30F8 *tmp;
    Iter_828C30F8 *r;
    Str_828C30F8 *k = &nn->key;
    while (n->isnil == 0) {
        where = n;
        addleft = leftish ? !(cmp(&n->key, k) < 0) : cmp(k, &n->key) < 0;
        n = (unsigned char)addleft ? n->left : n->right;
    }
    tmp = where;
    w2 = where;
    if ((unsigned char)addleft) {
        if (where == t->head->left) {
            r = helper_Insert_828C2EF8(&tmp, t, 1, where, nn);
            out->node = r->node;
            out->inserted = 1;
            return out;
        }
        fn_828C1F70(&tmp);
        w2 = tmp;
    }
    if (cmp(&w2->key, k) < 0) {
        r = helper_Insert_828C2EF8(&tmp, t, addleft, where, nn);
        out->node = r->node;
        out->inserted = 1;
        return out;
    }
    fn_828A7378((char *)t + 0xd, k);
    fn_8265CA20(nn);
    out->node = w2;
    out->inserted = 0;
    return out;
}
