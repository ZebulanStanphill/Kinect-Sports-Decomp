extern double lbl_82005710;
extern int fn_829632F0(int a, int b);
extern int fn_829640A0(int a, int b);
extern int fn_82964628(int o, int a, unsigned b, int c, double d);
extern int fn_829646C8(int o, unsigned a, int b, int c);

int fn_8294BDC8(int param_1)
{
  int *piVar1;
  int iVar4;
  int iVar10;
  int hr;
  int iVar5;
  unsigned *puVar6;
  unsigned n;
  unsigned uVar8;
  int c;
  int iVar11;
  double d;
  int sub;

  sub = *(int *)(param_1 + 0x104);
  iVar4 = *(int *)(param_1 + 0x14);
  iVar10 = *(int *)(param_1 + 0x10);
  piVar1 = *(int **)(sub + 0x10);
  iVar5 = *(int *)(*piVar1 * 4 + iVar4);
  if ((((*(unsigned *)(*(int *)(*(int *)(iVar5 + 4) * 4 + iVar10) + 4) & 1) == 0) ||
      (*(unsigned *)(iVar5 + 0x3c) != 0)) || (*(unsigned *)(*(int *)(piVar1[1] * 4 + iVar4) + 0x3c) != 0)) {
    n = 0;
    iVar5 = 0;
    uVar8 = 0;
    if (*(unsigned *)(param_1 + 8) > 0) {
      do {
        if ((*(unsigned *)(param_1 + 0x88) == *(unsigned *)(*(int *)(iVar5 + iVar4) + 4)) &&
           (*(unsigned *)(*(int *)(iVar5 + iVar4) + 0xc) >= n)) {
          n = *(unsigned *)(*(int *)(iVar5 + iVar4) + 0xc) + 1;
        }
        uVar8++;
        iVar5 += 4;
      } while (uVar8 < *(unsigned *)(param_1 + 8));
    }
    iVar4 = fn_829646C8(param_1, 0x10000004, 4, 4);
    if (iVar4 == -1) {
      return 0x8007000e;
    }
    iVar4 = *(int *)(iVar4 * 4 + *(int *)(param_1 + 0x18));
    hr = fn_829632F0(iVar4, *(int *)(param_1 + 0x104));
    if (hr < 0) {
      return hr;
    }
    c = 0;
    uVar8 = 0;
    d = lbl_82005710;
    do {
      iVar5 = fn_82964628(param_1, *(int *)(param_1 + 0x88), n, c, d);
      if (iVar5 == -1) {
        return 0x8007000e;
      }
      hr = fn_829640A0(*(int *)(iVar5 * 4 + *(int *)(param_1 + 0x14)),
                       *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x104) + 0x10) + uVar8) * 4 + *(int *)(param_1 + 0x14)));
      if (hr < 0) {
        return hr;
      }
      c = c + 1;
      *(int *)(*(int *)(iVar5 * 4 + *(int *)(param_1 + 0x14)) + 0x18) =
          *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x104) + 0x10) + uVar8) * 4 + *(int *)(param_1 + 0x14)) + 0x18);
      *(int *)(*(int *)(iVar5 * 4 + *(int *)(param_1 + 0x14)) + 0x14) =
          *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x104) + 0x10) + uVar8) * 4 + *(int *)(param_1 + 0x14)) + 0x14);
      *(int *)(*(int *)(iVar4 + 0x10) + uVar8) = *(int *)(*(int *)(*(int *)(param_1 + 0x104) + 0x10) + uVar8);
      *(int *)(*(int *)(*(int *)(param_1 + 0x104) + 0x10) + uVar8) = iVar5;
      *(int *)(*(int *)(iVar4 + 8) + uVar8) = iVar5;
      uVar8 = uVar8 + 4;
    } while (uVar8 < 0x10);
    uVar8 = *(int *)(param_1 + 0xc) - 2;
    if (uVar8 > *(unsigned *)(param_1 + 0x100)) {
      iVar5 = uVar8 * 4;
      do {
        uVar8 = uVar8 - 1;
        puVar6 = (unsigned *)(*(int *)(param_1 + 0x18) + iVar5);
        iVar5 = iVar5 + -4;
        puVar6[1] = *puVar6;
      } while (uVar8 > *(unsigned *)(param_1 + 0x100));
    }
    *(int *)((*(int *)(param_1 + 0x100) + 1) * 4 + *(int *)(param_1 + 0x18)) = iVar4;
  }
  *(int *)(param_1 + 400) = 1;
  return 0;
}
