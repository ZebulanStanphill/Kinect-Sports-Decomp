typedef struct Node { struct Node *next; void *data; } Node;
typedef struct { Node *head; Node *tail; Node *free; Node *freeTail; int count; } List;
int fn_82E913E0(List *l, void *data, int idx)
{
  Node *n;
  Node *p;
  if (data == 0 || idx > l->count) return 0;
  n = l->free;
  l->free = n->next;
  if (l->free == 0) l->freeTail = 0;
  n->data = data;
  if (idx == 0) {
    n->next = l->head;
    p = l->tail;
    l->head = n;
  } else {
    if (idx == -1) {
      n->next = 0;
      l->tail = n;
      if (l->head == 0) {
        l->head = n;
        l->count++;
        return 1;
      }
      goto done;
    }
    p = l->head;
    idx--;
    if (idx > 0) {
      do { p = p->next; idx--; } while (idx != 0);
    }
    n->next = p->next;
    p->next = n;
    p = n->next;
  }
  if (p == 0) l->tail = n;
done:
  l->count++;
  return 1;
}
