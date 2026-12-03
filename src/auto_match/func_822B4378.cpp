typedef struct Node_822B4378 {
    struct Node_822B4378 *left;
    struct Node_822B4378 *parent;
    struct Node_822B4378 *right;
    int val;
    char color;
    char isnil;
} Node_822B4378;

typedef struct Tree_822B4378 {
    int pad0;
    Node_822B4378 *head;
    int size;
} Tree_822B4378;

extern "C" void fn_822733C8(Tree_822B4378 *, Node_822B4378 *);
extern "C" Node_822B4378 **fn_822B4300(void *, Node_822B4378 **);
extern "C" int EraseSingle_822B4378(void *, Tree_822B4378 *, Node_822B4378 *);
extern "C" void fn_8265CA20(void *);

extern "C" Node_822B4378 **fn_822B4378(Node_822B4378 **out, Tree_822B4378 *tree, Node_822B4378 *first,
                                       Node_822B4378 *last)
{
    Node_822B4378 *n;
    Node_822B4378 *next;
    Node_822B4378 **p;
    Node_822B4378 *a;
    Node_822B4378 *b;

    if (first == tree->head->left && last == tree->head) {
        n = tree->head->parent;
        while (n->isnil == 0) {
            fn_822733C8(tree, n->right);
            next = n->left;
            fn_8265CA20(n);
            n = next;
        }
        tree->head->parent = tree->head;
        tree->head->left = tree->head;
        tree->head->right = tree->head;
        tree->size = 0;
        *out = tree->head->left;
    } else {
        while (first != last) {
            p = fn_822B4300(&a, &first);
            EraseSingle_822B4378(&b, tree, *p);
        }
        *out = first;
    }
    return out;
}
