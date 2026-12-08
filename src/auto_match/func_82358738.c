extern void *fn_8265C9E0(int size);
extern void *fn_8251F720(void *key, int a);
extern void *fn_8251FBA8(void *obj);
extern void *fn_8265CA60(void);
extern void XMemCpy(void *node, void *obj, void *x);
extern void fn_82536690(void *dst, void *src);
extern void *fn_8235A170(void);
extern int fn_822B7900(void *a, void *node);
extern void fn_8265CAA0(void *node);
extern void fn_8251FA58(void *obj);

typedef struct Mem_82358738 { int a; int b; int c; } Mem_82358738;
typedef struct Node_82358738 { char pad[0x24]; int f24; Mem_82358738 *f28; } Node_82358738;
typedef struct Self_82358738 { char pad[8]; int **table; } Self_82358738;

int fn_82358738(Self_82358738 *param_1, void *param_2, int param_3)
{
  Mem_82358738 *m;
  Mem_82358738 *loc[1];
  void *obj;
  void *raw;
  void *x;
  Node_82358738 *node;
  int res;

  raw = fn_8265C9E0(0x10);
  if (raw != 0) {
    m = (Mem_82358738 *)raw;
    m->a = 0;
    m->b = 0;
    m->c = 0;
  } else {
    m = 0;
  }
  node = 0;
  loc[0] = m;
  obj = fn_8251F720(param_2, 0);
  if (obj != 0) {
    x = fn_8251FBA8(obj);
    node = (Node_82358738 *)fn_8265CA60();
    XMemCpy(node, obj, x);
  }
  node->f24 = (*param_1->table)[param_3];
  node->f28 = m;
  fn_82536690((char *)param_1 + 0x20, loc);
  res = fn_822B7900(fn_8235A170(), node);
  fn_8265CAA0(node);
  if (obj != 0) {
    fn_8251FA58(obj);
  }
  return res;
}
