typedef struct Node { struct Node *next; void *value; } Node;
typedef struct Queue { Node *head, *tail, *free, *freetail; int count; } Queue;
typedef struct Root { int count; int pad[2]; Queue *queue; } Root;
int fn_82CAAF50(Root *root, void *value) {
 Queue *q=root->queue;
 if(q && value && q->count >= 0) {
  Node *n=q->free; Node *next=n->next;
  q->free=next;
  if (!next) q->freetail=0;
  n->value=value; n->next=q->head; q->head=n;
  if (!q->tail) q->tail=n;
  ++q->count; ++root->count; return 0;
 }
 return -100;
}
