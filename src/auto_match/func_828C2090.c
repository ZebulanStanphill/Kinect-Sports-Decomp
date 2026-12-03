typedef struct Str_828C2090 {
    union {
        char buf[16];
        char *ptr;
    } bx;

    unsigned int size;
    unsigned int res;
} Str_828C2090;

typedef struct Node_828C2090 {
    struct Node_828C2090 *left;
    struct Node_828C2090 *parent;
    struct Node_828C2090 *right;
    Str_828C2090 key;
    unsigned char pad[0x30 - 0x24];
    unsigned char color;
    unsigned char isnil;
} Node_828C2090;

typedef struct Tree_828C2090 {
    int unk0;
    Node_828C2090 *head;
} Tree_828C2090;

extern int fn_8260D428(Str_828C2090 *s, unsigned int off, unsigned int n0, const char *ptr,
                       unsigned int count);

static __forceinline const char *myptr_828C2090(Str_828C2090 *s)
{
    return 16 <= s->res ? s->bx.ptr : s->bx.buf;
}

static __forceinline unsigned int size_828C2090(Str_828C2090 *s)
{
    return s->size;
}

static __forceinline int compare_828C2090(Str_828C2090 *s, Str_828C2090 *r)
{
    return fn_8260D428(s, 0, s->size, myptr_828C2090(r), size_828C2090(r));
}

Node_828C2090 *fn_828C2090(Tree_828C2090 *tree, Str_828C2090 *keyval)
{
    Node_828C2090 *wherenode = tree->head;
    Node_828C2090 *pnode = wherenode->parent;

    while (!pnode->isnil) {
        if (compare_828C2090(&pnode->key, keyval) < 0) {
            pnode = pnode->right;
        } else {
            wherenode = pnode;
            pnode = pnode->left;
        }
    }
    return wherenode;
}
