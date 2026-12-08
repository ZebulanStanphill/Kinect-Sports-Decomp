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

extern int fn_829632A0();
extern unsigned __int64 fn_829632F0();
extern int fn_82963A30();
extern int fn_829699A0();
extern void fn_82BA02A8();

/* WARNING: Inlined function: __savegprlr_16 */

ulonglong fn_8296ADB0(int param_1,uint *param_2,int param_3,int param_4,int param_5,int param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  int iVar9;
  ulonglong uVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  undefined1 auStack_100 [8];
  uint *puStack_f8;
  int *piStack_f0;
  
  iVar9 = *(int *)(param_1 + 0x14);
  puVar4 = *(uint **)(param_3 * 4 + iVar9);
  uVar1 = *(uint *)(*(int *)(param_4 * 4 + iVar9) + 0x30);
  uVar2 = *(uint *)(*(int *)(param_5 * 4 + iVar9) + 0x30);
  uVar3 = *(uint *)(*(int *)(param_6 * 4 + iVar9) + 0x30);
  uVar17 = *puVar4;
  uVar14 = uVar17 & 0x40;
  puVar5 = *(uint **)(uVar1 * 4 + iVar9);
  puVar6 = *(uint **)(uVar2 * 4 + iVar9);
  puVar7 = *(uint **)(uVar3 * 4 + iVar9);
  uVar18 = *(uint *)(*(int *)(puVar4[1] * 4 + *(int *)(param_1 + 0x10)) + 4);
  if ((uVar18 & 1) == 0) {
    return 0;
  }
  if ((uVar18 & 0x1000) != 0) {
    return 0;
  }
  if (((uVar17 & 0xe000000) == 0) && ((*param_2 & 0xfff00000) == 0x30000000)) {
    uVar18 = *puVar7 | *puVar6;
    if ((uVar18 & 0x8000000) == 0) {
      if ((uVar18 & 0x4000000) != 0) {
        uVar17 = uVar17 | 0x4000000;
        goto LAB_8296ae90;
      }
      if ((uVar18 & 0x2000000) != 0) {
        uVar17 = uVar17 | 0x2000000;
        goto LAB_8296ae90;
      }
    }
    else {
      uVar17 = uVar17 | 0x8000000;
LAB_8296ae90:
      *puVar4 = uVar17;
    }
    *puVar4 = *puVar7 & *puVar6 & 0x1f | *puVar4;
  }
  if ((((*puVar7 | *puVar6) & 0x40) != 0) && ((*param_2 & 0xfff00000) == 0x30000000)) {
    uVar14 = 0x40;
    *puVar4 = *puVar4 | 0x40;
  }
  if ((*param_2 & 0xfff00000) == 0x30000000) {
    if ((*puVar5 & 0x40) != 0) {
      uVar14 = 0x40;
    }
    *puVar4 = *puVar7 & *puVar6 & 0x1f | *puVar4;
    if ((uVar1 == uVar2) && ((*puVar7 & 4) != 0)) {
      *puVar4 = *puVar4 | 4;
    }
    if ((uVar1 == uVar3) && ((*puVar6 & 8) != 0)) {
      *puVar4 = *puVar4 | 8;
    }
  }
  if ((*param_2 & 0xfff00000) != 0x30000000) {
    return 0;
  }
  if ((uVar14 != 0) || ((*puVar5 & 4) == 0)) {
    iVar9 = *(int *)(param_1 + 0x10);
    uVar17 = *(uint *)(*(int *)(puVar5[1] * 4 + iVar9) + 4);
    if (((uVar17 & 0x100) != 0) && (puVar5[2] == 0xffffffff)) {
      uVar18 = uVar2;
      if (*(double *)(puVar5 + 8) < 0.0) {
        uVar18 = uVar3;
      }
LAB_8296afd8:
      puVar4[0xc] = uVar18;
      return 0;
    }
    if (uVar2 != uVar3) {
      uVar15 = *(uint *)(*(int *)(puVar6[1] * 4 + iVar9) + 4);
      if (((((uVar15 & 0x100) == 0) || (puVar6[2] != 0xffffffff)) ||
          ((*(uint *)(*(int *)(puVar7[1] * 4 + iVar9) + 4) & 0x100) == 0)) ||
         ((puVar7[2] != 0xffffffff || (*(double *)(puVar6 + 8) != *(double *)(puVar7 + 8))))) {
        if (uVar14 != 0) {
          return 0;
        }
        if (puVar5[2] != 0xffffffff) {
          return 0;
        }
        if (((((uVar17 & 2) != 0) &&
             (puVar8 = *(uint **)(puVar5[0x12] * 4 + *(int *)(param_1 + 0x18)),
             (*puVar8 & 0xfff00000) == 0x10100000)) &&
            (((uVar15 & 0x100) != 0 &&
             (((puVar6[2] == 0xffffffff && (*(double *)(puVar6 + 8) == 0.0)) &&
              ((*(uint *)(*(int *)(puVar7[1] * 4 + iVar9) + 4) & 0x100) != 0)))))) &&
           ((puVar7[2] == 0xffffffff && (*(double *)(puVar7 + 8) == 1.0)))) {
          uVar18 = 0;
          if (puVar8[3] != 0) {
            iVar19 = 0;
            do {
              if (*(uint *)(iVar19 + puVar8[4]) == uVar1) break;
              uVar18 = uVar18 + 1;
              iVar19 = iVar19 + 4;
            } while (uVar18 < puVar8[3]);
          }
          uVar18 = *(uint *)(*(int *)(*(int *)(uVar18 * 4 + puVar8[2]) * 4 +
                                     *(int *)(param_1 + 0x14)) + 0x30);
          if ((**(uint **)(uVar18 * 4 + *(int *)(param_1 + 0x14)) & 1) != 0) goto LAB_8296afd8;
        }
        if (((((uVar17 & 2) != 0) &&
             (puVar8 = *(uint **)(puVar5[0x12] * 4 + *(int *)(param_1 + 0x18)),
             (*puVar8 & 0xfff00000) == 0x20500000)) &&
            (((uVar15 & 0x100) != 0 &&
             (((puVar6[2] == 0xffffffff && (*(double *)(puVar6 + 8) == 0.0)) &&
              ((*(uint *)(*(int *)(puVar7[1] * 4 + iVar9) + 4) & 0x100) != 0)))))) &&
           ((puVar7[2] == 0xffffffff && (*(double *)(puVar7 + 8) == 1.0)))) {
          uVar10 = 0;
          if (puVar8[3] != 0) {
            iVar19 = 0;
            do {
              if (*(uint *)(iVar19 + puVar8[4]) == uVar1) break;
              uVar10 = uVar10 + 1;
              iVar19 = iVar19 + 4;
            } while ((uVar10 & 0xffffffff) < (ulonglong)puVar8[3]);
          }
          uVar18 = 0;
          iVar13 = 1;
          iVar19 = *(int *)(param_1 + 0x14);
          do {
            uVar14 = *(uint *)(*(int *)(*(int *)((int)(((longlong)(int)puVar8[3] *
                                                        (longlong)(int)uVar18 + uVar10 & 0xffffffff)
                                                      << 2) + puVar8[2]) * 4 + iVar19) + 0x30);
            iVar16 = *(int *)(*(int *)(*(int *)(*(int *)((int)(((longlong)iVar13 *
                                                                (longlong)(int)puVar8[3] + uVar10 &
                                                               0xffffffff) << 2) + puVar8[2]) * 4 +
                                               iVar19) + 0x30) * 4 + iVar19);
            if ((((**(uint **)(uVar14 * 4 + iVar19) & 1) != 0) &&
                ((*(uint *)(*(int *)(*(int *)(iVar16 + 4) * 4 + iVar9) + 4) & 0x100) != 0)) &&
               ((*(int *)(iVar16 + 8) == -1 && (*(double *)(iVar16 + 0x20) < 0.0)))) {
              puVar4[0xc] = uVar14;
              return 0;
            }
            uVar18 = uVar18 + 1;
            iVar13 = iVar13 + -1;
          } while (uVar18 < 2);
        }
        if ((uVar17 & 2) == 0) {
          return 0;
        }
        puVar4 = *(uint **)(puVar5[0x12] * 4 + *(int *)(param_1 + 0x18));
        if ((*puVar4 & 0xfff00000) != 0x20400000) {
          return 0;
        }
        uVar17 = 0xffffffff;
        if (((((uVar15 & 0x100) != 0) && (puVar6[2] == 0xffffffff)) &&
            ((*(uint *)(*(int *)(puVar7[1] * 4 + iVar9) + 4) & 0x100) != 0)) &&
           (puVar7[2] == 0xffffffff)) {
          if ((*(double *)(puVar6 + 8) == 0.0) && (*(double *)(puVar7 + 8) == 1.0)) {
            uVar17 = 0x20200000;
          }
          else {
            if ((*(double *)(puVar6 + 8) != 1.0) || (*(double *)(puVar7 + 8) != 0.0))
            goto LAB_8296b358;
            uVar17 = 0x20300000;
          }
          uVar17 = uVar17 | 1;
        }
LAB_8296b358:
        uVar18 = 0;
        if (puVar4[3] != 0) {
          iVar19 = 0;
          do {
            if (*(uint *)(iVar19 + puVar4[4]) == uVar1) break;
            uVar18 = uVar18 + 1;
            iVar19 = iVar19 + 4;
          } while (uVar18 < puVar4[3]);
        }
        uVar1 = puVar4[3];
        uVar14 = 0;
        iVar19 = *(int *)(param_1 + 0x14);
        piVar12 = (int *)(uVar18 * 4 + puVar4[2]);
        piVar11 = (int *)((uVar1 + uVar18) * 4 + puVar4[2]);
        while( true ) {
          iVar13 = *(int *)(*(int *)(*piVar11 * 4 + iVar19) + 0x30);
          uVar18 = *(uint *)(*(int *)(*piVar12 * 4 + iVar19) + 0x30);
          iVar16 = *(int *)(iVar13 * 4 + iVar19);
          if (((*(int *)(iVar16 + 8) == -1) &&
              ((*(uint *)(*(int *)(*(int *)(iVar16 + 4) * 4 + iVar9) + 4) & 2) != 0)) &&
             (puVar4 = *(uint **)(*(int *)(iVar16 + 0x48) * 4 + *(int *)(param_1 + 0x18)),
             (*puVar4 & 0xfff00000) == 0x10100000)) break;
LAB_8296b498:
          uVar14 = uVar14 + 1;
          piVar12 = piVar12 + uVar1;
          piVar11 = piVar11 + -uVar1;
          if (1 < uVar14) {
            return 0;
          }
        }
        uVar15 = 0;
        if (puVar4[3] != 0) {
          iVar16 = 0;
          do {
            if (*(int *)(iVar16 + puVar4[4]) == iVar13) break;
            uVar15 = uVar15 + 1;
            iVar16 = iVar16 + 4;
          } while (uVar15 < puVar4[3]);
        }
        uVar15 = *(uint *)(*(int *)(*(int *)(uVar15 * 4 + puVar4[2]) * 4 + *(int *)(param_1 + 0x14))
                          + 0x30);
        if (uVar17 != 0xffffffff) goto LAB_8296b4c0;
        if ((uVar2 == uVar15) && (uVar3 == uVar18)) {
          uVar17 = 0x20000000;
        }
        else {
          if ((uVar2 != uVar18) || (uVar3 != uVar15)) goto LAB_8296b498;
          uVar17 = 0x20100000;
        }
        uVar17 = uVar17 | 1;
LAB_8296b4c0:
        fn_829632A0(auStack_100);
        iVar9 = fn_82963A30(auStack_100,uVar17,2,1,0);
        uVar10 = (ulonglong)iVar9;
        if ((-1 < iVar9) && (uVar10 = fn_829632F0((int)auStack_100,(uint)param_2), -1 < (int)uVar10)
           ) {
          *piStack_f0 = param_3;
          *puStack_f8 = uVar18;
          puStack_f8[1] = uVar15;
          uVar10 = fn_829699A0(param_1,auStack_100,param_3,uVar18,uVar15);
        }
        fn_82BA02A8();
        return uVar10;
      }
    }
  }
  puVar4[0xc] = uVar2;
  return 0;
}
