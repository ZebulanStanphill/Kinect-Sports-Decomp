typedef struct A_82971B58 { int p0; unsigned f4; int p8; int fc; int f10; char pad14[0x40 - 0x14]; int f40; } A_82971B58;
typedef struct B_82971B58 { int p0; unsigned f4; int pad8[2]; int f10; } B_82971B58;
typedef struct C_82971B58 { unsigned f0; int pad4[2]; unsigned fc; unsigned *f10; char pad14[0x24 - 0x14]; int f24; int f28; } C_82971B58;
typedef struct S_82971B58 { int p0; unsigned nA; unsigned nB; unsigned nC; B_82971B58 **arrB; A_82971B58 **arrA; C_82971B58 **arrC; } S_82971B58;
extern void fn_8296CF68(S_82971B58 *);
extern int fn_8296BD78(S_82971B58 *, C_82971B58 *);
extern int fn_829664A0(S_82971B58 *, C_82971B58 *);
extern int fn_8296C2D8(S_82971B58 *, C_82971B58 *);
extern int fn_8296C4F8(S_82971B58 *, C_82971B58 *);
extern int fn_82969030(S_82971B58 *);

int fn_82971B58(S_82971B58 *s)
{
  unsigned i;
  unsigned total, remaining, off;
  fn_8296CF68(s);
  for (i = 0; i < s->nB; i++) {
    A_82971B58 *a = s->arrA[i];
    B_82971B58 *b = s->arrB[a->f4];
    a->f40 = 0;
    if ((b->f4 & 0x40) == 0) {
      a->fc = -1;
      a->f10 = -1;
    }
  }
  for (i = 0; i < s->nC; i++) {
    s->arrC[i]->f24 = 0;
    s->arrC[i]->f28 = 0;
  }
  fn_8296CF68(s);
  total = s->nC;
  remaining = total;
  if (total != 0) {
    off = total * 4;
    do {
      C_82971B58 *c;
      unsigned hdr, lo, hi, j, top;
      int r;
      off -= 4;
      remaining--;
      c = *(C_82971B58 **)((char *)s->arrC + off);
      hdr = c->f0;
      if ((hdr & 0xfff00000) != 0) {
        lo = s->nC;
        top = hdr & 0xf0000000;
        if (top < 0x10000000 || top > 0x40000000) {
          if ((hdr & 0xfff00000) == 0x50000000)
            r = fn_829664A0(s, c);
          else
            r = fn_8296C2D8(s, c);
        } else {
          r = fn_8296BD78(s, c);
        }
        if (r < 0)
          return r;
        hi = s->nC;
        for (j = lo; j < hi; j++) {
          r = fn_8296C4F8(s, s->arrC[j]);
          if (r < 0)
            return r;
        }
        {
          unsigned n = (hi - lo) >> 1;
          if (n != 0) {
            unsigned a = lo * 4;
            unsigned b = hi * 4;
            do {
              unsigned t = *(unsigned *)((char *)s->arrC + a);
              *(unsigned *)((char *)s->arrC + a) = *(unsigned *)((char *)s->arrC + b - 4);
              a += 4;
              *(unsigned *)((char *)s->arrC + b - 4) = t;
              b -= 4;
              n--;
            } while (n != 0);
          }
        }
      }
    } while (remaining != 0);
  }
  {
    unsigned n = (s->nC - total) >> 1;
    unsigned k = 0;
    unsigned a = total * 4;
    if (n != 0) {
      do {
        unsigned t = *(unsigned *)((char *)s->arrC + a);
        *(unsigned *)((char *)s->arrC + a) = *(unsigned *)((char *)s->arrC + (s->nC - k - 1) * 4);
        a += 4;
        *(unsigned *)((char *)s->arrC + (s->nC - k - 1) * 4) = t;
        k++;
        n--;
      } while (n != 0);
    }
  }
  if (total != 0) {
    unsigned a = 0;
    unsigned n = total;
    do {
      C_82971B58 *c = *(C_82971B58 **)((char *)s->arrC + a);
      a += 4;
      c->f0 = 0;
      n--;
    } while (n != 0);
  }
  {
    int r = fn_82969030(s);
    if (r != 0 && r < 0)
      return r;
  }
  for (i = 0; i < s->nA; i++) {
    B_82971B58 *b = s->arrB[i];
    if ((b->f4 & 0x40) == 0)
      b->f10 = 0;
  }
  for (i = 0; i < s->nC; i++) {
    C_82971B58 *c = s->arrC[i];
    if ((c->f0 & 0xfff00000) != 0 && c->fc != 0) {
      A_82971B58 *a = s->arrA[c->f10[0]];
      B_82971B58 *b = s->arrB[a->f4];
      if ((b->f4 & 0x40) == 0) {
        unsigned k = 0;
        if (c->fc != 0) {
          unsigned off2 = 0;
          do {
            int v = b->f10;
            A_82971B58 *e = s->arrA[*(unsigned *)((char *)c->f10 + off2)];
            off2 += 4;
            e->f10 = k;
            k++;
            e->fc = v;
          } while (k < c->fc);
        }
        b->f10 = b->f10 + 1;
      }
    }
  }
  return 0;
}
