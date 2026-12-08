typedef struct { union { unsigned __int64 a; struct { unsigned int v, w; } s; } u; unsigned __int64 b; int c; } Key_828299F0;
typedef struct { int pad0; int nil; } Tree_828299F0;
typedef struct { int x[3]; unsigned int lo; int pad[2]; } Dummy_828299F0;
typedef struct Node_828299F0 { int pad[3]; int a; int pad2[2]; int b; } Node_828299F0;
typedef struct { Node_828299F0 *n; int pad; } Iter_828299F0;
extern Iter_828299F0 *fn_82829E10(Iter_828299F0 *, void *, Key_828299F0 *);

int fn_828299F0(int param_1, unsigned int param_2, int *param_3)
{
  Iter_828299F0 it;
  Key_828299F0 k = {0};
  Tree_828299F0 *tree;
  Node_828299F0 *n;

  if (param_2 >= *(unsigned int *)(param_1 + 0x18) && param_2 <= *(unsigned int *)(param_1 + 0x1c)) {
    k.u.s.v = param_2;
    tree = *(Tree_828299F0 **)(param_1 + 0x3c);
    n = fn_82829E10(&it, tree, &k)->n;
    if ((unsigned int)n != (unsigned int)tree->nil) {
      *param_3 = n->b - n->a + param_2;
      return 1;
    }
  }
  return 0;
}
