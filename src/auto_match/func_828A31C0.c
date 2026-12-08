extern void fn_8289DAC8(void *p, int n);
extern void fn_828B0218(void *p, void *q);
extern int fn_82A4AAA8(void *p);

typedef struct Obj {
  char pad[0xb2];
  unsigned char flag;
} Obj;

/* std::map tree node: left, parent, right, key, mapped */
typedef struct Node {
  struct Node *left;
  struct Node *parent;
  struct Node *right;
  int key;
  Obj *obj;
} Node;

extern void fn_82381BC0(Node **it);

typedef struct Owner {
  char pad[0x230];
  Node *head;
  char pad2[0x278 - 0x234];
  char sub[4];
} Owner;

void fn_828A31C0(Owner *param_1, void *param_2, void *param_3) {
  Node *it;
  Obj *o;

  fn_8289DAC8(param_2, 0);
  fn_8289DAC8(param_3, 1);
  for (it = param_1->head->left; it != param_1->head; fn_82381BC0(&it)) {
    o = it->obj;
    if (fn_82A4AAA8(o) != 2) {
      o->flag = 0;
    }
  }
  fn_828B0218(param_1->sub, param_3);
}
