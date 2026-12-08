void fn_82D782F0(int *param_1, int param_2, int param_3)
{
  int iVar1;
  unsigned int a, b, c;
  unsigned int x = param_2 >> 4;

  b = (~x >> 3) & 1;
  a = (~x >> 2) & 1;
  c = (~x >> 1) & 1;
  if (param_3 != 0) {
    iVar1 = 1 << (c * 2 + a) * 2;
    if ((iVar1 << 1 & *param_1) == 0) {
      *param_1 = *param_1 + iVar1;
    }
  }
  if (param_3 != 1) {
    iVar1 = 1 << ((c + 2) * 2 + b) * 2;
    if ((iVar1 << 1 & *param_1) == 0) {
      *param_1 = *param_1 + iVar1;
    }
  }
  if (param_3 == 2) {
    return;
  }
  iVar1 = 1 << ((a + 4) * 2 + b) * 2;
  if ((iVar1 << 1 & *param_1) != 0) {
    return;
  }
  *param_1 = *param_1 + iVar1;
}
