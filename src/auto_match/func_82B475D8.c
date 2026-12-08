/* Remaining diff: original hoists lwz n->flags above stw n->link (call-arg
 * loads are not hoisted by our build; a bitfield/int64 store hoists it but then
 * copies r3). */
typedef struct Flags {
  unsigned int : 10;
  unsigned int b : 3;
  unsigned int : 2;
  unsigned int c : 3;
  unsigned int a : 7;
  unsigned int : 7;
} Flags;
typedef struct Node {
  unsigned int head[2];
  Flags flags;
  unsigned int reserved[8];
  unsigned int link;
} Node;
typedef struct Ctx {
  char pad[0x2c];
  unsigned int flags;
  char pad2[0x234 - 0x30];
  unsigned int base;
} Ctx;
extern int fn_82ABDD90();
extern unsigned int fn_82AD1978();
extern Node *fn_82B841E8();

Node *fn_82B475D8(Ctx *ctx, unsigned int *p) {
  Node *n;
  unsigned int *w;
  n = fn_82B841E8(ctx, ctx->base, ctx->base + 0x18, 0x68, 1, *p >> 25 & 7);
  n->link = fn_82AD1978(n, p);
  w = (unsigned int *)((char *)n +
                       fn_82ABDD90(ctx, n->flags.a, n->flags.b, n->flags.c) -
                       4);
  *w |= 0x200000;
  ctx->flags |= 4;
  return n;
}
