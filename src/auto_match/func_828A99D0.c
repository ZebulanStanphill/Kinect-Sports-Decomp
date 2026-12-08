typedef struct Node_828A99D0 Node_828A99D0;
struct Node_828A99D0 {
  Node_828A99D0 *left;
  int pad[4];
  struct Item_828A99D0 *item;
};
typedef struct {
  int pad[0xd];
  int *p34;
} X_828A99D0;
typedef struct Item_828A99D0 {
  struct {
    char pad[0x44];
    unsigned (*f44)(struct Item_828A99D0 *);
  } *vt;
  int pad[0xc];
  struct {
    int pad[14];
    unsigned v38;
  } *sub; /* 0x34 */
} Item_828A99D0;
typedef struct {
  int pad;
  Node_828A99D0 *head;
} List_828A99D0;
extern unsigned fn_828A12E8();
extern List_828A99D0 *fn_8288F948(unsigned, int);
extern void fn_82248B90(Node_828A99D0 **);

Item_828A99D0 *fn_828A99D0(void *unused, unsigned key, unsigned kind) {
  List_828A99D0 *l;
  Node_828A99D0 *it;
  Item_828A99D0 *e;
  Node_828A99D0 *h;
  l = fn_8288F948(fn_828A12E8(), 1);
  h = l->head;
  it = h->left;
  if (it != h) {
    do {
      e = it->item;
      if (e->vt->f44(e) == kind && e->sub->v38 == key) {
        return e;
      }
      fn_82248B90(&it);
    } while (it != l->head);
  }
  return 0;
}
