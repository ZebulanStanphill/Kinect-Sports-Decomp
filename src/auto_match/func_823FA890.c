typedef struct Sub_823FA890 {
    unsigned char a[0x18];
    unsigned char b[0x18];
} Sub_823FA890;

typedef struct Node_823FA890 {
    struct Node_823FA890 *left;   /* 0x00 */
    struct Node_823FA890 *parent; /* 0x04 */
    struct Node_823FA890 *right;  /* 0x08 */
    int pad_c;                    /* 0x0C */
    unsigned int x;               /* 0x10 */
    int y;                        /* 0x14 */
    Sub_823FA890 val;             /* 0x18 */
    char color;                   /* 0x48 */
    char isnil;                   /* 0x49 */
} Node_823FA890;

typedef struct Iter_823FA890 {
    Node_823FA890 *ptr;
} Iter_823FA890;

typedef struct Tree_823FA890 {
    int alloc;           /* 0x00 */
    Node_823FA890 *head; /* 0x04 */
    unsigned int size;   /* 0x08 */
} Tree_823FA890;

typedef struct Pair_823FA890 {
    Node_823FA890 *it;
    unsigned char ok;
} Pair_823FA890;

extern void fn_82359C18(void *p);
extern Iter_823FA890 *tree_insert_823FAB00(Iter_823FA890 *ret, Tree_823FA890 *t, unsigned char addleft,
                                           Node_823FA890 *where, Node_823FA890 *node);
extern Iter_823FA890 *fn_823FACD8(Iter_823FA890 *it);
extern void fn_8265CA20(void *p);

static __forceinline unsigned char Less(Node_823FA890 *a, Node_823FA890 *b)
{
    return b->x > a->x || (b->x >= a->x && a->y < b->y);
}

Pair_823FA890 *fn_823FA890(Pair_823FA890 *res, Tree_823FA890 *t, Node_823FA890 *node)
{
    Node_823FA890 *trynode = t->head->parent;
    Node_823FA890 *wherenode = t->head;
    unsigned char addleft = 1;
    Iter_823FA890 where;
    Iter_823FA890 *r;
    Node_823FA890 *w;
    Sub_823FA890 *s;

    while (!trynode->isnil) {
        wherenode = trynode;
        addleft = Less(node, trynode);
        trynode = addleft ? trynode->left : trynode->right;
    }
    where.ptr = wherenode;
    w = wherenode;
    if (addleft) {
        if (where.ptr == t->head->left) {
            r = tree_insert_823FAB00(&where, t, 1, wherenode, node);
            res->ok = 1;
            res->it = r->ptr;
            return res;
        }
        fn_823FACD8(&where);
        w = where.ptr;
    }
    if (Less(w, node)) {
        r = tree_insert_823FAB00(&where, t, addleft, wherenode, node);
        res->ok = 1;
        res->it = r->ptr;
        return res;
    }
    s = &node->val;
    fn_82359C18(&s->b);
    fn_82359C18(s);
    fn_8265CA20(node);
    res->it = w;
    res->ok = 0;
    return res;
}
