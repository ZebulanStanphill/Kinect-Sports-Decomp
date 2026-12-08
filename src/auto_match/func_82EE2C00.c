extern int fn_82EE2B30();

void fn_82EE2C00(int param_1, int param_2, int param_3, unsigned int *param_4)

{
  int iVar1;
  unsigned int auStack_20[4];

  auStack_20[0] = 0;
  iVar1 = fn_82EE2B30(param_1, param_2, param_3, auStack_20);
  if (iVar1 >= 0) {
    *param_4 = auStack_20[0];
  }
  return;
}
