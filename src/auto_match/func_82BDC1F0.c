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

extern int fn_82A1EFC0();
extern unsigned int fn_82A1F2F8();
extern int fn_82BD7B10();
extern int fn_82BDA7C0();
extern int fn_82BDBD58();
extern int fn_82BDBE00();
extern void fn_82BDBFE0();
extern void fn_82BDC0B0();
extern unsigned int lbl_83171E48;
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_15 */

undefined8 fn_82BDC1F0(int *param_1)

{
  uint uVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  byte *pbVar8;
  undefined2 *puVar9;
  int *piVar11;
  longlong lVar10;
  undefined8 uVar12;
  byte bVar13;
  longlong lVar14;
  longlong lVar15;
  ulonglong uVar16;
  uint uVar17;
  ulonglong uVar18;
  int *piVar19;
  int *piVar20;
  uint uVar21;
  
  uVar12 = 0;
  uVar21 = 0;
  bVar13 = 0;
  uVar5 = fn_82A1F2F8();
  puVar3 = (undefined4 *)param_1[0x1d];
  piVar20 = param_1 + 0x1d;
  param_1[5] = param_1[5] + (uVar5 - param_1[4]);
  while (puVar3 != (undefined4 *)0x0) {
    piVar11 = (int *)*puVar3;
    if ((((*piVar11 == 0x103) || (piVar11[6] != 0)) || ((uint)param_1[3] <= uVar21)) ||
       (param_1[5] < 0x14)) break;
    iVar6 = piVar11[5];
    if (*piVar11 == 0) {
      if (iVar6 == 1) {
        uVar16 = (ulonglong)(uint)piVar11[2];
        uVar1 = piVar11[3] << 1;
        uVar17 = uVar1 | (uint)piVar11[3] >> 0x1f;
        uVar18 = (longlong)((int)uVar17 >> 2) + (ulonglong)((int)uVar17 < 0 && (uVar1 & 2) != 0);
        lVar15 = uVar18 * 3 + uVar16;
        memcpy(lVar15,uVar16,uVar18);
        lVar14 = uVar18 * 7 + uVar16;
        memcpy(lVar14,uVar18 + uVar16,uVar18);
        lVar10 = (uVar18 & 0x7fffffff) << 1;
        fn_82BDA7C0(1,lVar15,uVar16,lVar10,param_1 + 6);
        fn_82BDA7C0(1,lVar14,(uVar18 & 0x3fffffff) * 4 + uVar16,lVar10,param_1 + 6);
LAB_82bdc398:
        piVar11[5] = 0;
        iVar6 = piVar11[3] << 2;
        piVar11[3] = iVar6;
        goto LAB_82bdc3a8;
      }
      if (iVar6 == 2) {
        iVar6 = piVar11[3];
        pbVar8 = (byte *)(piVar11[2] + iVar6);
        puVar9 = (undefined2 *)(iVar6 * 4 + piVar11[2]);
        for (; iVar6 != 0; iVar6 = iVar6 + -1) {
          pbVar8 = pbVar8 + -1;
          uVar2 = *(undefined2 *)(&lbl_83171E48 + (uint)*pbVar8 * 2);
          puVar9[-1] = uVar2;
          puVar9 = puVar9 + -2;
          *puVar9 = uVar2;
        }
        goto LAB_82bdc398;
      }
    }
    else {
      if ((iVar6 == 1) || (iVar6 == 2)) {
        piVar11[5] = 0;
        piVar11[3] = piVar11[3] << 2;
      }
      fn_82A1EFC0(piVar11[2],0,piVar11[3]);
      iVar6 = piVar11[3];
      bVar13 = 1;
      *piVar11 = 0;
LAB_82bdc3a8:
      piVar11[1] = iVar6;
    }
    iVar6 = fn_82BDBD58(param_1,piVar11);
    bVar13 = -(iVar6 == 0) & bVar13;
    fn_82BDBE00(param_1,piVar11,bVar13);
    if ((param_1[0x24] == 1) && (uVar17 = 0, param_1[0x22] != 0)) {
      piVar7 = param_1 + 0x16;
      do {
        uVar1 = ((int)piVar11 - param_1[0x21]) / 0x1c;
        if (uVar1 < (uint)param_1[3]) {
          piVar19 = (int *)(uVar1 * 8 + *piVar7);
        }
        else {
          piVar19 = (int *)0x0;
        }
        iVar6 = *piVar19;
        fn_82A1EFC0(iVar6,0,0x18);
        *(int *)(iVar6 + 8) = piVar11[2];
        *(int *)(iVar6 + 0xc) = piVar11[3];
        fn_82BDC0B0(param_1,uVar17,piVar19);
        uVar17 = uVar17 + 1;
        piVar7 = piVar7 + 1;
        piVar11[6] = piVar11[6] + 1;
      } while (uVar17 < (uint)param_1[0x22]);
    }
    iVar6 = *piVar20;
    if (iVar6 != 0) {
      if (iVar6 == param_1[0x1e]) {
        param_1[0x1e] = 0;
      }
      *piVar20 = *(int *)(iVar6 + 4);
      *(undefined4 *)(iVar6 + 4) = 0;
    }
    if (piVar11[6] == 0) {
      fn_82BDBFE0(param_1,puVar3);
    }
    uVar17 = param_1[5];
    uVar21 = uVar21 + 1;
    param_1[4] = uVar5;
    param_1[5] = (int)((ulonglong)uVar17 - 0x14);
    if ((longlong)((ulonglong)uVar17 - 0x14) < 0) {
      param_1[5] = 0;
    }
    puVar3 = (undefined4 *)*piVar20;
  }
  uVar21 = 0;
  if (param_1[0x22] != 0) {
    piVar20 = param_1 + 0x14;
    do {
      iVar6 = *(int *)param_1[1] * 3 + *(int *)(*(int *)(*piVar20 + 0x18) + 0xc);
      uVar12 = fn_82BD7B10(*piVar20,*(undefined4 *)((iVar6 + 0x56) * 4 + *param_1),
                           *(undefined4 *)((iVar6 + 0x4a) * 4 + *param_1));
      uVar5 = 0;
      piVar11 = (int *)(*piVar20 + 0x10);
      do {
        if ((piVar11[-2] != 0) && (*piVar11 == 1)) goto LAB_82bdc568;
        uVar5 = uVar5 + 1;
        piVar11 = piVar11 + 1;
      } while (uVar5 < 2);
      param_1[0x24] = 0;
LAB_82bdc568:
      uVar21 = uVar21 + 1;
      piVar20 = piVar20 + 1;
    } while (uVar21 < (uint)param_1[0x22]);
    if ((int)uVar12 < 0) {
      return uVar12;
    }
  }
  uVar21 = 0;
  if (param_1[0x22] != 0) {
    do {
      piVar11 = param_1 + uVar21 * 2 + 0x19;
      piVar20 = (int *)param_1[uVar21 * 2 + 0x19];
      while (piVar20 != (int *)0x0) {
        piVar20 = (int *)*piVar20;
        if (uVar21 == 2) {
          uVar5 = ((int)piVar20 - param_1[0x21]) / 0x1c;
        }
        else {
          uVar5 = ((int)piVar20 - param_1[uVar21 + 0x1f]) / 0x18;
        }
        if (uVar5 < (uint)param_1[3]) {
          piVar7 = (int *)(uVar5 * 8 + param_1[0x18]);
        }
        else {
          piVar7 = (int *)0x0;
        }
        iVar6 = *piVar7;
        if ((*piVar20 == 0x103) || (*(int *)(iVar6 + 0x18) == 0)) break;
        iVar4 = *piVar11;
        if (iVar4 != 0) {
          if (iVar4 == param_1[uVar21 * 2 + 0x1a]) {
            param_1[uVar21 * 2 + 0x1a] = 0;
          }
          *piVar11 = *(int *)(iVar4 + 4);
          *(undefined4 *)(iVar4 + 4) = 0;
        }
        lVar10 = (ulonglong)*(uint *)(iVar6 + 0x18) - 1;
        *(int *)(iVar6 + 0x18) = (int)lVar10;
        if (lVar10 == 0) {
          fn_82BDBFE0(param_1,piVar7);
        }
        piVar20 = (int *)*piVar11;
      }
      uVar21 = uVar21 + 1;
    } while (uVar21 < (uint)param_1[0x22]);
  }
  return uVar12;
}
