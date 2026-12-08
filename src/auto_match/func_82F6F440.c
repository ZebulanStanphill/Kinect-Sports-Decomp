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

extern int _errno();
extern int _invalid_parameter_noinfo();
extern int trapWord();

/* WARNING: Inlined function: __savegprlr_21 */

void fn_82F6F440(ulonglong param_1,uint param_2,ulonglong param_3,code *param_4,undefined8 param_5)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  ulonglong uVar7;
  undefined1 *puVar9;
  ulonglong uVar8;
  longlong lVar10;
  uint *puVar11;
  uint *puVar12;
  uint *puVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  uint auStack_164 [32];
  uint auStack_e4 [33];
  
  if (((((param_1 & 0xffffffff) == 0) && (param_2 != 0)) || ((param_3 & 0xffffffff) == 0)) ||
     (param_4 == (code *)0x0)) {
    puVar5 = (undefined4 *)_errno();
    *puVar5 = 0x16;
    _invalid_parameter_noinfo();
  }
  else if (1 < param_2) {
    lVar10 = 0;
    puVar12 = auStack_e4;
    uVar14 = (longlong)(int)(param_2 - 1) * (longlong)(int)param_3 + param_1;
    puVar11 = auStack_164;
LAB_82f6f4bc:
    while( true ) {
      trapWord(6,param_3,0);
      uVar7 = (uVar14 - param_1 & 0xffffffff) / (param_3 & 0xffffffff) + 1;
      if ((uVar7 & 0xffffffff) < 9) break;
      uVar7 = (longlong)(int)((uint)uVar7 >> 1) * (longlong)(int)param_3 + param_1;
      iVar6 = (*param_4)(param_5,param_1,uVar7);
      uVar3 = (uint)param_1;
      if ((0 < iVar6) && ((param_1 & 0xffffffff) != (uVar7 & 0xffffffff))) {
        iVar6 = uVar3 - (int)uVar7;
        uVar15 = uVar7;
        uVar16 = param_3;
        do {
          puVar9 = (undefined1 *)uVar15;
          uVar1 = puVar9[iVar6];
          puVar9[iVar6] = *puVar9;
          *puVar9 = uVar1;
          uVar15 = uVar15 + 1;
          uVar16 = uVar16 - 1;
        } while (uVar16 != 0);
      }
      iVar6 = (*param_4)(param_5,param_1,uVar14);
      uVar2 = (uint)uVar14;
      if ((0 < iVar6) && ((param_1 & 0xffffffff) != (uVar14 & 0xffffffff))) {
        uVar15 = uVar14;
        uVar16 = param_3;
        do {
          puVar9 = (undefined1 *)uVar15;
          uVar1 = puVar9[uVar3 - uVar2];
          puVar9[uVar3 - uVar2] = *puVar9;
          *puVar9 = uVar1;
          uVar15 = uVar15 + 1;
          uVar16 = uVar16 - 1;
        } while (uVar16 != 0);
      }
      iVar6 = (*param_4)(param_5,uVar7,uVar14);
      uVar15 = uVar14;
      uVar16 = param_1;
      if ((0 < iVar6) && ((uVar7 & 0xffffffff) != (uVar14 & 0xffffffff))) {
        iVar6 = (int)uVar7 - uVar2;
        uVar8 = uVar14;
        uVar17 = param_3;
        do {
          puVar9 = (undefined1 *)uVar8;
          uVar1 = puVar9[iVar6];
          puVar9[iVar6] = *puVar9;
          *puVar9 = uVar1;
          uVar8 = uVar8 + 1;
          uVar17 = uVar17 - 1;
        } while (uVar17 != 0);
      }
LAB_82f6f660:
      if ((uVar16 & 0xffffffff) < (uVar7 & 0xffffffff)) {
        do {
          uVar16 = uVar16 + param_3;
          if ((uVar7 & 0xffffffff) <= (uVar16 & 0xffffffff)) goto LAB_82f6f698;
          iVar6 = (*param_4)(param_5,uVar16,uVar7);
        } while (iVar6 < 1);
        if ((uVar7 & 0xffffffff) <= (uVar16 & 0xffffffff)) goto LAB_82f6f698;
      }
      else {
LAB_82f6f698:
        do {
          uVar16 = uVar16 + param_3;
          if ((uVar14 & 0xffffffff) < (uVar16 & 0xffffffff)) break;
          iVar6 = (*param_4)(param_5,uVar16,uVar7);
        } while (iVar6 < 1);
      }
      do {
        uVar15 = uVar15 - param_3;
        if ((uVar15 & 0xffffffff) <= (uVar7 & 0xffffffff)) break;
        iVar6 = (*param_4)(param_5,uVar15,uVar7);
      } while (0 < iVar6);
      uVar4 = (uint)uVar16;
      if ((uVar16 & 0xffffffff) <= (uVar15 & 0xffffffff)) {
        if ((uVar16 & 0xffffffff) != (uVar15 & 0xffffffff)) {
          iVar6 = uVar4 - (int)uVar15;
          uVar8 = uVar15;
          uVar17 = param_3;
          do {
            puVar9 = (undefined1 *)uVar8;
            uVar1 = puVar9[iVar6];
            puVar9[iVar6] = *puVar9;
            *puVar9 = uVar1;
            uVar8 = uVar8 + 1;
            uVar17 = uVar17 - 1;
          } while (uVar17 != 0);
        }
        if ((uVar7 & 0xffffffff) == (uVar15 & 0xffffffff)) {
          uVar7 = uVar16;
        }
        goto LAB_82f6f660;
      }
      uVar15 = uVar15 + param_3;
      if ((uVar7 & 0xffffffff) < (uVar15 & 0xffffffff)) {
        do {
          uVar15 = uVar15 - param_3;
          if ((uVar15 & 0xffffffff) <= (uVar7 & 0xffffffff)) goto LAB_82f6f764;
          iVar6 = (*param_4)(param_5,uVar15,uVar7);
        } while (iVar6 == 0);
        if ((uVar15 & 0xffffffff) <= (uVar7 & 0xffffffff)) goto LAB_82f6f764;
      }
      else {
LAB_82f6f764:
        do {
          uVar15 = uVar15 - param_3;
          if ((uVar15 & 0xffffffff) <= (param_1 & 0xffffffff)) break;
          iVar6 = (*param_4)(param_5,uVar15,uVar7);
        } while (iVar6 == 0);
      }
      if ((int)((uint)uVar15 - uVar3) < (int)(uVar2 - uVar4)) goto LAB_82f6f7c8;
      if ((param_1 & 0xffffffff) < (uVar15 & 0xffffffff)) {
        puVar12[1] = uVar3;
        lVar10 = lVar10 + 1;
        puVar11[1] = (uint)uVar15;
        puVar12 = puVar12 + 1;
        puVar11 = puVar11 + 1;
      }
      param_1 = uVar16;
      puVar13 = puVar12;
      if ((uVar14 & 0xffffffff) <= (uVar16 & 0xffffffff)) goto LAB_82f6f558;
    }
    puVar13 = puVar12;
    if ((param_1 & 0xffffffff) < (uVar14 & 0xffffffff)) {
      do {
        uVar7 = param_1;
        uVar15 = param_1 + param_3;
        if ((param_1 + param_3 & 0xffffffff) <= (uVar14 & 0xffffffff)) {
          do {
            iVar6 = (*param_4)(param_5,uVar15,uVar7);
            if (0 < iVar6) {
              uVar7 = uVar15;
            }
            uVar15 = uVar15 + param_3;
          } while ((uVar15 & 0xffffffff) <= (uVar14 & 0xffffffff));
        }
        if ((uVar7 & 0xffffffff) != (uVar14 & 0xffffffff)) {
          iVar6 = (int)uVar7 - (int)uVar14;
          uVar7 = uVar14;
          uVar15 = param_3;
          do {
            puVar9 = (undefined1 *)uVar7;
            uVar1 = puVar9[iVar6];
            puVar9[iVar6] = *puVar9;
            *puVar9 = uVar1;
            uVar7 = uVar7 + 1;
            uVar15 = uVar15 - 1;
          } while (uVar15 != 0);
        }
        uVar14 = uVar14 - param_3;
      } while ((param_1 & 0xffffffff) < (uVar14 & 0xffffffff));
    }
    goto LAB_82f6f558;
  }
  return;
LAB_82f6f7c8:
  if ((uVar16 & 0xffffffff) < (uVar14 & 0xffffffff)) {
    puVar12 = puVar12 + 1;
    *puVar12 = uVar4;
    lVar10 = lVar10 + 1;
    puVar11 = puVar11 + 1;
    *puVar11 = uVar2;
  }
  uVar14 = uVar15;
  puVar13 = puVar12;
  if ((uVar15 & 0xffffffff) <= (param_1 & 0xffffffff)) {
LAB_82f6f558:
    lVar10 = lVar10 + -1;
    puVar12 = puVar13 + -1;
    if (lVar10 < 0) {
      return;
    }
    param_1 = (ulonglong)*puVar13;
    uVar14 = (ulonglong)*puVar11;
    puVar11 = puVar11 + -1;
  }
  goto LAB_82f6f4bc;
}
