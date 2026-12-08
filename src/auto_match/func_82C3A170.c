typedef struct {
  char pad0[0x24];
  int f24;
  int f28;
  char pad2c[0x1ea - 0x2c];
  unsigned short f1ea;
} Item_82C3A170;

typedef struct {
  char pad0[0x3c];
  int f3c;
  char pad40[0x8a];
  short fca;
  char padcc[0x140 - 0xcc];
  char *items;
  char pad144[0x244 - 0x144];
  short count;
  char pad246[2];
  short *order;
  char pad24c[0x2da - 0x24c];
  unsigned short f2da;
} Ctx_82C3A170;

typedef struct {
  char pad0[0x28];
  unsigned int f28;
} Sub_82C3A170;

typedef struct {
  Ctx_82C3A170 *ctx;
  char pad4[0x96 - 4];
  short idx;
  char pad98[0xe0 - 0x98];
  Sub_82C3A170 sub;
} Obj_82C3A170;

extern int fn_82C397B8(Obj_82C3A170 *, Item_82C3A170 *, int, int);
extern void fn_82A53EC0(Obj_82C3A170 *);

int fn_82C3A170(Obj_82C3A170 *self)
{
  Ctx_82C3A170 *ctx = self->ctx;
  Ctx_82C3A170 *c2;
  Item_82C3A170 *it;
  Sub_82C3A170 *s;
  int hr;
  int ret = 0;
  unsigned int a;
  unsigned int b;
  unsigned short n;

  if (self->idx < ctx->count) {
    do {
      hr = 0;
      c2 = self->ctx;
      it = (Item_82C3A170 *)(ctx->items + ctx->order[self->idx] * 0x6f0);
      if (it->f28 != 0) {
        hr = fn_82C397B8(self, it, 0, it->f24);
        if (hr < 0) goto out;
        a = c2->f2da;
        b = it->f1ea;
        if (a > b) b = a;
        c2->f2da = b;
      }
      if (hr < 0) goto out;
      if (ctx->f3c == 1) {
        s = &self->sub;
        s->f28 = s->f28 - (s->f28 & 7);
      }
      ctx->fca = 0;
      fn_82A53EC0(self);
      n = self->idx + 1;
      self->idx = n;
    } while ((short)n < ctx->count);
out:
    ret = hr;
  }
  return ret;
}
