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

extern unsigned char fn_82788788();

/* WARNING: Inlined function: __savegprlr_21 */

void fn_82789240(int *param_1,ulonglong param_2,ulonglong param_3,undefined8 param_4)

{
  unsigned int stack0x00000028 = 0;

  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  uchar uVar9;
  uint uVar10;
  uint *puVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  uint uVar14;
  longlong lVar15;
  longlong lVar16;
  undefined8 uStack00000028;
  uint auStack_1a0 [80];
  
  if ((param_3 - param_2 & 0xffffffff) < 2) {
    return;
  }
  puVar11 = auStack_1a0;
  uStack00000028 = param_4;
  do {
    while( true ) {
      uVar8 = (uint)param_2;
      uVar7 = (uint)param_3;
      uVar10 = uVar7 - uVar8;
      if ((int)uVar10 < 10) break;
      iVar1 = *param_1;
      uVar12 = param_2 + 1;
      uVar13 = param_3 - 1;
      iVar4 = (int)(((longlong)((int)uVar10 >> 1) +
                     (ulonglong)((int)uVar10 < 0 && (uVar10 & 1) != 0) + param_2 & 0xffffffff) << 2)
      ;
      iVar3 = (int)((param_2 & 0x3fffffff) << 2);
      uVar2 = *(undefined4 *)(iVar3 + iVar1);
      lVar16 = (uVar12 & 0x3fffffff) << 2;
      lVar15 = (uVar13 & 0x3fffffff) << 2;
      *(undefined4 *)(iVar3 + iVar1) = *(undefined4 *)(iVar4 + iVar1);
      *(undefined4 *)(iVar4 + iVar1) = uVar2;
      iVar1 = *param_1;
      iVar4 = (int)lVar16;
      iVar5 = (int)lVar15;
      uVar9 = fn_82788788(&stack0x00000028,*(uint *)(iVar5 + iVar1),*(uint *)(iVar4 + iVar1));
      if (uVar9 != '\0') {
        uVar2 = *(undefined4 *)(iVar5 + iVar1);
        *(undefined4 *)(iVar5 + iVar1) = *(undefined4 *)(iVar4 + iVar1);
        *(undefined4 *)(iVar4 + iVar1) = uVar2;
      }
      iVar1 = *param_1;
      uVar9 = fn_82788788(&stack0x00000028,*(uint *)(iVar3 + iVar1),*(uint *)(iVar4 + iVar1));
      if (uVar9 != '\0') {
        uVar2 = *(undefined4 *)(iVar3 + iVar1);
        *(undefined4 *)(iVar3 + iVar1) = *(undefined4 *)(iVar4 + iVar1);
        *(undefined4 *)(iVar4 + iVar1) = uVar2;
      }
      iVar1 = *param_1;
      uVar9 = fn_82788788(&stack0x00000028,*(uint *)(iVar5 + iVar1),*(uint *)(iVar3 + iVar1));
      if (uVar9 != '\0') {
        uVar2 = *(undefined4 *)(iVar5 + iVar1);
        *(undefined4 *)(iVar5 + iVar1) = *(undefined4 *)(iVar3 + iVar1);
        *(undefined4 *)(iVar3 + iVar1) = uVar2;
      }
      while( true ) {
        iVar1 = *param_1;
        do {
          lVar16 = lVar16 + 4;
          uVar10 = *(uint *)(iVar3 + iVar1);
          uVar12 = uVar12 + 1;
          uVar9 = fn_82788788(&stack0x00000028,*(uint *)((int)lVar16 + iVar1),uVar10);
        } while (uVar9 != '\0');
        do {
          lVar15 = lVar15 + -4;
          uVar13 = uVar13 - 1;
          uVar9 = fn_82788788(&stack0x00000028,uVar10,*(uint *)((int)lVar15 + iVar1));
        } while (uVar9 != '\0');
        uVar14 = (uint)uVar13;
        uVar10 = (uint)uVar12;
        if ((int)uVar14 < (int)uVar10) break;
        lVar15 = (uVar13 & 0x3fffffff) << 2;
        lVar16 = (uVar12 & 0x3fffffff) << 2;
        uVar2 = *(undefined4 *)((int)lVar16 + iVar1);
        *(undefined4 *)((int)lVar16 + iVar1) = *(undefined4 *)((int)lVar15 + iVar1);
        *(undefined4 *)((int)lVar15 + iVar1) = uVar2;
      }
      iVar4 = (int)((uVar13 & 0xffffffff) << 2);
      uVar2 = *(undefined4 *)(iVar3 + iVar1);
      *(undefined4 *)(iVar3 + iVar1) = *(undefined4 *)(iVar4 + iVar1);
      *(undefined4 *)(iVar4 + iVar1) = uVar2;
      if ((int)(uVar7 - uVar10) < (int)(uVar14 - uVar8)) {
        *puVar11 = uVar8;
        puVar11[1] = uVar14;
        uVar13 = param_3;
        param_2 = uVar12;
      }
      else {
        puVar11[1] = uVar7;
        *puVar11 = uVar10;
      }
      param_3 = uVar13;
      puVar11 = puVar11 + 2;
    }
LAB_8278943c:
    uVar13 = param_2;
    param_2 = uVar13 + 1;
    if ((int)param_2 < (int)uVar7) {
      while( true ) {
        iVar1 = (int)((uVar13 & 0x3fffffff) << 2);
        puVar6 = (undefined4 *)(iVar1 + *param_1);
        uVar9 = fn_82788788(&stack0x00000028,puVar6[1],*(uint *)(iVar1 + *param_1));
        if (uVar9 == '\0') break;
        uVar2 = puVar6[1];
        puVar6[1] = *puVar6;
        *puVar6 = uVar2;
        if ((uint)uVar13 == uVar8) break;
        uVar13 = uVar13 - 1;
      }
      goto LAB_8278943c;
    }
    if (puVar11 <= auStack_1a0) {
      return;
    }
    param_2 = (ulonglong)puVar11[-2];
    param_3 = (ulonglong)puVar11[-1];
    puVar11 = puVar11 + -2;
  } while( true );
}
