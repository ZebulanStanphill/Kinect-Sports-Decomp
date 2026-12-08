extern void *fn_82B7BD28(void *ctx, int size);

typedef struct Node_82BD1CA0 {
  int key;
  int idx;
  int f8;
  int fc;
  struct Node_82BD1CA0 *next;
  struct Node_82BD1CA0 *parent;
  int f18;
  int f1c;
  int f20;
} Node_82BD1CA0;
typedef struct Owner_82BD1CA0 { char pad[0x14]; Node_82BD1CA0 *head; } Owner_82BD1CA0;
typedef struct Ctx_82BD1CA0 { char pad[0x5b0]; void *alloc; } Ctx_82BD1CA0;
typedef struct Self_82BD1CA0 {
  Owner_82BD1CA0 *owner;
  int a;
  int b;
  Ctx_82BD1CA0 *ctx;
} Self_82BD1CA0;

Owner_82BD1CA0 *fn_82BD1CA0(Self_82BD1CA0 *param_1, char *param_2)
{
  Node_82BD1CA0 *node;
  Node_82BD1CA0 *prev;
  Node_82BD1CA0 *n;
  int *mem;
  void *ctx;
  int key;
  int i;
  char *p;
  char *q;
  int off;
  unsigned char eq;

  if (param_1->a > param_1->b) {
    return param_1->owner;
  }
  node = param_1->owner->head;
  prev = 0;
  q = param_2 + param_1->a * 12;
  for (;;) {
    key = node->key;
    i = 0;
    p = param_2 + key * 12;
    off = q - p;
    do {
      if (*p != p[off]) {
        eq = 0;
        goto done;
      }
      i++;
      p++;
    } while (i < 12);
    eq = 1;
done:
    if (eq) {
      break;
    }
    prev = node;
    node = node->next;
  }
  ctx = param_1->ctx->alloc;
  mem = (int *)fn_82B7BD28(ctx, 0x28);
  n = (Node_82BD1CA0 *)(mem + 1);
  mem[0] = (int)ctx;
  if (n != 0) {
    n->f8 = 0;
    n->f18 = 0;
    n->idx = 0x40000000;
    n->f1c = 0;
  } else {
    n = 0;
  }
  n->key = key;
  n->idx = (key - param_1->a) + param_1->b;
  n->next = node->next;
  n->f20 = 0;
  n->parent = node;
  node->key = n->idx + 1;
  node->next = 0;
  if (prev == 0) {
    param_1->owner->head = n;
  } else {
    prev->next = n;
  }
  return (Owner_82BD1CA0 *)n;
}
