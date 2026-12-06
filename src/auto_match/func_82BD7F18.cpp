struct Node_82BD7F18 {
    int *value;
    Node_82BD7F18 *next;
};

struct List_82BD7F18 {
    Node_82BD7F18 *head;
    Node_82BD7F18 *tail;

    void PopFront()
    {
        Node_82BD7F18 *first = head;
        if (first != 0) {
            if (first == tail) {
                tail = 0;
            }
            head = first->next;
            first->next = 0;
        }
    }

    void PushBack(Node_82BD7F18 *node)
    {
        node->next = 0;
        if (tail != 0) {
            tail->next = node;
        } else {
            head = node;
        }
        tail = node;
    }
};

struct Queue_82BD7F18 {
    List_82BD7F18 done;
    List_82BD7F18 active;
};

extern "C" Node_82BD7F18 *fn_82BD7F18(Queue_82BD7F18 *self, Node_82BD7F18 *node)
{
    if (*node->value == 0x103) {
        *node->value = 0;
    }
    node->value = 0;
    if (node == self->active.head) {
        self->active.PopFront();
    }
    self->done.PushBack(node);
    return self->active.head;
}
