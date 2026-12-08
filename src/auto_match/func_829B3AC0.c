typedef struct Item_829B3AC0 {
  int pad[0x16];
  unsigned int f58;
  unsigned int f5c;
} Item_829B3AC0;
typedef struct Flags_829B3AC0 {
  unsigned int flags;
} Flags_829B3AC0;
typedef struct Ctx_829B3AC0 {
  int pad0;
  int pad1[4];
  Item_829B3AC0 **items;
  Flags_829B3AC0 **flags;
} Ctx_829B3AC0;
typedef struct Obj_829B3AC0 {
  int pad0;
  Ctx_829B3AC0 *ctx;
  unsigned int *countsA;
  unsigned int *startsA;
  unsigned int *idxA;
  int pad1[2];
  unsigned int *countsB;
  unsigned int *startsB;
  unsigned int *idxB;
  int *delta;
  unsigned int *prefix;
  int pad2[2];
  unsigned int n;
  unsigned int *ids;
} Obj_829B3AC0;

void fn_829B3AC0(Obj_829B3AC0 *o, unsigned int *total, unsigned int *maxv)
{
  unsigned int acc = 0;
  unsigned int sum = 0;
  unsigned int mx = 0;
  unsigned int k;
  unsigned int id;
  unsigned int cnt;
  unsigned int *p;
  Flags_829B3AC0 *f;
  for (k = 0; k < o->n; k++) {
    id = o->ids[k];
    f = o->ctx->flags[id];
    o->prefix[id] = acc;
    o->delta[id] = 0;
    if ((f->flags & 0xfff00000) != 0) {
      p = o->idxA + o->startsA[id];
      for (cnt = o->countsA[id]; cnt != 0; cnt--, p++) {
        if (id == o->ctx->items[*p]->f58) {
          o->delta[id] = o->delta[id] - 1;
        }
      }
      p = o->idxB + o->startsB[id];
      for (cnt = o->countsB[id]; cnt != 0; cnt--, p++) {
        if (o->ctx->items[*p]->f5c != 0) {
          o->delta[id] = o->delta[id] + 1;
        }
      }
      sum += acc;
      if (mx < acc) {
        mx = acc;
      }
      acc = o->delta[id] + acc;
    }
  }
  if (total != 0) {
    *total = sum;
  }
  if (maxv != 0) {
    *maxv = mx;
  }
}
