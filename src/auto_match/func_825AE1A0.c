typedef struct Node_825AE1A0 {
    struct Node_825AE1A0 *left;
    struct Node_825AE1A0 *parent;
    struct Node_825AE1A0 *right;
    unsigned char value[12];
    unsigned char color;
    unsigned char isnil;
} Node_825AE1A0;

typedef struct Tree_825AE1A0 {
    int alloc;
    Node_825AE1A0 *head;
    unsigned int size;
} Tree_825AE1A0;

typedef struct Pair_825AE1A0 {
    Node_825AE1A0 *it;
    unsigned char ok;
} Pair_825AE1A0;

extern Node_825AE1A0 **tree_insert_825AE4F0(Node_825AE1A0 **res, Tree_825AE1A0 *t, unsigned char addleft,
                                            Node_825AE1A0 *where, Node_825AE1A0 *node);
extern void fn_8265CA20(void *p);
extern void fn_828B55B0(void *p);
extern unsigned char fn_828B5650(void *a, void *b);

Pair_825AE1A0 *fn_825AE1A0(Pair_825AE1A0 *res, Tree_825AE1A0 *t, Node_825AE1A0 *node)
{
    Node_825AE1A0 *where;
    Node_825AE1A0 *trynode;
    Node_825AE1A0 *it;
    Node_825AE1A0 *p;
    Node_825AE1A0 *ins;
    Node_825AE1A0 **r;
    unsigned char addleft;
    void *key;

    where = t->head;
    addleft = 1;
    key = node->value;
    trynode = where->parent;
    while (!trynode->isnil) {
        where = trynode;
        addleft = fn_828B5650(key, trynode->value);
        trynode = addleft ? trynode->left : trynode->right;
    }
    it = where;
    if (addleft) {
        if (where == t->head->left) {
            r = tree_insert_825AE4F0(&ins, t, 1, where, node);
            res->ok = 1;
            res->it = *r;
            return res;
        }
        if (it->isnil) {
            it = it->right;
        } else if (!it->left->isnil) {
            p = it->left;
            while (!p->right->isnil)
                p = p->right;
            it = p;
        } else {
            while (!(p = it->parent)->isnil && it == p->left)
                it = p;
            if (!it->isnil)
                it = p;
        }
    }
    if (fn_828B5650(it->value, key)) {
        r = tree_insert_825AE4F0(&ins, t, addleft, where, node);
        res->ok = 1;
        res->it = *r;
        return res;
    }
    fn_828B55B0(key);
    fn_8265CA20(node);
    res->it = it;
    res->ok = 0;
    return res;
}
