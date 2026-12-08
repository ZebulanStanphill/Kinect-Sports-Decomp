typedef struct Node { struct Node *next; struct Node *prev; int key; } Node;
typedef struct List { Node *head; int size; } List;
typedef struct Bucket { Node *lo; Node *hi; } Bucket;
typedef struct HM { int pad; List list; int pad2; Bucket *buckets; } HM;
typedef struct It { Node *p; } It;
extern int fn_8256BDE0(HM *h, int *key);
extern void fn_8265CA20(void *p);

It *fn_825E75E8(It *out, HM *h, Node *n)
{
  Node *next;
  List *l;
  int idx = fn_8256BDE0(h, &n->key);
  Bucket *b = (Bucket *)(idx * 8 + (int)h->buckets);
  if (b->hi == n) {
    if (b->lo == n) {
      b->lo = h->list.head;
      ((Bucket *)(idx * 8 + (int)h->buckets))->hi = h->list.head;
    } else {
      b->hi = n->prev;
    }
  } else if (b->lo == n) {
    b->lo = n->next;
  }
  l = &h->list;
  next = n->next;
  if (n != l->head) {
    n->prev->next = n->next;
    n->next->prev = n->prev;
    fn_8265CA20(n);
    l->size = l->size - 1;
  }
  out->p = next;
  return out;
}
