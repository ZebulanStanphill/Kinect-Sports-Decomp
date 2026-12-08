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

extern int fn_82549960();
extern int fn_825A2210();
extern void fn_8265C9E0();

/* WARNING: Inlined function: __savegprlr_25 */

undefined8 fn_8257FC80(uint *param_1,undefined8 param_2,uint param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  ulonglong uVar3;
  uint uVar4;
  longlong lVar5;
  uint *puVar6;
  uint *puVar7;
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  
  puVar6 = param_1 + 1;
  lVar5 = 4;
  puVar7 = puVar6;
  do {
    if ((int *)*puVar7 != (int *)0x0) {
      (**(code **)(*(int *)*puVar7 + 8))();
      puVar1 = (undefined4 *)*puVar7;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(puVar1,1);
      }
      *puVar7 = 0;
    }
    lVar5 = lVar5 + -1;
    puVar7 = puVar7 + 0xc;
  } while (lVar5 != 0);
  if ((int *)*puVar6 != (int *)0x0) {
    (**(code **)(*(int *)*puVar6 + 8))();
    puVar1 = (undefined4 *)*puVar6;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)(puVar1,1);
    }
  }
  uVar3 = 0x200;
  fn_8265C9E0(0x200);
  if ((uVar3 & 0xffffffff) == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = fn_82549960();
  }
  *puVar6 = uVar4;
  param_1[0xc] = param_3;
  param_1[9] = 0;
  uVar2 = *param_1;
  param_1[2] = 0x3f800000;
  (**(code **)(**(int **)(uVar4 + 0x1b0) + 0x18))(*(int **)(uVar4 + 0x1b0),auStack_50);
  (**(code **)(**(int **)(*puVar6 + 0x1b0) + 0x1c))(*(int **)(*puVar6 + 0x1b0),auStack_60);
  fn_825A2210((ulonglong)uVar2 + 0xc0,auStack_50,auStack_60);
  return 0;
}
