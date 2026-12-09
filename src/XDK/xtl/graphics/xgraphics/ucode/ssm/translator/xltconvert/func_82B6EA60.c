extern int fn_82AB15D0();

unsigned int fn_82B6EA60(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  unsigned int uVar4;
  unsigned int uVar5;

  iVar1 = *(int *)(param_1 + 0x1c);
  iVar2 = *(int *)(iVar1 + 0x5aa0);
  *(int *)(iVar1 + 0x5aa0) = iVar2 + 1;
  uVar5 = 0;
  do {
    uVar4 = iVar2 + uVar5 & 0x3f;
    iVar3 = (uVar4 + 0x1168) * 4;
    if (*(int *)(iVar3 + iVar1) == -1) {
      *(int *)(iVar3 + iVar1) = iVar2;
      return uVar4;
    }
    uVar5 = uVar5 + 1;
  } while (uVar5 < 0x40);
  fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "0",
              "e:\\xenon\\xdk-main-"
              "jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\ssm\\tran"
              "slator\\xltconvert.cpp",
              0x25a);
  return 0;
}
