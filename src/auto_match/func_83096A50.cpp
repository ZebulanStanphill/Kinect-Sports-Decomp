struct Sub_83096A50 {
  char pad[0xc];
  int type;
};
struct Ret_83096A50 {
  Ret_83096A50() {}
  Ret_83096A50(bool v) : b(v) {}
  bool b;
};
struct Checker_83096A50 {
  virtual void f0();
  virtual Ret_83096A50 check(void *a, Sub_83096A50 **b);
};
typedef void (*Handler_83096A50)(void *a, Sub_83096A50 **b, unsigned char **c,
                                 void *d, void *e);

struct Ctx_83096A50 {
  char pad0[8];
  Checker_83096A50 *checker; /* +0x8 */
  void *f0c;
  void *f10;
  void *cur; /* +0x14 */
  int idx;   /* +0x18 */
  char pad1[4];
  unsigned char *table; /* +0x20 */
};

extern "C" Ret_83096A50 fn_83096A50(Ctx_83096A50 *ctx, Sub_83096A50 **other) {
  Sub_83096A50 *item = *other;
  if (item == 0 || ctx->cur == other) {
    return Ret_83096A50(false);
  }
  if (!ctx->checker->check(ctx->cur, other).b) {
    return Ret_83096A50(false);
  }
  unsigned int k = ctx->table[(ctx->idx + 0xd) * 0x20 + item->type];
  (*(Handler_83096A50 *)(ctx->table + k * 0x14 + 0x9ac))(
      ctx->cur, other, &ctx->table, ctx->f0c, ctx->f10);
  return Ret_83096A50(true);
}
