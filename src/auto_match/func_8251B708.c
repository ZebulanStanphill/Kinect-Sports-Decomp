typedef struct Str_8251B708 {
    union {
        char buf[16];
        char *ptr;
    } u;

    unsigned int size;
    unsigned int res;
} Str_8251B708;

typedef struct Node_8251B708 {
    struct Node_8251B708 *left;
    struct Node_8251B708 *parent;
    struct Node_8251B708 *right;
    Str_8251B708 key;
    char pad[0x11];
    char isnil;
} Node_8251B708;

typedef struct Tree_8251B708 {
    int alloc;
    Node_8251B708 *head;
} Tree_8251B708;

typedef struct Iter_8251B708 {
    Node_8251B708 *node;
} Iter_8251B708;

extern Str_8251B708 lbl_8329EA40;
extern int fn_8260D428(Str_8251B708 *s, unsigned int pos, unsigned int n, const char *p, unsigned int count);

static __forceinline char Isnil_8251B708(Node_8251B708 *p)
{
    return p->isnil;
}

static __forceinline const char *Myptr_8251B708(Str_8251B708 *s)
{
    return 16 <= s->res ? s->u.ptr : s->u.buf;
}

static __forceinline int Compare_8251B708(Str_8251B708 *a, Str_8251B708 *b)
{
    return fn_8260D428(a, 0, a->size, Myptr_8251B708(b), b->size);
}

static __forceinline int Compare2_8251B708(Str_8251B708 *a, Str_8251B708 *b)
{
    unsigned int len = b->size;
    const char *p = Myptr_8251B708(b);
    return fn_8260D428(a, 0, a->size, p, len);
}

Iter_8251B708 *fn_8251B708(Iter_8251B708 *out, Tree_8251B708 *t)
{
    Node_8251B708 *wh;
    Node_8251B708 *p;
    Str_8251B708 *key;
    Iter_8251B708 it;
    Iter_8251B708 e;
    Iter_8251B708 *res;

    wh = t->head;
    key = &lbl_8329EA40;
    p = wh->parent;
    while (!Isnil_8251B708(p)) {
        if (Compare_8251B708(&p->key, key) < 0) {
            p = p->right;
        } else {
            wh = p;
            p = p->left;
        }
    }
    it.node = wh;
    if (it.node == t->head || Compare2_8251B708(key, &it.node->key) < 0) {
        e.node = t->head;
        res = &e;
    } else {
        res = &it;
    }
    *out = *res;
    return out;
}
