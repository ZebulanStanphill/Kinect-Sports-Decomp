typedef unsigned char U8;

typedef struct Elem_828DB128 {
  int a;
  int b;
} Elem_828DB128;

typedef struct Vec_828DB128 {
  Elem_828DB128 *first;
  Elem_828DB128 *last;
  Elem_828DB128 *end;
} Vec_828DB128;

typedef struct Obj_828DB128 {
  int pad0;
  int pad4;
  void *ctx;
  int padC;
  int pad10;
  int pad14;
  Vec_828DB128 vec;
} Obj_828DB128;

extern void *fn_8289F020(void *ctx);
extern void *fn_8289F0B8(void *ctx);
extern U8 fn_828ACCE8(void *ctx);
extern void fn_828D2DB8(Obj_828DB128 *p, int mode);
extern unsigned __int64 fn_828D2EE0(Obj_828DB128 *p);
extern void fn_828D2F28(Obj_828DB128 *p);

static __forceinline Elem_828DB128 *copy_828DB128(Elem_828DB128 *src, Elem_828DB128 *srcEnd,
                                                Elem_828DB128 *dst)
{
  for (; src != srcEnd; src++, dst++) {
    dst->a = src->a;
    dst->b = src->b;
  }
  return dst;
}

static __forceinline void erase_828DB128(Vec_828DB128 *v, Elem_828DB128 *f, Elem_828DB128 *l)
{
  if (f != l) {
    v->last = copy_828DB128(l, v->last, f);
  }
}

static __forceinline void clear_828DB128(Vec_828DB128 *v)
{
  erase_828DB128(v, v->first, v->last);
}

void fn_828DB128(Obj_828DB128 *p)
{
  U8 reset;
  void *a;

  reset = !fn_828ACCE8(p->ctx) || fn_828D2EE0(p) > 10000;
  if (reset) {
    fn_828D2F28(p);
  } else {
    a = fn_8289F020(p->ctx);
    if (a == fn_8289F0B8(p->ctx)) {
      clear_828DB128(&p->vec);
      fn_828D2DB8(p, 4);
    }
  }
}
