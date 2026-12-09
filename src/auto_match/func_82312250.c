// BODY
extern int fn_823000E0(void *, void *);
extern float lbl_821CA45C[];
void fn_82312250(int param_1) {
  int iVar1;
  int iVar2;
  int iVar3;
  float f;
  struct {
    int a[4];
    int z;
  } loc;
  iVar2 = *(int *)(*(int *)(param_1 + 0x10) + 0xe10);
  iVar1 = *(int *)(param_1 + 0xc);
  iVar3 = *(int *)(iVar1 + 0x1e8);
  loc.z = 0;
  f = lbl_821CA45C[1];
  *(float *)(iVar1 + 500) = f;
  *(float *)(iVar2 + 0xc20) = f;
  *(int *)(iVar3 + 0x578) = 0;
  fn_823000E0(*(void **)(iVar1 + 0x1e8), &loc);
  *(int *)(*(int *)(param_1 + 0xc) + 0x240) = 0;
}
