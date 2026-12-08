typedef struct Node_82415940 {
    unsigned int value;
    struct Node_82415940 *left;
    struct Node_82415940 *right;
} Node_82415940;

typedef struct Parser_82415940 {
    int index;
    Node_82415940 **entries;
    char pad8[0xc];
    Node_82415940 **stackBegin;
    Node_82415940 **stackEnd;
    char pad1c[8];
    Node_82415940 *expr;
} Parser_82415940;

extern unsigned char fn_82415748(Parser_82415940 *p);
extern unsigned char fn_82415550(Parser_82415940 *p);

static __forceinline unsigned char IsTen(Node_82415940 *n)
{
    return n != 0 && n->value == 10;
}

static __forceinline unsigned char IsPairTen(Node_82415940 *n)
{
    return n->left != 0 && n->right != 0 && n->right->value + n->left->value == 10;
}

unsigned char fn_82415940(Parser_82415940 *p)
{
    int result = 0;

    if (fn_82415748(p)) {
        Node_82415940 *e = p->entries[p->index - 1];
        if (e->left != 0 && e->right != 0 && e->right->value + e->left->value == 10)
            result = 1;
    } else if (fn_82415550(p)) {
        Node_82415940 **stack = p->stackBegin;
        int count = p->stackEnd - stack;
        unsigned int top = stack[count - 1]->value;
        unsigned int below = stack[count - 2]->value;

        if (IsTen(p->expr->left) && !IsTen(p->expr->right) && below + top == 10)
            result = 1;
    } else {
        Node_82415940 *e = p->entries[p->index];
        if (IsPairTen(e) && !IsTen(e->left))
            result = 1;
    }
    return result;
}
