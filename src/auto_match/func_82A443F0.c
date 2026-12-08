typedef struct Node_82A443F0 {
  unsigned int key;
  struct Node_82A443F0 *next;
} Node_82A443F0;

typedef struct {
  char pad0[0x18];
  Node_82A443F0 *head;
} List_82A443F0;

typedef struct {
  char pad0[0x94];
  List_82A443F0 list;
  char pad[0xbc - 0x94 - sizeof(List_82A443F0)];
  char queue[4];
} Obj_82A443F0;

extern int fn_82A476E0(void *q, unsigned int *out);
extern void fn_82A47B28(List_82A443F0 *l, Node_82A443F0 *n);

static __forceinline Node_82A443F0 *Find(List_82A443F0 *l, unsigned int key) {
  Node_82A443F0 *n = l->head;
  while (n != 0) {
    if (n->key == key)
      return n;
    n = n->next;
  }
  return 0;
}
void fn_82A443F0(Obj_82A443F0 *o) {
  unsigned int key = 0;
  while (fn_82A476E0(o->queue, &key) != 0) {
    List_82A443F0 *l = &o->list;
    fn_82A47B28(l, Find(l, key));
  }
}
