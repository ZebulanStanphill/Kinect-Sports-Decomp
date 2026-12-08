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

/* WARNING: Inlined function: __savegprlr_27 */

void fn_82F1C150(int param_1,int param_2,int param_3,int param_4,short *param_5,short *param_6,
                undefined4 *param_7,int param_8)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  short sVar5;
  undefined2 *puVar6;
  short *psVar7;
  undefined2 *puVar8;
  undefined1 *puVar9;
  longlong lVar10;
  longlong lVar11;
  int in_stack_00000054;
  
  uVar2 = *param_7;
  lVar10 = 0x3f;
  uVar3 = param_7[1];
  *param_5 = (short)param_7[10] * *param_6;
  psVar7 = param_5;
  do {
    psVar7 = psVar7 + 1;
    sVar1 = *(short *)(((int)param_6 - (int)param_5) + (int)psVar7);
    if (sVar1 == 0) {
      *psVar7 = 0;
    }
    else {
      sVar5 = (short)uVar3;
      if (sVar1 < 1) {
        sVar5 = -(short)uVar3;
      }
      *psVar7 = sVar1 * (short)uVar2 + sVar5;
    }
    lVar10 = lVar10 + -1;
  } while (lVar10 != 0);
  (**(code **)(param_1 + 0x1f98))(param_4,param_5,8,0xff);
  if (param_8 != 0) {
    puVar8 = (undefined2 *)(param_4 + -2);
    puVar6 = (undefined2 *)(param_8 + -2);
    lVar10 = 8;
    do {
      puVar8 = puVar8 + 1;
      puVar6 = puVar6 + 1;
      *puVar6 = *puVar8;
      lVar10 = lVar10 + -1;
    } while (lVar10 != 0);
    puVar8 = (undefined2 *)(param_4 + 0xe);
    lVar10 = 8;
    puVar6 = (undefined2 *)(in_stack_00000054 * 2 + param_8 + -2);
    do {
      puVar8 = puVar8 + 1;
      puVar6 = puVar6 + 1;
      *puVar6 = *puVar8;
      lVar10 = lVar10 + -1;
    } while (lVar10 != 0);
    puVar8 = (undefined2 *)(param_4 + 0x1e);
    puVar6 = (undefined2 *)(in_stack_00000054 * 4 + param_8 + -2);
    lVar10 = 8;
    do {
      puVar8 = puVar8 + 1;
      puVar6 = puVar6 + 1;
      *puVar6 = *puVar8;
      lVar10 = lVar10 + -1;
    } while (lVar10 != 0);
    puVar8 = (undefined2 *)(param_4 + 0x2e);
    lVar10 = 8;
    puVar6 = (undefined2 *)(in_stack_00000054 * 6 + param_8 + -2);
    do {
      puVar8 = puVar8 + 1;
      puVar6 = puVar6 + 1;
      *puVar6 = *puVar8;
      lVar10 = lVar10 + -1;
    } while (lVar10 != 0);
    puVar8 = (undefined2 *)(param_4 + 0x3e);
    puVar6 = (undefined2 *)(in_stack_00000054 * 8 + param_8 + -2);
    lVar10 = 8;
    do {
      puVar8 = puVar8 + 1;
      puVar6 = puVar6 + 1;
      *puVar6 = *puVar8;
      lVar10 = lVar10 + -1;
    } while (lVar10 != 0);
    puVar8 = (undefined2 *)(param_4 + 0x4e);
    lVar10 = 8;
    puVar6 = (undefined2 *)(in_stack_00000054 * 10 + param_8 + -2);
    do {
      puVar8 = puVar8 + 1;
      puVar6 = puVar6 + 1;
      *puVar6 = *puVar8;
      lVar10 = lVar10 + -1;
    } while (lVar10 != 0);
    puVar8 = (undefined2 *)(param_4 + 0x5e);
    lVar10 = 8;
    puVar6 = (undefined2 *)(in_stack_00000054 * 0xc + param_8 + -2);
    do {
      puVar8 = puVar8 + 1;
      puVar6 = puVar6 + 1;
      *puVar6 = *puVar8;
      lVar10 = lVar10 + -1;
    } while (lVar10 != 0);
    puVar8 = (undefined2 *)(param_4 + 0x6e);
    puVar6 = (undefined2 *)(in_stack_00000054 * 0xe + param_8 + -2);
    lVar10 = 8;
    do {
      puVar8 = puVar8 + 1;
      puVar6 = puVar6 + 1;
      *puVar6 = *puVar8;
      lVar10 = lVar10 + -1;
    } while (lVar10 != 0);
  }
  if ((*(int *)(param_1 + 0xaf0) == 0) || (*(int *)(param_1 + 0xaf0) == 4)) {
    lVar10 = 8;
    iVar4 = param_2;
    do {
      puVar9 = (undefined1 *)(iVar4 + -1);
      lVar11 = 8;
      do {
        puVar9 = puVar9 + 1;
        *puVar9 = 0x80;
        lVar11 = lVar11 + -1;
      } while (lVar11 != 0);
      lVar10 = lVar10 + -1;
      iVar4 = iVar4 + param_3;
    } while (lVar10 != 0);
  }
  (**(code **)(param_1 + 0x1fb4))(param_1,param_2,param_4,param_3,8);
  return;
}
