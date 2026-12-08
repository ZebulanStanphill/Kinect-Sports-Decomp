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

extern unsigned int fn_823AA970();
extern unsigned int fn_8240D930();
extern void fn_825AC9E8();
extern int fn_825ACAC8();
extern void fn_825AD4B8();
extern void fn_8265CA20();
extern void fn_82832368();
extern int fn_8289F350();
extern unsigned int fn_828D4D68();
extern void fn_828D7B88();
extern void fn_828E1F28();
extern void fn_828E2588();
extern int fn_82F622E0();

/* WARNING: Inlined function: __savegprlr_20 */

void fn_828D7C30(void *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  ulonglong uVar7;
  int *piVar8;
  int iVar9;
  int iVar11;
  int *piVar12;
  longlong lVar10;
  int *piVar15;
  ulonglong uVar13;
  ulonglong uVar14;
  uint uVar16;
  void *pvVar17;
  undefined1 auStack_b0 [4];
  uint uStack_ac;
  int *piStack_a8;
  undefined4 uStack_a4;
  int iStack_a0;
  int *piStack_90;
  int iStack_8c;
  uint uStack_88;
  int *apiStack_80 [2];
  uint uStack_78;
  uint uStack_74;
  uint uStack_70;
  
  uVar1 = fn_828D4D68(param_1);
  fn_825ACAC8(apiStack_80,auStack_b0);
  uVar16 = 0xffffffff;
  pvVar17 = *(void **)((int)param_1 + 0xc);
  if (pvVar17 != *(void **)((int)param_1 + 0x10)) {
    do {
      fn_828E2588(pvVar17,uVar1);
      uVar2 = fn_8240D930((int)pvVar17);
      uVar3 = fn_823AA970(uVar2);
      uStack_ac = uVar3;
      fn_825AC9E8(apiStack_80,&uStack_ac);
      uVar4 = fn_8240D930((int)pvVar17);
      uVar2 = uStack_70;
      if (*(char *)(uVar4 + 0x26) != '\0') {
        uVar16 = uVar3;
      }
      pvVar17 = (void *)((int)pvVar17 + 0x1c);
    } while (pvVar17 != *(void **)((int)param_1 + 0x10));
    if (uVar16 != 0xffffffff) {
      iStack_a0 = uStack_74 + uStack_70;
      uStack_a4 = 0;
      iStack_8c = 0;
      uStack_88 = uStack_74;
      piStack_a8 = apiStack_80[0];
      piStack_90 = apiStack_80[0];
      fn_828D7B88(&piStack_90,&piStack_a8);
      uVar3 = 0;
      if (uVar2 != 0) {
        do {
          if ((ulonglong)uStack_70 == 0) {
                    /* WARNING: Subroutine does not return */
            fn_82F622E0(0xffffffff821ad08c);
          }
          piVar15 = (int *)0x0;
          if ((apiStack_80[0] != (int *)0x0) && ((undefined4 *)*apiStack_80[0] != (undefined4 *)0x0)
             ) {
            piVar15 = *(int **)*apiStack_80[0];
          }
          if (((piVar15 == (int *)0x0) || ((int *)*piVar15 == (int *)0x0)) ||
             (piVar15 = *(int **)*piVar15, piVar15 == (int *)0x0)) {
            iVar11 = 0;
          }
          else {
            iVar11 = *piVar15;
          }
          uVar4 = uStack_74 >> 2;
          if (*(uint *)(iVar11 + 8) <= uVar4) {
            uVar4 = uVar4 - *(uint *)(iVar11 + 8);
          }
          uVar7 = 0;
          uVar4 = *(uint *)(*(int *)(uVar4 * 4 + *(int *)(iVar11 + 4)) + (uStack_74 & 3) * 4);
          do {
            if ((ulonglong)uStack_70 <= (uVar7 & 0xffffffff)) {
                    /* WARNING: Subroutine does not return */
              fn_82F622E0(0xffffffff821ad08c);
            }
            piVar15 = (int *)0x0;
            if ((apiStack_80[0] != (int *)0x0) &&
               ((undefined4 *)*apiStack_80[0] != (undefined4 *)0x0)) {
              piVar15 = *(int **)*apiStack_80[0];
            }
            if (((piVar15 == (int *)0x0) || ((int *)*piVar15 == (int *)0x0)) ||
               (piVar15 = *(int **)*piVar15, piVar15 == (int *)0x0)) {
              iVar11 = 0;
            }
            else {
              iVar11 = *piVar15;
            }
            uVar13 = (uStack_74 + uVar7 & 0xffffffff) >> 2;
            if (*(uint *)(iVar11 + 8) <= uVar13) {
              uVar13 = uVar13 - *(uint *)(iVar11 + 8);
            }
            iVar6 = (int)uVar7;
          } while ((*(uint *)(*(int *)((int)((uVar13 & 0xffffffff) << 2) + *(int *)(iVar11 + 4)) +
                             (int)((uStack_74 + uVar7 & 3) << 2)) != uVar16) &&
                  (uVar7 = uVar7 + 1, iVar6 = -1, (uVar7 & 0xffffffff) < (ulonglong)uVar2));
          piStack_90 = (int *)0x0;
          iStack_8c = 0;
          uStack_88 = 0;
          fn_82832368(&piStack_90,uVar1);
          iVar11 = iStack_8c;
          piVar15 = piStack_90;
          uVar7 = 0;
          if (uVar1 != 0) {
            piVar8 = piStack_90;
            do {
              if ((ulonglong)(uint)(iStack_8c - (int)piStack_90 >> 2) <= (uVar7 & 0xffffffff)) {
                    /* WARNING: Subroutine does not return */
                fn_82F622E0(0xffffffff821ae698);
              }
              *piVar8 = -1;
              uVar13 = (longlong)iVar6 * (longlong)(int)uVar1 + uVar7 + 1;
              if ((uVar13 & 0xffffffff) < (ulonglong)uVar2) {
                if ((ulonglong)uStack_70 <= (uVar13 & 0xffffffff)) {
                    /* WARNING: Subroutine does not return */
                  fn_82F622E0(0xffffffff821ad08c);
                }
                piVar12 = (int *)0x0;
                if ((apiStack_80[0] != (int *)0x0) &&
                   ((undefined4 *)*apiStack_80[0] != (undefined4 *)0x0)) {
                  piVar12 = *(int **)*apiStack_80[0];
                }
                if (((piVar12 == (int *)0x0) || ((int *)*piVar12 == (int *)0x0)) ||
                   (piVar12 = *(int **)*piVar12, piVar12 == (int *)0x0)) {
                  iVar9 = 0;
                }
                else {
                  iVar9 = *piVar12;
                }
                uVar14 = (uStack_74 + uVar13 & 0xffffffff) >> 2;
                if (*(uint *)(iVar9 + 8) <= uVar14) {
                  uVar14 = uVar14 - *(uint *)(iVar9 + 8);
                }
                *piVar8 = *(int *)(*(int *)((int)((uVar14 & 0xffffffff) << 2) + *(int *)(iVar9 + 4))
                                  + (int)((uStack_74 + uVar13 & 3) << 2));
              }
              uVar7 = uVar7 + 1;
              piVar8 = piVar8 + 1;
            } while ((uVar7 & 0xffffffff) < (ulonglong)uVar1);
          }
          pvVar17 = *(void **)((int)param_1 + 0xc);
          if (pvVar17 != *(void **)((int)param_1 + 0x10)) {
            do {
              uVar5 = fn_8240D930((int)pvVar17);
              uVar5 = fn_823AA970(uVar5);
              if (uVar5 == uVar4) {
                uVar4 = 0;
                if (uVar1 != 0) {
                  piVar8 = piVar15;
                  do {
                    if ((uint)(iVar11 - (int)piVar15 >> 2) <= uVar4) {
                    /* WARNING: Subroutine does not return */
                      fn_82F622E0(0xffffffff821ae698);
                    }
                    if (*piVar8 != -1) {
                      iVar6 = fn_8289F350(*(undefined4 *)((int)param_1 + 4));
                      fn_828E1F28(pvVar17,uVar4,iVar6);
                    }
                    uVar4 = uVar4 + 1;
                    piVar8 = piVar8 + 1;
                  } while (uVar4 < uVar1);
                }
                break;
              }
              pvVar17 = (void *)((int)pvVar17 + 0x1c);
            } while (pvVar17 != *(void **)((int)param_1 + 0x10));
          }
          iVar11 = 0;
          if (apiStack_80[0] != (int *)0x0) {
            iVar11 = *apiStack_80[0];
          }
          uVar4 = uStack_74 >> 2;
          if (*(uint *)(iVar11 + 8) <= uVar4) {
            uVar4 = uVar4 - *(uint *)(iVar11 + 8);
          }
          uStack_ac = *(uint *)(*(int *)(*(int *)(iVar11 + 4) + uVar4 * 4) + (uStack_74 & 3) * 4);
          if ((ulonglong)uStack_70 != 0) {
            lVar10 = (ulonglong)uStack_70 - 1;
            uStack_70 = (uint)lVar10;
            uStack_74 = -(uint)(lVar10 != 0) &
                        -(uint)((ulonglong)uStack_74 + 1 < ((ulonglong)uStack_78 & 0x3fffffff) << 2)
                        & (uint)((ulonglong)uStack_74 + 1);
          }
          fn_825AC9E8(apiStack_80,&uStack_ac);
          if (piVar15 != (int *)0x0) {
            fn_8265CA20((int)piVar15);
          }
          uVar3 = uVar3 + 1;
          piStack_90 = (int *)0x0;
          iStack_8c = 0;
          uStack_88 = 0;
        } while (uVar3 < uVar2);
      }
    }
  }
  fn_825AD4B8(apiStack_80);
  fn_8265CA20((int)apiStack_80[0]);
  return;
}
