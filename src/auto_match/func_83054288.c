typedef struct Node_83054288 { int pad[3]; struct Node_83054288 *next; } Node_83054288;
typedef struct List_83054288 { Node_83054288 *head; Node_83054288 *tail; int count; } List_83054288;
typedef struct It_83054288 { Node_83054288 *node; Node_83054288 *prev; } It_83054288;

void fn_83054288(It_83054288 *out, List_83054288 *l, It_83054288 *it)
{
  Node_83054288 *n = it->node;
  Node_83054288 *prev = it->prev;
  Node_83054288 *head = l->head;
  Node_83054288 *next = n->next;
  out->prev = prev;
  out->node = next;
  if (head == n) {
    l->head = next;
  } else {
    prev->next = next;
  }
  if (l->tail == n) {
    l->tail = prev;
  }
  l->count--;
}
