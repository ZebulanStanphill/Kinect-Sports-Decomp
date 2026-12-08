typedef int (*Fn1_8239B410)(int);
extern int fn_8288B760(int);
extern int fn_822AA770(int);
extern int fn_822ABA88(int, int);
extern void fn_82358FD8(int, char *, int, const char *);
extern void fn_8229D418(int, int, char *);
extern float lbl_821917A8[];

void fn_8239B410(int param_1)
{
  int obj;
  int iVar2;
  int iVar6;
  int iVar7;
  int iVar9;
  int *piVar1;
  int lVar5;
  int uVar8;
  int bVar3;
  int eq;
  char *puVar9;
  char buf1[0x200];
  char buf2[0x200];

  if (*(int *)(param_1 + 0x178) != 0) {
    return;
  }
  iVar6 = (*(Fn1_8239B410 *)(**(int **)(param_1 + 0x2e0) + 0x34))(*(int *)(param_1 + 0x2e0));
  piVar1 = *(int **)(param_1 + 0x2e0);
  iVar2 = piVar1[3];
  obj = (*(Fn1_8239B410 *)(*piVar1 + 0x80))((int)piVar1);
  iVar7 = **(int **)(param_1 + 8);
  piVar1 = *(int **)(iVar2 * 4 + iVar7);
  lVar5 = fn_822ABA88(*(int *)(piVar1[4] * 4 + *piVar1), obj);
  iVar7 = fn_822AA770(*(int *)(iVar6 * 4 + iVar7));
  bVar3 = 1;
  if (iVar7 != 0) {
    if (*(unsigned *)(iVar7 + 0x168) == 0) {
      uVar8 = *(int *)(iVar7 + 0x16c);
    } else {
      uVar8 = fn_8288B760(*(int *)(iVar7 + 0x168)) & 0xff;
    }
    if (uVar8 != 0) goto L1;
  }
  bVar3 = 0;
L1:
  obj = (*(Fn1_8239B410 *)(**(int **)(param_1 + 0x2e0) + 0x90))(*(int *)(param_1 + 0x2e0));
  eq = obj == 1;
  if (!bVar3) {
    return;
  }
  if (*(int *)(*(int *)(param_1 + 0x1e4) + 0x188) == 0 || eq == 0 || iVar2 != iVar6) {
    if (*(unsigned *)(*(int *)(param_1 + 0x1e4) + 0x16c) != 1) {
      return;
    }
    if (iVar2 != iVar6) {
      return;
    }
    fn_82358FD8(param_1, buf2, 0x100, "herocaption_ace");
    iVar9 = *(int *)(*(int *)(param_1 + 0xd4) + 0x14);
    if (*(int *)(iVar9 + 0x14) != 0) {
      return;
    }
    puVar9 = buf2;
  } else {
    fn_82358FD8(param_1, buf1, 0x100, "herocaption_smash");
    iVar9 = *(int *)(*(int *)(param_1 + 0xd4) + 0x14);
    if (*(int *)(iVar9 + 0x14) != 0) {
      return;
    }
    puVar9 = buf1;
  }
  fn_8229D418(iVar9, lVar5 + 0x30, puVar9);
  *(float *)(iVar9 + 0x10) = lbl_821917A8[2];
  *(int *)(iVar9 + 0xc) = bVar3;
}
