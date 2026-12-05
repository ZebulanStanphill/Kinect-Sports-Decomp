typedef struct Node_82599808 Node_82599808;

struct Node_82599808 {
    Node_82599808 *owner; // 0x0
    Node_82599808 *next;  // 0x4
    Node_82599808 *head;  // 0x8
};

static __forceinline Node_82599808 *FindPrev(Node_82599808 *owner, Node_82599808 *self)
{
    Node_82599808 *p;

    for (p = owner->head; p != 0; p = p->next) {
        if (p->next == self) {
            return p;
        }
    }
    return 0;
}

void fn_82599808(Node_82599808 *self)
{
    Node_82599808 *owner = self->owner;
    Node_82599808 *prev;
    Node_82599808 *child;
    Node_82599808 **last;

    if (owner == 0) {
        return;
    }
    prev = FindPrev(self->owner, self);
    if (prev != 0) {
        prev->next = self->next;
    } else {
        owner->head = self->next;
    }
    child = self->head;
    if (child != 0) {
        do {
            last = &child->next;
            child->owner = owner;
            child = child->next;
        } while (child != 0);
        if (prev != 0) {
            prev->next = self->head;
        } else {
            owner->head = self->head;
        }
        *last = self->next;
    }
    self->owner = 0;
    self->next = 0;
    self->head = 0;
}
