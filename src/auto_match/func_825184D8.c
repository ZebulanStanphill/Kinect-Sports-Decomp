/* std::map<unsigned int, int>: inserts the value only when the key is missing (find inlined,
   operator[] out of line). */

typedef struct Node_825184D8 {
    struct Node_825184D8 *left;
    struct Node_825184D8 *parent;
    struct Node_825184D8 *right;
    unsigned int key;
    int value;
    char color;
    char isNil;
} Node_825184D8;

typedef struct Tree_825184D8 {
    int alloc;
    Node_825184D8 *head;
} Tree_825184D8;

typedef struct Obj_825184D8 {
    int pad[4];
    Tree_825184D8 tree; /* 0x10 */
} Obj_825184D8;

extern int *fn_82526608(Tree_825184D8 *tree, unsigned int *key);

void fn_825184D8(Obj_825184D8 *o, unsigned int key, int value)
{
    Tree_825184D8 *tree = &o->tree;
    Tree_825184D8 *endTree = &o->tree;
    Node_825184D8 *end = endTree->head;
    Node_825184D8 *where = tree->head;
    Node_825184D8 *node = where->parent;
    Node_825184D8 *tmp;
    Node_825184D8 *best;
    Node_825184D8 **found;

    while (!node->isNil) {
        if (node->key < key) {
            node = node->right;
        } else {
            where = node;
            node = node->left;
        }
    }
    best = where;
    if (best == o->tree.head || key < best->key) {
        tmp = o->tree.head;
        found = &tmp;
    } else {
        found = &best;
    }
    if (*found == end) {
        *fn_82526608(tree, &key) = value;
    }
}
