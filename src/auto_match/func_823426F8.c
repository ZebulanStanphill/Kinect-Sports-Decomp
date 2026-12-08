extern void fn_823412E8(void);
extern int fn_824CD030(unsigned);
extern void fn_82F50D88(int, float, float, float, int);
extern float lbl_821CA45C[];
void fn_823426F8(int self)
{
  unsigned iVar1;
  int iVar2;
  int obj;
  *(int *)(*(int *)(self + 0x10) + 0x40) = 0;
  *(int *)(*(int *)(self + 0x10) + 0x44) = 0;
  fn_823412E8();
  iVar1 = *(int *)(**(int **)(self + 0xc) + 0x24);
  if (iVar1 != 0) {
    (*(int **)(self + 0xc))[4] = 2;
    iVar2 = fn_824CD030(iVar1);
    if (iVar2 != 0) {
      obj = **(int **)(iVar1 + 0xfc);
      (*(void (**)(int))(*(int *)obj + 0x24))(obj);
      *(int *)(*(int *)(**(int **)(iVar1 + 0xfc) + 0x3c) + 0x78) = 0;
    }
    *(int *)(*(int *)(iVar1 + 0xfc) + 100) = 2;
  }
  iVar1 = *(int *)(**(int **)(self + 0xc) + 0x24);
  if (iVar1 != 0) {
    fn_82F50D88(*(int *)(iVar1 + 0x20), lbl_821CA45C[1], lbl_821CA45C[1], lbl_821CA45C[1], 0);
  }
}
