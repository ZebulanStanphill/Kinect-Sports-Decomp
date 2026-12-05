/* map<unsigned int, ...>::erase(key) on a global map: equal_range, the distance walk (its count is
   unused) and erase(first, last); fn_82381BC0 is the iterator increment. */
typedef struct Node_82594B58 {
    struct Node_82594B58 *left;
    struct Node_82594B58 *parent;
    struct Node_82594B58 *right;
    unsigned int key;
    int value;
    char color;
    char isnil;
} Node_82594B58;

typedef struct Tree_82594B58 {
    int comp;
    Node_82594B58 *head;
    unsigned int size;
} Tree_82594B58;

extern Tree_82594B58 lbl_83297004;
extern void fn_82381BC0(Node_82594B58 **it);
extern void fn_82594FD0(Node_82594B58 **ret, Node_82594B58 *first, Node_82594B58 *last);

void fn_82594B58(unsigned int key)
{
    Tree_82594B58 *tree = &lbl_83297004;
    Node_82594B58 *lo = tree->head;
    Node_82594B58 *hi = lo;
    Node_82594B58 *x = tree->head->parent;
    Node_82594B58 *it;

    while (!x->isnil) {
        if (x->key < key) {
            x = x->right;
        } else {
            if (hi->isnil && key < x->key)
                hi = x;
            lo = x;
            x = x->left;
        }
    }
    if (hi->isnil != 0)
        x = tree->head->parent;
    else
        x = hi->left;
    while (!x->isnil) {
        if (key < x->key) {
            hi = x;
            x = x->left;
        } else {
            x = x->right;
        }
    }
    it = lo;
    while (it != hi)
        fn_82381BC0(&it);
    fn_82594FD0(&it, lo, hi);
}
