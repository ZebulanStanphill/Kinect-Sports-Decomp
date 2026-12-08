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

extern unsigned __int64 fn_829632F0();
extern int fn_82964628();
extern int fn_829646C8();
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_19 */

undefined8 fn_82966AA8(int param_1,ulonglong param_2,int *param_3,ulonglong param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  ulonglong uVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar13;
  longlong lVar12;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined4 *puVar17;
  uint uVar18;
  double dVar19;
  int iStack_a0;
  int aiStack_9c [3];
  undefined1 auStack_90 [32];
  
  iVar7 = (int)((param_2 & 0xffffffff) << 2);
  iVar1 = *(int *)(param_1 + 0x14);
  iVar16 = *param_3;
  uVar6 = 0xffffffff;
  iVar3 = *(int *)(**(int **)(*(int *)(iVar7 + *(int *)(param_1 + 0x18)) + 0x10) * 4 + iVar1);
  iVar2 = *(int *)(iVar3 + 0x18);
  iVar3 = *(int *)(iVar3 + 0x14);
  iVar13 = iVar16;
  do {
    iVar4 = *(int *)(iVar13 * 4 + iVar1);
    if ((*(int *)(iVar4 + 0x10) == 0) &&
       ((*(uint *)(iVar4 + 0x48) == 0xffffffff ||
        ((ulonglong)*(uint *)(iVar4 + 0x48) < (param_2 & 0xffffffff))))) {
      iVar14 = iVar3;
      iVar9 = iVar2;
      if (iVar3 != -1) {
        do {
          if (iVar14 == *(int *)(iVar4 + 0x14)) break;
          iVar9 = *(int *)(iVar14 * 4 + *(int *)(param_1 + 0x14));
          iVar14 = *(int *)(iVar9 + 0x14);
          iVar9 = *(int *)(iVar9 + 0x18);
        } while (iVar14 != -1);
      }
      if ((iVar14 == *(int *)(iVar4 + 0x14)) && (iVar9 == *(int *)(iVar4 + 0x18))) {
        uVar8 = 1;
        if (1 < (param_4 & 0xffffffff)) {
          piVar11 = param_3;
LAB_82966b9c:
          piVar11 = piVar11 + 1;
          iVar14 = *piVar11;
          do {
            iVar9 = *(int *)(iVar14 * 4 + iVar1);
            if (((ulonglong)*(uint *)(iVar9 + 0x10) == (uVar8 & 0xffffffff)) &&
               ((((*(uint *)(iVar9 + 0x48) == 0xffffffff ||
                  ((ulonglong)*(uint *)(iVar9 + 0x48) < (param_2 & 0xffffffff))) &&
                 (*(int *)(iVar9 + 4) == *(int *)(iVar4 + 4))) &&
                ((*(int *)(iVar9 + 0xc) == *(int *)(iVar4 + 0xc) &&
                 (*(int *)(iVar9 + 8) == *(int *)(iVar4 + 8))))))) {
              iVar15 = iVar3;
              iVar10 = iVar2;
              if (iVar3 != -1) {
                do {
                  if (iVar15 == *(int *)(iVar9 + 0x14)) break;
                  iVar10 = *(int *)(iVar15 * 4 + *(int *)(param_1 + 0x14));
                  iVar15 = *(int *)(iVar10 + 0x14);
                  iVar10 = *(int *)(iVar10 + 0x18);
                } while (iVar15 != -1);
              }
              if ((iVar15 == *(int *)(iVar9 + 0x14)) && (iVar10 == *(int *)(iVar9 + 0x18)))
              goto LAB_82966c5c;
            }
            iVar14 = *(int *)(iVar9 + 0x34);
            if (iVar14 == *piVar11) break;
          } while( true );
        }
LAB_82966c70:
        iStack_a0 = iVar13;
        if ((uVar8 & 0xffffffff) == (param_4 & 0xffffffff)) {
          uVar18 = 0;
          if ((param_4 & 0xffffffff) != 0) {
            piVar11 = &iStack_a0;
            uVar8 = param_4;
            do {
              if (*(int *)(*(int *)(iVar1 + *piVar11 * 4) + 0x48) != 0) {
                iVar13 = (int)param_2 -
                         *(int *)(*(int *)(*(int *)(param_1 + 0x14) + *piVar11 * 4) + 0x48);
                uVar18 = iVar13 * iVar13 + uVar18;
              }
              piVar11 = piVar11 + 1;
              uVar8 = uVar8 - 1;
            } while (uVar8 != 0);
          }
          if (uVar18 < uVar6) {
            memcpy(auStack_90,&iStack_a0,(param_4 & 0x3fffffff) << 2);
            uVar6 = uVar18;
          }
        }
      }
    }
    iVar13 = *(int *)(iVar4 + 0x34);
    if (iVar13 == iVar16) {
      if (uVar6 == 0xffffffff) {
        uVar6 = fn_829646C8(param_1,(uint)param_4 & 0xfffff | 0x10000000,-1,-1);
        uVar8 = (ulonglong)(int)uVar6;
        if (uVar6 == 0xffffffff) {
          return 0xffffffff8007000e;
        }
        iVar16 = uVar6 * 4;
        iVar1 = *(int *)(*(int *)(param_1 + 0x18) + iVar16);
        fn_829632F0(iVar1,*(uint *)(*(int *)(param_1 + 0x18) + iVar7));
        uVar18 = 0;
        if ((param_4 & 0xffffffff) != 0) {
          iVar13 = 0;
          dVar19 = 0.0;
          do {
            puVar17 = (undefined4 *)(iVar13 + (int)param_3);
            *(undefined4 *)(*(int *)(iVar1 + 8) + iVar13) = *(undefined4 *)(iVar13 + (int)param_3);
            iVar7 = fn_82964628(param_1,*(int *)(param_1 + 0x88),*param_5,uVar18,dVar19);
            *(int *)(*(int *)(iVar1 + 0x10) + iVar13) = iVar7;
            if (*(int *)(*(int *)(iVar1 + 0x10) + iVar13) == -1) {
              return 0xffffffff8007000e;
            }
            uVar18 = uVar18 + 1;
            *(int *)(*(int *)(*(int *)(*(int *)(iVar1 + 0x10) + iVar13) * 4 +
                             *(int *)(param_1 + 0x14)) + 0x18) = iVar2;
            *(int *)(*(int *)(*(int *)(*(int *)(iVar1 + 0x10) + iVar13) * 4 +
                             *(int *)(param_1 + 0x14)) + 0x14) = iVar3;
            **(undefined4 **)
              (*(int *)(*(int *)(iVar1 + 0x10) + iVar13) * 4 + *(int *)(param_1 + 0x14)) =
                 **(undefined4 **)
                   (*(int *)(*(int *)(iVar1 + 8) + iVar13) * 4 + *(int *)(param_1 + 0x14));
            *(undefined4 *)
             (*(int *)(*(int *)(*(int *)(iVar1 + 0x10) + iVar13) * 4 + *(int *)(param_1 + 0x14)) +
             0x34) = *(undefined4 *)
                      (*(int *)(*(int *)(*(int *)(iVar1 + 8) + iVar13) * 4 +
                               *(int *)(param_1 + 0x14)) + 0x34);
            *(undefined4 *)
             (*(int *)(*(int *)(*(int *)(iVar1 + 8) + iVar13) * 4 + *(int *)(param_1 + 0x14)) + 0x34
             ) = *(undefined4 *)(*(int *)(iVar1 + 0x10) + iVar13);
            puVar5 = (undefined4 *)(*(int *)(iVar1 + 0x10) + iVar13);
            iVar13 = iVar13 + 4;
            *puVar17 = *puVar5;
          } while ((ulonglong)uVar18 < (param_4 & 0xffffffff));
        }
        if ((param_2 & 0xffffffff) < (ulonglong)uVar6) {
          lVar12 = uVar8 - param_2;
          do {
            uVar8 = uVar8 - 1;
            puVar17 = (undefined4 *)(*(int *)(param_1 + 0x18) + iVar16);
            iVar16 = iVar16 + -4;
            *puVar17 = puVar17[-1];
            lVar12 = lVar12 + -1;
          } while (lVar12 != 0);
        }
        *(int *)((int)((uVar8 & 0xffffffff) << 2) + *(int *)(param_1 + 0x18)) = iVar1;
        *param_5 = *param_5 + 1;
      }
      else {
        memcpy(param_3,auStack_90,(param_4 & 0x3fffffff) << 2);
      }
      return 0;
    }
  } while( true );
LAB_82966c5c:
  uVar8 = uVar8 + 1;
  *(int *)((int)aiStack_9c + (-4 - (int)param_3) + (int)piVar11) = iVar14;
  if ((param_4 & 0xffffffff) <= (uVar8 & 0xffffffff)) goto LAB_82966c70;
  goto LAB_82966b9c;
}
