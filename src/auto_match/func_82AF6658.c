typedef struct Z_82AF6658 { int v[1]; } Z_82AF6658;

struct Node_82AF6658;

typedef struct Edge_82AF6658 {
  int pad[3];
  struct Node_82AF6658 *node;
} Edge_82AF6658;

typedef struct Node_82AF6658 {
  int pad0;
  int pad4;
  unsigned hi : 8;
  unsigned flag : 1;
  unsigned b9 : 1;
  unsigned count : 3;
  unsigned mid : 14;
  unsigned mask : 4;
  unsigned lo : 1;
  int padc;
  unsigned short s10;
  unsigned short base;
  int pad14[6];
  Edge_82AF6658 *children[8];
} Node_82AF6658;

typedef struct Group_82AF6658 {
  int pad[4];
  unsigned items[1];
} Group_82AF6658;

unsigned int _CountLeadingZeros(long);

extern Node_82AF6658 *fn_82ADD158(void *ctx, Node_82AF6658 *n);
extern int fn_82ADD198(void *ctx, unsigned k);
extern void fn_82ADD570(void *ctx, unsigned item, int r);
extern int fn_82ADD590(void *ctx, int r);
extern unsigned fn_82ADD810(void *ctx, Node_82AF6658 *n);
extern unsigned fn_82ADE7E8(void *ctx);
extern unsigned char fn_82ADFFA8(void *ctx, unsigned g, unsigned h, Z_82AF6658 z,
                                 int a, int b, int c);
extern void fn_82AE0148(void *ctx, unsigned g, unsigned h, Z_82AF6658 z,
                        int a, int b, int c, int p);

static __forceinline int below_82AF6658(unsigned i, Node_82AF6658 *a)
{
  if (i < a->count)
    return 1;
  return 0;
}

int fn_82AF6658(void *ctx, Node_82AF6658 *a, Node_82AF6658 *b, unsigned *out,
                int p7, unsigned char skip)
{
  unsigned idB[4];
  unsigned idA[4];
  Node_82AF6658 *nodeA[4];
  Node_82AF6658 *nodeB[4];
  Z_82AF6658 z;
  unsigned n;
  unsigned i;
  unsigned j;

  n = 0;
  for (i = 0; below_82AF6658(i, a); i++) {
    Node_82AF6658 *ca = a->children[i]->node;
    Node_82AF6658 *cb = b->children[i]->node;
    if (ca->flag && cb->flag) {
      nodeA[n] = ca;
      nodeB[n] = cb;
      idA[n] = fn_82ADD810(ctx, ca);
      idB[n] = fn_82ADD810(ctx, cb);
      n++;
    }
  }
  if (a->flag && skip == 0) {
    nodeA[n] = a;
    nodeB[n] = b;
    idA[n] = fn_82ADD810(ctx, a);
    idB[n] = fn_82ADD810(ctx, b);
    n++;
  }

  for (i = 0; i < n; i++) {
    unsigned ida = idA[i];
    unsigned idb = idB[i];
    if (ida != idb) {
      unsigned g = 0;
      unsigned h = idb;
      Node_82AF6658 *na;
      Node_82AF6658 *nb;
      unsigned m;
      unsigned k;

      for (j = 0; j < i; j++) {
        unsigned v = out[j];
        if (v != 0) {
          if (idA[j] == ida || idB[j] == ida)
            g = v;
          if (idA[j] == idb || idB[j] == idb)
            h = v;
        }
      }
      if (g == 0) {
        g = fn_82ADE7E8(ctx);
        z.v[0] = 0;
        fn_82AE0148(ctx, g, ida, z, 0, 0, 0, p7);
      } else if (g == h) {
        continue;
      }
      for (j = 0; j < i; j++) {
        if (idA[j] == ida || idB[j] == ida || idA[j] == idb || idB[j] == idb ||
            out[j] == h)
          out[j] = g;
      }
      out[i] = g;
      na = fn_82ADD158(ctx, nodeA[i]);
      nb = fn_82ADD158(ctx, nodeB[i]);
      m = na->mask;
      for (;;) {
        int idx;
        unsigned m2;
        unsigned k2;
        k = m ? na->base - _CountLeadingZeros(m & ~(m - 1)) + 31 : 0;
        if (k == 0)
          break;
        idx = fn_82ADD590(ctx, fn_82ADD198(ctx, k));
        m2 = nb->mask;
        for (;;) {
          int r;
          k2 = m2 ? nb->base - _CountLeadingZeros(m2 & ~(m2 - 1)) + 31 : 0;
          if (k2 == 0)
            break;
          r = fn_82ADD198(ctx, k2);
          fn_82ADD570(ctx, ((Group_82AF6658 *)g)->items[idx], r);
          m2 -= m2 & ~(m2 - 1);
        }
        m -= m & ~(m - 1);
      }
      z.v[0] = 0;
      if (fn_82ADFFA8(ctx, g, h, z, 0, 0, 0) == 0)
        return 0;
      fn_82AE0148(ctx, g, h, z, 0, 0, 0, p7);
    }
  }
  return 1;
}
