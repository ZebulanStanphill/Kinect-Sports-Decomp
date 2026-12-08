typedef struct Sub_82F57BF0 { unsigned __int64 x; int f8; int fc; int f10; int f14; } Sub_82F57BF0;
typedef struct V_82F57BF0 { Sub_82F57BF0 a; Sub_82F57BF0 b; } V_82F57BF0;
typedef struct Pair_82F57BF0 { unsigned key; Sub_82F57BF0 a; Sub_82F57BF0 b; } Pair_82F57BF0;
typedef struct Node_82F57BF0 {
  struct Node_82F57BF0 *left; struct Node_82F57BF0 *parent; struct Node_82F57BF0 *right;
  int pad; unsigned key; Sub_82F57BF0 a; Sub_82F57BF0 b; } Node_82F57BF0;
typedef struct Tree_82F57BF0 { int pad; Node_82F57BF0 *head; } Tree_82F57BF0;
extern void fn_82F565A0(Sub_82F57BF0 *d, Sub_82F57BF0 *s);
extern void fn_82359C18(Sub_82F57BF0 *s);
extern Node_82F57BF0 **fn_82F57B98(Node_82F57BF0 **out, Tree_82F57BF0 *t, Node_82F57BF0 *where, Pair_82F57BF0 *v);

static __inline Node_82F57BF0 *lb_82F57BF0(Tree_82F57BF0 *t, unsigned *k)
{
  Node_82F57BF0 *where;
  Node_82F57BF0 *x;
  where = t->head;
  x = where->parent;
  while (*((unsigned char *)x + 0x49) == 0) {
    if (x->key < *k) {
      x = x->right;
    } else {
      where = x;
      x = x->left;
    }
  }
  return where;
}

Sub_82F57BF0 *fn_82F57BF0(Tree_82F57BF0 *t, unsigned *k)
{
  Node_82F57BF0 *where;
  Node_82F57BF0 *it;
  V_82F57BF0 v;
  Pair_82F57BF0 pr;

  where = lb_82F57BF0(t, k);
  if (where == t->head || *k < where->key) {
    pr.key = *k;
    v.a.f10 = 0;
    v.b.f10 = 0;
    fn_82F565A0(&pr.a, &v.a);
    fn_82F565A0(&pr.b, &v.b);
    where = *fn_82F57B98(&it, t, where, &pr);
    fn_82359C18(&pr.b);
    fn_82359C18(&pr.a);
    fn_82359C18(&v.b);
    fn_82359C18(&v.a);
  }
  return &where->a;
}
