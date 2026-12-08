typedef struct Info_82B2B690 {
  unsigned int flags;
  int f4;
  int f8;
  unsigned int key;
} Info_82B2B690;

struct Node_82B2B690;

typedef struct Elem_82B2B690 {
  int f0;
  int f4;
  struct Elem_82B2B690 *next;
  struct Node_82B2B690 *owner;
} Elem_82B2B690;

typedef struct Node_82B2B690 {
  int f0;
  Elem_82B2B690 *head;
  int f8;
  int fc;
  int f10;
  int f14;
  int f18;
  int f1c;
  int f20;
  unsigned int f24;
  unsigned int f28;
  Elem_82B2B690 *f2c;
  Info_82B2B690 *f30;
} Node_82B2B690;

typedef struct Link_82B2B690 {
  unsigned int a;
  unsigned int b;
} Link_82B2B690;

typedef struct Ctx_82B2B690 {
  char pad[0x28c];
  int f28c;
} Ctx_82B2B690;

extern int fn_82AD17B0(Ctx_82B2B690 *ctx, Node_82B2B690 *n);
extern int fn_82AD18C0(Ctx_82B2B690 *ctx, int a, int b);
extern int fn_82AD1918(Ctx_82B2B690 *ctx, unsigned int a, int b, int c);
extern int fn_82AD1978(Node_82B2B690 *n, int v);
extern void fn_82AD20C0(Node_82B2B690 *n, Info_82B2B690 *i, Ctx_82B2B690 *ctx);
extern Node_82B2B690 *fn_82AF7710(Ctx_82B2B690 *ctx, int a, Node_82B2B690 *n, int b, int c);
extern void fn_82B25248(Ctx_82B2B690 *ctx, Node_82B2B690 *n, int a);
extern void fn_82B28530(Ctx_82B2B690 *ctx, Node_82B2B690 *n, int a, Node_82B2B690 *e,
                        int b, int c, int d, int f);
extern void fn_82B82D28(Elem_82B2B690 *a, int b, Node_82B2B690 **pn, int *pi, unsigned int *buf,
                        int c, Node_82B2B690 *n, int d);
extern Node_82B2B690 *fn_82B84350(Ctx_82B2B690 *ctx, int a, int b, unsigned int count);
extern int fn_82B8A3A0(Ctx_82B2B690 *ctx, int a, float x, float y, float z, float w);

void fn_82B2B690(Ctx_82B2B690 *ctx, Node_82B2B690 *param_2, int param_3, unsigned int param_4,
                 int param_5, int param_6, int param_7)
{
  Node_82B2B690 *node;
  int idx;
  unsigned int buf[2];
  Info_82B2B690 *info;
  int r;
  unsigned int count;
  Node_82B2B690 *n;
  Node_82B2B690 *newn;
  Link_82B2B690 *ol;
  Link_82B2B690 *nl;
  int i;
  unsigned int shift;
  int *dst;
  int v;
  int x;
  int b;
  int c;
  Node_82B2B690 *e;
  Elem_82B2B690 *t;
  Elem_82B2B690 **pp;
  Elem_82B2B690 *q;

  node = param_2;
  idx = param_3;
  info = param_2->f30;
  while (info->key != param_4) {
    fn_82B82D28(node->f2c, idx, &node, &idx, buf, 0, param_2, 0);
    info = node->f30;
  }
  r = fn_82B8A3A0(ctx, 1, 0.0f, 0.0f, 0.0f, 0.0f);
  count = (info->flags >> 25) & 7;
  n = node;
  newn = fn_82B84350(ctx, n->f1c, 0, count);
  ol = (Link_82B2B690 *)(((unsigned int)n & ~1u) + 0x24);
  nl = (Link_82B2B690 *)(((unsigned int)newn & ~1u) + 0x24);
  nl->a = ol->a;
  *(unsigned int *)(ol->a & ~1u) = (unsigned int)nl - 0x24;
  nl->b = (unsigned int)ol - 0x24;
  ol->a = (unsigned int)&nl->b;
  for (i = 0; i < count; i++) {
    if (i == 0) {
      shift = 0;
      dst = (int *)&newn->f2c;
    }
    if (i == idx) {
      v = fn_82AD18C0(ctx, r, 0);
    } else {
      v = fn_82AD1918(ctx, param_4, ((info->flags >> 5) & 0xff) >> shift & 3, param_6);
    }
    *dst = fn_82AD1978(newn, v);
    dst++;
    shift += 2;
  }
  x = fn_82AD17B0(ctx, newn);
  n = node;
  fn_82AD20C0(n, n->f30, ctx);
  n->f30 = (Info_82B2B690 *)fn_82AD1978(n, x);
  b = fn_82AD1918(ctx, param_4, param_5, param_6);
  c = fn_82AD18C0(ctx, (int)node, param_3);
  e = fn_82AF7710(ctx, 1, param_2, c, b);
  fn_82B28530(ctx, param_2, param_3, e, 0, 0, ctx->f28c, param_7);
  t = e->f2c;
  pp = &t->owner->head;
  for (q = *pp; q != t; q = q->next) {
    pp = &q->next;
  }
  *pp = t->next;
  t->next = param_2->head;
  param_2->head = t;
  t->owner = param_2;
  fn_82B25248(ctx, newn, ctx->f28c);
  fn_82B25248(ctx, node, ctx->f28c);
}
