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

extern void fn_8268CC00();
extern int fn_8268D008();
extern void fn_8269A240();

/* WARNING: Inlined function: __savegprlr_24 */

ulonglong fn_826F97E8(int param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  void *pvVar1;
  uint uVar2;
  int *piVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  int iVar7;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [24];
  
  uVar4 = 0;
  uVar6 = (ulonglong)*(uint *)(param_1 + 0xa90) - 1;
  if (-1 < (longlong)uVar6) {
    lVar5 = (uVar6 & 0x3fffffff) << 2;
    do {
      piVar3 = *(int **)((int)lVar5 + *(int *)(param_1 + 0xa8c));
      pvVar1 = (void *)piVar3[8];
      fn_8268CC00(auStack_60);
      fn_8269A240(pvVar1,auStack_60);
      fn_8268D008(auStack_60,auStack_70,param_2);
      uVar4 = (**(code **)(*piVar3 + 0x34))(piVar3,auStack_70,param_3,param_4);
      if ((uVar4 & 0xffffffff) != 0) {
        return uVar4;
      }
      uVar6 = uVar6 - 1;
      lVar5 = lVar5 + -4;
    } while (-1 < (longlong)uVar6);
  }
  uVar2 = *(uint *)(param_1 + 0x60);
  uVar6 = (ulonglong)uVar2;
  if (0 < (int)uVar2) {
    iVar7 = uVar2 << 3;
    do {
      piVar3 = *(int **)(iVar7 + *(int *)(param_1 + 0x5c) + -4);
      uVar4 = (**(code **)(*piVar3 + 0x34))(piVar3,param_2,param_3,param_4);
      if ((uVar4 & 0xffffffff) != 0) {
        return uVar4;
      }
      uVar6 = uVar6 - 1;
      iVar7 = iVar7 + -8;
    } while (0 < (longlong)uVar6);
  }
  return uVar4;
}
