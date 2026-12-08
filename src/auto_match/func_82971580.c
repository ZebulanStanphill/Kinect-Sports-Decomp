struct It_82971580 { unsigned f0; unsigned f4; };
struct B_82971580 { unsigned f0; unsigned f4; char p8[0x20]; int f28; char p2c[4]; int f30; char p34[0x14]; int f48; char p4c[8]; int f54; };
struct IT_82971580 { char p0[4]; unsigned flags; char p8[0x20]; int f28; };
struct O_82971580 { char p0[4]; unsigned nA; unsigned nB; char pc[4]; struct IT_82971580 **A; struct B_82971580 **B; };
extern void fn_8296CF68(void *);
extern void fn_8296D7F0(void *);
extern void fn_82BA02A8(void *);
extern void fn_82964180(void *);
extern void *memset(void *, int, unsigned);
int fn_82971580(struct O_82971580 *o)
{
  int changed = 0;
  unsigned i, k, n;
  struct IT_82971580 *it;
  struct B_82971580 *b;
  unsigned v;
  fn_8296CF68(o);
  for (i = 0; i < o->nA; i++) {
    it = o->A[i];
    if ((it->flags & 0x400) != 0 && it->f28 == -1) {
      changed = 1;
      it->flags = it->flags & 0xfffffbff;
    }
  }
  k = 0;
  for (i = 0; i < o->nB; i++) {
    b = o->B[i];
    if (b->f54 == -1) {
      if ((b->f0 & 0x10000000) != 0) goto set;
      v = o->A[b->f4]->flags;
      if ((v & 0x300) != 0 && (v & 0x800) != 0) {
set:
        v = b->f0 | 0x10000000;
        b->f54 = 1;
        goto store;
      }
    } else {
      v = b->f0 & 0xefffffff;
store:
      b->f0 = v;
    }
    if (b->f54 == -1 && b->f48 == -1) {
      b->f30 = -1;
    } else {
      b->f30 = k;
      k++;
    }
  }
  if (k == o->nB) return changed == 0;
  fn_8296D7F0(o);
  n = 0;
  for (i = 0; i < o->nB; i++) {
    b = o->B[i];
    if (b->f54 == -1 && b->f48 == -1) {
      fn_82BA02A8(b);
      fn_82964180(b);
    } else {
      o->B[n] = b;
      n++;
    }
  }
  memset(o->B + n, 0, (o->nB - n) * 4);
  o->nB = n;
  return 0;
}
