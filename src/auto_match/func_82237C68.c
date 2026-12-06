typedef struct Node_82237C68 {
    struct Node_82237C68 *parent;
    int left; /* child pointers, compared as signed words */
    int right;
    int color;
} Node_82237C68;

static __forceinline Node_82237C68 *Left(Node_82237C68 *n)
{
    return (Node_82237C68 *)n->left;
}

static __forceinline Node_82237C68 *Right(Node_82237C68 *n)
{
    return (Node_82237C68 *)n->right;
}

enum {
    RED_82237C68 = 0,
    BLACK_82237C68 = 1
};

extern void fn_82237E90(Node_82237C68 *node, Node_82237C68 **root);
extern void fn_82237EF8(Node_82237C68 *node, Node_82237C68 **root);

/* Red-black tree erase fixup: x is the replacement node (may be null), p its parent. */
void fn_82237C68(Node_82237C68 **root, Node_82237C68 *x, Node_82237C68 *p)
{
    Node_82237C68 *w;

    if (x != *root) {
        do {
            if (x != 0 && x->color != BLACK_82237C68)
                break;
            w = Left(p);
            if (x == w) {
                w = Right(p);
                if (w->color == RED_82237C68) {
                    w->color = BLACK_82237C68;
                    p->color = RED_82237C68;
                    fn_82237E90(p, root);
                    w = Right(p);
                }
                if ((w->left != 0 && Left(w)->color != BLACK_82237C68) ||
                    (w->right != 0 && Right(w)->color != BLACK_82237C68)) {
                    if (w->right == 0 || Right(w)->color == BLACK_82237C68) {
                        Left(w)->color = BLACK_82237C68;
                        w->color = RED_82237C68;
                        fn_82237EF8(w, root);
                        w = Right(p);
                    }
                    w->color = p->color;
                    p->color = BLACK_82237C68;
                    if (w->right != 0)
                        Right(w)->color = BLACK_82237C68;
                    fn_82237E90(p, root);
                    break;
                }
                w->color = RED_82237C68;
                x = p;
                p = p->parent;
            } else {
                if (w->color == RED_82237C68) {
                    w->color = BLACK_82237C68;
                    p->color = RED_82237C68;
                    fn_82237EF8(p, root);
                    w = Left(p);
                }
                if ((w->right != 0 && Right(w)->color != BLACK_82237C68) ||
                    (w->left != 0 && Left(w)->color != BLACK_82237C68)) {
                    if (w->left == 0 || Left(w)->color == BLACK_82237C68) {
                        Right(w)->color = BLACK_82237C68;
                        w->color = RED_82237C68;
                        fn_82237E90(w, root);
                        w = Left(p);
                    }
                    w->color = p->color;
                    p->color = BLACK_82237C68;
                    if (w->left != 0)
                        Left(w)->color = BLACK_82237C68;
                    fn_82237EF8(p, root);
                    break;
                }
                w->color = RED_82237C68;
                x = p;
                p = p->parent;
            }
        } while (x != *root);
    }
    if (x != 0)
        x->color = BLACK_82237C68;
}
