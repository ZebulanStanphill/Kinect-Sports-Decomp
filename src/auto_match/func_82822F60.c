typedef struct Node_82822F60 Node_82822F60;
struct Node_82822F60 {
    Node_82822F60 *parent;
    Node_82822F60 *left;
    Node_82822F60 *right;
    int color;
};

extern Node_82822F60 *lbl_8320A778;
extern void fn_82822AA8(Node_82822F60 *node);

int fn_82822F60(Node_82822F60 *root, Node_82822F60 *node,
                int (*cmp)(Node_82822F60 *, Node_82822F60 *, void *), void *arg)
{
    Node_82822F60 *self = root;
    Node_82822F60 *p;
    Node_82822F60 *cur;
    Node_82822F60 *nil;
    int r;

    p = self->parent;
    nil = lbl_8320A778;
    while (p != nil) {
        self = p;
        p = p->parent;
    }
    node->left = nil;
    node->right = nil;
    node->color = 0;
    cur = self;
    for (;;) {
        r = cmp(cur, node, arg);
        if (r == 0)
            return r;
        if (r < 0) {
            if (cur->left == lbl_8320A778) {
                cur->left = node;
                break;
            }
            cur = cur->left;
        } else {
            if (cur->right == lbl_8320A778) {
                cur->right = node;
                break;
            }
            cur = cur->right;
        }
    }
    node->parent = cur;
    if (self->color != 2)
        fn_82822AA8(node);
    return 1;
}
