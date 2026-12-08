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
extern int fn_82963998();
extern void fn_829639F0();
extern int fn_82963A30();
extern int fn_82963FA8();
extern int fn_829644B8();
extern int fn_82964628();
extern void fn_82BA02A8();
extern int memcpy();
extern int trapWord();

/* WARNING: Inlined function: __savegprlr_17 */

ulonglong fn_8294C180(void *param_1)

{
  uint *puVar1;
  int iVar2;
  void *pvVar3;
  void *pvVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  void *pvVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  int *piVar16;
  ulonglong uVar15;
  ulonglong uVar17;
  int *piVar18;
  ulonglong uVar19;
  longlong lVar20;
  longlong lVar21;
  uint uVar22;
  uint uVar24;
  longlong lVar23;
  double dVar25;
  int aiStack_d0 [4];
  int aiStack_c0 [4];
  undefined4 auStack_b0 [4];
  undefined4 auStack_a0 [8];
  
  puVar1 = *(uint **)((int)param_1 + 0x104);
  uVar12 = *puVar1;
  uVar15 = (ulonglong)uVar12 & 0xfffff;
  if ((((uVar12 & 0xfffff) != 0) && (puVar1[1] != 0)) && (puVar1[3] != 0)) {
    uVar19 = puVar1[1] / uVar15;
    trapWord(6,uVar15,0);
    uVar22 = 0;
    iVar8 = 0;
    uVar14 = 0;
    if ((int)uVar19 != 0) {
      uVar13 = (ulonglong)puVar1[2];
      piVar10 = aiStack_d0;
      iVar7 = *(int *)((int)param_1 + 0x14);
      piVar18 = aiStack_d0;
      lVar23 = ((ulonglong)uVar12 & 0xfffff) * 4;
      do {
        iVar6 = *(int *)(*(int *)(*(int *)uVar13 * 4 + iVar7) + 8);
        if ((iVar6 != -1) &&
           ((*(uint *)(*(int *)(*(int *)(*(int *)(iVar6 * 4 + iVar7) + 4) * 4 +
                               *(int *)((int)param_1 + 0x10)) + 4) & 4) == 0)) {
          *piVar18 = iVar6;
          uVar17 = 0;
          if ((uVar14 & 0xffffffff) != 0) {
            piVar16 = aiStack_d0;
            do {
              if (*piVar16 == *piVar10) break;
              uVar17 = uVar17 + 1;
              piVar16 = piVar16 + 1;
            } while ((uVar17 & 0xffffffff) < (uVar14 & 0xffffffff));
          }
          if ((uVar17 & 0xffffffff) == (uVar14 & 0xffffffff)) {
            iVar8 = iVar8 + 1;
          }
          uVar22 = uVar22 + 1;
          piVar18 = piVar18 + 1;
        }
        uVar14 = uVar14 + 1;
        uVar13 = lVar23 + uVar13;
        piVar10 = piVar10 + 1;
      } while ((uVar14 & 0xffffffff) < uVar19);
      if (uVar22 != 0) {
        uVar24 = 0;
        dVar25 = 0.0;
        if (uVar22 != 0) {
          iVar7 = 0;
          do {
            uVar11 = 0;
            if (uVar24 == 0) {
LAB_8294c2f4:
              uVar11 = 3;
              if (iVar8 != 1) {
                uVar11 = uVar24;
              }
              iVar6 = fn_82964628((int)param_1,*(int *)((int)param_1 + 0x8c),0,uVar11,dVar25);
              *(int *)((int)aiStack_c0 + iVar7) = iVar6;
              if (iVar6 == -1) {
                return 0xffffffff8007000e;
              }
              iVar6 = *(int *)(iVar6 * 4 + *(int *)((int)param_1 + 0x14));
              *(undefined4 *)(iVar6 + 0x14) =
                   *(undefined4 *)
                    (*(int *)(**(int **)(*(int *)((int)param_1 + 0x104) + 0x10) * 4 +
                             *(int *)((int)param_1 + 0x14)) + 0x14);
              *(undefined4 *)(iVar6 + 0x18) =
                   *(undefined4 *)
                    (*(int *)(**(int **)(*(int *)((int)param_1 + 0x104) + 0x10) * 4 +
                             *(int *)((int)param_1 + 0x14)) + 0x18);
            }
            else {
              piVar18 = aiStack_d0;
              do {
                if (*piVar18 == *(int *)((int)aiStack_d0 + iVar7)) {
                  *(int *)((int)aiStack_c0 + iVar7) = aiStack_c0[uVar11];
                  break;
                }
                uVar11 = uVar11 + 1;
                piVar18 = piVar18 + 1;
              } while (uVar11 < uVar24);
              if (uVar24 <= uVar11) goto LAB_8294c2f4;
            }
            uVar24 = uVar24 + 1;
            iVar7 = iVar7 + 4;
          } while (uVar24 < uVar22);
        }
        uVar14 = 0;
        uVar13 = 0;
        lVar21 = 0;
        piVar18 = aiStack_c0;
        lVar20 = 0;
        do {
          iVar8 = *(int *)(*(int *)(*(int *)(*(int *)(*(int *)((int)param_1 + 0x104) + 8) +
                                            (int)lVar20) * 4 + *(int *)((int)param_1 + 0x14)) + 8);
          if ((iVar8 != -1) &&
             ((*(uint *)(*(int *)(*(int *)(*(int *)(iVar8 * 4 + *(int *)((int)param_1 + 0x14)) + 4)
                                  * 4 + *(int *)((int)param_1 + 0x10)) + 4) & 4) == 0)) {
            uVar17 = 0;
            if ((uVar12 & 0xfffff) != 0) {
              do {
                iVar8 = (int)((lVar21 + uVar17 & 0xffffffff) << 2);
                pvVar9 = *(void **)(*(int *)(*(int *)(*(int *)((int)param_1 + 0x104) + 8) + iVar8) *
                                    4 + *(int *)((int)param_1 + 0x14));
                iVar7 = fn_82964628((int)param_1,0,0,0,dVar25);
                if (iVar7 == -1) {
                  return 0xffffffff8007000e;
                }
                pvVar3 = *(void **)(iVar7 * 4 + *(int *)((int)param_1 + 0x14));
                iVar6 = fn_82963FA8(pvVar3,pvVar9);
                if (iVar6 < 0) {
                  return (longlong)iVar6;
                }
                if (*(int *)((int)pvVar3 + 0x38) != -1) {
                  iVar6 = fn_82964628((int)param_1,0,0,0,dVar25);
                  if (iVar6 == -1) {
                    return 0xffffffff8007000e;
                  }
                  pvVar4 = *(void **)(iVar6 * 4 + *(int *)((int)param_1 + 0x14));
                  fn_82963FA8(pvVar4,*(void **)(*(int *)((int)pvVar9 + 0x38) * 4 +
                                               *(int *)((int)param_1 + 0x14)));
                  iVar2 = *piVar18;
                  *(int *)((int)pvVar3 + 0x38) = iVar6;
                  *(int *)((int)pvVar4 + 8) = iVar2;
                }
                uVar17 = uVar17 + 1;
                *(int *)((int)pvVar3 + 8) = *piVar18;
                *(int *)(*(int *)(*(int *)((int)param_1 + 0x104) + 8) + iVar8) = iVar7;
              } while ((uVar17 & 0xffffffff) < uVar15);
            }
            uVar14 = uVar14 + 1;
            piVar18 = piVar18 + 1;
          }
          uVar13 = uVar13 + 1;
          lVar21 = lVar21 + uVar15;
          lVar20 = lVar20 + lVar23;
        } while ((uVar13 & 0xffffffff) < uVar19);
        iVar8 = fn_82963998(0x74);
        if (iVar8 == 0) {
          pvVar9 = (void *)0x0;
        }
        else {
          pvVar9 = (void *)fn_829632A0();
        }
        if (pvVar9 == (void *)0x0) {
          return 0xffffffff8007000e;
        }
        uVar12 = 0;
        uVar15 = 0;
        if ((uVar14 & 0xffffffff) != 0) {
          iVar7 = 0;
          iVar8 = 0;
          do {
            uVar19 = 0;
            if ((uVar15 & 0xffffffff) != 0) {
              piVar18 = aiStack_d0;
              do {
                if (*piVar18 == *(int *)((int)aiStack_d0 + iVar7)) break;
                uVar19 = uVar19 + 1;
                piVar18 = piVar18 + 1;
              } while ((uVar19 & 0xffffffff) < (uVar15 & 0xffffffff));
            }
            if ((uVar19 & 0xffffffff) == (uVar15 & 0xffffffff)) {
              uVar12 = uVar12 + 1;
              uVar5 = *(undefined4 *)((int)aiStack_d0 + iVar7);
              *(undefined4 *)((int)auStack_b0 + iVar8) = *(undefined4 *)((int)aiStack_c0 + iVar7);
              *(undefined4 *)((int)auStack_a0 + iVar8) = uVar5;
              iVar8 = iVar8 + 4;
            }
            uVar15 = uVar15 + 1;
            iVar7 = iVar7 + 4;
          } while ((uVar15 & 0xffffffff) < (uVar14 & 0xffffffff));
        }
        iVar8 = fn_82963A30(pvVar9,uVar12 & 0xfffff | 0x10000000,uVar12,uVar12,0);
        uVar15 = (ulonglong)iVar8;
        if ((-1 < (longlong)uVar15) &&
           (uVar15 = fn_829632F0((int)pvVar9,*(uint *)((int)param_1 + 0x104)), -1 < (longlong)uVar15
           )) {
          lVar23 = (uVar14 & 0x3fffffff) << 2;
          memcpy(*(undefined4 *)((int)pvVar9 + 0x10),auStack_b0,lVar23);
          memcpy(*(undefined4 *)((int)pvVar9 + 8),auStack_a0,lVar23);
          iVar8 = fn_829644B8(param_1,pvVar9);
          uVar15 = (ulonglong)iVar8;
          if (-1 < (longlong)uVar15) {
            return 0;
          }
        }
        fn_82BA02A8();
        fn_829639F0((uint)pvVar9);
        return uVar15;
      }
    }
  }
  return 1;
}
