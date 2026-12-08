typedef struct Node_825156F8 {
    struct Node_825156F8 *left, *parent, *right;
    unsigned int key;
    int value[14];
    char color;
    char isnil;
} Node_825156F8;

typedef struct {
    int alloc;
    Node_825156F8 *head;
    unsigned int size;
} Map_825156F8;

typedef struct {
    Node_825156F8 *node;
} Iter_825156F8;

extern "C" void *fn_82515798(Map_825156F8 *m, const unsigned int *key);

extern "C" void *fn_825156F8(Map_825156F8 *m, unsigned int key)
{
    Node_825156F8 **headptr = &m->head;
    Node_825156F8 *head = *headptr;
    Node_825156F8 *where = head;
    Node_825156F8 *n = head->parent;
    Iter_825156F8 lb, e, *r;
    while (!n->isnil) {
        if (n->key < key)
            n = n->right;
        else {
            where = n;
            n = n->left;
        }
    }
    lb.node = where;
    Node_825156F8 *end = m->head;
    if (lb.node == end || key < lb.node->key) {
        e.node = end;
        r = &e;
    } else
        r = &lb;
    if (*(Node_825156F8 **)((char *)m + 4) != r->node)
        return fn_82515798(m, &key);
    return 0;
}
