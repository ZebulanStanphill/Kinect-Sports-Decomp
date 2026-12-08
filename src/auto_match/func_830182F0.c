typedef struct Elem_830182F0 { unsigned key; int pad; unsigned ptr; int c; int d; } Elem_830182F0;
typedef struct Vec_830182F0 { Elem_830182F0 *begin; Elem_830182F0 *end; } Vec_830182F0;
typedef struct Key_830182F0 { unsigned a; unsigned b; int pad[2]; Vec_830182F0 v; } Key_830182F0;
typedef struct Node_830182F0 { struct Node_830182F0 *next; Key_830182F0 k; } Node_830182F0;
typedef struct List_830182F0 { Node_830182F0 *head; Node_830182F0 *tail; Node_830182F0 *free; int pad[2]; int count; } List_830182F0;
extern void RtlEnterCriticalSection(void *);
extern void RtlLeaveCriticalSection(void *);
extern void _blkmov(void *, void *, unsigned);
extern void fn_82FA5190();
extern void fn_83019FD0();
extern int lbl_831BC768;

void fn_830182F0(int param_1, unsigned param_2, unsigned param_3, int param_4, char *param_5)
{
  int cs;
  Node_830182F0 *node;
  Node_830182F0 *prev;
  Key_830182F0 *k;
  Elem_830182F0 *it;
  List_830182F0 *l;
  Vec_830182F0 *v;
  Elem_830182F0 *last;
  Elem_830182F0 *e;
  unsigned iv;

  cs = param_1 + 0x720;
  RtlEnterCriticalSection((void *)cs);
  l = (List_830182F0 *)(param_1 + 0x6a0);
  prev = 0;
  for (node = l->head; node != 0; node = node->next) {
    k = &node->k;
    if (k->a == param_2 && k->b == param_3) goto found;
    prev = node;
  }
  if (param_5 != 0) {
    *param_5 = 0;
  }
  RtlLeaveCriticalSection((void *)cs);
  return;
found:
  if (param_5 != 0) {
    *param_5 = k->v.end != k->v.begin;
  }
  v = &k->v;
  it = k->v.begin;
  e = k->v.end;
  if (it == e) goto done;
  do {
    if (it->key == (unsigned)param_4) goto hit;
    it++;
  } while (it != e);
  RtlLeaveCriticalSection((void *)cs);
  return;
hit:
  if (it->ptr != 0) {
    fn_82FA5190(lbl_831BC768, it->ptr);
    it->ptr = 0;
  }
  it->c = 0;
  it->d = 0;
  last = v->end - 1;
  if (it < last) {
    _blkmov(it, it + 1, ((((unsigned)last - (unsigned)it) - 1) / 0x14 + 1) * 0x14);
  }
  v->end = v->end - 1;
  if (v->end == k->v.begin) {
    if (param_5 != 0) {
      *param_5 = 0;
    }
    fn_83019FD0(k);
    if (node == l->head) {
      l->head = node->next;
    } else {
      prev->next = node->next;
    }
    if (node == l->tail) {
      l->tail = prev;
    }
    node->next = l->free;
    l->free = node;
    l->count = l->count - 1;
    RtlLeaveCriticalSection((void *)cs);
    return;
  }
done:
  RtlLeaveCriticalSection((void *)cs);
}
