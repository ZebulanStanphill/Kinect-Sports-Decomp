typedef struct Str_824A2FC0 {
    union {
        char *p;
        char buf[16];
    } u;

    unsigned int size;
    unsigned int cap;
} Str_824A2FC0;

typedef struct Node_824A2FC0 {
    struct Node_824A2FC0 *left, *parent, *right;
    Str_824A2FC0 key;
} Node_824A2FC0;

typedef struct Tree_824A2FC0 {
    int pad;
    Node_824A2FC0 *head;
} Tree_824A2FC0;

extern Node_824A2FC0 *fn_824A3050(Tree_824A2FC0 *, Str_824A2FC0 *);
extern int fn_8260D428(Str_824A2FC0 *, int, unsigned int, const char *, unsigned int);

static const char *cstr(Str_824A2FC0 *s)
{
    return s->cap >= 0x10 ? s->u.p : s->u.buf;
}

static int cmp(Str_824A2FC0 *a, Str_824A2FC0 *b)
{
    unsigned int len = b->size;
    const char *p = cstr(b);
    return fn_8260D428(a, 0, a->size, p, len);
}

Node_824A2FC0 **fn_824A2FC0(Node_824A2FC0 **out, Tree_824A2FC0 *tree, Str_824A2FC0 *key)
{
    Node_824A2FC0 *where = fn_824A3050(tree, key);
    Node_824A2FC0 **pp;
    Node_824A2FC0 *endn;
    if (where != tree->head && cmp(key, &where->key) >= 0) {
        pp = &where;
    } else {
        endn = tree->head;
        pp = &endn;
    }
    *out = *pp;
    return out;
}
