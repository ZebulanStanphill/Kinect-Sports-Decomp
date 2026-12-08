typedef struct R_82957790 { char pad0[8]; unsigned *f8; char pad1[4]; unsigned *f10; } R_82957790;
typedef struct P_82957790 { unsigned head; unsigned f4; unsigned *f8; } P_82957790;
typedef struct Obj_82957790 { char pad[0x100]; int f100; P_82957790 *f104; } Obj_82957790;
typedef struct Out_82957790 { int a; int b; R_82957790 *r; int c; int d; } Out_82957790;
extern void fn_829536C8(Obj_82957790 *o, unsigned id, P_82957790 *p, Out_82957790 *out, int n);
extern int fn_82951148(Obj_82957790 *o, unsigned *a, unsigned *b, unsigned *c, unsigned *d, R_82957790 *r, P_82957790 *p, int q);

int fn_82957790(Obj_82957790 *o)
{
  unsigned w;
  unsigned n;
  unsigned i;
  P_82957790 *p;
  int q;
  R_82957790 *r;
  Out_82957790 out;
  unsigned *a, *a2, *b, *b2;

  w = o->f104->head;
  n = w & 0xfffff;
  if ((w & 0xfff00000) == 0x70300000) {
    p = o->f104;
    q = o->f100;
    fn_829536C8(o, n | 0x20500000, p, &out, 2);
    r = out.r;
    if (r != 0) {
      for (i = 0; i < n; i++) {
        if (p->f8[n * 2 + i] != r->f10[i]) return 1;
      }
      a = p->f8;
      b = r->f8;
      a2 = a + n;
      b2 = b + n;
      if (fn_82951148(o, a, a2, b, b2, r, p, q) == 0) return 0;
      if (fn_82951148(o, a2, a, b, b2, r, p, q) == 0) return 0;
      if (fn_82951148(o, a, a2, b2, b, r, p, q) == 0) return 0;
      if (fn_82951148(o, a2, a, b2, b, r, p, q) == 0) return 0;
      if (fn_82951148(o, b, b2, a, a2, r, p, q) == 0) return 0;
      if (fn_82951148(o, b2, b, a, a2, r, p, q) == 0) return 0;
      if (fn_82951148(o, b, b2, a2, a, r, p, q) == 0) return 0;
      return fn_82951148(o, b2, b, a2, a, r, p, q);
    }
  }
  return 1;
}
