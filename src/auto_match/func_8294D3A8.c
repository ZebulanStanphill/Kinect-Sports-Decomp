extern int fn_829632A0(int);
extern int fn_82963998(int);
extern void fn_829639F0(int);
extern int fn_82963A30(int, int, int, int, int);
extern int fn_82975B00(int, int, int, const char *);
extern void fn_82BA02A8(int);
extern void *memcpy(void *, const void *, unsigned);

int fn_8294D3A8(int param_1)
{
  unsigned *puVar1;
  int iVar2;
  unsigned *puVar3;
  int iVar4;
  int uVar5;
  int bVar6;
  int iVar8;
  int lVar7;
  unsigned uVar9;
  unsigned uVar10;
  unsigned uVar11;
  unsigned uVar12;
  int iVar13;
  int iVar14;
  int iVar15;

  puVar1 = *(unsigned **)(param_1 + 0x104);
  uVar12 = *puVar1 & 0xfff00000;
  if (!((uVar12 == 0x50000000 || uVar12 == 0x10500000 || uVar12 == 0x10600000 ||
         uVar12 == 0x10300000 || uVar12 == 0x10700000) && puVar1[3] == 1))
    return 1;
  bVar6 = 0;
  iVar8 = *(int *)(param_1 + 0x14);
  iVar15 = *(int *)(*(int *)puVar1[4] * 4 + iVar8);
  iVar14 = *(int *)(iVar15 + 0x54);
  if (iVar14 == -1)
    return 1;
  uVar12 = 0;
  uVar11 = 0;
  puVar3 = *(unsigned **)(iVar14 * 4 + *(int *)(param_1 + 0x18));
  if (puVar3[3] != 0) {
    iVar13 = 0;
    do {
      uVar9 = *(unsigned *)(*(int *)(*(int *)(iVar13 + puVar3[4]) * 4 + iVar8) + 0x4c);
      if (uVar12 < uVar9)
        uVar12 = uVar9;
      uVar11 = uVar11 + 1;
      iVar13 = iVar13 + 4;
    } while (uVar11 < puVar3[3]);
  }
  iVar13 = *(int *)(*(int *)puVar3[4] * 4 + iVar8);
  if (*(unsigned *)(iVar13 + 4) == *(unsigned *)(iVar15 + 4) && *(unsigned *)(iVar13 + 0xc) == *(unsigned *)(iVar15 + 0xc) &&
      *(unsigned *)(iVar13 + 8) == *(unsigned *)(iVar15 + 8) && iVar14 != *(unsigned *)(iVar15 + 0x58))
    bVar6 = 1;
  if (!(uVar12 <= *(unsigned *)(param_1 + 0x100) && (bVar6 || iVar14 == *(int *)(iVar15 + 0x58)) &&
        ((*(unsigned *)(param_1 + 0x6c) & 0x40000000) == 0 ||
         (puVar3[3] != 0 && *(int *)(*(int *)(*(int *)puVar3[4] * 4 + iVar8) + 4) != *(int *)(param_1 + 0x84))) &&
        (*puVar3 & 0xfff00000) == 0x10000000 &&
        (*(unsigned *)(*(int *)(*(int *)(iVar13 + 4) * 4 + *(int *)(param_1 + 0x10)) + 4) & 4) == 0))
    return 1;
  uVar12 = 0;
  if (puVar3[1] > 0) {
    iVar14 = 0;
    do {
      if (*(int *)(iVar14 + puVar3[2]) != *(int *)puVar1[4])
        return 1;
      uVar12 = uVar12 + 1;
      iVar14 = iVar14 + 4;
    } while (uVar12 < puVar3[1]);
  }
  if (*(unsigned *)(*(int *)(*(int *)puVar3[2] * 4 + iVar8) + 0x3c) != 0)
    return 1;
  iVar8 = fn_82963998(0x74);
  iVar8 = (unsigned)iVar8 != 0 ? fn_829632A0(iVar8) : 0;
  if (iVar8 == 0)
    return -0x7ff8fff2;
  lVar7 = fn_82963A30(iVar8, **(int **)(param_1 + 0x104), (*(int **)(param_1 + 0x104))[1], (bVar6 != 0) + puVar3[3], 1);
  if (lVar7 < 0) {
    fn_82BA02A8(iVar8);
    fn_829639F0(iVar8);
    return lVar7;
  }
  memcpy((void *)*(int *)(iVar8 + 0x10), (void *)puVar3[4], puVar3[3] << 2);
  if (bVar6)
    *(int *)(puVar3[3] * 4 + *(int *)(iVar8 + 0x10)) = **(int **)(*(int *)(param_1 + 0x104) + 0x10);
  uVar12 = *(unsigned *)(iVar8 + 0xc);
  uVar11 = 0;
  if (uVar12 != 0) {
    iVar14 = 0;
    uVar9 = 1;
    do {
      uVar10 = uVar9;
      iVar15 = iVar14;
      if (uVar9 < uVar12) {
        do {
          iVar15 = iVar15 + 4;
          iVar13 = *(int *)(*(int *)(iVar14 + *(int *)(iVar8 + 0x10)) * 4 + *(int *)(param_1 + 0x14));
          iVar4 = *(int *)(*(int *)(iVar15 + *(int *)(iVar8 + 0x10)) * 4 + *(int *)(param_1 + 0x14));
          if (*(unsigned *)(iVar13 + 0x10) > *(unsigned *)(iVar4 + 0x10)) {
            iVar2 = *(int *)(iVar8 + 0x10);
            uVar5 = *(int *)(iVar15 + iVar2);
            *(int *)(iVar15 + iVar2) = *(int *)(iVar14 + iVar2);
            *(int *)(iVar14 + *(int *)(iVar8 + 0x10)) = uVar5;
          }
          if (*(int *)(iVar13 + 0x10) == *(int *)(iVar4 + 0x10)) {
            fn_82975B00(param_1, *(int *)(*(int *)(param_1 + 0x104) + 0x3c), 0x12d6,
                        "internal error: multiple write to same output");
            fn_82BA02A8((int)puVar3);
            fn_829639F0((int)puVar3);
            return -0x7fffbffb;
          }
          uVar12 = *(unsigned *)(iVar8 + 0xc);
          uVar10 = uVar10 + 1;
        } while (uVar10 < uVar12);
      }
      uVar11 = uVar11 + 1;
      uVar9 = uVar9 + 1;
      iVar14 = iVar14 + 4;
    } while (uVar11 < uVar12);
  }
  memcpy((void *)*(int *)(iVar8 + 8), (void *)*(int *)(*(int *)(param_1 + 0x104) + 8),
              *(int *)(*(int *)(param_1 + 0x104) + 4) << 2);
  iVar14 = *(int *)(*(int *)(param_1 + 0x100) * 4 + *(int *)(param_1 + 0x18));
  if (iVar14 != 0) {
    fn_82BA02A8(iVar14);
    fn_829639F0(iVar14);
  }
  *(int *)(*(int *)(param_1 + 0x100) * 4 + *(int *)(param_1 + 0x18)) = iVar8;
  *puVar3 = 0;
  return 0;
}
