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

extern void fn_82A81528();
extern void fn_82C2F308();
extern int fn_82C2F3A8();
extern int fn_82C34E90();
extern int fn_82C35FE8();
extern int fn_82C36300();
extern int memset();

/* WARNING: Inlined function: __savegprlr_18 */

int fn_82C36898(int *param_1)

{
  ushort uVar1;
  void *pvVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  short *psVar6;
  int iVar7;
  short sVar8;
  int iVar9;
  int iVar10;
  ulonglong uVar11;
  int iVar13;
  int iVar14;
  int *piVar15;
  longlong lVar12;
  short sVar16;
  int iVar17;
  int iVar18;
  void *pvVar19;
  int iVar20;
  
  iVar20 = param_1[9];
  pvVar2 = (void *)*param_1;
  iVar7 = 0;
  do {
    if (iVar20 == 8) {
      return iVar7;
    }
    uVar3 = param_1[9];
    if (((uVar3 < 8) && (uVar3 != 1)) && (uVar3 != 2)) {
      if (uVar3 == 3) {
        if (*(int *)((int)pvVar2 + 0xcc) == 0) {
          if (param_1[5] == 0) {
            return -0x7ffbfffe;
          }
          if (*(short *)((int)param_1 + 0x96) < *(short *)((int)pvVar2 + 0x244)) {
            do {
              iVar20 = *(short *)(*(short *)((int)param_1 + 0x96) * 2 +
                                 *(int *)((int)pvVar2 + 0x248)) * 0x6f0 +
                       *(int *)((int)pvVar2 + 0x140);
              if ((*(int *)(iVar20 + 0x28) != 0) &&
                 (iVar7 = fn_82C36300(pvVar2,param_1,iVar20), iVar7 < 0)) {
                return iVar7;
              }
              if (*(short *)(iVar20 + 0x76) < *(short *)(*param_1 + 0xca)) {
                return -0x7ffbfffe;
              }
              param_1[0x12] = 0;
              *(undefined2 *)(param_1 + 0x25) = 0;
              *(undefined2 *)(*param_1 + 0xca) = 0;
              sVar16 = *(short *)((int)param_1 + 0x96) + 1;
              param_1[0x13] = 0;
              param_1[0x32] = 0;
              param_1[0x34] = 0;
              *(short *)((int)param_1 + 0x96) = sVar16;
            } while (sVar16 < *(short *)((int)pvVar2 + 0x244));
          }
          param_1[9] = 6;
          *(undefined2 *)((int)param_1 + 0x96) = 0;
        }
        else {
          if (*(int *)((int)pvVar2 + 0xcc) == 1) {
            if (*(short *)((int)param_1 + 0x96) < *(short *)((int)pvVar2 + 0x244)) {
              do {
                pvVar19 = (void *)(*(short *)(*(short *)((int)param_1 + 0x96) * 2 +
                                             *(int *)((int)pvVar2 + 0x248)) * 0x6f0 +
                                  *(int *)((int)pvVar2 + 0x140));
                iVar7 = fn_82C35FE8(pvVar2,param_1,pvVar19);
                if (iVar7 < 0) {
                  return iVar7;
                }
                if (*(short *)((int)pvVar19 + 0x76) < *(short *)(*param_1 + 0xca)) {
                  return -0x7ffbfffe;
                }
                param_1[0x12] = 0;
                *(undefined2 *)(*param_1 + 0xca) = 0;
                sVar16 = *(short *)((int)param_1 + 0x96) + 1;
                *(short *)((int)param_1 + 0x96) = sVar16;
              } while (sVar16 < *(short *)((int)pvVar2 + 0x244));
            }
            param_1[9] = 7;
          }
          *(undefined2 *)((int)param_1 + 0x96) = 0;
        }
      }
      else if ((uVar3 != 4) && (uVar3 != 5)) {
        if (uVar3 == 6) {
          *(undefined2 *)((int)param_1 + 0x96) = 0;
          sVar16 = *(short *)((int)pvVar2 + 0x244);
          if (0 < sVar16) {
            do {
              iVar20 = *(short *)(*(short *)((int)param_1 + 0x96) * 2 +
                                 *(int *)((int)pvVar2 + 0x248)) * 0x6f0 +
                       *(int *)((int)pvVar2 + 0x140);
              if (*(int *)(iVar20 + 0x28) == 0) {
                memset(((longlong)**(short **)(*(int *)(iVar20 + 0x1a8) + 0xc) & 0x3fffffffU) * 4 +
                       (ulonglong)*(uint *)(iVar20 + 0x38),0,
                       ((longlong)*(short *)(iVar20 + 0x76) & 0x3fffffffU) << 2);
                *(undefined4 *)(iVar20 + 0x30) = 0;
              }
              sVar8 = *(short *)((int)param_1 + 0x96) + 1;
              *(short *)((int)param_1 + 0x96) = sVar8;
              sVar16 = *(short *)((int)pvVar2 + 0x244);
            } while (sVar8 < sVar16);
          }
          if (*(int *)((int)pvVar2 + 0x290) == 1) {
            uVar1 = *(ushort *)((int)pvVar2 + 0x22);
            iVar20 = *(int *)((int)pvVar2 + 0x16c);
            iVar9 = *(int *)((int)pvVar2 + 0x170);
            if ((int)sVar16 != (uint)uVar1) {
              return -0x7ffbfffe;
            }
            iVar18 = 0;
            iVar17 = (int)*(short *)(**(short **)((int)pvVar2 + 0x248) * 0x6f0 +
                                     *(int *)((int)pvVar2 + 0x140) + 0x76);
            if (0 < iVar17) {
              do {
                if (uVar1 != 0) {
                  iVar10 = 0;
                  do {
                    iVar13 = iVar10 * 0x6f0 + *(int *)((int)pvVar2 + 0x140);
                    iVar14 = iVar10 * 4;
                    *(undefined4 *)(iVar14 + iVar20) =
                         *(undefined4 *)
                          ((**(short **)(*(int *)(iVar13 + 0x1a8) + 0xc) + iVar18) * 4 +
                          *(int *)(iVar13 + 0x38));
                    if (*(int *)(iVar13 + 0x28) == 0) {
                      *(undefined4 *)(iVar14 + iVar9) = 0;
                    }
                    else {
                      *(undefined4 *)(iVar14 + iVar9) = 1;
                    }
                    sVar16 = (short)iVar10 + 1;
                    iVar10 = (int)sVar16;
                  } while ((int)sVar16 < (int)(uint)*(ushort *)((int)pvVar2 + 0x22));
                }
                (**(code **)((int)pvVar2 + 500))(pvVar2,(int)pvVar2 + 0x298,iVar20,iVar9,1);
                (**(code **)((int)pvVar2 + 0x1f8))(pvVar2,(int)pvVar2 + 0x298,iVar20,iVar9);
                uVar1 = 0;
                if (*(short *)((int)pvVar2 + 0x22) != 0) {
                  iVar14 = 0;
                  iVar10 = 0;
                  do {
                    puVar4 = (undefined4 *)(iVar10 + iVar20);
                    iVar13 = iVar14 * 0x6f0 + *(int *)((int)pvVar2 + 0x140);
                    sVar16 = (short)iVar14 + 1;
                    iVar14 = (int)sVar16;
                    iVar10 = iVar14 << 2;
                    *(undefined4 *)
                     ((**(short **)(*(int *)(iVar13 + 0x1a8) + 0xc) + iVar18) * 4 +
                     *(int *)(iVar13 + 0x38)) = *puVar4;
                    uVar1 = *(ushort *)((int)pvVar2 + 0x22);
                  } while ((int)sVar16 < (int)(uint)uVar1);
                }
                iVar18 = iVar18 + 1;
              } while (iVar18 < iVar17);
            }
          }
          if ((*(int *)((int)pvVar2 + 0xb8) == 1) && (*(short *)((int)pvVar2 + 0x244) == 2)) {
            iVar9 = **(short **)((int)pvVar2 + 0x248) * 0x6f0 + *(int *)((int)pvVar2 + 0x140);
            iVar20 = (*(short **)((int)pvVar2 + 0x248))[1] * 0x6f0 + *(int *)((int)pvVar2 + 0x140);
            uVar11 = (ulonglong)*(short *)(iVar9 + 0x76);
            piVar15 = (int *)(**(short **)(*(int *)(iVar20 + 0x1a8) + 0xc) * 4 +
                             *(int *)(iVar20 + 0x38));
            if ((uVar11 & 0xffffffff) != 0) {
              iVar20 = (**(short **)(*(int *)(iVar9 + 0x1a8) + 0xc) * 4 + *(int *)(iVar9 + 0x38)) -
                       (int)piVar15;
              do {
                iVar9 = *(int *)(iVar20 + (int)piVar15) - (*piVar15 >> 1);
                *(int *)(iVar20 + (int)piVar15) = iVar9;
                *piVar15 = *piVar15 + iVar9;
                piVar15 = piVar15 + 1;
                uVar11 = uVar11 - 1;
              } while (uVar11 != 0);
            }
          }
          if ((int)*(short *)((int)pvVar2 + 0x244) != (uint)*(ushort *)((int)pvVar2 + 0x22)) {
            return -0x7ffbfffe;
          }
          if (*(int *)((int)pvVar2 + 0xb4) == 1) {
            fn_82C2F3A8(pvVar2);
          }
          if (*(short *)((int)pvVar2 + 0xd0) != 1) {
            fn_82C2F308(pvVar2);
          }
          if (((*(int *)((int)pvVar2 + 0x78) == 1) && (*(int *)((int)pvVar2 + 0xa4) == 1)) &&
             (0 < *(short *)((int)pvVar2 + 0x244))) {
            iVar9 = 0;
            iVar20 = 0;
            do {
              iVar20 = *(short *)(iVar20 + *(int *)((int)pvVar2 + 0x248)) * 0x6f0 +
                       *(int *)((int)pvVar2 + 0x140);
              fn_82A81528(pvVar2,*(void **)(iVar20 + 0x38),(void *)(iVar20 + 0x650),
                          *(void **)(iVar20 + 0x38),(void *)(iVar20 + 0x5b0),
                          (int)*(short *)(iVar20 + 0x76),*(short *)((int)pvVar2 + 0xa8));
              sVar16 = (short)iVar9 + 1;
              iVar9 = (int)sVar16;
              iVar20 = iVar9 << 1;
            } while (sVar16 < *(short *)((int)pvVar2 + 0x244));
          }
          param_1[9] = 7;
        }
        else if (uVar3 == 0) {
          iVar7 = fn_82C34E90(param_1);
          if (iVar7 < 0) {
            return iVar7;
          }
          param_1[9] = 3;
          *(undefined2 *)((int)param_1 + 0x96) = 0;
          param_1[0x12] = 0;
          *(undefined2 *)(param_1 + 0x25) = 0;
          *(undefined2 *)(*param_1 + 0xca) = 0;
          param_1[0x13] = 0;
          param_1[0x32] = 0;
          param_1[0x34] = 0;
        }
        else {
          if ((*(char *)((int)pvVar2 + 200) != '\0') && (0 < *(short *)((int)pvVar2 + 0x244))) {
            iVar9 = 0;
            iVar20 = 0;
            do {
              iVar20 = *(short *)(iVar20 + *(int *)((int)pvVar2 + 0x248)) * 0x6f0 +
                       *(int *)((int)pvVar2 + 0x140);
              lVar12 = (longlong)*(short *)(iVar20 + 0x76);
              if (0 < *(short *)(iVar20 + 0x76)) {
                piVar15 = (int *)(**(short **)(*(int *)(iVar20 + 0x1a8) + 0xc) * 4 +
                                  *(int *)(iVar20 + 0x38) + -4);
                do {
                  piVar5 = piVar15 + 1;
                  piVar15 = piVar15 + 1;
                  *piVar15 = *piVar5 << ((int)*(char *)((int)pvVar2 + 200) & 0x3fU);
                  lVar12 = lVar12 + -1;
                } while (lVar12 != 0);
              }
              sVar16 = (short)iVar9 + 1;
              iVar9 = (int)sVar16;
              iVar20 = iVar9 << 1;
            } while (sVar16 < *(short *)((int)pvVar2 + 0x244));
          }
          sVar16 = *(short *)((int)pvVar2 + 0x244);
          if (0 < sVar16) {
            iVar9 = 0;
            iVar20 = 0;
            do {
              sVar8 = (short)iVar9 + 1;
              iVar9 = (int)sVar8;
              psVar6 = (short *)(iVar20 + *(int *)((int)pvVar2 + 0x248));
              iVar20 = iVar9 << 1;
              iVar18 = *psVar6 * 0x6f0 + *(int *)((int)pvVar2 + 0x140);
              iVar17 = *(int *)(iVar18 + 0x1a8);
              psVar6 = *(short **)(iVar17 + 0xc);
              *psVar6 = *(short *)(*(short *)(iVar18 + 0x72) * 2 + *(int *)(iVar17 + 8)) + *psVar6;
              sVar16 = *(short *)((int)pvVar2 + 0x244);
            } while (sVar8 < sVar16);
          }
          if ((*(int *)((int)pvVar2 + 0xb0) == 1) && (0 < sVar16)) {
            iVar9 = 0;
            iVar20 = 0;
            do {
              sVar8 = (short)iVar9 + 1;
              iVar9 = (int)sVar8;
              sVar16 = *(short *)(iVar20 + *(int *)((int)pvVar2 + 0x248));
              iVar20 = iVar9 << 1;
              iVar17 = sVar16 * 4;
              *(int *)(iVar17 + *(int *)((int)pvVar2 + 0x164)) =
                   (int)*(short *)(sVar16 * 0x6f0 + *(int *)((int)pvVar2 + 0x140) + 0x76) +
                   *(int *)(iVar17 + *(int *)((int)pvVar2 + 0x164));
            } while (sVar8 < *(short *)((int)pvVar2 + 0x244));
          }
          param_1[9] = 8;
        }
      }
    }
    iVar20 = param_1[9];
  } while( true );
}
