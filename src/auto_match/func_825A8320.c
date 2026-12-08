typedef unsigned char undefined1;
typedef unsigned char byte;
typedef unsigned char undefined;
typedef unsigned char bool;
#define true 1
#define false 0
typedef unsigned short undefined2;
typedef unsigned short ushort;
typedef unsigned short word;
typedef unsigned int undefined4;
typedef unsigned int uint;
typedef unsigned int dword;
typedef unsigned int ulong;
typedef unsigned __int64 undefined8;
typedef unsigned __int64 ulonglong;
typedef unsigned __int64 qword;
typedef __int64 longlong;
typedef int (*code)();
typedef unsigned char U8;
typedef unsigned short U16;
typedef unsigned int U32;
typedef unsigned __int64 U64;
typedef signed char S8;
typedef signed short S16;
typedef signed int S32;
typedef __int64 S64;
typedef struct { U64 lo, hi; } V16;
typedef struct Elem_825A8320 {
  char pad[8];
  int f8;
} Elem_825A8320;
typedef struct Inner_825A8320 {
  char pad[0x18];
  int f18;
} Inner_825A8320;
typedef struct Vec_825A8320 {
  Elem_825A8320 **data;
  int count;
} Vec_825A8320;
typedef struct Node_825A8320 {
  char pad[8];
  Vec_825A8320 a;
  int padc;
  Vec_825A8320 b;
} Node_825A8320;
typedef struct Pair_825A8320 {
  void *f0;
  Elem_825A8320 *f4;
  int f8, fc;
} Pair_825A8320;
typedef struct Ctx_825A8320 {
  char pad[0x1f0];
  char f1f0[8];
  void *f1f8;
} Ctx_825A8320;
typedef struct Sub_825A8320 {
  Pair_825A8320 *v1first;
  Pair_825A8320 *v1last;
  char pad8[0x50 - 8];
  Node_825A8320 **v2first;
  Node_825A8320 **v2last;
} Sub_825A8320;
typedef struct Obj_825A8320 {
  char pad[0x4c];
  Ctx_825A8320 *ctx;
  char pad50[0x744 - 0x50];
  char pad744[0x758 - 0x744];
  unsigned int f758;
  unsigned int f75c;
} Obj_825A8320;
extern void fn_8251FA58(void *);
extern void fn_8253D5A0(void *, Ctx_825A8320 *, Elem_825A8320 *);
extern void fn_825B4620(unsigned int, Ctx_825A8320 *);
extern void fn_82609918(Node_825A8320 *, void *, Ctx_825A8320 *);
extern void fn_82CE4118(void *);
extern void fn_82D890C8(void *, void *, Elem_825A8320 *);

static void FixA(Vec_825A8320 *a, Ctx_825A8320 *ctx)
{
  int i;
  for (i = 0; i < a->count; i++) {
    if (a->data[i]->f8 != 0) {
      fn_8253D5A0(ctx->f1f0, ctx, a->data[i]);
    }
  }
}

void fn_825A8320(Obj_825A8320 *o)
{
  char buf[16];
  unsigned int lo, hi;
  Ctx_825A8320 *ctx;
  Sub_825A8320 *sub;
  Node_825A8320 **it, **end;
  Pair_825A8320 *p, *pend;
  Node_825A8320 *n;
  Vec_825A8320 *a, *b;
  unsigned char bad;
  int i, na, nb;
  int x;

  sub = (Sub_825A8320 *)((char *)o + 0x744);
  lo = o->f758;
  hi = o->f75c;
  ctx = o->ctx;
  for (; lo < hi; lo += 0x3f0) {
    fn_825B4620(lo, ctx);
  }
  it = sub->v2first;
  end = sub->v2last;
  for (; it < end; it++) {
    n = *it;
    bad = 0;
    a = &n->a;
    na = a->count;
    for (i = 0; i < na; i++) {
      if (a->data[i]->f8 == 0) {
        bad = 1;
        break;
      }
    }
    b = &n->b;
    for (i = 0; i < b->count; i++) {
      x = b->data[i]->f8;
      if (x == 0 || ((Inner_825A8320 *)x)->f18 == 0) {
        bad = 1;
        break;
      }
    }
    if (!bad) {
      fn_82609918(n, ctx->f1f0, ctx);
    } else {
      FixA(a, ctx);
      for (i = 0; i < b->count; i++) {
        x = b->data[i]->f8;
        if (x != 0 && ((Inner_825A8320 *)x)->f18 != 0) {
          fn_82D890C8(buf, ctx->f1f8, b->data[i]);
        }
      }
    }
    fn_82CE4118(*it);
  }
  p = sub->v1first;
  pend = sub->v1last;
  for (; p < pend; p++) {
    if (p->f4 != 0) {
      if (p->f4->f8 != 0) {
        fn_8253D5A0(ctx->f1f0, ctx, p->f4);
      }
      fn_82CE4118(p->f4);
      p->f4 = 0;
    }
    if (p->f0 != 0) {
      fn_8251FA58(p->f0);
      p->f0 = 0;
    }
  }
}
