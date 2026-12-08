/* Removes the first node of a pooled doubly linked list, puts the node on the free list and
   returns the value it held (0 when the list is empty).
   Best 91.1%: the count decrement is scheduled before the free-list store (original: after). */
struct Node_82A50948 {
    void *value;
    Node_82A50948 *previous;
    Node_82A50948 *next;
};

struct List_82A50948 {
    Node_82A50948 *freeNodes;
    int unknown4[5];
    Node_82A50948 *tail;
    Node_82A50948 *head;
    int count;
};

extern "C" void *fn_82A50948(List_82A50948 *self)
{
    Node_82A50948 *node = self->head;
    if (node != 0) {
        void *value = node->value;
        self->head = node->next;
        if (self->head != 0)
            self->head->previous = 0;
        else
            self->tail = 0;
        node->previous = self->freeNodes;
        self->freeNodes = node;
        self->count--;
        return value;
    }
    return 0;
}
