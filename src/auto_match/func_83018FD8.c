typedef struct { unsigned int tag; unsigned int slot[0xc1]; unsigned int count; } PoolA_83018FD8;
typedef struct { unsigned int tag; unsigned int slot[0x1f]; unsigned int count; } PoolB_83018FD8;
typedef struct { unsigned int f0, f4, f8, fc; int f10; unsigned int f14, f18, f1c; } Node_83018FD8;
typedef struct {
  char pad0[4];
  PoolA_83018FD8 b;
  PoolA_83018FD8 a;
  PoolB_83018FD8 c;
  char arr1[0x20];
  char arr2[0x20];
  Node_83018FD8 n1;
  Node_83018FD8 n2;
  char cs[1];
} Obj_83018FD8;
extern unsigned int lbl_831BC768;
extern void RtlEnterCriticalSection(void *);
extern void RtlLeaveCriticalSection(void *);
extern int fn_83019C18(void *, int, long long, unsigned int);
extern int fn_82FF5DA8(void *, int, long long, unsigned int);
extern void fn_83018AA8(Obj_83018FD8 *);

int fn_83018FD8(Obj_83018FD8 *o)
{
  int r;
  int n;
  unsigned int v;
  unsigned int *p;
  void *cs = o->cs;
  RtlEnterCriticalSection(cs);
  v = lbl_831BC768;
  p = &o->a.tag;
  n = 0xc1;
  o->a.count = 0;
  o->a.tag = v;
  do {
    p = p + 1;
    *p = 0;
    v = lbl_831BC768;
    n = n - 1;
  } while (n != 0);
  p = &o->b.tag;
  o->b.count = 0;
  o->b.tag = v;
  n = 0xc1;
  do {
    p = p + 1;
    *p = 0;
    v = lbl_831BC768;
    n = n - 1;
  } while (n != 0);
  p = &o->c.tag;
  o->c.count = 0;
  o->c.tag = v;
  n = 0x1f;
  do {
    p = p + 1;
    *p = 0;
    n = n - 1;
  } while (n != 0);
  r = fn_83019C18(o->arr1, 0x40, -1, lbl_831BC768);
  if (r == 1 && (r = fn_82FF5DA8(o->arr2, 0x10, -1, lbl_831BC768), v = lbl_831BC768, r == 1)) {
    o->n1.f14 = 0;
    o->n1.fc = 0;
    o->n1.f10 = -1;
    o->n1.f18 = 0;
    o->n1.f1c = v;
    o->n1.f8 = 0;
    o->n1.f0 = 0;
    o->n1.f4 = 0;
    v = lbl_831BC768;
    o->n2.f14 = 0;
    o->n2.fc = 0;
    o->n2.f10 = -1;
    o->n2.f18 = 0;
    o->n2.f1c = v;
    o->n2.f8 = 0;
    o->n2.f0 = 0;
    o->n2.f4 = 0;
    RtlLeaveCriticalSection(cs);
  } else {
    fn_83018AA8(o);
    RtlLeaveCriticalSection(cs);
  }
  return r;
}
