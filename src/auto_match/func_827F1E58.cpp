inline void *operator new(unsigned int, void *p)
{
    return p;
}

struct Key_827F1E58 {
    unsigned short a, b;

    Key_827F1E58(const Key_827F1E58 &o) : a(o.a), b(o.b)
    {
    }
};

struct Node_827F1E58 {
    Key_827F1E58 key;
    Node_827F1E58 *prev;
    Node_827F1E58 *next;
};

struct Pool_827F1E58 {
    char pad[0xd4];
    Node_827F1E58 *head; // 0xd4
};

// Takes the free node at the head of the ring, moves it in front of pos and
// stores key in it; when pos is that node it only advances the head.
extern "C" Node_827F1E58 *fn_827F1E58(Pool_827F1E58 *self, Node_827F1E58 *pos, const Key_827F1E58 *key)
{
    Node_827F1E58 *n = self->head;
    if (pos == n) {
        self->head = n->next;
        new (&pos->key) Key_827F1E58(*key);
        return pos;
    }
    Node_827F1E58 *&next = self->head->next;
    self->head = next;
    n->prev->next = n->next;
    n->next->prev = n->prev;
    n->prev = pos->prev;
    n->prev->next = n;
    n->next = pos;
    pos->prev = n;
    new (&n->key) Key_827F1E58(*key);
    return n;
}
