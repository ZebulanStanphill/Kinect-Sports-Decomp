/* Global map destructor: the outer tree's _Erase loop is inlined; each value
   holds an inner tree that is cleared with erase(begin(), end()) and freed. */
typedef struct Node_825ACEB0 {
    struct Node_825ACEB0 *left;
    struct Node_825ACEB0 *parent;
    struct Node_825ACEB0 *right;
    int key;
    int inner_alloc;
    struct Node_825ACEB0 *inner_head;
    char pad[0x21 - 0x18];
    char isnil;
} Node_825ACEB0;

typedef struct Map_825ACEB0 {
    int alloc;
    Node_825ACEB0 *head;
    unsigned int size;
} Map_825ACEB0;

/* A tree iterator, passed by value. */
typedef struct Iter_825ACEB0 {
    void *node;
} Iter_825ACEB0;

extern Map_825ACEB0 lbl_832978B8;
extern void fn_825AD738(Iter_825ACEB0 *ret, void *tree, Iter_825ACEB0 first, Iter_825ACEB0 last);
extern void fn_825AD920(Map_825ACEB0 *map, Node_825ACEB0 *node);
extern void fn_8265CA20(void *p);

void fn_825ACEB0(void)
{
    Iter_825ACEB0 ret;
    Node_825ACEB0 *next, *node;

    node = lbl_832978B8.head->parent;
    for (next = node; next->isnil == 0; node = next) {
        Iter_825ACEB0 first, last;

        fn_825AD920(&lbl_832978B8, next->right);
        next = next->left;
        first.node = node->inner_head->left;
        last.node = node->inner_head;
        fn_825AD738(&ret, &node->inner_alloc, first, last);
        fn_8265CA20(node->inner_head);
        fn_8265CA20(node);
    }
    lbl_832978B8.head->parent = lbl_832978B8.head;
    lbl_832978B8.head->left = lbl_832978B8.head;
    lbl_832978B8.head->right = lbl_832978B8.head;
    lbl_832978B8.size = 0;
    fn_8265CA20(lbl_832978B8.head);
}
