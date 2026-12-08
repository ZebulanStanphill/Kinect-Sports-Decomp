typedef struct VObj {
  void (**vtbl)(struct VObj *);
} VObj;
typedef struct Node {
  struct Node *left;
  struct Node *parent;
  struct Node *right;
  VObj *key;
} Node;
typedef struct {
  int x0;
  int x4;
  Node *head;
} Self;
typedef struct {
  Node *p;
} It;
extern void fn_8259BDA8(It *it);
extern void fn_82871CD0(Self *self, int a);
int fn_82871DF0(Self *self, int a) {
  It it;
  for (it.p = self->head->left; it.p != self->head; fn_8259BDA8(&it)) {
    it.p->key->vtbl[0x10](it.p->key);
  }
  fn_82871CD0(self, a);
  return 0x20110000;
}
