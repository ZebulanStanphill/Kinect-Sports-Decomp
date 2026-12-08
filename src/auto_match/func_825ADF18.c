typedef struct Node_825ADF18 {
    struct Node_825ADF18 *left;   /* 0x00 */
    struct Node_825ADF18 *parent; /* 0x04 */
    struct Node_825ADF18 *right;  /* 0x08 */
    unsigned int key;             /* 0x0c */
    int alloc;                    /* 0x10 inner tree allocator */
    void **head;                  /* 0x14 inner tree head */
    int size;                     /* 0x18 */
    int pad;                      /* 0x1c */
    unsigned char color;          /* 0x20 */
    unsigned char isnil;          /* 0x21 */
} Node_825ADF18;

typedef struct Tree_825ADF18 {
    int alloc;
    Node_825ADF18 *head;
    int size;
} Tree_825ADF18;

typedef struct Result_825ADF18 {
    Node_825ADF18 *it;
    unsigned char ok;
} Result_825ADF18;

extern Node_825ADF18 **fn_825AE310(Node_825ADF18 **res, Tree_825ADF18 *tree,
                                   unsigned char addleft, Node_825ADF18 *where,
                                   Node_825ADF18 *node);
extern void fn_82830D60(Node_825ADF18 **it);
extern void fn_825AD738(void *res, void *tree, void *first, void *last);
extern void fn_8265CA20(void *p);

Result_825ADF18 *fn_825ADF18(Result_825ADF18 *ret, Tree_825ADF18 *tree,
                             Node_825ADF18 *node)
{
    Node_825ADF18 *trynode;
    Node_825ADF18 *wherenode;
    Node_825ADF18 *where;
    Node_825ADF18 *w;
    Node_825ADF18 **res;
    unsigned char addleft;

    wherenode = tree->head;
    addleft = 1;
    trynode = wherenode->parent;
    while (trynode->isnil == 0) {
        wherenode = trynode;
        addleft = node->key < trynode->key;
        trynode = addleft ? trynode->left : trynode->right;
    }

    where = wherenode;
    w = wherenode;
    if (addleft) {
        if (wherenode == (*(Node_825ADF18 ***)&tree->head)[0]) {
            res = fn_825AE310(&where, tree, 1, wherenode, node);
            ret->ok = 1;
            ret->it = *res;
            return ret;
        }
        fn_82830D60(&where);
        w = where;
    }

    if (w->key < node->key) {
        res = fn_825AE310(&where, tree, addleft, wherenode, node);
        ret->ok = 1;
        ret->it = *res;
        return ret;
    }

    fn_825AD738(&where, &node->alloc, *node->head, node->head);
    fn_8265CA20(node->head);
    fn_8265CA20(node);
    ret->it = w;
    ret->ok = 0;
    return ret;
}
