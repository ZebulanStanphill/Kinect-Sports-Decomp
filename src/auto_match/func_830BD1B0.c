extern int fn_82C565B0();
extern int fn_82C75C10();
extern int fn_82C78EE0();
extern int fn_82C935C8();
extern int fn_82CAD120();

void fn_830BD1B0(char *p, int arg)
{
  int v;
  int f;

  if (*(int *)(p + 0x50c8) == 0 || *(int *)(p + 0x50cc) == 0 ||
      *(int *)(p + 0x54c8) != 1) {
    *(int *)(p + 0x55d0) = *(int *)(p + 0x55d4);
  }
  else {
    *(int *)(p + 0x55d0) = *(int *)(p + 0x8c) * 4 + *(int *)(p + 0x55d4);
  }
  v = ((int *)p)[*(int *)(p + 0xb94) + 0x2df];
  *(int *)(p + 0xb6c) = v;
  *(int *)(p + 0xb68) = v;
  *(int *)(p + 0xb64) = v;
  *(int *)(p + 0xb70) = ((int *)p)[*(int *)(p + 0xba0) + 0x2e2];
  *(int *)(p + 0xb74) = ((int *)p)[*(int *)(p + 0xba4) + 0x2e2];
  *(int *)(p + 0xb78) = ((int *)p)[*(int *)(p + 0xba8) + 0x2e2];
  *(int *)(p + 0x830) = *(int *)(p + (*(int *)(p + 0x82c) + 0x107) * 8);
  *(int *)(p + 0x834) = *(int *)(p + *(int *)(p + 0x82c) * 8 + 0x83c);
  f = 0;
  if (*(int *)(p + 0xfb0) != 3) {
    f = 1;
  }
  *(int *)(p + 0x1cc) = f;
  fn_82C565B0(p, *(int *)(p + 0xf8));
  *(int *)(*(int *)(p + 0x7b8) + 0x4c) =
      (*(int *)(p + 0xfb0) == 2 || *(int *)(p + 0xfb0) == 3);
  fn_82CAD120(*(int *)(p + 0x7b8), *(int *)(p + 0xf8), 1);
  fn_82C935C8(p, *(int *)(p + 0xf8));
  fn_82C75C10(p);
  fn_82C78EE0(p, arg);
}
