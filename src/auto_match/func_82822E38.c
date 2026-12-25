typedef struct Node_82822AA8 {
    struct Node_82822AA8 *parent;
    struct Node_82822AA8 *left;
    struct Node_82822AA8 *right;
    int color;
} Node_82822AA8;

enum {
    RED_82822AA8 = 0,
    BLACK_82822AA8 = 1
};

extern Node_82822AA8 *lbl_8320A778;
extern void fn_82822BE0(Node_82822AA8 *x);

void fn_82822E38(Node_82822AA8 *z)
{
    Node_82822AA8 *nil = lbl_8320A778;
    Node_82822AA8 *y;
    Node_82822AA8 *x;
    Node_82822AA8 *q;
    Node_82822AA8 *t;
    int origColor;

    if (z->left == nil || (q = z->right) == nil) {
        y = z;
    } else {
        t = q->left;
        y = q;
        while (t != nil) {
            y = t;
            t = t->left;
        }
    }

    if (y->left != nil) {
        x = y->left;
    } else {
        x = y->right;
    }

    x->parent = y->parent;
    t = y->parent;
    if (t != nil) {
        if (y == t->left) {
            t->left = x;
        } else {
            t->right = x;
        }
    }

    if (y != z) {
        y->parent = z->parent;
        t = z->parent;
        if (z == t->left) {
            t->left = y;
        } else if (z == t->right) {
            t->right = y;
        }
        y->right = z->right;
        z->right->parent = y;
        y->left = z->left;
        z->left->parent = y;
    }

    origColor = y->color;
    if (origColor == BLACK_82822AA8) {
        y->color = z->color;
        fn_82822BE0(x);
    } else {
        y->color = z->color;
    }

    z->left = 0;
    z->right = 0;
    z->parent = 0;
}
