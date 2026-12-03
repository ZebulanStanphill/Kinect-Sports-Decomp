typedef struct Str_828C2110 {
    union {
        char buf[16];
        char *ptr;
    } bx;

    unsigned int size;
    unsigned int res;
} Str_828C2110;

typedef struct Node_828C2110 {
    struct Node_828C2110 *left;
    struct Node_828C2110 *parent;
    struct Node_828C2110 *right;
    Str_828C2110 key;
    unsigned char pad[0x38 - 0x24];
    unsigned char color;
    unsigned char isnil;
} Node_828C2110;

typedef struct Tree_828C2110 {
    int unk0;
    Node_828C2110 *head;
} Tree_828C2110;

extern int fn_8260D428(Str_828C2110 *s, unsigned int off, unsigned int n0, const char *ptr,
                       unsigned int count);

static __forceinline const char *myptr_828C2110(Str_828C2110 *s)
{
    return 16 <= s->res ? s->bx.ptr : s->bx.buf;
}

static __forceinline unsigned int size_828C2110(Str_828C2110 *s)
{
    return s->size;
}

static __forceinline int compare_828C2110(Str_828C2110 *s, Str_828C2110 *r)
{
    return fn_8260D428(s, 0, s->size, myptr_828C2110(r), size_828C2110(r));
}

Node_828C2110 *fn_828C2110(Tree_828C2110 *tree, Str_828C2110 *keyval)
{
    Node_828C2110 *wherenode = tree->head;
    Node_828C2110 *pnode = wherenode->parent;

    while (!pnode->isnil) {
        if (compare_828C2110(&pnode->key, keyval) < 0) {
            pnode = pnode->right;
        } else {
            wherenode = pnode;
            pnode = pnode->left;
        }
    }
    return wherenode;
}
