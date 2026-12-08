extern int fn_82AB1538(int, int, int, int);
extern int *fn_82BC0088(int, int);
extern int lbl_820E2FB8[];

void fn_82BAC750(int param_1, unsigned char param_2, int param_3, unsigned char param_4)
{
  int uVar1; int *puVar2; int uVar3; int f;
  uVar1 = *(int *)(param_1 + 0xc);
  fn_82AB1538(uVar1, 0x22, 1, 1);
  if (param_4) { uVar3 = 0xe; f = 1; } else { uVar3 = 0x2b; f = param_2 == 1; }
  fn_82AB1538(uVar1, uVar3, 1, f);
  fn_82AB1538(uVar1, 0x23, 8, param_3);
  fn_82AB1538(uVar1, 0x2d, 4, lbl_820E2FB8[0x10]);
  puVar2 = fn_82BC0088(*(int *)(param_1 + 0x78), *(int *)(*(int *)(param_1 + 0x78) + 4));
  *puVar2 = uVar1;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 6;
  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
}
