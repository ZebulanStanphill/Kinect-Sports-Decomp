extern float lbl_8201435C;

void fn_827B3668(int param_1, float param_2, float param_3)
{
  int iVar1;
  int iVar2;

  iVar1 = (int)(param_2 * lbl_8201435C);
  iVar2 = (int)(param_3 * lbl_8201435C);
  *(int *)(param_1 + 100) = iVar1;
  *(int *)(param_1 + 0x68) = iVar2;
  *(int *)(param_1 + 0x5c) = iVar1;
  *(int *)(param_1 + 0x60) = iVar2;
}
