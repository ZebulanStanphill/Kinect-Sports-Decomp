typedef struct Node_822B4890 {
    struct Node_822B4890 *left;   /* 0x00 */
    struct Node_822B4890 *parent; /* 0x04 */
    struct Node_822B4890 *right;  /* 0x08 */
    unsigned int pad0C;           /* 0x0C */
    unsigned int key;             /* 0x10 */
    unsigned int pad14[3];        /* 0x14 */
    unsigned char val20[0x31];    /* 0x20 */
    unsigned char isnil;          /* 0x51 */
} Node_822B4890;

typedef struct Tree_822B4890 {
    unsigned int pad0;   /* 0x00 */
    Node_822B4890 *head; /* 0x04 */
    unsigned int size;   /* 0x08 */
} Tree_822B4890;

typedef struct Iter_822B4890 {
    Node_822B4890 *p;
} Iter_822B4890;

typedef struct Pair_822B4890 {
    Node_822B4890 *it;
    unsigned char ok;
} Pair_822B4890;

extern void fn_822B4040(void *p);
extern Iter_822B4890 *tree_insert_822B4990(Iter_822B4890 *ret, Tree_822B4890 *t, unsigned char addleft,
                                           Node_822B4890 *where, Node_822B4890 *node);
extern void fn_824CC480(Iter_822B4890 *it);
extern void fn_8265CA20(void *p);

Pair_822B4890 *fn_822B4890(Pair_822B4890 *res, Tree_822B4890 *t, Node_822B4890 *node)
{
    Node_822B4890 *wn;
    Node_822B4890 *tr;
    Node_822B4890 *where;
    Iter_822B4890 *r;
    Iter_822B4890 it;
    unsigned char addleft;

    tr = t->head->parent;
    wn = t->head;
    addleft = 1;
    while (tr->isnil == 0) {
        wn = tr;
        addleft = node->key < tr->key;
        tr = addleft ? tr->left : tr->right;
    }
    it.p = wn;
    where = wn;
    if (addleft) {
        if (wn == t->head->left) {
            r = tree_insert_822B4990(&it, t, 1, wn, node);
            res->ok = 1;
            res->it = r->p;
            return res;
        }
        fn_824CC480(&it);
        where = it.p;
    }
    if (where->key < node->key) {
        r = tree_insert_822B4990(&it, t, addleft, wn, node);
        res->ok = 1;
        res->it = r->p;
        return res;
    }
    fn_822B4040(node->val20);
    fn_8265CA20(node);
    res->it = where;
    res->ok = 0;
    return res;
}
