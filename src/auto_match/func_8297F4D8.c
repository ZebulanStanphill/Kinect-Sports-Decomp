int strcmp(const char *a, const char *b);

typedef struct Node_8297F4D8 {
    int pad0;
    int pad4;
    struct Node_8297F4D8 *left;
    struct Node_8297F4D8 *right;
    const char *key;
    int value;
} Node_8297F4D8;

typedef struct Key_8297F4D8 {
    int pad0;
    int pad4;
    const char *name;
} Key_8297F4D8;

typedef struct Tree_8297F4D8 {
    int pad[7];
    Node_8297F4D8 *root;
} Tree_8297F4D8;

/* Binary-tree lookup by name; returns the node's value, or 0 when the name is not present. */
int fn_8297F4D8(void *unused, Key_8297F4D8 *key, Tree_8297F4D8 *tree)
{
    Node_8297F4D8 *node = tree->root;
    int cmp;

    while (node != 0) {
        cmp = strcmp(key->name, node->key);
        if (cmp == 0) {
            return node->value;
        }
        if (cmp < 0) {
            node = node->left;
        } else {
            node = node->right;
        }
    }
    return 0;
}
