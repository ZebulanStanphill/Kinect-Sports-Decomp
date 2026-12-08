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

/* WARNING: Inlined function: __savegprlr_22 */

void fn_827B39D0(int *param_1,ulonglong param_2,ulonglong param_3,code *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  char cVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint *puVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  uint uVar14;
  longlong lVar15;
  longlong lVar16;
  uint auStack_1a0 [82];
  
  if ((param_3 - param_2 & 0xffffffff) < 2) {
    return;
  }
  puVar11 = auStack_1a0;
  do {
    while( true ) {
      uVar7 = (uint)param_2;
      uVar6 = (uint)param_3;
      uVar9 = uVar6 - uVar7;
      if ((int)uVar9 < 10) break;
      iVar1 = *param_1;
      uVar12 = param_2 + 1;
      uVar13 = param_3 - 1;
      iVar5 = (int)(((longlong)((int)uVar9 >> 1) + (ulonglong)((int)uVar9 < 0 && (uVar9 & 1) != 0) +
                     param_2 & 0xffffffff) << 2);
      iVar4 = (int)((param_2 & 0x3fffffff) << 2);
      uVar3 = *(undefined4 *)(iVar4 + iVar1);
      lVar16 = (uVar12 & 0x3fffffff) << 2;
      lVar15 = (uVar13 & 0x3fffffff) << 2;
      *(undefined4 *)(iVar4 + iVar1) = *(undefined4 *)(iVar5 + iVar1);
      *(undefined4 *)(iVar5 + iVar1) = uVar3;
      iVar1 = (int)lVar16;
      iVar5 = (int)lVar15;
      cVar8 = (*param_4)(*(undefined4 *)(iVar5 + *param_1),*(undefined4 *)(iVar1 + *param_1));
      if (cVar8 != '\0') {
        iVar2 = *param_1;
        uVar3 = *(undefined4 *)(iVar5 + iVar2);
        *(undefined4 *)(iVar5 + iVar2) = *(undefined4 *)(iVar1 + iVar2);
        *(undefined4 *)(iVar1 + iVar2) = uVar3;
      }
      cVar8 = (*param_4)(*(undefined4 *)(iVar4 + *param_1),*(undefined4 *)(iVar1 + *param_1));
      if (cVar8 != '\0') {
        iVar2 = *param_1;
        uVar3 = *(undefined4 *)(iVar4 + iVar2);
        *(undefined4 *)(iVar4 + iVar2) = *(undefined4 *)(iVar1 + iVar2);
        *(undefined4 *)(iVar1 + iVar2) = uVar3;
      }
      cVar8 = (*param_4)(*(undefined4 *)(iVar5 + *param_1),*(undefined4 *)(iVar4 + *param_1));
      if (cVar8 != '\0') {
        iVar1 = *param_1;
        uVar3 = *(undefined4 *)(iVar5 + iVar1);
        *(undefined4 *)(iVar5 + iVar1) = *(undefined4 *)(iVar4 + iVar1);
        *(undefined4 *)(iVar4 + iVar1) = uVar3;
      }
      while( true ) {
        do {
          lVar16 = lVar16 + 4;
          uVar12 = uVar12 + 1;
          cVar8 = (*param_4)(*(undefined4 *)((int)lVar16 + *param_1),
                             *(undefined4 *)(iVar4 + *param_1));
        } while (cVar8 != '\0');
        do {
          lVar15 = lVar15 + -4;
          uVar13 = uVar13 - 1;
          cVar8 = (*param_4)(*(undefined4 *)(iVar4 + *param_1),
                             *(undefined4 *)((int)lVar15 + *param_1));
        } while (cVar8 != '\0');
        iVar1 = *param_1;
        uVar14 = (uint)uVar13;
        uVar9 = (uint)uVar12;
        if ((int)uVar14 < (int)uVar9) break;
        lVar15 = (uVar13 & 0x3fffffff) << 2;
        lVar16 = (uVar12 & 0x3fffffff) << 2;
        uVar3 = *(undefined4 *)((int)lVar16 + iVar1);
        *(undefined4 *)((int)lVar16 + iVar1) = *(undefined4 *)((int)lVar15 + iVar1);
        *(undefined4 *)((int)lVar15 + iVar1) = uVar3;
      }
      iVar5 = (int)((uVar13 & 0xffffffff) << 2);
      uVar3 = *(undefined4 *)(iVar4 + iVar1);
      *(undefined4 *)(iVar4 + iVar1) = *(undefined4 *)(iVar5 + iVar1);
      *(undefined4 *)(iVar5 + iVar1) = uVar3;
      if ((int)(uVar6 - uVar9) < (int)(uVar14 - uVar7)) {
        *puVar11 = uVar7;
        puVar11[1] = uVar14;
        uVar13 = param_3;
        param_2 = uVar12;
      }
      else {
        puVar11[1] = uVar6;
        *puVar11 = uVar9;
      }
      param_3 = uVar13;
      puVar11 = puVar11 + 2;
    }
LAB_827b3be4:
    uVar13 = param_2;
    param_2 = uVar13 + 1;
    if ((int)param_2 < (int)uVar6) {
      while( true ) {
        iVar1 = (int)((uVar13 & 0x3fffffff) << 2);
        puVar10 = (undefined4 *)(*param_1 + iVar1);
        cVar8 = (*param_4)(puVar10[1],*puVar10);
        if (cVar8 == '\0') break;
        puVar10 = (undefined4 *)(*param_1 + iVar1);
        uVar3 = puVar10[1];
        puVar10[1] = *puVar10;
        *puVar10 = uVar3;
        if ((uint)uVar13 == uVar7) break;
        uVar13 = uVar13 - 1;
      }
      goto LAB_827b3be4;
    }
    if (puVar11 <= auStack_1a0) {
      return;
    }
    param_2 = (ulonglong)puVar11[-2];
    param_3 = (ulonglong)puVar11[-1];
    puVar11 = puVar11 + -2;
  } while( true );
}
