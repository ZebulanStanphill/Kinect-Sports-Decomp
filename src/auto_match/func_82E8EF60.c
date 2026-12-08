extern void fn_82BA02A8(void *o);
extern void fn_82E8CB60(void *o);
extern void fn_82E8D3A8(void *o);
extern void fn_82E8D418(void *o);
extern void fn_82E933F8(void *o);
extern void fn_82EDAED0(void *o);
extern void fn_82F00430(void *o);
extern void fn_82F01808(void *o);
extern void fn_82F023B0(int a);
extern void fn_82F02410(int a, int b, int c);
extern void fn_82F025F0(int a);
extern void fn_82F03FA0(void *o);
extern void fn_82F04DC0(void *o);
extern void fn_82F04E20(void *o, int a);
extern void fn_82F0D688(void *o, int a);
extern void fn_82F0F900(void *o);
extern void fn_82F0F9A0(void *o, int a);
extern void *memcpy(void *d, const void *s, unsigned n);

#define I(off) (*(int *)((char *)o + (off)))
#define U(off) (*(unsigned *)((char *)o + (off)))
#define P(off) (*(void **)((char *)o + (off)))
#define S(base, off) (*(short *)((int)(off) + (int)(base)))

void fn_82E8EF60(char *o, int mode)
{
  int t1, t2, t3;
  int x1, x2, x3, x4, x5, x6;
  int *tp;
  int i, j;
  int w, h;
  int *q;
  int idx;
  int n;
  int cnt;
  char *p;
  char *dst1;
  char *dst2;
  char *dst3;
  int one;
  int prod, a, u, b, c;

  if (I(0x76c8) != 0) {
    fn_82E933F8(o);
  }
  if (mode == 1) {
    fn_82F023B0(I(0x1ebc));
    if (I(0x7b38) == 0 || I(0x526c) == 0) {
      if (I(0xaf0) == 1 && I(0x8a0) != 0) {
        fn_82F04DC0(o);
      }
    } else {
      fn_82F0D688(o, 1);
      fn_82F04E20(o, 0);
      fn_82F0D688(o, 0);
    }
    fn_82E8D3A8(o);
    if (*(__int64 *)((char *)o + 0x2e0) != 1) {
      if (I(0x7814) != 0) {
        I(0x7820) = I(0x7828);
        I(0x7824) = I(0x782c);
        I(0x7840) = I(0x7848);
        I(0x7844) = I(0x784c);
      }
      I(0x7814) = 0;
    }
    x1 = I(0x1a94);
    x2 = I(0x1a98);
    x3 = I(0x1ab4);
    x4 = I(0x1ab8);
    x5 = I(0x1aa4);
    x6 = I(0x1aa8);
    I(0x1a98) = x1;
    I(0x1a94) = x2;
    I(0x1aa4) = x3;
    I(0x1ae8) = 0;
    I(0x1ab4) = x5;
    I(0x1aa8) = x4;
    I(0x1ab8) = x6;
    if (I(0x7984) != 0) {
      I(0x798c) = 1;
    }
    goto tail;
  }
  if (mode != 0) {
    goto tail;
  }
  if (I(4) == 8) {
    if (I(0xaf0) == 0 && (I(0x780c) != 0 || I(0x7808) != 0)) {
      fn_82E8D418(o);
    }
    if (I(0x202c) != 0) {
      if (I(0x8a0) != 0) {
        fn_82F04DC0(o);
      }
      p = (char *)I(0x304);
      dst2 = (char *)*(int *)(p + 0x58);
      dst3 = (char *)*(int *)(p + 0x70);
      memcpy(*(void **)(p + 0x40), (void *)I(0x14), I(0x56c) * I(0x564));
      memcpy(dst2, (void *)I(0x18), I(0x570) * I(0x568));
      memcpy(dst3, (void *)I(0x1c), I(0x570) * I(0x568));
      if (I(0x84c) != 0 && 0 < I(0x2d4)) {
        q = (int *)(I(0x1e6c) - 0x2c);
        for (i = 0; i < I(0x2d4); i++) {
          for (j = 0; j < I(0x2d0); j++) {
            w = I(0x2d0);
            prod = w * i;
            a = (prod + j) * 8;
            S(I(0xaec), a) = 0;
            S(I(0xaec), a + 2) = 0;
            u = (prod * 2 + j) * 2;
            b = u * 2;
            S(I(0x990), b) = 0;
            S(I(0x990), b + 2) = 0;
            c = (w * 2 + u) * 2;
            S(I(0x990), c) = 0;
            S(I(0x990), c + 2) = 0;
            S(I(0x994), b) = 0;
            S(I(0x994), b + 2) = 0;
            S(I(0x994), c) = 0;
            S(I(0x994), c + 2) = 0;
            q += 0x20;
            *q = 0;
          }
        }
      }
      fn_82F0F900(o);
      fn_82F0F9A0(o, 0x17);
      I(0xa44) = 0;
      I(0xaf0) = 5;
    }
    I(0x4f30) = I(0x4f2c);
    I(0x4f28) = I(0xaf0);
    if (I(0x4f2c) == 1) {
      n = I(0xaf4);
      if (n != 2 && n != 4) {
        I(0x4f38) = I(0x4f34);
        if (n != 1 || I(0xaf8) != 0) {
          goto clr;
        }
        I(0x4f34) = 1;
      }
    } else {
      I(0x4f38) = 0;
clr:
      I(0x4f34) = 0;
    }
    I(0x4f3c) = I(0x6f50);
  }
  I(0x4f20) = I(0xaf0);
  fn_82BA02A8(o);
  fn_82E8CB60(o);
  if (U(0x4aa4) != 0) {
    if (I(0x10) != 0) {
      fn_82F03FA0(o);
      I(0x1d90) = 1;
    } else {
      fn_82EDAED0(o);
      I(0x1d90) = 1;
    }
  } else {
    I(0x1d90) = 0;
  }
  if (I(0x84c) == 0) {
lab31c:
    fn_82F01808(o);
  } else if (I(0xaf0) != 2 && I(0xaf0) != 4) {
    fn_82F00430(o);
    goto lab31c;
  }
  n = I(0xaf0);
  if (n != 2 && n != 4) {
    if (I(0x6d54) != 0) {
      if (I(0x7b38) != 0) {
        I(0x1e90) = 2;
      } else {
        if (I(0x6d54) == 0) {
          goto lab36c;
        }
        I(0x1e90) = 1;
      }
    } else {
lab36c:
      I(0x1e90) = 0;
    }
  }
  if (I(0x7b38) == 0) {
lab398:
    if (n != 0) {
      goto tail;
    }
  } else if (I(0xaf4) != 0) {
    n = I(0xaf8);
    goto lab398;
  }
  I(0x1e10) = 1;
  *(__int64 *)((char *)o + 0x1e20) = mode;
tail:
  if (I(4) != 8 && 0 < I(0x84c) && I(0xaf0) == 1 && I(0x202c) != 0) {
    fn_82F02410(I(0x1ebc), 0, 8);
    fn_82F025F0(I(0x1ebc));
    I(0x1e8c) = 1;
  }
  if (I(4) == 8 && I(0xaf0) == 5) {
    fn_82F025F0(I(0x1ebc));
  }
}
