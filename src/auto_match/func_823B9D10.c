typedef struct Node_823B9D10 Node_823B9D10;

struct Node_823B9D10 {
    Node_823B9D10 *left, *parent, *right;
    char value[40];
    unsigned char color, nil;
};

struct Tree_823B9D10 {
    unsigned pad;
    Node_823B9D10 *head;
    unsigned count;
};

extern void fn_823B9060(void *);
extern void fn_8265CA20(void *);
extern __declspec(noreturn) void fn_82F622A8(const char *);
extern void fn_828696A0(struct Tree_823B9D10 *, Node_823B9D10 *);
extern void fn_822507E0(struct Tree_823B9D10 *, Node_823B9D10 *);

static __forceinline Node_823B9D10 *getleft(Node_823B9D10 *n)
{
    return n->left;
}

Node_823B9D10 **fn_823B9D10(Node_823B9D10 **out, struct Tree_823B9D10 *tree, unsigned char addleft,
                            Node_823B9D10 *where, Node_823B9D10 *node)
{
    Node_823B9D10 *p;
    if (tree->count >= 0x6666665) {
        fn_823B9060((char *)node + 24);
        fn_8265CA20(*(void **)((char *)node + 24));
        *(void **)((char *)node + 24) = 0;
        fn_8265CA20(node);
        fn_82F622A8("map/set<T> too long");
    }
    ++tree->count;
    node->parent = where;
    if (where == tree->head) {
        tree->head->parent = node;
        tree->head->left = node;
        tree->head->right = node;
    } else if (addleft) {
        where->left = node;
        if (where == tree->head->left)
            tree->head->left = node;
    } else {
        where->right = node;
        if (where == tree->head->right)
            tree->head->right = node;
    }
    p = node;
    while (p->parent->color == 0) {
        Node_823B9D10 *parent = p->parent;
        Node_823B9D10 *grand = parent->parent;
        if (parent == grand->left) {
            Node_823B9D10 *uncle = grand->right;
            if (uncle->color == 0) {
                p->parent->color = 1;
                uncle->color = 1;
                p->parent->parent->color = 0;
                p = p->parent->parent;
            } else {
                if (p == parent->right) {
                    p = parent;
                    fn_828696A0(tree, p);
                }
                p->parent->color = 1;
                p->parent->parent->color = 0;
                fn_822507E0(tree, p->parent->parent);
            }
        } else {
            Node_823B9D10 *uncle = getleft(parent->parent);
            if (uncle->color == 0) {
                p->parent->color = 1;
                uncle->color = 1;
                p->parent->parent->color = 0;
                p = p->parent->parent;
            } else {
                if (p == parent->left) {
                    p = parent;
                    fn_822507E0(tree, p);
                }
                p->parent->color = 1;
                p->parent->parent->color = 0;
                fn_828696A0(tree, p->parent->parent);
            }
        }
    }
    {
        Node_823B9D10 *h = tree->head;
        *out = node;
        h->parent->color = 1;
    }
    return out;
}
