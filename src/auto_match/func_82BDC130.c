extern int fn_82BD7C38();

typedef struct Node_82BDC130 Node_82BDC130;
struct Node_82BDC130 {
  int pad;
  Node_82BDC130 *next;
};
typedef struct {
  Node_82BDC130 *head;
  Node_82BDC130 *tail;
} List_82BDC130;
typedef struct {
  char pad0[0x50];
  int slots[5];
  List_82BDC130 lists[2];
  List_82BDC130 last;
  char pad7c[0xc];
  unsigned int count;
} Obj_82BDC130;

static int notNull_82BDC130(Node_82BDC130 *p) {
  if (p)
    return 1;
  return 0;
}

void fn_82BDC130(Obj_82BDC130 *o) {
  unsigned int i;
  List_82BDC130 *l;
  Node_82BDC130 *n;
  int *s;

  i = 0;
  if (0 < o->count) {
    l = &o->lists[0];
    s = o->slots;
    do {
      fn_82BD7C38(*s, 0, 0, 0);
      while (notNull_82BDC130(l->head)) {
        n = l->head;
        if (n == l->tail) {
          l->tail = 0;
        }
        l->head = n->next;
        n->next = 0;
      }
      i++;
      s++;
      l++;
    } while (i < o->count);
  }
  l = &o->last;
  while (notNull_82BDC130(l->head)) {
    n = l->head;
    if (n == l->tail) {
      l->tail = 0;
    }
    l->head = n->next;
    n->next = 0;
  }
}
