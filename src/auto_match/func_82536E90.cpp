
struct Value_82536E90 {
    virtual void Destroy(int deleteStorage);
};

typedef struct Node_82536E90 {
    struct Node_82536E90 *left;
    struct Node_82536E90 *parent;
    struct Node_82536E90 *right;
    Value_82536E90 value;
    char pad[0x20];
    char color;
    char isnil;
} Node_82536E90;

typedef struct Tree_82536E90 {
    int pad;
    Node_82536E90 *head;
    int size;
} Tree_82536E90;

typedef struct It_82536E90 {
    Node_82536E90 *p;
} It_82536E90;

extern "C" It_82536E90 *helper_825368B0(It_82536E90 *, Tree_82536E90 *, Node_82536E90 *);
extern "C" void fn_82536FD8(Tree_82536E90 *, Node_82536E90 *);
extern "C" void fn_8265CA20(void *);

extern "C" It_82536E90 *fn_82536E90(It_82536E90 *out, Tree_82536E90 *tree, Node_82536E90 *first,
                                    Node_82536E90 *last)
{
    Node_82536E90 *head;
    Node_82536E90 *p;
    Node_82536E90 *q;
    Node_82536E90 *n;
    Node_82536E90 *cur;
    Node_82536E90 *root;
    It_82536E90 tmp;

    head = tree->head;
    if (first == head->left && last == head) {
        root = head->parent;
        for (p = root; !p->isnil; root = p) {
            fn_82536FD8(tree, p->right);
            p = p->left;
            root->value.Destroy(0);
            fn_8265CA20(root);
        }
        tree->head->parent = tree->head;
        tree->head->left = tree->head;
        tree->head->right = tree->head;
        tree->size = 0;
        out->p = tree->head->left;
    } else {
        while (first != last) {
            cur = first;
            if (!first->isnil) {
                n = first->right;
                if (!n->isnil) {
                    q = n->left;
                    while (!q->isnil) {
                        n = q;
                        q = q->left;
                    }
                    first = n;
                } else {
                    while (!(n = first->parent)->isnil && first == n->right) {
                        first = n;
                    }
                    first = n;
                }
            }
            helper_825368B0(&tmp, tree, cur);
        }
        out->p = first;
    }
    return out;
}
