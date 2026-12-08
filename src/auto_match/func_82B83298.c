typedef unsigned char bool_t;
extern void fn_82B8F3D8();
extern void fn_82AD1A40();
extern void fn_82AD20C0();

static int nn(unsigned *p) { if (p) return 1; return 0; }

#define CHK1(b, f) \
  if (((f) & 0x40000000) == 0) { b = 1; if (((f) & 0xe000000) != 0) b = 0; } else { b = 0; }

void fn_82B83298(int param_1, unsigned *param_2)
{
  unsigned *p;
  unsigned *e;
  unsigned *q;
  unsigned *r;
  unsigned f;
  unsigned bit;
  unsigned u;
  bool_t b;

  p = param_2;
  for (;;) {
    e = (unsigned *)*p;
    if (!nn(e)) break;
    f = *e;
    bit = f >> 0x1e & 1;
    if (bit == 0) { b = 1; if ((f & 0xe000000) != 0) b = 0; } else { b = 0; }
    if (b) {
      if (bit == 0) { b = 1; if ((f & 0xe000000) != 0) b = 0; } else { b = 0; }
      if (b) { b = 1; if ((f & 0x1ffe000) == 0) b = 0; } else { b = 0; }
      if (b) {
        fn_82B8F3D8(param_2[7], (f >> 0xd & 0xfff) - 1, param_2, param_1);
      }
    }
    if ((unsigned *)*p == e) {
      p = e + 1;
    }
  }
  q = param_2 + 1;
  p = q;
  for (;;) {
    e = (unsigned *)*p;
    if (!nn(e)) break;
    if (e[4] != 0) {
      f = *e;
      bit = f >> 0x1e & 1;
      if (bit == 0) { b = 1; if ((f & 0xe000000) != 0) b = 0; } else { b = 0; }
      if (b) {
        if (bit == 0) { b = 1; if ((f & 0xe000000) != 0) b = 0; } else { b = 0; }
        if (b) { b = 1; if ((f & 0x1ffe000) == 0) b = 0; } else { b = 0; }
        if (b) {
          fn_82B8F3D8(param_2[7], (f >> 0xd & 0xfff) - 1, param_2, param_1);
        }
      }
    }
    if ((unsigned *)*p == e) {
      p = e + 2;
    }
  }
  for (r = (unsigned *)*param_2; nn(r); r = (unsigned *)r[1]) {
    CHK1(b, *r)
    if (b) {
      for (e = (unsigned *)*q; nn(e); e = (unsigned *)e[2]) {
        if (e[4] != 0) {
          CHK1(b, *e)
          if (b) {
            fn_82AD1A40(e[4], r[3], param_1);
          }
        }
      }
    }
  }
  for (;;) {
    r = (unsigned *)*q;
    if (!nn(r)) {
      return;
    }
    u = r[4];
    if (u != 0) {
      CHK1(b, *r)
      if (b) {
        for (e = (unsigned *)*param_2; nn(e); e = (unsigned *)e[1]) {
          CHK1(b, *e)
          if (b) {
            fn_82AD1A40(u, e[3], param_1);
          }
        }
        fn_82AD20C0(u, r, param_1);
      }
    }
    if ((unsigned *)*q == r) {
      q = r + 2;
    }
  }
}
