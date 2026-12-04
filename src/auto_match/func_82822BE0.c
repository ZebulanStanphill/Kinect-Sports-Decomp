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
extern void fn_828229C8(Node_82822AA8 *node);
extern void fn_82822A38(Node_82822AA8 *node);

void fn_82822BE0(Node_82822AA8 *x)
{
    Node_82822AA8 *nil = lbl_8320A778;
    Node_82822AA8 *w;
    Node_82822AA8 *up;

    while (x->parent != nil && x->color == BLACK_82822AA8) {
        if (x == x->parent->left) {
            w = x->parent->right;
            if (w->color == RED_82822AA8) {
                w->color = BLACK_82822AA8;
                x->parent->color = RED_82822AA8;
                fn_828229C8(x->parent);
                w = x->parent->right;
            }
            if (w->left->color == BLACK_82822AA8 && w->right->color == BLACK_82822AA8) {
                w->color = RED_82822AA8;
                x = x->parent;
            } else {
                if (w->right->color == BLACK_82822AA8) {
                    w->left->color = BLACK_82822AA8;
                    w->color = RED_82822AA8;
                    fn_82822A38(w);
                    w = x->parent->right;
                }
                w->color = x->parent->color;
                x->parent->color = BLACK_82822AA8;
                w->right->color = BLACK_82822AA8;
                fn_828229C8(x->parent);
                for (up = x->parent; up != nil; up = up->parent) {
                    x = up;
                }
            }
        } else {
            w = x->parent->left;
            if (w->color == RED_82822AA8) {
                w->color = BLACK_82822AA8;
                x->parent->color = RED_82822AA8;
                fn_82822A38(x->parent);
                w = x->parent->left;
            }
            if (w->right->color == BLACK_82822AA8 && w->left->color == BLACK_82822AA8) {
                w->color = RED_82822AA8;
                x = x->parent;
            } else {
                if (w->left->color == BLACK_82822AA8) {
                    w->right->color = BLACK_82822AA8;
                    w->color = RED_82822AA8;
                    fn_828229C8(w);
                    w = x->parent->left;
                }
                w->color = x->parent->color;
                x->parent->color = BLACK_82822AA8;
                w->left->color = BLACK_82822AA8;
                fn_82822A38(x->parent);
                for (up = x->parent; up != nil; up = up->parent) {
                    x = up;
                }
            }
        }
    }
    x->color = BLACK_82822AA8;
}
