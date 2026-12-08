typedef struct Link_827B93C0 {
  struct Link_827B93C0 *next;
  struct Link_827B93C0 *prev;
} Link_827B93C0;

typedef struct Key_827B93C0 {
  int a;
  int b;
  int c;
} Key_827B93C0;

typedef struct Node_827B93C0 {
  int a;
  int b;
  int c;
  Link_827B93C0 *link;
  char pad10[0x10];
  short s20;
  short s22;
} Node_827B93C0;

typedef struct Pool_827B93C0 {
  unsigned int f0;
  char pad4[0x10];
  unsigned int f14;
  char pad18[0x18];
  Link_827B93C0 *head;
  char pad34[0x50];
  char sub[1];
} Pool_827B93C0;

typedef struct Pair_827B93C0 {
  Key_827B93C0 *key;
  Node_827B93C0 **res;
} Pair_827B93C0;

extern Node_827B93C0 *fn_827B8DB0(Pool_827B93C0 *, unsigned int, unsigned int);
extern Node_827B93C0 *fn_827B8E10(Pool_827B93C0 *, unsigned int, unsigned int);
extern Node_827B93C0 *fn_827B8FC8(Pool_827B93C0 *, unsigned int, unsigned int);
extern unsigned int fn_827B76D8(void *, Key_827B93C0 *);
extern void fn_827B9368(void *, void *, Pair_827B93C0 *);

Node_827B93C0 *fn_827B93C0(Pool_827B93C0 *param_1, Key_827B93C0 *param_2, unsigned int param_3, unsigned int param_4)
{
  Node_827B93C0 *node;
  Link_827B93C0 *l;
  Pair_827B93C0 pair;
  void *sub;

  if (param_4 > param_1->f14 || param_3 == 0 || param_4 == 0) {
    return 0;
  } else {
    if (param_4 < param_1->f0) {
      param_1->f0 = param_4;
    }
    if (param_3 < param_1->f0) {
      param_1->f0 = param_3;
    }
    node = fn_827B8DB0(param_1, param_3, param_4);
    if (node == 0) {
      node = fn_827B8E10(param_1, param_3, param_4);
      if (node == 0) {
        node = fn_827B8FC8(param_1, param_3, param_4);
        if (node == 0) {
          return node;
        }
      }
    }
    sub = param_1->sub;
    node->a = param_2->a;
    node->b = param_2->b;
    node->c = param_2->c;
    node->s20 = 0;
    node->s22 = 0;
    l = node->link;
    l->next->prev = l->prev;
    l->prev->next = l->next;
    l->next = param_1->head;
    l->prev = (Link_827B93C0 *)&param_1->head;
    param_1->head->prev = l;
    param_1->head = l;
    if (fn_827B76D8(sub, param_2) == 0) {
      pair.key = param_2;
      pair.res = &node;
      fn_827B9368(sub, sub, &pair);
    }
  }
  return node;
}
