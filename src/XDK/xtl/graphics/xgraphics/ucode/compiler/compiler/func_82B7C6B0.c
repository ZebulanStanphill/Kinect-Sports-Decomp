typedef struct Ctx_82B7C6B0 {
  char pad[0x564];
  unsigned char f564;
  char pad2[0x59c - 0x565];
  void (*f59c)(void *, void *);
  int pad3;
  void *f5a4;
} Ctx_82B7C6B0;
typedef struct Src_82B7C6B0 { int pad; void *f4; void *f8; } Src_82B7C6B0;
typedef struct Item_82B7C6B0 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; } Item_82B7C6B0;
extern void *fn_82BA02A8(Ctx_82B7C6B0 *ctx, const char *fmt, ...);
extern Item_82B7C6B0 *fn_82B7C438(void *p, int n);
extern void fn_82AB7FD0(void *a, void *b);

void fn_82B7C6B0(Src_82B7C6B0 *s, int a, int b, Ctx_82B7C6B0 *ctx, int c)
{
  Item_82B7C6B0 *it;
  void *dst;
  it = fn_82B7C438(fn_82BA02A8(ctx, "VertexPatch : stream %d offset (bytes) %d\n", a, b), 0x20);
  it->f4 = a;
  it->f0 = 0;
  it->f8 = b;
  it->fc = c;
  it->f10 = 0;
  it->f14 = 1;
  it->f18 = 2;
  it->f1c = 3;
  if (ctx->f564 != 0) dst = s->f4; else dst = s->f8;
  fn_82AB7FD0(dst, it);
  ctx->f59c(ctx->f5a4, it);
}
