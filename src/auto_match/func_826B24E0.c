typedef struct Handle_826B24E0 {
  int pad0;
  int pad4;
  int refcount;
  int padc;
  unsigned int length;
} Handle_826B24E0;

typedef struct ResInner_826B24E0 {
  char pad0[0x10];
  int f10;
} ResInner_826B24E0;

typedef struct Res_826B24E0 {
  int pad0;
  ResInner_826B24E0 *p4;
} Res_826B24E0;

typedef struct Obj_826B24E0 {
  int pad0;
  int pad4;
  unsigned int f8;
  char padc[0x4c - 0xc];
  unsigned int f4c;
} Obj_826B24E0;

typedef struct Pair_826B24E0 {
  Obj_826B24E0 *first;
  void *second;
  unsigned char flags;
} Pair_826B24E0;

typedef struct Mgr_826B24E0 {
  char pad0[0x254];
  char f254[0x288 - 0x254];
  void *f288;
} Mgr_826B24E0;

typedef struct VSub_826B24E0 VSub_826B24E0;
typedef struct VSubVt_826B24E0 {
  void *slots[10];
  void (*f28)(VSub_826B24E0 *, Mgr_826B24E0 **, Handle_826B24E0 **, void *, unsigned char *);
} VSubVt_826B24E0;
struct VSub_826B24E0 {
  VSubVt_826B24E0 *vt;
};

typedef struct VHolder_826B24E0 {
  char pad0[0x68];
  VSub_826B24E0 sub;
} VHolder_826B24E0;

typedef struct Stack_826B24E0 {
  unsigned int top;
  int f4;
  unsigned int end;
} Stack_826B24E0;

typedef struct Ctx_826B24E0 {
  char pad0[8];
  Stack_826B24E0 stack;
  char pad14[0x74 - 0x14];
  VHolder_826B24E0 *p74;
  Mgr_826B24E0 *p78;
  char pad7c[0xc8 - 0x7c];
  void **arr;
  unsigned int count;
} Ctx_826B24E0;

typedef struct Param_826B24E0 {
  Ctx_826B24E0 *ctx;
  int f4;
  unsigned char *data;
  int fc;
  int f10;
  int f14;
  int f18;
  int f1c;
  int f20;
} Param_826B24E0;

extern void *fn_8267B890(void *, int, int);
extern Obj_826B24E0 *fn_826C40A8(void *, Ctx_826B24E0 *, int, int, int, int, int);
extern Handle_826B24E0 *fn_82694700(void *, unsigned char *);
extern Res_826B24E0 *fn_826ABDB8(Obj_826B24E0 *, int, Handle_826B24E0 **);
extern void fn_826944C8(Handle_826B24E0 *);
extern void fn_826C3378(Pair_826B24E0 *, void *, int);
extern void fn_82695750(void *, Pair_826B24E0 *);
extern int fn_826B14D8(Mgr_826B24E0 *, int);
extern void *fn_826C3C70(void *, Mgr_826B24E0 **, int, Pair_826B24E0 *, int);
extern void fn_826C3490(Obj_826B24E0 *, Mgr_826B24E0 **, int);
extern void fn_826C2D98(Obj_826B24E0 *, Mgr_826B24E0 **, void *);
extern void fn_826826A8(Stack_826B24E0 *);
extern void fn_82695DA0(unsigned int, void *);
extern void fn_826824B0(void *);
extern void fn_82696330(void *);

void fn_826B24E0(Param_826B24E0 *param_1, int param_2)
{
  Ctx_826B24E0 *ctx;
  void *mem;
  Obj_826B24E0 *obj;
  void *res;
  Handle_826B24E0 *h;
  Handle_826B24E0 *h2;
  Handle_826B24E0 *tmp;
  Handle_826B24E0 *hl;
  Stack_826B24E0 *s;
  void *last;
  unsigned char *p;
  int start;
  int off;
  int n;
  int i;
  int len;
  unsigned int v;
  unsigned char b;
  Pair_826B24E0 pair;
  unsigned char buf[16];

  mem = fn_8267B890(param_1->ctx->p78->f288, 0x68, 0);
  if (mem != 0) {
    obj = fn_826C40A8(mem, param_1->ctx, param_2, param_1->f14, 0, param_1->f20, 1);
  } else {
    obj = 0;
  }
  start = param_1->f18 + 3;
  h = fn_82694700(param_1->ctx->p78->f254, param_1->data + start);
  h->refcount++;
  off = h->length + start + 1;
  p = param_1->data + off;
  off += 2;
  n = p[0] | (p[1] << 8);
  for (i = 0; i < n; i++) {
    h2 = fn_82694700(param_1->ctx->p78->f254, param_1->data + off);
    tmp = h2;
    h2->refcount++;
    len = fn_826ABDB8(obj, 0, &tmp)->p4->f10;
    off = len + off + 1;
    if (--h2->refcount == 0) {
      fn_826944C8(h2);
    }
  }
  p = param_1->data + off;
  v = p[0] | (p[1] << 8);
  obj->f4c = v;
  pair.first = obj;
  param_1->f14 = v + param_1->f14;
  pair.flags = 0;
  obj->f8 = (obj->f8 + 1) & 0x8fffffff;
  ctx = param_1->ctx;
  pair.second = 0;
  if (ctx->count != 0) {
    last = ctx->arr[ctx->count - 1];
  } else {
    last = 0;
  }
  if (last != 0) {
    fn_826C3378(&pair, last, 0);
  }
  fn_82695750(buf, &pair);
  if (h->length != 0) {
    VHolder_826B24E0 *vh;
    ctx = param_1->ctx;
    vh = ctx->p74;
    b = 0;
    vh->sub.vt->f28(&vh->sub, &ctx->p78, &h, buf, &b);
  }
  mem = fn_8267B890(param_1->ctx->p78->f288, 0x50, 0);
  if (mem != 0) {
    res = fn_826C3C70(mem, &param_1->ctx->p78, fn_826B14D8(param_1->ctx->p78, 1), &pair, 0);
  } else {
    res = 0;
  }
  fn_826C3490(pair.first, &param_1->ctx->p78, fn_826B14D8(param_1->ctx->p78, 7));
  fn_826C2D98(obj, &param_1->ctx->p78, res);
  if (h->length == 0) {
    s = &param_1->ctx->stack;
    s->top += 0x10;
    if (s->top >= s->end) {
      fn_826826A8(s);
    }
    if (s->top != 0) {
      fn_82695DA0(s->top, buf);
    }
  }
  if (res != 0) {
    fn_826824B0(res);
  }
  fn_82696330(buf);
  if ((pair.flags & 2) == 0 && pair.first != 0) {
    fn_826824B0(pair.first);
  }
  pair.first = 0;
  if ((pair.flags & 1) == 0 && pair.second != 0) {
    fn_826824B0(pair.second);
  }
  pair.second = 0;
  hl = h;
  if (--hl->refcount == 0) {
    fn_826944C8(hl);
  }
  fn_826824B0(obj);
}
