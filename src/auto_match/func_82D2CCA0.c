typedef struct { int kind; int *base; int idx; int pad; } It_82D2CCA0;
typedef struct { int *base; int idx; } Pr_82D2CCA0;
typedef struct { int a, b; } Z_82D2CCA0;
extern void fn_82D2C3F8(It_82D2CCA0 *, ...);
extern void fn_82D2C878(Z_82D2CCA0 *, int, Pr_82D2CCA0 *, int, int);
extern Z_82D2CCA0 lbl_8323B6C8;
extern unsigned lbl_8323B6D0;

Z_82D2CCA0 *fn_82D2CCA0(Z_82D2CCA0 *out, int p2, int p3, int p4, int p5, int p6)
{
  struct { Pr_82D2CCA0 tmp; It_82D2CCA0 a; It_82D2CCA0 b; } L;
  fn_82D2C3F8(&L.a, p2, p3, p4);
  fn_82D2C3F8(&L.b, p2, p5, p6);
  if (L.a.kind == 2 && L.b.kind == 2) {
    L.tmp.idx = L.a.idx;
    L.tmp.base = L.a.base;
    fn_82D2C878(out, p2, &L.tmp, L.a.base[L.a.idx + 2], L.b.base[L.b.idx + 2]);
  } else {
    if ((lbl_8323B6D0 & 1) == 0) {
      lbl_8323B6D0 |= 1;
      lbl_8323B6C8.a = 0;
      lbl_8323B6C8.b = 0;
    }
    out->b = lbl_8323B6C8.b;
    out->a = lbl_8323B6C8.a;
  }
  return out;
}
