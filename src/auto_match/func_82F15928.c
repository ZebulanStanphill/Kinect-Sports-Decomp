extern int fn_82F02410(int a, int value, int bits);

#define FLD(o) (*(int *)(p + (o)))

void fn_82F15928(char *p) {
  int a;
  int b;
  int f1;
  int f2;
  int v;

  f1 = 0;
  f2 = 0;
  v = 0;
  if (FLD(0x7808) != 0) {
    a = FLD(0x7840);
    b = FLD(0x7844);
  } else {
    a = FLD(0x7820);
    b = FLD(0x7824);
  }
  if (a > 0 || b > 0) {
    f1 = 1;
  }
  fn_82F02410(FLD(0x1ebc), f1, 1);
  if (f1 != 0) {
    if (a == b) {
      v = a;
    } else if (a > 0 && ((a < 7 && b == a + 2) || (a == 7 && b == 8))) {
      v = a + 8;
    }
    fn_82F02410(FLD(0x1ebc), v, 4);
  }
  if (FLD(0x31c) != FLD(0x77b8) || FLD(0x320) != FLD(0x77bc)) {
    f2 = 1;
  }
  fn_82F02410(FLD(0x1ebc), f2, 1);
  if (f2 != 0) {
    fn_82F02410(FLD(0x1ebc), FLD(0x77f4), 2);
    fn_82F02410(FLD(0x1ebc), FLD(0x77f8), 2);
    if (FLD(0x77f4) == 0 && FLD(0x77f8) == 0) {
      fn_82F02410(FLD(0x1ebc), FLD(0x31c) / 2 - 1, 0xc);
      fn_82F02410(FLD(0x1ebc), FLD(0x320) / 2 - 1, 0xc);
    }
  }
}
