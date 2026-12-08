extern int fn_82341E28();
extern unsigned int ltcg_pool_0_0f;


void fn_82341110(int *param_1,float param_2)

{
  int iVar1;
  int iVar2;
  unsigned int uVar3;
  int *piVar4;
  unsigned int uVar5;
  
  uVar5 = ltcg_pool_0_0f;
  iVar1 = *(int *)param_1[3];
  if ((*(int *)(iVar1 + 0x120) != 0) && (*(int *)(*(int *)(iVar1 + 0x14) + 0x1d0) == 0)) {
    iVar2 = *(int *)(*(int *)(iVar1 + 0x1a0) + 8);
    if ((iVar2 != ((int *)param_1[3])[1]) &&
       (*(int *)(*(int *)(*(int *)(*(int *)(*(int *)(iVar1 + 0x1a0) + 0xc) + 0x174) + 0x5c) + 0x2b4)
        == 0)) {
      uVar3 = *(unsigned int *)(param_1[3] + 4);
      *(int *)(param_1[3] + 4) = iVar2;
      *(unsigned int *)(param_1[3] + 0x14) = uVar5;
      (**(int (***)())(*param_1 + 0x20))(param_1,uVar3,*(unsigned int *)(param_1[3] + 4));
    }
    piVar4 = (int *)param_1[3];
    piVar4[5] = (int)(float)((double)(float)piVar4[5] + param_2);
    iVar2 = *(int *)(*(int *)(*(int *)(iVar1 + 0x1a0) + 0xc) + 0x174);
    if ((*(int *)(*(int *)(iVar2 + 0x5c) + 0x1d4) != -1) &&
       (iVar2 = *(int *)(iVar2 + 0x5c),
       *(int *)(*(int *)(iVar2 + 0x1d4) * 4 + *(int *)(iVar2 + 0x1c4)) != 0)) {
      if ((*(int *)(iVar1 + 0x24) != 0) &&
         (iVar2 = *(int *)(*(int *)(*(int *)(*piVar4 + 0x1a0) + 0xc) + 0x174),
         *(char *)(iVar2 + 0xc9) == '\0')) {
        if (*(int *)(*(int *)(iVar2 + 0x5c) + 0x2b4) == 0) {
          (**(int (***)())(*param_1 + 0x28))(param_2,param_1);
        }
        if (*(int *)(*(int *)(iVar1 + 0x1a0) + 0x18c) == 0) {
          return;
        }
        fn_82341E28(param_2,param_1);
        return;
      }
      if (*(int *)(*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1a0) + 0xc) + 0x174) + 0x5c) +
                  0x2b4) == 0) {
        (**(int (***)())(*param_1 + 0x24))(param_2,param_1);
      }
    }
  }
  return;
}

