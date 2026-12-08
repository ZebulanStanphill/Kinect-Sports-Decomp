typedef struct Arr_82CF3C90 { int *data; int size; unsigned int flags : 2; unsigned int cap : 30; } Arr_82CF3C90;
typedef struct Node_82CF3C90 {
  float f[8];
  short s[8];
  Arr_82CF3C90 arr;
  int pad3c;
  double d;
  int f48;
  const char *sep;
  int f50;
  int f54;
} Node_82CF3C90;
struct Alloc_82CF3C90;
typedef struct AllocVt_82CF3C90 { void *f0; void *(*alloc)(struct Alloc_82CF3C90 *, unsigned int); } AllocVt_82CF3C90;
typedef struct Alloc_82CF3C90 { AllocVt_82CF3C90 *vt; } Alloc_82CF3C90;
typedef struct Ctx_82CF3C90 { char pad[0x10]; Alloc_82CF3C90 *alloc; } Ctx_82CF3C90;
typedef struct Item_82CF3C90 { int f0; int pad[6]; int a; int b; } Item_82CF3C90;
typedef struct Group_82CF3C90 { Item_82CF3C90 *items; int count; int f8; } Group_82CF3C90;
typedef struct Src_82CF3C90 { Group_82CF3C90 *groups; int f4; int f8; int base; } Src_82CF3C90;
extern Ctx_82CF3C90 *fn_82CE5410(void);
extern void fn_82CE6310(Alloc_82CF3C90 *a, Arr_82CF3C90 *arr, int cap, int elem);
extern int fn_82CF33D0(int a, int b, Item_82CF3C90 *it, int v, int ctx);
extern double lbl_82005710;

static __forceinline Node_82CF3C90 *Node_ctor(Node_82CF3C90 *n)
{
  int i;
  n->arr.data = 0;
  n->arr.size = 0;
  n->arr.flags = 2;
  n->arr.cap = 0;
  n->sep = "/";
  n->f48 = 0;
  n->f50 = 0;
  n->f54 = 1;
  for (i = 0; i < 8; i++) {
    n->f[i] = 0.0f;
    n->s[i] = 0;
  }
  n->d = lbl_82005710;
  return n;
}

static __forceinline void Arr_resize(Arr_82CF3C90 *arr, Alloc_82CF3C90 *al, int n)
{
  if ((int)arr->cap < n) {
    int nc = arr->cap * 2;
    fn_82CE6310(al, arr, n < nc ? nc : n, 4);
  }
  arr->size = n;
}

Node_82CF3C90 *fn_82CF3C90(Src_82CF3C90 *src, int g, int ctx)
{
  Alloc_82CF3C90 *al = fn_82CE5410()->alloc;
  void *mem = al->vt->alloc(al, 0x58);
  Node_82CF3C90 *n;
  Arr_82CF3C90 *arr;
  int cnt;
  int i;
  n = mem != 0 ? Node_ctor((Node_82CF3C90 *)mem) : 0;
  arr = &n->arr;
  cnt = src->groups[g].count;
  Arr_resize(arr, fn_82CE5410()->alloc, cnt);
  for (i = 0; i < src->groups[g].count; i++) {
    Item_82CF3C90 *it = &src->groups[g].items[i];
    int *slot = &arr->data[i];
    int x = it->a + src->base;
    int y = it->b + src->base;
    *slot = fn_82CF33D0(x, y, it, it->f0, ctx);
  }
  return n;
}
