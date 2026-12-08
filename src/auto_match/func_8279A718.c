extern void fn_8276A220(int, int);
extern unsigned char fn_82793908(int, int *, int *, unsigned int);
extern void fn_82794DC0(int, int);
extern unsigned int fn_8279A600(int, unsigned int);

void fn_8279A718(int param_1, unsigned int param_2)
{
  unsigned int idx;
  int b;
  int a;

  b = 0;
  a = 0;
  idx = fn_8279A600(param_1, param_2);
  if (idx != 0xffffffff) {
    if (fn_82793908(*(int *)(param_1 + 8), &a, &b, param_2 - (idx != param_2))) {
      fn_8276A220(*(int *)(param_1 + 8), b);
      fn_82794DC0(*(int *)(param_1 + 8), a);
    }
  }
}
