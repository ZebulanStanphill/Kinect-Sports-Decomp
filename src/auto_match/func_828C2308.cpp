typedef struct Str_828C2308 {
    union {
        char *p;
        char buf[16];
    } u;

    unsigned int size;
    unsigned int cap;
} Str_828C2308;

typedef struct Node_828C2308 {
    struct Node_828C2308 *left, *parent, *right;
    Str_828C2308 key;
} Node_828C2308;

typedef struct Tree_828C2308 {
    int pad;
    Node_828C2308 *head;
} Tree_828C2308;

extern "C" Node_828C2308 *fn_828C2090(Tree_828C2308 *, Str_828C2308 *);
extern "C" int fn_8260D428(Str_828C2308 *, int, unsigned int, const char *, unsigned int);

static const char *cstr(Str_828C2308 *s)
{
    return s->cap >= 0x10 ? s->u.p : s->u.buf;
}

static int cmp(Str_828C2308 *a, Str_828C2308 *b)
{
    unsigned int len = b->size;
    const char *p = cstr(b);
    return fn_8260D428(a, 0, a->size, p, len);
}

extern "C" Node_828C2308 **fn_828C2308(Node_828C2308 **out, Tree_828C2308 *tree, Str_828C2308 *key)
{
    Node_828C2308 *where = fn_828C2090(tree, key);
    Node_828C2308 **pp;
    Node_828C2308 *endn;
    if (where != tree->head && cmp(key, &where->key) >= 0) {
        pp = &where;
    } else {
        endn = tree->head;
        pp = &endn;
    }
    *out = *pp;
    return out;
}
