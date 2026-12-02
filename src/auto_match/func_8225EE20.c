typedef struct Sub_8225EE20 {
    unsigned char a[0x18];
    unsigned char b[0x18];
} Sub_8225EE20;

typedef struct Node_8225EE20 {
    struct Node_8225EE20 *left;   /* 0x00 */
    struct Node_8225EE20 *parent; /* 0x04 */
    struct Node_8225EE20 *right;  /* 0x08 */
    int pad_c;                    /* 0x0C */
    unsigned int key;             /* 0x10 */
    int pad_14;                   /* 0x14 */
    Sub_8225EE20 val;             /* 0x18 */
    char color;                   /* 0x48 */
    char isnil;                   /* 0x49 */
} Node_8225EE20;

typedef struct Iter_8225EE20 {
    Node_8225EE20 *ptr;
} Iter_8225EE20;

typedef struct Tree_8225EE20 {
    int alloc;           /* 0x00 */
    Node_8225EE20 *head; /* 0x04 */
    unsigned int size;   /* 0x08 */
} Tree_8225EE20;

typedef struct Pair_8225EE20 {
    Node_8225EE20 *it;
    unsigned char ok;
} Pair_8225EE20;

extern void fn_82359C18(void *p);
extern Iter_8225EE20 *tree_insert_823FAB00(Iter_8225EE20 *ret, Tree_8225EE20 *t, unsigned char addleft,
                                           Node_8225EE20 *where, Node_8225EE20 *node);
extern Iter_8225EE20 *fn_823FACD8(Iter_8225EE20 *it);
extern void fn_8265CA20(void *p);

Pair_8225EE20 *fn_8225EE20(Pair_8225EE20 *res, Tree_8225EE20 *t, Node_8225EE20 *node)
{
    Node_8225EE20 *trynode = t->head->parent;
    Node_8225EE20 *wherenode = t->head;
    unsigned char addleft = 1;
    Iter_8225EE20 where;
    Iter_8225EE20 *r;
    Node_8225EE20 *w;
    Sub_8225EE20 *s;

    while (!trynode->isnil) {
        wherenode = trynode;
        addleft = node->key < trynode->key;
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
    if (w->key < node->key) {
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
