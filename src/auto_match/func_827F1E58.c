typedef unsigned short U16_;
typedef struct Node_827F1E58 { U16_ a, b; struct Node_827F1E58 *prev, *next; } Node_827F1E58;
typedef struct { char pad[0xd4]; Node_827F1E58 *head; } Pool_827F1E58;
Node_827F1E58 *fn_827F1E58(Pool_827F1E58 *self, Node_827F1E58 *pos, Node_827F1E58 *v)
{
  Node_827F1E58 *h = self->head;
  if (pos == h) {
    self->head = pos->next;
    if (pos != 0) { pos->a = v->a; pos->b = v->b; }
    return pos;
  }
  self->head = h->next;
  h->prev->next = h->next;
  h->next->prev = h->prev;
  h->prev = pos->prev;
  pos->prev->next = h;
  h->next = pos;
  pos->prev = h;
  h->a = v->a; h->b = v->b;
  return h;
}
