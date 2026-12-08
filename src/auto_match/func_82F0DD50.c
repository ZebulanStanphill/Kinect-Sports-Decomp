typedef unsigned int uint;
extern void fn_82E86DF0(int, unsigned int, unsigned int, int);
extern long _InterlockedIncrement(long *);
extern char lbl_831A9CD0[];
extern char lbl_831AA090[];
extern char lbl_831AA450[];
extern char lbl_831AA810[];


void fn_82F0DD50(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  long dummy;
  
  uVar5 = 0;
  uVar4 = 0;
  uVar6 = 0;
  uVar15 = 0;
  uVar14 = 0;
  uVar16 = 0;
  uVar9 = 0;
  uVar7 = 0;
  uVar13 = 0;
  uVar10 = 0;
  if (*(uint *)(param_1 + 0x658) == 0) {
LAB_82f0de1c:
    *(int *)(param_1 + 0x4e4c) = 0;
    *(char **)(param_1 + 0x4e50) = lbl_831A9CD0;
    *(char **)(param_1 + 0x4e54) = lbl_831AA090;
  }
  else {
    piVar11 = (int *)(param_1 + 0xa04);
    do {
      uVar10 = uVar10 + 1;
      uVar4 = piVar11[0xef] + uVar4;
      uVar5 = piVar11[0xf0] + uVar5;
      uVar6 = piVar11[0xf1] + uVar6;
      uVar14 = piVar11[0xf3] + uVar14;
      piVar2 = piVar11 + 0xfb;
      uVar16 = piVar11[0xf5] + uVar16;
      piVar3 = piVar11 + 0xfa;
      uVar15 = piVar11[0xf4] + uVar15;
      piVar11 = piVar11 + 0xf2;
      uVar9 = *piVar2 + uVar9;
      uVar7 = *piVar3 + uVar7;
      uVar13 = *piVar11 + uVar13;
    } while (uVar10 < *(uint *)(param_1 + 0x658));
    if (uVar9 <= uVar7) goto LAB_82f0de1c;
    *(int *)(param_1 + 0x4e4c) = 1;
    *(char **)(param_1 + 0x4e50) = lbl_831AA450;
    *(char **)(param_1 + 0x4e54) = lbl_831AA810;
  }
  if (*(int *)(param_1 + 0x7944) != 2) {
    if (*(int *)(param_1 + 0x7944) == 0) {
      *(char **)(param_1 + 0x4e50) = lbl_831A9CD0;
      *(char **)(param_1 + 0x4e54) = lbl_831AA090;
      *(int *)(param_1 + 0x4e4c) = 0;
    }
    else {
      *(char **)(param_1 + 0x4e50) = lbl_831AA450;
      *(char **)(param_1 + 0x4e54) = lbl_831AA810;
      *(int *)(param_1 + 0x4e4c) = 1;
    }
  }
  iVar12 = *(int *)(param_1 + 0xaf0);
  if ((iVar12 == 1) || (iVar12 == 2)) {
    uVar5 = uVar15 + uVar5;
    uVar4 = uVar14 + uVar4;
    uVar6 = uVar16 + uVar6;
  }
  if (uVar4 < uVar5) {
    if (uVar6 < uVar4) goto LAB_82f0dec4;
    uVar7 = uVar4 + 2;
    *(int *)(param_1 + 0x4e44) = 1;
    *(int *)(param_1 + 0x4e48) = 1;
  }
  else if (uVar6 < uVar5) {
LAB_82f0dec4:
    *(int *)(param_1 + 0x4e48) = 2;
    uVar7 = uVar6 + 2;
    *(int *)(param_1 + 0x4e44) = 2;
  }
  else {
    uVar7 = uVar5 + 1;
    *(int *)(param_1 + 0x4e44) = 0;
    *(int *)(param_1 + 0x4e48) = 0;
  }
  iVar1 = *(int *)(param_1 + 0x794c);
  if (iVar1 != -1) {
    if (iVar1 == 0) {
      *(int *)(param_1 + 0x4e44) = 0;
      uVar7 = uVar5 + 1;
      *(int *)(param_1 + 0x4e48) = 0;
    }
    else if (iVar1 == 1) {
      *(int *)(param_1 + 0x4e44) = 1;
      uVar7 = uVar4 + 2;
      *(int *)(param_1 + 0x4e48) = 1;
    }
    else {
      *(int *)(param_1 + 0x4e44) = 2;
      uVar7 = uVar6 + 2;
      *(int *)(param_1 + 0x4e48) = 2;
    }
  }
  if ((iVar12 != 0) && (iVar12 != 4)) goto LAB_82f0dfac;
  if (uVar14 < uVar15) {
    if (uVar16 < uVar14) goto LAB_82f0df5c;
    *(int *)(param_1 + 0x4e48) = 1;
    uVar4 = uVar14;
LAB_82f0df64:
    uVar7 = uVar7 + uVar4 + 2;
  }
  else {
    if (uVar16 < uVar15) {
LAB_82f0df5c:
      *(int *)(param_1 + 0x4e48) = 2;
      uVar4 = uVar16;
      goto LAB_82f0df64;
    }
    *(int *)(param_1 + 0x4e48) = 0;
    uVar7 = uVar7 + uVar15 + 1;
  }
  iVar12 = *(int *)(param_1 + 0x7948);
  if (iVar12 != -1) {
    if (iVar12 == 0) {
      *(int *)(param_1 + 0x4e48) = 0;
      uVar7 = uVar7 + uVar15 + 1;
    }
    else {
      if (iVar12 == 1) {
        *(int *)(param_1 + 0x4e48) = 1;
        uVar16 = uVar14;
      }
      else {
        *(int *)(param_1 + 0x4e48) = 2;
      }
      uVar7 = uVar7 + uVar16 + 2;
    }
  }
LAB_82f0dfac:
  if ((*(int *)(param_1 + 0x604) == 0) || (iVar12 = 1, uVar7 <= uVar13)) {
    iVar12 = 0;
  }
  *(int *)(param_1 + 0x600) = iVar12;
  fn_82E86DF0(param_1,*(int *)(param_1 + 0x4e44),*(int *)(param_1 + 0x4e48),
                  iVar12 == 0);
  dummy = 0;
  _InterlockedIncrement(&dummy);
}
