typedef struct Node_8281F820 {
    int f0;
    int f4;
    struct Node_8281F820 *next;   /* 0x08 */
    unsigned char linked;         /* 0x0c */
} Node_8281F820;

extern Node_8281F820 *lbl_8320A63C;

void fn_8281F820(Node_8281F820 *node)
{
    Node_8281F820 *head = lbl_8320A63C;
    Node_8281F820 **link;
    Node_8281F820 *p;

    if (head == node) {
        lbl_8320A63C = node->next;
    } else {
        link = &head->next;
        p = head->next;
        if (node != p) { do {
            link = &(*link)->next;
            p = *link;
        } while (p != node); *link = node->next; } else {
            *link = node->next;
        }
    }
    node->next = 0;
    node->linked = 0;
}
