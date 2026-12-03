/* Global map destructor: the outer tree's _Erase loop is inlined; each value
   holds an inner tree that is cleared with erase(begin(), end()) and freed. */
typedef struct Node_82518828 {
    struct Node_82518828 *left;
    struct Node_82518828 *parent;
    struct Node_82518828 *right;
    int key;
    int inner_alloc;
    struct Node_82518828 *inner_head;
    char pad[0x21 - 0x18];
    char isnil;
} Node_82518828;

typedef struct Map_82518828 {
    int alloc;
    Node_82518828 *head;
    unsigned int size;
} Map_82518828;

/* A tree iterator, passed by value. */
typedef struct Iter_82518828 {
    void *node;
} Iter_82518828;

extern Map_82518828 lbl_83297924;
extern void fn_825188C8(Iter_82518828 *ret, void *tree, Iter_82518828 first, Iter_82518828 last);
extern void fn_82518F80(Map_82518828 *map, Node_82518828 *node);
extern void fn_8265CA20(void *p);

void fn_82518828(void)
{
    Iter_82518828 ret;
    Node_82518828 *next, *node;

    node = lbl_83297924.head->parent;
    for (next = node; next->isnil == 0; node = next) {
        Iter_82518828 first, last;

        fn_82518F80(&lbl_83297924, next->right);
        next = next->left;
        first.node = node->inner_head->left;
        last.node = node->inner_head;
        fn_825188C8(&ret, &node->inner_alloc, first, last);
        fn_8265CA20(node->inner_head);
        fn_8265CA20(node);
    }
    lbl_83297924.head->parent = lbl_83297924.head;
    lbl_83297924.head->left = lbl_83297924.head;
    lbl_83297924.head->right = lbl_83297924.head;
    lbl_83297924.size = 0;
    fn_8265CA20(lbl_83297924.head);
}
