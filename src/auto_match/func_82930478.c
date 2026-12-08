typedef struct Node_82930478 {
    int f0;
    int f4;
    int f8;
    struct Node_82930478 *next;
} Node_82930478;

Node_82930478 *fn_82930478(Node_82930478 *head, Node_82930478 *node)
{
    Node_82930478 **pp;

    if (head == 0) {
        return node;
    }
    pp = &head;
    do {
        pp = &(*pp)->next;
    } while (*pp != 0);
    *pp = node;
    return head;
}
