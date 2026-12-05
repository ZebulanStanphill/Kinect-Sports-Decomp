typedef struct Str_8258D2B8 {
    union {
        char *p;
        char buf[16];
    } u;

    unsigned int size;
    unsigned int cap;
    int alloc;
} Str_8258D2B8;

typedef struct Node_8258D2B8 {
    struct Node_8258D2B8 *left, *parent, *right;
    Str_8258D2B8 key;
    int value;
    char color;
    char isnil;
} Node_8258D2B8;

typedef struct Tree_8258D2B8 {
    int pad;
    Node_8258D2B8 *head;
} Tree_8258D2B8;

typedef struct Obj_8258D2B8 {
    char pad[0x1c0];
    Tree_8258D2B8 tree;
} Obj_8258D2B8;

/* VC10 std::vector layout: three pointers plus the stored (empty) allocator */
typedef struct Vector_8258D2B8 {
    void *first;
    void *last;
    void *end;
    char alval;
} Vector_8258D2B8;

extern void fn_82230110(Str_8258D2B8 *s, const char *text);
extern void fn_82230300(Str_8258D2B8 *s, int built, unsigned int new_size);
extern void fn_8251CF80(int *value, int x, Vector_8258D2B8 *z);
extern Obj_8258D2B8 *fn_8258C000(void);
extern int fn_8260D428(Str_8258D2B8 *, int, unsigned, const char *, unsigned);

static __forceinline const char *cstr(Str_8258D2B8 *s)
{
    return s->cap >= 0x10 ? s->u.p : s->u.buf;
}

static __forceinline int cmp(Str_8258D2B8 *a, Str_8258D2B8 *b)
{
    unsigned len = b->size;
    const char *p = cstr(b);
    return fn_8260D428(a, 0, a->size, p, len);
}

static __forceinline Node_8258D2B8 *find(Tree_8258D2B8 *t, Str_8258D2B8 *key)
{
    Node_8258D2B8 *res = t->head;
    Node_8258D2B8 *n = res->parent;
    Node_8258D2B8 **pp;
    Node_8258D2B8 *tmp;
    Node_8258D2B8 *endn;
    while (n->isnil == 0) {
        Str_8258D2B8 *k = &n->key;
        if (cmp(k, key) < 0) {
            n = n->right;
        } else {
            res = n;
            n = n->left;
        }
    }
    tmp = res;
    if (res != t->head && cmp(key, &res->key) >= 0) {
        pp = &tmp;
    } else {
        endn = t->head;
        pp = &endn;
    }
    return *pp;
}

void fn_8258D2B8(const char *name)
{
    Str_8258D2B8 s;
    Node_8258D2B8 *it;
    fn_82230110(&s, name);
    it = find(&fn_8258C000()->tree, &s);
    fn_82230300(&s, 1, 0);
    if (it != fn_8258C000()->tree.head) {
        Vector_8258D2B8 z;
        z.first = 0;
        z.last = 0;
        z.end = 0;
        fn_8251CF80(&it->value, 0, &z);
    }
}
