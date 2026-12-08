void fn_8256EA58(int *param_1,int param_2,unsigned __int64 param_3,int param_4,float param_5)

{
  unsigned int uVar1;
  int iVar2;

  param_1 = (int *)*param_1;
  uVar1 = 0;
  if (param_1[1] - *param_1 >> 2 == 0) {
    return;
  }
  iVar2 = 0;
  do {
    if (**(int **)(*param_1 + iVar2) == param_2) {
      (*(int **)(*param_1 + iVar2))[param_4 + 0x1d] = (int)(float)param_5;
    }
    uVar1 = uVar1 + 1;
    iVar2 = iVar2 + 4;
  } while (uVar1 < (unsigned int)(param_1[1] - *param_1 >> 2));
  return;
}
