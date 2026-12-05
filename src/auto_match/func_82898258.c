typedef struct Node_82898258 {
    char pad[0x30];
    struct Node_82898258 *prev;
    struct Node_82898258 *next;
} Node_82898258;

Node_82898258 *fn_82898258(Node_82898258 *node)
{
    Node_82898258 *prev = node->prev;

    if (prev != 0) {
        prev->next = node->next;
    }
    if (node->next != 0) {
        node->next->prev = node->prev;
    }
    node->prev = 0;
    node->next = 0;
    return prev;
}
