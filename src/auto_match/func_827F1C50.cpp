struct Key {
  unsigned short a, b;
  Key(const Key &o) : a(o.a), b(o.b) {}
  Key() {}
};
struct Node {
  Key key;
  Node *prev;
  Node *next;
};
struct Owner {
  char pad[0xd4];
  Node *head;
};

// Moves n to the back of the ring (just before the head), then makes it the
// head.
extern "C" Key fn_827F1C50(Owner *owner, Node *n) {
  if (n != owner->head->prev) {
    n->prev->next = n->next;
    n->next->prev = n->prev;
    n->prev = owner->head->prev;
    n->prev->next = n;
    Node *&next = n->next;
    next = owner->head;
    owner->head->prev = n;
  }
  owner->head = n;
  return n->key;
}
