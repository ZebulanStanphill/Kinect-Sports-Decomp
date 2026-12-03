typedef struct Node_822B4300 {
    struct Node_822B4300 *left;
    struct Node_822B4300 *parent;
    struct Node_822B4300 *right;
    char val[4];
    char color;
    char isnil;
} Node_822B4300;

typedef struct Iter_822B4300 {
    Node_822B4300 *ptr;

    Iter_822B4300(Node_822B4300 *node) : ptr(node)
    {
    }

    Iter_822B4300(const Iter_822B4300 &other) : ptr(other.ptr)
    {
    }
} Iter_822B4300;

static __forceinline void Increment(Iter_822B4300 *it, Node_822B4300 *node)
{
    Node_822B4300 *n, *p;
    if (!node->right->isnil) {
        n = node->right;
        while (!n->left->isnil) {
            n = n->left;
        }
        it->ptr = n;
    } else {
        while (!(p = it->ptr->parent)->isnil && it->ptr == p->right) {
            it->ptr = p;
        }
        it->ptr = p;
    }
}

extern "C" Iter_822B4300 fn_822B4300(Iter_822B4300 *it)
{
    Node_822B4300 *node = it->ptr;
    char nil = node->isnil;
    Iter_822B4300 out(node);
    if (!nil)
        Increment(it, node);
    return out;
}
