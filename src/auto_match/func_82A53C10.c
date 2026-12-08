typedef unsigned char undefined, undefined1, byte, bool, uchar;
typedef signed char schar;
#define true 1
#define false 0
typedef unsigned short undefined2, ushort, word;
typedef unsigned int undefined4, uint, dword, ulong;
typedef unsigned __int64 undefined8, ulonglong, qword;
typedef __int64 longlong;
typedef int code();
#define CONCAT44(h, l) ((unsigned __int64)(((unsigned __int64)(unsigned int)(h) << 32) | (unsigned int)(l)))
#define CONCAT22(h, l) ((unsigned int)(((unsigned int)(unsigned short)(h) << 16) | (unsigned short)(l)))
#define CONCAT11(h, l) ((unsigned short)(((unsigned short)(unsigned char)(h) << 8) | (unsigned char)(l)))
#define SUB84(x, n) ((unsigned int)((unsigned __int64)(x) >> ((n) * 8)))
#define SUB42(x, n) ((unsigned short)((unsigned int)(x) >> ((n) * 8)))
#define SUB41(x, n) ((unsigned char)((unsigned int)(x) >> ((n) * 8)))
#define ZEXT48(x) ((unsigned __int64)(unsigned int)(x))
#define SEXT48(x) ((__int64)(int)(x))
#define CARRY4(a, b) (((unsigned int)(a) + (unsigned int)(b)) < (unsigned int)(a))
#define SCARRY4(a, b) ((((int)(a) > 0 && (int)(b) > 0 && (int)((a) + (b)) < 0) || ((int)(a) < 0 && (int)(b) < 0 && (int)((a) + (b)) >= 0)))
#define SBORROW4(a, b) ((((int)(a) >= 0 && (int)(b) < 0 && (int)((a) - (b)) < 0) || ((int)(a) < 0 && (int)(b) >= 0 && (int)((a) - (b)) >= 0)))

extern int fn_82A6B560();

/* WARNING: Inlined function: __savegprlr_18 */

undefined8 fn_82A53C10(int *param_1,longlong param_2,ushort *param_3,longlong param_4)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  int iVar7;
  ushort uVar9;
  int iVar8;
  uint uVar10;
  int iVar11;
  longlong lVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  int aiStack_a0 [2];
  longlong lStack_98;
  longlong lStack_90;
  
  iVar2 = *param_1;
  iVar3 = param_1[0x5a];
  uVar1 = *param_3;
  iVar4 = param_1[0x6b];
  uVar6 = 0;
  uVar10 = (uint)*(ushort *)(iVar2 + 0x22);
  iVar11 = 0;
  iVar8 = 0;
  uVar9 = 0;
  if (param_1[0x58] == 0) {
    uVar6 = 0;
  }
  else {
    if (param_1[0x6a] != 0) {
      uVar10 = 6;
    }
    iVar7 = 0;
    if (uVar1 != 0) {
      dVar15 = 0.5;
      dVar14 = 0.0;
      do {
        lVar12 = 0;
        if (uVar10 != 0) {
          do {
            iVar5 = (**(code **)(iVar2 + 0x20c))
                              (param_2,*(undefined4 *)(iVar2 + 0x58),*(undefined2 *)(iVar2 + 0x6e),
                               lVar12);
            lStack_98 = (longlong)iVar5;
            iVar5 = (int)lVar12;
            lVar12 = lVar12 + 1;
            *(float *)((iVar5 * param_1[0x6c] + iVar11) * 4 + *(int *)(iVar4 + 0x94)) =
                 (float)lStack_98;
          } while ((int)lVar12 < (int)uVar10);
        }
        iVar11 = iVar11 + 1;
        param_2 = (longlong)*(int *)(iVar2 + 0x58) * (longlong)(int)uVar10 + param_2;
        if ((iVar11 == param_1[0x6c]) || (iVar7 == uVar1 - 1)) {
          uVar6 = fn_82A6B560(param_1[0x6b],iVar11,aiStack_a0);
          if (iVar11 < aiStack_a0[0]) {
            return 0xffffffff80004005;
          }
          iVar5 = 0;
          iVar11 = aiStack_a0[0];
          if (0 < aiStack_a0[0]) {
            do {
              lVar12 = 0;
              if (0 < iVar3) {
                do {
                  dVar13 = (double)*(float *)(((int)lVar12 * param_1[0x6c] + iVar5) * 4 +
                                             *(int *)(iVar4 + 0x94));
                  if (dVar14 <= dVar13) {
                    dVar13 = dVar13 + dVar15;
                  }
                  else {
                    dVar13 = dVar13 - dVar15;
                  }
                  lStack_90 = (longlong)(int)dVar13;
                  (**(code **)(iVar2 + 0x208))((int)dVar13,param_4,iVar2,lVar12);
                  lVar12 = lVar12 + 1;
                  iVar11 = aiStack_a0[0];
                } while ((int)lVar12 < iVar3);
              }
              iVar5 = iVar5 + 1;
              param_4 = (longlong)*(int *)(iVar2 + 0x58) * (longlong)iVar3 + param_4;
            } while (iVar5 < iVar11);
          }
          iVar8 = iVar11 + iVar8;
          iVar11 = 0;
        }
        uVar9 = (ushort)iVar8;
        iVar7 = iVar7 + 1;
      } while (iVar7 < (int)(uint)uVar1);
    }
    *param_3 = uVar9;
  }
  return uVar6;
}
