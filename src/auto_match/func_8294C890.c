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

extern int fn_8294AC48();
extern int fn_829632A0();
extern unsigned __int64 fn_829632F0();
extern int fn_82963998();
extern void fn_829639F0();
extern int fn_82963A30();
extern int fn_82963D50();
extern void fn_82BA02A8();
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_16 */
/* WARNING: Removing unreachable block (ram,0x8294cec8) */

ulonglong fn_8294C890(int param_1,undefined4 *param_2,undefined8 param_3,undefined4 *param_4)

{
  unsigned int stack0x00000000 = 0;

  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  longlong lVar12;
  longlong lVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  bool bVar17;
  ulonglong uVar18;
  longlong lVar19;
  int iVar21;
  void *pvVar22;
  ulonglong uVar20;
  int iVar23;
  uint uVar24;
  ulonglong uVar25;
  uint uVar26;
  longlong lVar27;
  int iVar28;
  ulonglong uVar29;
  int aiStack_170 [4];
  int aiStack_160 [4];
  int aiStack_150 [4];
  int aiStack_140 [46];
  
  uVar18 = ZEXT48(&stack0x00000000);
  pvVar22 = (void *)0x0;
  uVar24 = **(uint **)(param_1 + 0x104);
  uVar11 = (ulonglong)uVar24;
  uVar10 = uVar11 & 0xfffff;
  if ((uVar24 & 0xfff00000) != 0x30000000) {
    return 1;
  }
  bVar14 = false;
  bVar16 = false;
  bVar15 = false;
  bVar17 = false;
  lVar19 = 0;
  uVar26 = (uint)uVar10;
  if ((uVar24 & 0xfffff) == 0) {
LAB_8294cb54:
    uVar29 = fn_8294AC48(param_1,*(undefined4 *)(param_1 + 0x104),0xffffffff82035ff0,uVar18 - 0xd0,
                         uVar18 - 400,uVar18 - 0x170,uVar18 - 0x180,uVar10);
    if (uVar29 != 0) {
      return uVar29;
    }
    iVar21 = 0;
    bVar14 = false;
    uVar29 = 0;
    do {
      uVar20 = 0;
      do {
        uVar25 = 0;
        if ((uVar24 & 0xfffff) != 0) {
          iVar23 = *(int *)(param_1 + 0x14);
          iVar28 = iVar21;
          do {
            iVar2 = *(int *)((int)aiStack_160 +
                            (int)((uVar25 + (uVar29 & 0x3fffffff) * -4 & 0xffffffff) << 2));
            iVar3 = *(int *)((int)aiStack_140 + (int)((uVar25 - uVar20 & 0xffffffff) << 2));
            iVar4 = *(int *)((int)aiStack_170 +
                            (int)(((uVar29 & 0x3fffffff) * 4 + uVar25 & 0xffffffff) << 2));
            iVar5 = *(int *)(iVar2 * 4 + iVar23);
            iVar6 = *(int *)(iVar3 * 4 + iVar23);
            iVar7 = *(int *)((int)aiStack_150 + (int)((uVar20 + uVar25 & 0xffffffff) << 2));
            iVar8 = *(int *)(iVar4 * 4 + iVar23);
            iVar21 = *(int *)(iVar8 + 0x38);
            iVar9 = *(int *)(iVar7 * 4 + iVar23);
            if ((((iVar21 == iVar7) || (iVar1 = *(int *)(iVar9 + 0x38), iVar1 == iVar4)) ||
                ((iVar21 != -1 && (iVar21 == iVar1)))) &&
               (((*(uint *)(iVar8 + 0x3c) ^ 0x80000) == *(uint *)(iVar9 + 0x3c) && (iVar2 == iVar3))
               )) {
              bVar14 = true;
LAB_8294ccfc:
              iVar21 = 0;
            }
            else {
              if ((iVar4 != iVar7) ||
                 (((((iVar21 = *(int *)(iVar5 + 0x38), iVar21 != iVar3 &&
                     (*(int *)(iVar6 + 0x38) != iVar2)) &&
                    ((iVar21 == -1 || (iVar21 != *(int *)(iVar6 + 0x38))))) ||
                   ((*(uint *)(iVar5 + 0x3c) ^ 0x80000) != *(uint *)(iVar6 + 0x3c))) &&
                  ((((*(uint *)(*(int *)(*(int *)(iVar5 + 4) * 4 + *(int *)(param_1 + 0x10)) + 4) &
                     0x100) == 0 ||
                    ((*(uint *)(*(int *)(*(int *)(iVar6 + 4) * 4 + *(int *)(param_1 + 0x10)) + 4) &
                     0x100) == 0)) || (*(double *)(iVar6 + 0x20) != -*(double *)(iVar5 + 0x20)))))))
              {
                bVar14 = false;
                goto LAB_8294ccfc;
              }
              bVar14 = true;
              iVar21 = 1;
            }
            if ((uVar25 & 0xffffffff) != 0) {
              bVar14 = (bool)(iVar21 == iVar28 & bVar14);
              iVar21 = iVar28;
            }
            if (!bVar14) goto LAB_8294cd3c;
            uVar25 = uVar25 + 1;
            iVar28 = iVar21;
          } while ((uVar25 & 0xffffffff) < uVar10);
        }
        if (bVar14) {
          iVar23 = fn_82963998(0x74);
          if (iVar23 != 0) {
            pvVar22 = (void *)fn_829632A0();
          }
          if (pvVar22 == (void *)0x0) {
            return 0xffffffff8007000e;
          }
          if (iVar21 == 0) {
            if ((uVar29 & 0xffffffff) == 0) goto LAB_8294cee8;
LAB_8294cf18:
            if ((uVar29 & 0xffffffff) == 1) goto LAB_8294cdc0;
          }
          else {
            if ((uVar29 & 0xffffffff) == 1) {
LAB_8294cee8:
              iVar23 = fn_82963A30(pvVar22,uVar26 | 0x70b00000,(uint)(uVar10 << 1),uVar26,0);
              uVar20 = (ulonglong)iVar23;
              if ((longlong)uVar20 < 0) goto LAB_8294cd58;
              if (iVar21 == 0) goto LAB_8294cf18;
            }
            if ((uVar29 & 0xffffffff) == 0) {
LAB_8294cdc0:
              iVar21 = fn_82963A30(pvVar22,uVar26 | 0x70c00000,(uint)(uVar10 << 1),uVar26,0);
              uVar20 = (ulonglong)iVar21;
              if ((longlong)uVar20 < 0) goto LAB_8294cd58;
            }
          }
          uVar20 = fn_829632F0((int)pvVar22,*(uint *)(param_1 + 0x104));
          if ((longlong)uVar20 < 0) goto LAB_8294cd58;
          lVar19 = (uVar11 & 0xfffff) * 4;
          memcpy(*(undefined4 *)((int)pvVar22 + 0x10),
                 *(undefined4 *)(*(int *)(param_1 + 0x104) + 0x10),lVar19);
          memcpy(*(undefined4 *)((int)pvVar22 + 8),(uVar29 & 0xfffffff) * 0x10 + (uVar18 - 0x170),
                 lVar19);
          memcpy(lVar19 + (ulonglong)*(uint *)((int)pvVar22 + 8),
                 (uVar18 - 0x160) + (uVar29 & 0xfffffff) * -0x10,lVar19);
          iVar21 = *(int *)(param_1 + 0x14);
          iVar23 = *(int *)(**(int **)((int)pvVar22 + 8) * 4 + iVar21);
          iVar28 = *(int *)(**(int **)((int)pvVar22 + 0x10) * 4 + iVar21);
          iVar21 = *(int *)(*(int *)((int)lVar19 + (int)*(int **)((int)pvVar22 + 8)) * 4 + iVar21);
          if (((*(int *)(iVar28 + 4) == *(int *)(iVar23 + 4)) &&
              (*(int *)(iVar28 + 0xc) == *(int *)(iVar23 + 0xc))) ||
             ((*(int *)(iVar28 + 4) == *(int *)(iVar21 + 4) &&
              (*(int *)(iVar28 + 0xc) == *(int *)(iVar21 + 0xc))))) goto LAB_8294cd54;
          if (param_2 != (undefined4 *)0x0) {
            *param_2 = pvVar22;
            *param_4 = 0;
            return uVar20;
          }
          goto LAB_8294cb34;
        }
LAB_8294cd3c:
        uVar20 = uVar20 + 4;
      } while ((uVar20 & 0xffffffff) < 8);
      uVar29 = uVar29 + 1;
    } while ((uVar29 & 0xffffffff) < 2);
LAB_8294cd54:
    uVar20 = 1;
LAB_8294cd58:
    if (pvVar22 != (void *)0x0) {
      fn_82BA02A8();
      fn_829639F0((uint)pvVar22);
    }
  }
  else {
    lVar12 = (uVar11 & 0xfffff) * 4;
    lVar13 = (uVar11 & 0xfffff) * 2;
    iVar21 = 0;
    lVar27 = lVar12;
    uVar29 = uVar10;
    do {
      iVar2 = (int)((lVar13 + lVar19 & 0xffffffffU) << 2);
      iVar23 = *(int *)(*(int *)(param_1 + 0x104) + 8);
      iVar28 = *(int *)(*(int *)(iVar23 + (int)lVar27) * 4 + *(int *)(param_1 + 0x14));
      iVar23 = *(int *)(*(int *)(iVar2 + iVar23) * 4 + *(int *)(param_1 + 0x14));
      if (((((*(uint *)(*(int *)(*(int *)(iVar28 + 4) * 4 + *(int *)(param_1 + 0x10)) + 4) & 0x100)
             == 0) || (*(double *)(iVar28 + 0x20) != 0.0)) || (*(int *)(iVar28 + 8) != -1)) ||
         (iVar28 = *(int *)(*(int *)(param_1 + 0x104) + 8),
         *(int *)(iVar28 + iVar2) != *(int *)(iVar28 + iVar21))) {
        bVar15 = true;
      }
      else {
        bVar14 = true;
      }
      if ((((*(uint *)(*(int *)(*(int *)(iVar23 + 4) * 4 + *(int *)(param_1 + 0x10)) + 4) & 0x100)
            == 0) || (*(double *)(iVar23 + 0x20) != 0.0)) ||
         ((*(int *)(iVar23 + 8) != -1 ||
          (iVar23 = *(int *)(*(int *)(param_1 + 0x104) + 8),
          *(int *)(iVar23 + (int)lVar27) != *(int *)(iVar23 + iVar21))))) {
        bVar17 = true;
      }
      else {
        bVar16 = true;
      }
      lVar19 = lVar19 + 1;
      iVar21 = iVar21 + 4;
      lVar27 = lVar27 + 4;
      uVar29 = uVar29 - 1;
    } while (uVar29 != 0);
    if ((!bVar14) || (bVar15)) {
      if ((!bVar16) || (bVar17)) goto LAB_8294cb54;
      if (param_2 != (undefined4 *)0x0) {
        return 1;
      }
      iVar21 = fn_82963998(0x74);
      if (iVar21 != 0) {
        pvVar22 = (void *)fn_829632A0();
      }
      if (pvVar22 != (void *)0x0) {
        uVar24 = uVar26 | 0x70c00000;
        goto LAB_8294caa4;
      }
    }
    else {
      iVar21 = fn_82963998(0x74);
      if (iVar21 != 0) {
        pvVar22 = (void *)fn_829632A0();
      }
      if (pvVar22 != (void *)0x0) {
        uVar24 = uVar26 | 0x70b00000;
LAB_8294caa4:
        iVar21 = fn_82963A30(pvVar22,uVar24,(uint)lVar13,uVar26,0);
        uVar20 = (ulonglong)iVar21;
        if ((-1 < (longlong)uVar20) &&
           (uVar20 = fn_829632F0((int)pvVar22,*(uint *)(param_1 + 0x104)), -1 < (longlong)uVar20)) {
          memcpy(*(undefined4 *)((int)pvVar22 + 0x10),
                 *(undefined4 *)(*(int *)(param_1 + 0x104) + 0x10),lVar12);
          memcpy(*(undefined4 *)((int)pvVar22 + 8),*(undefined4 *)(*(int *)(param_1 + 0x104) + 8),
                 lVar12);
          if (bVar14) {
            lVar19 = (ulonglong)*(uint *)(*(int *)(param_1 + 0x104) + 8) + lVar12;
          }
          else {
            lVar19 = (uVar11 & 0xfffff) * 8 + (ulonglong)*(uint *)(*(int *)(param_1 + 0x104) + 8);
          }
          memcpy(lVar12 + (ulonglong)*(uint *)((int)pvVar22 + 8),lVar19,lVar12);
LAB_8294cb34:
          iVar21 = fn_82963D50(*(void **)(*(int *)(param_1 + 0x100) * 4 + *(int *)(param_1 + 0x18)),
                               pvVar22);
          uVar20 = (ulonglong)iVar21;
        }
        goto LAB_8294cd58;
      }
    }
    uVar20 = 0xffffffff8007000e;
  }
  return uVar20;
}
