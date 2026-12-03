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

void fn_82822AA8(Node_82822AA8 *x)
{
    Node_82822AA8 *nil = lbl_8320A778;
    Node_82822AA8 *y;

    while (x->parent != nil && x->parent->color == RED_82822AA8) {
        if (x->parent == x->parent->parent->left) {
            y = x->parent->parent->right;
            if (y != nil && y->color != BLACK_82822AA8) {
                x->parent->color = BLACK_82822AA8;
                y->color = BLACK_82822AA8;
                x->parent->parent->color = RED_82822AA8;
                x = x->parent->parent;
            } else {
                if (x == x->parent->right) {
                    x = x->parent;
                    fn_828229C8(x);
                }
                x->parent->color = BLACK_82822AA8;
                x->parent->parent->color = RED_82822AA8;
                fn_82822A38(x->parent->parent);
            }
        } else {
            y = x->parent->parent->left;
            if (y != nil && y->color != BLACK_82822AA8) {
                x->parent->color = BLACK_82822AA8;
                y->color = BLACK_82822AA8;
                x->parent->parent->color = RED_82822AA8;
                x = x->parent->parent;
            } else {
                if (x == x->parent->left) {
                    x = x->parent;
                    fn_82822A38(x);
                }
                x->parent->color = BLACK_82822AA8;
                x->parent->parent->color = RED_82822AA8;
                fn_828229C8(x->parent->parent);
            }
        }
    }
    while (x->parent != nil) {
        x = x->parent;
    }
    x->color = BLACK_82822AA8;
}
