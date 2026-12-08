extern void fn_82E829D0(int p);
extern void fn_82F02390(int bs, int a, int b, int c);
extern void fn_82F023B0(int bs);
extern void fn_82F02410(int bs, int value, int bits);
extern void fn_82F025F0(int bs);
extern double lbl_82005730;
extern double lbl_821551E0;
extern double lbl_8215F5F0;
extern double lbl_8215F660;
extern int lbl_8215F668[];

#define I(o) (*(int *)((char *)p + (o)))
#define U(o) (*(unsigned int *)((char *)p + (o)))
#define D(o) (*(double *)((char *)p + (o)))

void fn_82E82BF0(int p, int param_2, int *param_3, int param_4, int param_5,
                 int param_6, int param_7, int param_8, int unused_9,
                 int a10, int a11, int a12, int a13, int a14, int unused_15,
                 unsigned char a16, unsigned char a17, unsigned char a18)
{
  int i;
  int q;
  int l;
  int v;
  int n;
  int m0;
  int m1;
  int b;
  int bs;

  i = 0;
  if (I(0x76c8) != 0) {
    I(0x6f4c) = i;
    param_5 = i;
    I(0x5a4) = i;
    I(0x6f58) = i;
    I(0x6f7c) = i;
    I(0x4f0) = i;
  }
  if (param_4 != 0) {
    fn_82F02390(I(0x1ebc), param_2, 0, I(4) == 8);
  }
  fn_82E829D0(p);
  I(0xa40) = lbl_8215F668[I(0x88c)];
  if (D(0x1e08) >= lbl_8215F5F0) {
    q = 0x1f;
  } else {
    q = (int)D(0x1e08);
  }
  if (D(0x1ed0) >= lbl_821551E0) {
    l = 0x7ff;
  } else {
    l = (int)D(0x1ed0);
  }
  I(0x888) = 3;
  fn_82F02410(I(0x1ebc), 3, 2);
  fn_82F02410(I(0x1ebc), I(0x88c), 3);
  fn_82F02410(I(0x1ebc), I(0x6f5c), 2);
  fn_82F02410(I(0x1ebc), q >> 2, 3);
  fn_82F02410(I(0x1ebc), l >> 6, 5);
  fn_82F02410(I(0x1ebc), I(0x880), 1);
  fn_82F02410(I(0x1ebc), I(0x31c) / 2 - 1, 0xc);
  fn_82F02410(I(0x1ebc), I(0x320) / 2 - 1, 0xc);
  fn_82F02410(I(0x1ebc), I(0x6f48), 1);
  fn_82F02410(I(0x1ebc), I(0x6f4c), 1);
  fn_82F02410(I(0x1ebc), I(0x6f58), 1);
  fn_82F02410(I(0x1ebc), I(0x5a4), 1);
  fn_82F02410(I(0x1ebc), 1, 1);
  fn_82F02410(I(0x1ebc), I(0x6f7c), 1);
  b = I(0xb08) == 0 ? param_5 : 0;
  fn_82F02410(I(0x1ebc), b, 1);
  if (b != 0) {
    fn_82F02410(I(0x1ebc), I(0x328) - 1, 0xe);
    fn_82F02410(I(0x1ebc), I(0x32c) - 1, 0xe);
    fn_82F02410(I(0x1ebc), param_7, 1);
    if (param_7 != 0) {
      I(0x6f64) = param_8;
      fn_82F02410(I(0x1ebc), param_8, 4);
      if (I(0x6f64) == 0xf) {
        fn_82F02410(I(0x1ebc), I(0x6f68), 8);
        fn_82F02410(I(0x1ebc), I(0x6f6c), 8);
      }
    }
    fn_82F02410(I(0x1ebc), a10, 1);
    if (a10 != 0) {
      I(0x6f70) = a11;
      fn_82F02410(I(0x1ebc), a11, 1);
      if (I(0x6f70) == 0) {
        I(0x6f74) = a12;
        I(0x6f78) = a13;
        fn_82F02410(I(0x1ebc), a12, 8);
        v = I(0x6f78);
        n = 4;
      } else {
        v = (int)(D(0x1e08) * lbl_8215F660 + lbl_82005730);
        if (v > 0x10000) {
          v = 0x10000;
        }
        n = 0x10;
        v = v - 1;
      }
      fn_82F02410(I(0x1ebc), v, n);
    }
    fn_82F02410(I(0x1ebc), a14, 1);
    if (a14 != 0) {
      fn_82F02410(I(0x1ebc), a16, 8);
      fn_82F02410(I(0x1ebc), a17, 8);
      fn_82F02410(I(0x1ebc), a18, 8);
    }
  }
  fn_82F02410(I(0x1ebc), I(0x4f0), 1);
  if (I(0x4f0) != 0) {
    fn_82F02410(I(0x1ebc), I(0x4ec), 5);
    fn_82F02410(I(0x1ebc), I(0x364) - 6, 4);
    fn_82F02410(I(0x1ebc), I(0x368) - 4, 4);
    m0 = (1 << I(0x364)) - 1;
    m1 = (1 << I(0x368)) - 1;
    for (; i < I(0x4ec); i++) {
      int *e = (int *)((char *)p + 0x3ec) + i;
      int y = (e[0x20] + m1) >> I(0x368);
      fn_82F02410(I(0x1ebc), (e[0] + m0) >> I(0x364), 0x10);
      fn_82F02410(I(0x1ebc), y, 0x10);
    }
  }
  if (param_4 != 0) {
    fn_82F025F0(I(0x1ebc));
    bs = I(0x1ebc);
    *param_3 = (int)((0x27u - *(unsigned int *)(bs + 0x10)) >> 3) + *(int *)(bs + 4);
    fn_82F023B0(I(0x1ebc));
  }
}
