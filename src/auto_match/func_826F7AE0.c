typedef struct { int v[8]; } M_826F7AE0;
extern void fn_8268CC00(M_826F7AE0 *);
extern void fn_8268D758(M_826F7AE0 *);
extern void fn_8269A240(int, M_826F7AE0 *);
extern void fn_8269A358(int, M_826F7AE0 *);
void fn_826F7AE0(int param_1,int param_2)
{
  unsigned int uVar1;
  unsigned int uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  unsigned int uVar6;
  M_826F7AE0 a, b;

  uVar6 = *(unsigned int *)(param_1 + 0xa90);
  uVar1 = *(unsigned int *)(param_2 + 0x40);
  uVar2 = *(unsigned int *)(param_2 + 0x44);
  if (uVar6 != 0) {
    iVar5 = 0;
    do {
      piVar4 = *(int **)(*(int *)(param_1 + 0xa8c) + iVar5);
      iVar3 = piVar4[8];
      fn_8268CC00(&a);
      fn_8269A240(iVar3,&a);
      iVar3 = piVar4[8];
      fn_8268D758(&b);
      fn_8269A358(iVar3,&b);
      *(M_826F7AE0 **)(param_2 + 0x40) = &a;
      *(M_826F7AE0 **)(param_2 + 0x44) = &b;
      (*(int (*)(int *, int))(*(int *)(*piVar4 + 0x60)))(piVar4,param_2);
      uVar6 = uVar6 - 1;
      iVar5 = iVar5 + 4;
    } while (uVar6 != 0);
  }
  *(unsigned int *)(param_2 + 0x40) = uVar1;
  *(unsigned int *)(param_2 + 0x44) = uVar2;
}
