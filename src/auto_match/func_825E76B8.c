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

extern void fn_82522D98();
extern unsigned int lbl_83265A28;

/* WARNING: Inlined function: __savegprlr_26 */

undefined8 fn_825E76B8(uint *param_1,uint *param_2,undefined4 *param_3)

{
  uint *puVar1;
  undefined8 uVar2;
  uint uVar3;
  uint *puVar4;
  ulonglong uVar5;
  longlong lVar6;
  int iVar7;
  undefined4 *puVar8;
  uint *puVar9;
  int iVar10;
  uint *puVar11;
  uint uVar12;
  int aiStack_c8 [14];
  float fStack_90;
  undefined4 auStack_84 [19];
  
  uVar5 = (ulonglong)*param_1;
  puVar11 = param_1 + 2;
  puVar4 = puVar11;
  if (-1 < (int)*param_1) {
    lVar6 = (uVar5 + 0x12 & 0x3fffffff) << 2;
    do {
      iVar7 = (int)lVar6;
      if (*(uint **)(iVar7 + (int)puVar4) != puVar11) {
        puVar1 = *(uint **)(iVar7 + (int)puVar4);
        do {
          puVar9 = puVar1;
          if ((int)*param_2 <= (int)*puVar9) break;
          puVar4 = puVar9;
          puVar1 = *(uint **)(iVar7 + (int)puVar9);
        } while (*(uint **)(iVar7 + (int)puVar9) != puVar11);
      }
      *(uint **)((int)aiStack_c8 + iVar7) = puVar4;
      uVar5 = uVar5 - 1;
      lVar6 = lVar6 + -4;
    } while (-1 < (longlong)uVar5);
  }
  puVar4 = (uint *)puVar4[0x12];
  if ((puVar4 == puVar11) || (*puVar4 != *param_2)) {
    uVar12 = 0;
    while( true ) {
      lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
      fStack_90 = (float)(lbl_83265A28 & 0x7fffff | 0x3f800000);
      if ((0.5 <= fStack_90 - 1.0) || (0xf < (int)uVar12)) break;
      uVar12 = uVar12 + 1;
    }
    if ((int)*param_1 < (int)uVar12) {
      iVar7 = *param_1 + 1;
      if (iVar7 <= (int)uVar12) {
        iVar10 = (uVar12 - iVar7) + 1;
        puVar8 = auStack_84 + iVar7;
        do {
          puVar8 = puVar8 + 1;
          *puVar8 = puVar11;
          iVar10 = iVar10 + -1;
        } while (iVar10 != 0);
      }
      *param_1 = uVar12;
    }
    uVar3 = param_1[0x25];
    if (*(int *)(uVar3 + 0xc) < 1) {
      puVar11 = (uint *)0x0;
    }
    else {
      iVar7 = *(int *)(uVar3 + 0xc) + -1;
      *(int *)(uVar3 + 0xc) = iVar7;
      puVar11 = *(uint **)(iVar7 * 4 + *(int *)(uVar3 + 0x10));
    }
    puVar4 = puVar11 + 1;
    if (puVar4 != (uint *)0x0) {
      uVar3 = 0x10;
      puVar11[0x10] = 4;
      fn_82522D98(0x10);
      puVar11[0xd] = uVar3;
      puVar11[0xe] = uVar3;
      puVar11[0xf] = uVar3 + 0x10;
      puVar11[0x11] = 0;
    }
    *puVar11 = *param_2;
    if (-1 < (int)uVar12) {
      iVar7 = uVar12 + 1;
      iVar10 = 0x48;
      do {
        puVar8 = (undefined4 *)(*(int *)((int)aiStack_c8 + iVar10) + iVar10);
        *(undefined4 *)(iVar10 + (int)puVar11) = *puVar8;
        iVar10 = iVar10 + 4;
        *puVar8 = puVar11;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
    }
    uVar2 = 1;
    param_1[1] = param_1[1] + 1;
  }
  else {
    puVar4 = puVar4 + 1;
    uVar2 = 0;
  }
  *param_3 = puVar4;
  return uVar2;
}
