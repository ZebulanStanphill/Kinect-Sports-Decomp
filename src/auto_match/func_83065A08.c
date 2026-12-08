typedef struct Node_83065A08 {
    char pad[0x2c];
    struct Node_83065A08 *parent;
    struct Node_83065A08 *first;
    struct Node_83065A08 *second;
} Node_83065A08;

typedef struct Tree_83065A08 {
    int pad0;
    Node_83065A08 *root;
} Tree_83065A08;

extern unsigned char fn_83068418(Node_83065A08 *node);

Node_83065A08 *fn_83065A08(Tree_83065A08 *self, Node_83065A08 *node)
{
    Node_83065A08 **link;
    if (node == 0) {
        return 0;
    }
    if (node->second != 0 && !fn_83068418(node->second)) {
        return node->second;
    }
    if (node->first != 0 && !fn_83068418(node->first)) {
        return node->first;
    }
    link = &node->parent;
    while (node->parent != 0) {
        Node_83065A08 *parent;
        if (node == self->root) {
            return 0;
        }
        parent = *link;
        if (parent->first != 0 && parent->first != node && !fn_83068418(parent->first)) {
            return parent->first;
        }
        node = *link;
        link = &node->parent;
    }
    return 0;
}
