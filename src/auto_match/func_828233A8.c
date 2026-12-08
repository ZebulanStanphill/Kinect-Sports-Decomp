typedef struct Node_828233A8 {
    struct Node_828233A8 *parent;
    struct Node_828233A8 *left;
    struct Node_828233A8 *right;
} Node_828233A8;

extern Node_828233A8 *lbl_8320A778;

void fn_828233A8(Node_828233A8 *node, Node_828233A8 **result,
                 int (*cmp)(Node_828233A8 *, void *), void *key)
{
    Node_828233A8 *root;
    Node_828233A8 *p;
    Node_828233A8 *cur;
    int c;

    *result = 0;
    root = node;
    for (p = node->parent; lbl_8320A778 != p; p = p->parent) {
        root = p;
    }
    cur = root;
    while (cur != lbl_8320A778) {
        c = cmp(cur, key);
        if (c < 0) {
            cur = cur->left;
        } else if (c == 0) {
            *result = cur;
            return;
        } else {
            cur = cur->right;
        }
    }
}
