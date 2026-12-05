/* Walks a binary tree: a leaf node hands every item of the owner's list to fn_8305E648, an inner node
   recurses into its children (the right one as a tail call). */
typedef struct Item_83068440 {
    char pad0[0x4];
    struct Item_83068440 *next; /* 0x04 */
    char pad8[0x8];
    char data[1]; /* 0x10 */
} Item_83068440;

typedef struct Node_83068440 {
    char pad0[0x30];
    struct Node_83068440 *left;  /* 0x30 */
    struct Node_83068440 *right; /* 0x34 */
    char pad38[0xc];
    Item_83068440 *items; /* 0x44 */
} Node_83068440;

extern void fn_8305E648(void *data, void *context);

void fn_83068440(Node_83068440 *owner, Node_83068440 *node, void *context)
{
    Item_83068440 *item;
    unsigned char leaf;

    leaf = node->left == 0 && node->right == 0;
    if (leaf) {
        for (item = owner->items; item != 0; item = item->next)
            fn_8305E648(item->data, context);
        return;
    }
    if (node->left != 0)
        fn_83068440(node->left, node->left, context);
    if (node->right != 0)
        fn_83068440(node->right, node->right, context);
}
