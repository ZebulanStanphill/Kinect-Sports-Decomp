extern int fn_82E86DF0();
extern int fn_82F025F0();
extern int fn_82F15B60();
extern int fn_82F15C30();
extern int fn_82F16390();
extern int fn_82F2BD00();
extern unsigned int fn_82F65350();
extern double lbl_8215F998;

typedef struct Rd_82EDAA10 { char pad[4]; unsigned int w; char pad2[8]; int bits; } Rd_82EDAA10;

static int BitPos(Rd_82EDAA10 *r)
{
  unsigned int bits = r->bits;
  unsigned int w = r->w;
  if (bits == 0x20) {
    return w << 3;
  }
  return ((w & 0xfffffffc) + 4) * 8 - bits;
}

void fn_82EDAA10(int param_1, int param_2)
{
  unsigned int uVar1;
  int iVar2;
  int iVar3;
  unsigned int uVar4;
  int bVar5;
  int iVar6;
  int iVar7;
  unsigned int uVar8;
  int iVar9;
  unsigned int uVar10;
  unsigned int *puVar11;
  unsigned int uVar12;
  unsigned int uVar13;
  double dVar14;

  puVar11 = *(unsigned int **)(param_1 + 0x1e54);
  uVar8 = 0;
  if (*(int *)(param_1 + 0x8e0) != 0) {
    if (((*(int *)(param_1 + 0x6d54) == 0) || (*(int *)(param_1 + 0x7b38) == 0)) ||
       (*(int *)(param_1 + 0x6de8) != 1)) {
      *(int *)(param_1 + 0x8d8) = *(int *)(param_1 + 0x8dc);
    }
    else {
      uVar8 = *(unsigned int *)(param_1 + 0xae8);
      *(int *)(param_1 + 0x8d8) = *(int *)(param_1 + 0x2d4) * 4 + *(int *)(param_1 + 0x8dc);
      *(int *)(param_1 + 0x8ec) = *(int *)(param_1 + 0x8e8);
    }
  }
  uVar10 = *(unsigned int *)(param_1 + 0xd50);
  iVar7 = BitPos(*(Rd_82EDAA10 **)(param_1 + 0x1ebc));
  uVar12 = 0;
  if (uVar12 < *(unsigned int *)(param_1 + 0x2d4)) {
    iVar9 = 0;
    dVar14 = lbl_8215F998;
    iVar3 = param_1;
    do {
      if (((*(int *)(param_1 + 0x8e0) != 0) && (uVar12 != 0)) &&
         (*(int *)(*(int *)(param_1 + 0x8d8) + iVar9) != 0)) {
        fn_82F025F0(*(int *)(param_1 + 0x1ebc));
        *(int *)(*(int *)(param_1 + 0x8f0) * 4 + *(int *)(param_1 + 0x8e4)) =
             (((0x27 - *(unsigned int *)(*(int *)(param_1 + 0x1ebc) + 0x10)) >> 3) + *(int *)(*(int *)(param_1 + 0x1ebc) + 4)) - uVar8;
        uVar4 = *(unsigned int *)(*(int *)(param_1 + 0x1ebc) + 4);
        uVar1 = *(unsigned int *)(*(int *)(param_1 + 0x1ebc) + 0x10);
        *(int *)(param_1 + 0x8f0) = *(int *)(param_1 + 0x8f0) + 1;
        uVar8 = ((0x27 - uVar1) >> 3) + uVar4;
        iVar3 = fn_82F15B60(param_1, uVar12);
        *(int *)(param_1 + 0x608) = 1;
      }
      if ((*(int *)(param_1 + 0x8d4) != 0) && (*(int *)(param_1 + 0xaf0) != 2)) {
        bVar5 = 0;
        if (*(int *)(param_1 + 0x1a74) != 0) {
          uVar4 = fn_82F65350(iVar3, 0);
          bVar5 = (uVar4 & 0xf) == 0xd;
        }
        iVar3 = fn_82F15C30(param_1, bVar5, uVar12);
      }
      uVar13 = 0;
      if (uVar13 < *(unsigned int *)(param_1 + 0x2d0)) {
        do {
          fn_82F16390(param_1, puVar11, uVar13, uVar12);
          if (*(int *)(param_1 + 0x600) != 0) {
            uVar4 = *puVar11 >> 0x16 & 3;
            fn_82E86DF0(param_1, uVar4, uVar4, 0);
          }
          iVar3 = fn_82F2BD00(param_1, puVar11, param_2, uVar10);
          uVar13 = uVar13 + 1;
          puVar11 = puVar11 + 0x45;
          param_2 = param_2 + 0x600;
          uVar10 = uVar10 + 0xc;
        } while (uVar13 < *(unsigned int *)(param_1 + 0x2d0));
      }
      iVar6 = BitPos(*(Rd_82EDAA10 **)(param_1 + 0x1ebc));
      iVar2 = *(int *)(param_1 + 0x1a4c);
      iVar7 = iVar6 - iVar7;
      if (iVar7 > iVar2) {
        *(int *)(param_1 + 0x1a50) = 0;
      }
      if (iVar7 > iVar2 / 3) {
        *(int *)(param_1 + 0x1a68) = 0;
        if (iVar7 > iVar2 - (iVar2 >> 3)) {
          *(int *)(param_1 + 0x1a58) = *(int *)(param_1 + 0x1a58) + 1;
          if (iVar7 > iVar2) {
            if (*(int *)(param_1 + 0xaf0) == 0) {
              *(int *)(*(int *)(param_1 + 0x1a5c) + iVar9) =
                   (int)((double)(float)(iVar7 - iVar2) * dVar14);
            }
            if (*(int *)(param_1 + 0x1a60) < iVar7) {
              *(int *)(param_1 + 0x1a60) = iVar7;
            }
          }
        }
      }
      uVar12 = uVar12 + 1;
      iVar9 = iVar9 + 4;
      iVar7 = iVar6;
    } while (uVar12 < *(unsigned int *)(param_1 + 0x2d4));
  }
  if (*(int *)(param_1 + 0x8e0) != 0) {
    *(int *)(param_1 + 0x8e8) = *(int *)(param_1 + 0x8f0) + 1;
  }
}
