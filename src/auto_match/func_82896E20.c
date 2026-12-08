typedef struct Node_82896E20 { struct Node_82896E20 *left, *parent, *right; unsigned key; int v[4]; char color; char isnil; } Node_82896E20;
typedef struct Tree_82896E20 { int alloc; Node_82896E20 *head; } Tree_82896E20;
extern void fn_8224EE50(void *, void *, void *);
extern void fn_82894B88(void *, void *);
extern Node_82896E20 *fn_8288C098(Tree_82896E20 *);
extern void fn_82896BD8(void *, Tree_82896E20 *, Node_82896E20 *, Node_82896E20 *);
extern void fn_8224ED20(void *, void *, int);
extern void fn_8265CA20(void *);
Node_82896E20 *fn_82896E20(Tree_82896E20 *t, unsigned *key)
{
  struct { int B; Node_82896E20 **R; int X[2]; int A[4]; unsigned k; int C[4]; } l;
  Node_82896E20 *where = t->head;
  Node_82896E20 *x = where->parent;
  Node_82896E20 *n;
  if (!x->isnil) {
    do {
      if (x->key < *key) x = x->right;
      else { where = x; x = x->left; }
    } while (!x->isnil);
  }
  if (where == *(Node_82896E20 **)((char *)t + 4) || *key < where->key) {
    unsigned k = *key;
    fn_8224EE50(l.A, &l.B, &l.B);
    l.k = k;
    fn_82894B88(l.C, l.A);
    n = fn_8288C098(t);
    { unsigned *p = &n->key; if (p != 0) { *p = l.k; fn_82894B88(p + 1, l.C); } }
    fn_82896BD8(&l.R, t, where, n);
    where = (Node_82896E20 *)l.R;
    fn_8224ED20(l.X, l.C, *(int *)l.C[1]);
    fn_8265CA20((void *)l.C[1]);
    fn_8224ED20(l.X, l.A, *(int *)l.A[1]);
    fn_8265CA20((void *)l.A[1]);
  }
  return (Node_82896E20 *)((char *)where + 0x10);
}
