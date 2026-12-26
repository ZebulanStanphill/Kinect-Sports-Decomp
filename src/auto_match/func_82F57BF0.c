typedef struct Sub_82F57BF0 {
    unsigned __int64 x;
    int f8;
    int fc;
    int f10;
    int f14;
} Sub_82F57BF0;

typedef struct Val_82F57BF0 {
    Sub_82F57BF0 a;
    Sub_82F57BF0 b;
} Val_82F57BF0;

typedef struct Pair_82F57BF0 {
    unsigned int key;
    Sub_82F57BF0 a;
    Sub_82F57BF0 b;
} Pair_82F57BF0;

typedef struct Node_82F57BF0 {
    struct Node_82F57BF0 *left;
    struct Node_82F57BF0 *parent;
    struct Node_82F57BF0 *right;
    int pad;
    unsigned int key;
    Sub_82F57BF0 a;
    Sub_82F57BF0 b;
    char color;
    unsigned char isnil;
} Node_82F57BF0;

typedef struct Tree_82F57BF0 {
    int pad;
    Node_82F57BF0 *head;
} Tree_82F57BF0;

extern void fn_82F565A0(Sub_82F57BF0 *dst, Sub_82F57BF0 *src);
extern void fn_82359C18(Sub_82F57BF0 *sub);
extern Node_82F57BF0 **fn_82F57B98(Node_82F57BF0 **out, Tree_82F57BF0 *tree, Node_82F57BF0 *where,
                                   Pair_82F57BF0 *val);

Sub_82F57BF0 *fn_82F57BF0(Tree_82F57BF0 *tree, unsigned int *key)
{
    Node_82F57BF0 *where = tree->head;
    Node_82F57BF0 *node = tree->head->parent;
    Node_82F57BF0 *it;
    Val_82F57BF0 val;
    Pair_82F57BF0 pair;

    while (node->isnil == 0) {
        if (node->key < *key) {
            node = node->right;
        } else {
            where = node;
            node = node->left;
        }
    }
    if (where == tree->head || *key < where->key) {
        pair.key = *key;
        val.a.f10 = 0;
        val.b.f10 = 0;
        fn_82F565A0(&pair.a, &val.a);
        fn_82F565A0(&pair.b, &val.b);
        where = *fn_82F57B98(&it, tree, where, &pair);
        fn_82359C18(&pair.b);
        fn_82359C18(&pair.a);
        fn_82359C18(&val.b);
        fn_82359C18(&val.a);
    }
    return &where->a;
}
