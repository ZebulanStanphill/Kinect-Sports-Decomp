/* Unlinks node from a singly linked list; returns 1 when it was found, 2 when it was not.
   Best 98.5%: head and previous get swapped registers (r9/r10) in every source form tried. */
struct Node_82FA92C0 {
    int value;
    Node_82FA92C0 *next;
};

struct List_82FA92C0 {
    Node_82FA92C0 *head;
};

extern "C" int fn_82FA92C0(List_82FA92C0 *list, Node_82FA92C0 *node)
{
    Node_82FA92C0 *previous = 0;
    Node_82FA92C0 *current;
    for (current = list->head; current != 0; current = current->next) {
        if (current == node)
            break;
        previous = current;
    }
    if (current != 0) {
        if (current == list->head)
            list->head = current->next;
        else
            previous->next = current->next;
        return 1;
    }
    return 2;
}
