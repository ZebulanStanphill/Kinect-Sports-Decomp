extern unsigned *fn_82ABE250(void *, int, int);
extern void fn_82AA6648(unsigned *, unsigned *, unsigned);
extern unsigned *fn_82AD6090(unsigned *, int);

static __forceinline int real(unsigned t) { if ((t & 1) == 0) { if (t != 0) return 1; } return 0; }
static int ne0(char *p) { if (p) return 1; return 0; }

void fn_82AC6EF0(char *self, char *a, char *b)
{
  unsigned *h;
  unsigned *h4;
  unsigned *p;
  unsigned *c, *q;
  unsigned n;
  unsigned t;
  unsigned u;
  unsigned bit, k;
  char *node;
  char *e;
  h = fn_82ABE250(self, 8, 6);
  h4 = h + 1;
  h[1] = (unsigned)h | 1;
  h[0] = (unsigned)h4 | 1;
  *(unsigned *)(a + 0x4c) = *(unsigned *)(a + 0x4c) & 0xdfffffff;
  *(unsigned *)(a + 0x30) = *(unsigned *)(a + 0x30) | 0x40000000;
  for (;;) {
    *(unsigned *)(b + 0x4c) = *(unsigned *)(b + 0x4c) & 0xdfffffff;
    node = *(char **)(b + 8);
    *(unsigned *)(b + 0x30) = *(unsigned *)(b + 0x30) | 0x40000000;
    for (; ne0(node); node = *(char **)(node + 0xc)) {
      e = *(char **)(node + 4);
      k = *(unsigned *)(a + 0x30) & 0x7ffff;
      bit = 1 << (k & 0x1f);
      if ((*(unsigned *)(((k >> 5) + 1) * 4 + *(unsigned *)(e + 0x28)) & bit) != 0 &&
          (*(unsigned *)(e + 0x30) & 0x40000000) == 0) {
        if ((*h4 & 1) == 0) {
          p = (unsigned *)((*h & 0xfffffffe) - 4);
          if (p == 0 || p[2] + 1 > p[3]) p = fn_82AD6090(h, 1);
        } else {
          p = fn_82AD6090(h, 1);
        }
        n = p[2];
        p[2] = n + 1;
        p[n + 4] = (unsigned)e;
      }
    }
    t = *h4;
    if (!real(t)) {
      *h = *(unsigned *)(self + 0x3d0);
      *(unsigned **)(self + 0x3d0) = h;
      for (u = *(unsigned *)(self + 4); real(u); u = *(unsigned *)((u & 0xfffffffe) + 4)) {
        *(unsigned *)(u + 0x30) = *(unsigned *)(u + 0x30) & 0xbfffffff;
      }
      return;
    }
    c = (unsigned *)(*h & 0xfffffffe);
    p = c - 1;
    n = c[1];
    b = (char *)p[n + 3];
    n = n - 1;
    p[2] = n;
    if (n == 0) {
      q = (unsigned *)((unsigned)p & 0xfffffffe);
      *(unsigned *)(q[1] & 0xfffffffe) = q[0];
      *(unsigned *)(q[0] & 0xfffffffe) = q[1];
      fn_82AA6648(h, p, (p[3] + 4) << 2);
    }
  }
}
