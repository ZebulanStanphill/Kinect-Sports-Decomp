extern int fn_83034FA0(int);
extern int fn_83035128(int, int *, int *);
extern int fn_83035218(int, int);
extern int fn_83035DB8(int, int, int, int);
extern int fn_82FB1A08(int, unsigned);
static __forceinline int rd(int *pp) { int *p = (int *)*pp; int v = *p; *pp = (int)(p + 1); return v; }
static __forceinline float rdf(int *pp) { int v = rd(pp); return *(float *)&v; }
int fn_83035EC0(int self, int *pp, int *remain)
{
  int r1, r2, r, k, e;
  unsigned n, i;
  float f;
  *pp = *pp + 4;
  r1 = fn_83035128(self, pp, remain);
  if (r1 != 1) return r1;
  r2 = fn_83035218(self, rd(pp));
  if (r2 == 1) {
    f = rdf(pp);
    if (*(float *)(self + 0x28) != f) { *(float *)(self + 0x28) = f; fn_83034FA0(self); }
    n = rd(pp);
    if (n != 0) {
      r = fn_82FB1A08(self + 0x10, n);
      if (r == 1) {
        for (i = 0; i < n; i++) {
          e = rd(pp);
          k = rd(pp);
          r = fn_83035DB8(self, e, *pp, k);
          if (r != 1) break;
          *pp = *pp + k * 0xc;
          *remain = *remain - k * 0xc;
        }
      }
      return r;
    }
  }
  return r2;
}
