typedef struct Node_82239108 {
    struct Node_82239108 *parent;
    struct Node_82239108 *left;
    struct Node_82239108 *right;
} Node_82239108;

typedef struct Head_82239108 {
    Node_82239108 *root;
    Node_82239108 *leftmost;
    Node_82239108 *rightmost;
} Head_82239108;

typedef struct Out_82239108 {
    Node_82239108 *fix;
    Node_82239108 *fixparent;
    Node_82239108 *erased;
} Out_82239108;

void fn_82239108(Head_82239108 *head, Node_82239108 *node, Out_82239108 *out)
{
    Node_82239108 *pnode;
    Node_82239108 *fix;
    Node_82239108 *fixparent;
    Node_82239108 *m;
    Node_82239108 *l;
    Node_82239108 *r;

    l = node->left;
    pnode = node;
    r = node->right;
    if (l == 0) {
        fix = r;
    } else if (r == 0) {
        fix = l;
    } else {
        pnode = r;
        while (pnode->left != 0)
            pnode = pnode->left;
        fix = pnode->right;
    }

    if (pnode != node) {
        node->left->parent = pnode;
        pnode->left = node->left;
        if (pnode == node->right) {
            fixparent = pnode;
        } else {
            fixparent = pnode->parent;
            if (fix != 0)
                fix->parent = fixparent;
            fixparent->left = fix;
            pnode->right = node->right;
            node->right->parent = pnode;
        }
        if (head->root == node)
            head->root = pnode;
        else if (node->parent->left == node)
            node->parent->left = pnode;
        else
            node->parent->right = pnode;
        pnode->parent = node->parent;
    } else {
        fixparent = node->parent;
        if (fix != 0)
            fix->parent = fixparent;
        if (head->root == node)
            head->root = fix;
        else if (node->parent->left == node)
            node->parent->left = fix;
        else
            node->parent->right = fix;

        if (head->leftmost == node) {
            if ((int)node->right == 0) {
                m = node->parent;
            } else {
                m = fix;
                while (m->left != 0)
                    m = m->left;
            }
            head->leftmost = m;
        }
        if (head->rightmost == node) {
            if ((int)node->left == 0) {
                m = node->parent;
            } else {
                m = fix;
                while (m->right != 0)
                    m = m->right;
            }
            head->rightmost = m;
        }
    }

    out->fix = fix;
    out->fixparent = fixparent;
    out->erased = pnode;
}
