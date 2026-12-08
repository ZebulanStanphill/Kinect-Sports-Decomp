typedef struct Node_82AD2020 {
  char pad0[8];
  unsigned int bits;
} Node_82AD2020;

typedef struct Ent_82AD2020 {
  char pad0[0x18];
  unsigned int a;
  unsigned int af;
  unsigned int b;
  unsigned int bf;
} Ent_82AD2020;

typedef struct Ctx_82AD2020 {
  char pad0[0x28];
  unsigned int flags;
} Ctx_82AD2020;

Node_82AD2020 *fn_82AD2020(Ctx_82AD2020 *ctx, Ent_82AD2020 *ent)
{
  unsigned int v;
  unsigned int n;
  unsigned int t;
  unsigned char ok;

  if ((ctx->flags & 0x80000) == 0) {
    if ((ent->bf & 1) != 0) return 0;
    v = ent->b;
  } else {
    if ((ent->af & 1) != 0) return 0;
    v = ent->a;
  }
  n = (v & 0xfffffffe) - 0x28;
  if (n == 0) return 0;
  t = (((Node_82AD2020 *)n)->bits >> 7) & 0x7f;
  if (t == 0x56 || t == 0x57 || t == 0x59 || t == 0x5a || t == 0x54 || t == 0x55) {
    ok = 1;
  } else {
    ok = 0;
  }
  return ok ? (Node_82AD2020 *)n : 0;
}
