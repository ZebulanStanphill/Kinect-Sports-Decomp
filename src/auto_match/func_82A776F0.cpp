/* Removes the first node of a pooled doubly linked list, puts the node on the free list and
   returns the value it held (0 when the list is empty).
   Best 91.1%: the count decrement is scheduled before the free-list store (original: after). */
struct Node_82A776F0 {
    void *value;
    Node_82A776F0 *next;
    Node_82A776F0 *previous;
};

struct List_82A776F0 {
    Node_82A776F0 *freeNodes;
    int unknown4[8];
    Node_82A776F0 *head;
    Node_82A776F0 *tail;
    int count;
};

extern "C" void *fn_82A776F0(List_82A776F0 *self)
{
    Node_82A776F0 *node = self->head;
    if (node != 0) {
        void *value = node->value;
        self->head = node->next;
        if (self->head != 0)
            self->head->previous = 0;
        else
            self->tail = 0;
        node->next = self->freeNodes;
        self->freeNodes = node;
        self->count--;
        return value;
    }
    return 0;
}
