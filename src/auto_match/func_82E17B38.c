struct Al_82E17B38;
typedef struct {
  void *p0;
  void *p4;
  void *p8;
  void *pc;
  void (*f10)(struct Al_82E17B38 *, void *, unsigned, int);
} AlVt_82E17B38;
typedef struct Al_82E17B38 { AlVt_82E17B38 *vt; } Al_82E17B38;
typedef struct { char pad[0xc]; Al_82E17B38 *al; } Heap_82E17B38;

typedef struct Entry_82E17B38 {
  void **obj;
  void *arg;
} Entry_82E17B38;
typedef struct { Entry_82E17B38 *data; int size; unsigned cap; } Array_82E17B38;

struct Visitor_82E17B38;
typedef struct {
  void *p0;
  int (*visit)(struct Visitor_82E17B38 *, void *, void *, Array_82E17B38 *);
} VisitorVt_82E17B38;
typedef struct Visitor_82E17B38 { VisitorVt_82E17B38 *vt; } Visitor_82E17B38;

extern Heap_82E17B38 *fn_82CE5410(void);
extern int fn_82E17878(void *a, void *b, Array_82E17B38 *out);

static __forceinline void *Get_82E17B38(void **p) { return *p; }

static __forceinline void Free_82E17B38(Array_82E17B38 *v)
{
  Al_82E17B38 *al = fn_82CE5410()->al;
  v->size = 0;
  if (((int)v->cap & (int)0x80000000) == 0) {
    al->vt->f10(al, v->data, v->cap & 0x3fffffff, 8);
  }
}

int fn_82E17B38(void *a, void *b, Visitor_82E17B38 *visitor)
{
  Array_82E17B38 arr;
  int i;

  arr.data = 0;
  arr.size = 0;
  arr.cap = 0x80000000;
  if (fn_82E17878(a, b, &arr) == 0 && visitor->vt->visit(visitor, a, b, &arr) == 0) {
    for (i = 0; i < arr.size; i++) {
      if (*arr.data[i].obj != 0 && fn_82E17B38(Get_82E17B38(arr.data[i].obj), arr.data[i].arg, visitor) == 1) {
        goto found;
      }
    }
    Free_82E17B38(&arr);
    return 0;
  }
found:
  Free_82E17B38(&arr);
  return 1;
}
