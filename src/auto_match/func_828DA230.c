typedef struct Node {
  struct Node *next;
  struct Node *prev;
  int pad[2];
  int value;
} Node;
typedef struct Iter {
  Node *ptr;
} Iter;
typedef struct Tmp {
  int a, b;
} Tmp;
extern void fn_82381BC0(Iter *);
extern void *fn_828D9A58(Tmp *, int);
extern void fn_828D9E68(void *, void *);

void fn_828DA230(char *param_1, char *param_2) {
  Iter it;
  Tmp tmp;

  for (it.ptr = (*(Node **)(param_2 + 0x210))->next;
       it.ptr != *(Node **)(param_2 + 0x210); fn_82381BC0(&it)) {
    fn_828D9E68(param_1 + 0x84, fn_828D9A58(&tmp, it.ptr->value));
  }
}
