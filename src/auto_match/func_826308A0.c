typedef struct Pkt_826308A0 {
  unsigned int hi : 1;
  unsigned int flag : 1;
  unsigned int addr : 30;
  unsigned int w1;
} Pkt_826308A0;

typedef struct Ctx_826308A0 {
  char pad0[0x30];
  unsigned int *cur;              /* 0x30 */
  int pad34;
  unsigned int *end;              /* 0x38 */
  char pad3c[0x2a9c - 0x3c];
  unsigned int f2a9c;             /* 0x2a9c */
  unsigned int f2aa0;             /* 0x2aa0 */
  char pad2aa4[0x3590 - 0x2aa4];
  unsigned int f3590;             /* 0x3590 */
  unsigned int f3594;             /* 0x3594 */
  char pad3598[0x35a8 - 0x3598];
  Pkt_826308A0 *q;                /* 0x35a8 */
  Pkt_826308A0 *qend;             /* 0x35ac */
} Ctx_826308A0;

extern unsigned int *fn_82645110(Ctx_826308A0 *ctx);
extern Pkt_826308A0 *fn_8264B4A0(Ctx_826308A0 *ctx);
extern void fn_8262FD28(Ctx_826308A0 *ctx, unsigned int addr, unsigned int size);
extern void fn_8263B958(unsigned int *s, int a, int b, Pkt_826308A0 *o1, unsigned int *o2,
                        unsigned int *o3, unsigned int *o4, unsigned int *o5,
                        unsigned int *o6, unsigned int *o7, unsigned int *o8);
extern void fn_826303C8(Ctx_826308A0 *ctx);
extern void fn_82630270(Ctx_826308A0 *ctx);

#define CONV_826308A0(a) ((((a) >> 20) + 0x200 & 0x1000) + ((a) & 0x1fffffff))

void fn_826308A0(Ctx_826308A0 *ctx, int idx, unsigned int *s, unsigned int mode)
{
  unsigned int *p;
  unsigned int kind;
  unsigned int v;
  unsigned int n;

  ((int *)ctx)[idx + 0xa26] = 0;
  p = ctx->cur;
  if (p > ctx->end) {
    p = fn_82645110(ctx);
  }
  *++p = idx + 0x2006;
  *++p = 0;
  v = ctx->f2a9c;
  ctx->cur = p;

  if (v != 0) {
    s[2] = v;
    s[3] = v;
  } else if ((ctx->f2aa0 & s[0]) != 0) {
    Pkt_826308A0 t;
    Pkt_826308A0 *q = ctx->q;
    if (q >= ctx->qend) {
      q = fn_8264B4A0(ctx);
    }
    t.w1 = 0xffffffff;
    t.addr = (unsigned int)s >> 2;
    t.flag = 1;
    *q = t;
    ctx->q = q + 1;
  }

  kind = s[0] & 0xf;
  if (kind == 1) {
    unsigned int a = s[6] & 0xfffffffc;
    fn_8262FD28(ctx, CONV_826308A0(a), s[7] & 0x3fffffc);
  } else if (kind == 3) {
    Pkt_826308A0 o90;
    unsigned int o88, o70, o84, o80, o7c, o78, o74;
    unsigned int sz;
    unsigned int a = s[8] & 0xfffff000;
    unsigned int b = s[12] & 0xfffff000;
    fn_8263B958(s, 0, 0, &o90, &o88, &o70, &o84, &o80, &o7c, &o78, &o74);
    sz = o70;
    fn_8262FD28(ctx, CONV_826308A0(a), sz);
    if (b != 0) {
      fn_8262FD28(ctx, CONV_826308A0(b), sz);
    }
  }

  ctx->f3590--;
  p = ctx->cur;
  if (p > ctx->end) {
    p = fn_82645110(ctx);
  }
  *++p = 0xc0004600;
  *++p = 6;
  n = ctx->f3590;
  ctx->cur = p;

  if (n == 0 && mode != 1) {
    if (p > ctx->end) {
      p = fn_82645110(ctx);
    }
    *++p = 0x5c8;
    *++p = 0x20000;
    ctx->cur = p;
    if (mode != 2) {
      fn_826303C8(ctx);
    }
  } else {
    fn_82630270(ctx);
  }

  p = ctx->cur;
  if (p > ctx->end) {
    p = fn_82645110(ctx);
  }
  ctx->cur = p;
  ctx->f3594 = (ctx->f3590 == 0 && mode == 1);
}
