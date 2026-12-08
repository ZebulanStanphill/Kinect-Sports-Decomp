extern int fn_8223FD30();
extern int fn_8223FDB8();
extern int fn_82240070();


int * fn_828BB1F0(int *param_1,unsigned char param_2)

{
  unsigned char bVar1;
  int *piVar2;
  int *piVar3;
  unsigned char *pbVar4;
  unsigned int uVar5;
  int iVar6;
  __int64 lVar7;
  unsigned int uVar8;
  __int64 lVar9;
  int *piStack_30;
  char cStack_2c;
  
  uVar8 = 0;
  fn_8223FD30(&piStack_30,param_1);
  if (cStack_2c != '\0') {
    lVar9 = 0;
    lVar7 = *(__int64 *)((int)param_1 + *(int *)(*param_1 + 4) + 0x20);
    if (lVar7 >= 2) {
      lVar9 = lVar7 + -1;
    }
    if ((*(unsigned int *)((int)param_1 + *(int *)(*param_1 + 4) + 0x14) & 0x1c0) == 0x40) {
LAB_828bb2f4:
      piVar2 = *(int **)((int)param_1 + *(int *)(*param_1 + 4) + 0x38);
      if ((*(int *)piVar2[9] == 0) || (piVar3 = (int *)piVar2[0xd], *piVar3 <= 0)) {
        uVar5 = (**(int (***)())(*piVar2 + 0xc))(piVar2,param_2);
      }
      else {
        uVar5 = (unsigned int)param_2;
        *piVar3 = *piVar3 + -1;
        pbVar4 = *(unsigned char **)piVar2[9];
        *(unsigned char **)piVar2[9] = pbVar4 + 1;
        *pbVar4 = param_2;
      }
      if (uVar5 == 0xffffffff) {
        uVar8 = 4;
      }
      else {
        do {
          if (lVar9 <= 0) break;
          piVar2 = *(int **)((int)param_1 + *(int *)(*param_1 + 4) + 0x38);
          bVar1 = *(unsigned char *)((int)param_1 + *(int *)(*param_1 + 4) + 0x40);
          if ((*(int *)piVar2[9] == 0) || (piVar3 = (int *)piVar2[0xd], *piVar3 <= 0)) {
            uVar5 = (**(int (***)())(*piVar2 + 0xc))(piVar2,bVar1);
          }
          else {
            uVar5 = (unsigned int)bVar1;
            *piVar3 = *piVar3 + -1;
            pbVar4 = *(unsigned char **)piVar2[9];
            *(unsigned char **)piVar2[9] = pbVar4 + 1;
            *pbVar4 = bVar1;
          }
          if (uVar5 == 0xffffffff) {
            uVar8 = 4;
          }
          lVar9 = lVar9 + -1;
        } while (uVar8 == 0);
      }
    }
    else {
      do {
        if (lVar9 <= 0) {
          if (uVar8 == 0) goto LAB_828bb2f4;
          break;
        }
        piVar2 = *(int **)((int)param_1 + *(int *)(*param_1 + 4) + 0x38);
        bVar1 = *(unsigned char *)((int)param_1 + *(int *)(*param_1 + 4) + 0x40);
        if ((*(int *)piVar2[9] == 0) || (piVar3 = (int *)piVar2[0xd], *piVar3 <= 0)) {
          uVar5 = (**(int (***)())(*piVar2 + 0xc))(piVar2,bVar1);
        }
        else {
          uVar5 = (unsigned int)bVar1;
          *piVar3 = *piVar3 + -1;
          pbVar4 = *(unsigned char **)piVar2[9];
          *(unsigned char **)piVar2[9] = pbVar4 + 1;
          *pbVar4 = bVar1;
        }
        if (uVar5 == 0xffffffff) {
          uVar8 = 4;
        }
        lVar9 = lVar9 + -1;
      } while (uVar8 == 0);
    }
  }
  *(unsigned __int64 *)((int)param_1 + *(int *)(*param_1 + 4) + 0x20) = 0;
  iVar6 = *(int *)(*param_1 + 4) + (int)param_1;
  if (uVar8 != 0) {
    uVar8 = *(unsigned int *)(iVar6 + 0xc) | uVar8;
    if (*(int *)(iVar6 + 0x38) == 0) {
      uVar8 = uVar8 | 4;
    }
    fn_82240070(iVar6,uVar8,0);
  }
  if ((*(unsigned int *)((int)piStack_30 + *(int *)(*piStack_30 + 4) + 0x14) & 2) != 0) {
    fn_8223FDB8(piStack_30);
  }
  piVar2 = *(int **)((int)piStack_30 + *(int *)(*piStack_30 + 4) + 0x38);
  if (piVar2 != (int *)0x0) {
    (**(int (***)())(*piVar2 + 8))();
  }
  return param_1;
}

