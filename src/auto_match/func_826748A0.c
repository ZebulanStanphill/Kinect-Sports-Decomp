typedef struct Str_826748A0 {
    union {
        char *p;
        char buf[16];
    } u;

    unsigned int size;
    unsigned int cap;
} Str_826748A0;

typedef struct Node_826748A0 {
    struct Node_826748A0 *left, *parent, *right;
    Str_826748A0 key;
} Node_826748A0;

typedef struct Tree_826748A0 {
    int pad;
    Node_826748A0 *head;
} Tree_826748A0;

extern Node_826748A0 *fn_82674828(Tree_826748A0 *, Str_826748A0 *);
extern int fn_8260D428(Str_826748A0 *, int, unsigned int, const char *, unsigned int);

static const char *cstr(Str_826748A0 *s)
{
    return s->cap >= 0x10 ? s->u.p : s->u.buf;
}

static int cmp(Str_826748A0 *a, Str_826748A0 *b)
{
    unsigned int len = b->size;
    const char *p = cstr(b);
    return fn_8260D428(a, 0, a->size, p, len);
}

Node_826748A0 **fn_826748A0(Node_826748A0 **out, Tree_826748A0 *tree, Str_826748A0 *key)
{
    Node_826748A0 *where = fn_82674828(tree, key);
    Node_826748A0 **pp;
    Node_826748A0 *endn;
    if (where != tree->head && cmp(key, &where->key) >= 0) {
        pp = &where;
    } else {
        endn = tree->head;
        pp = &endn;
    }
    *out = *pp;
    return out;
}
