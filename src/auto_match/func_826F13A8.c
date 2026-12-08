extern void fn_826F0610(void *a, void *b, void *c, int d);

typedef struct Slice_826F13A8 { char *data; unsigned int len; } Slice_826F13A8;
typedef struct Inner_826F13A8 { int v; unsigned char flag; int z; } Inner_826F13A8;
struct Obj_826F13A8;
typedef struct Req_826F13A8 {
  struct Obj_826F13A8 *o;
  Slice_826F13A8 *s;
  Inner_826F13A8 *i;
} Req_826F13A8;

struct Res_826F13A8;
typedef struct ResVT_826F13A8 {
  void *s0;
  struct Res_826F13A8 *(*get)(struct Res_826F13A8 *self, Req_826F13A8 *r);
  void (*put)(struct Res_826F13A8 *self, void *p);
} ResVT_826F13A8;
typedef struct Res_826F13A8 {
  ResVT_826F13A8 *vt;
} Res_826F13A8;
typedef struct Obj_826F13A8 {
  char pad0[0x14];
  int res;
} Obj_826F13A8;
typedef struct Ctx_826F13A8 {
  int pad0;
  Obj_826F13A8 *obj;
  int pad8;
  int c;
} Ctx_826F13A8;

void fn_826F13A8(Ctx_826F13A8 *ctx, Slice_826F13A8 *name)
{
  Slice_826F13A8 a;
  Slice_826F13A8 b;
  Req_826F13A8 req;
  Inner_826F13A8 in;
  Res_826F13A8 *r;
  unsigned int n;
  unsigned int i;
  char *d;

  i = 0;
  d = name->data;
  if (name->len != 0) {
    do {
      if (d[i] == 0 || d[i] == ':') break;
      i++;
    } while (i < name->len);
  }
  a.data = d;
  a.len = i;
  if (ctx->obj != 0 && ctx->obj->res != 0) {
    in.flag = 1;
    req.s = &a;
    req.i = &in;
    req.o = ctx->obj;
    in.z = 0;
    in.v = ctx->c;
    r = ((Res_826F13A8 *)req.o->res)->vt->get((Res_826F13A8 *)req.o->res, &req);
    if (r != 0) {
      n = a.len + 1;
      if (name->len < n) n = name->len;
      b.len = name->len - n;
      b.data = name->data + n;
      if (b.len != 0) {
        r->vt->put(r, &b);
      }
      fn_826F0610(ctx->obj, ctx, r, 1);
    }
  }
}
