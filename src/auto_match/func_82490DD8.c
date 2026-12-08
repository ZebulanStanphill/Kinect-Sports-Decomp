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

extern int fn_82490CB8();

/* WARNING: Inlined function: __savegprlr_25 */

void fn_82490DD8(void *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  longlong lVar7;
  undefined4 *puVar8;
  
  iVar3 = fn_82490CB8(param_1);
  if (iVar3 < 1) {
    lVar7 = 1 - (longlong)iVar3;
    do {
      puVar4 = *(undefined4 **)((int)param_1 + 4);
      puVar6 = *(undefined4 **)((int)param_1 + 0x24);
      uVar1 = *puVar4;
      for (puVar8 = *(undefined4 **)((int)param_1 + 0x20); puVar8 != puVar6; puVar8 = puVar8 + 1) {
        (**(code **)(*(int *)*puVar8 + 0x18))((int *)*puVar8,uVar1,uVar1);
      }
      puVar8 = *(undefined4 **)((int)param_1 + 8);
      puVar6 = puVar4 + 2;
      if (puVar4 + 2 != puVar8) {
        puVar4 = puVar4 + -2;
        do {
          puVar4[2] = *puVar6;
          puVar2 = puVar6 + 1;
          puVar6 = puVar6 + 2;
          puVar4[3] = *puVar2;
          puVar4 = puVar4 + 2;
        } while (puVar6 != puVar8);
      }
      iVar5 = *(int *)((int)param_1 + 8) + -8;
      for (iVar3 = iVar5; iVar3 != *(int *)((int)param_1 + 8); iVar3 = iVar3 + 8) {
      }
      lVar7 = lVar7 + -1;
      *(int *)((int)param_1 + 8) = iVar5;
    } while (lVar7 != 0);
  }
  return;
}
