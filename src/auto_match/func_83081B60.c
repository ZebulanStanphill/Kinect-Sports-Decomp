typedef struct Vec_83081B60 { int *data; } Vec_83081B60;
typedef struct Obj_83081B60 { Vec_83081B60 *parents; } Obj_83081B60;

int fn_83081B60(Obj_83081B60 *o, int i)
{
  int *par = o->parents->data;
  int root = i;
  int cur = i;
  int next;
  while (par[root] >= 0)
    root = par[root];
  while (par[cur] >= 0) {
    next = par[cur];
    par[cur] = root;
    cur = next;
    par = o->parents->data;
  }
  return cur;
}
