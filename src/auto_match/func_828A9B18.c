struct Item_828A9B18;
typedef struct ItemVt_828A9B18 {
  int pad[18];
  unsigned __int64 (*f48)(struct Item_828A9B18 *);
} ItemVt_828A9B18;
typedef struct Item_828A9B18 {
  ItemVt_828A9B18 *vt;
} Item_828A9B18;
typedef struct Node_828A9B18 {
  struct Node_828A9B18 *next;
  int pad[4];
  Item_828A9B18 *item;
} Node_828A9B18;
typedef struct Cont_828A9B18 {
  int pad;
  Node_828A9B18 *head;
} Cont_828A9B18;
extern int fn_828A12E8(void);
extern Cont_828A9B18 *fn_8288F948(int, int);
extern void fn_82248B90(Node_828A9B18 **);

Item_828A9B18 *fn_828A9B18(int a, unsigned __int64 *key) {
  Cont_828A9B18 *c = fn_8288F948(fn_828A12E8(), 1);
  Node_828A9B18 *head = c->head;
  Node_828A9B18 *it = head->next;
  if (it != head) {
    do {
      Item_828A9B18 *o = it->item;
      if (o->vt->f48(o) == *key)
        return o;
      fn_82248B90(&it);
    } while (it != c->head);
  }
  return 0;
}
