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

extern int fn_82F1C150();
extern void fn_82F1C568();

/* WARNING: Inlined function: __savegprlr_18 */

void fn_82F1C5D0(int param_1,int param_2,int param_3,ulonglong param_4,undefined8 param_5,
                undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  ulonglong uVar4;
  int iVar5;
  undefined4 in_stack_00000054;
  uint in_stack_0000005c;
  undefined4 in_stack_00000064;
  
  uVar1 = *(uint *)(param_3 + 0x60);
  uVar2 = *(uint *)(param_1 + 0x6d24);
  if (*(int *)(param_1 + 0xa0c) == 0) {
    uVar4 = (ulonglong)in_stack_0000005c + 0x80;
  }
  else {
    uVar4 = (ulonglong)in_stack_0000005c;
  }
  iVar5 = 0;
  do {
    if (*(int *)(param_1 + 0x6f88) != *(int *)(param_1 + 0x6f8c)) {
      fn_82F1C568((void *)uVar4);
    }
    fn_82F1C150(param_1);
    if (((*(int *)(param_1 + 0x6f88) != 0) && (*(int *)(param_1 + 0x6f8c) != 0)) &&
       (*(int *)(param_1 + 0xa0c) == 0)) {
      fn_82F1C568((void *)uVar4);
    }
    iVar5 = iVar5 + 1;
    uVar4 = uVar4 + 0x100;
  } while (iVar5 < 4);
  iVar5 = 4;
  do {
    if (*(int *)(param_1 + 0x6f88) != *(int *)(param_1 + 0x6f8c)) {
      fn_82F1C568((void *)uVar4);
    }
    if (param_2 == 0) {
      puVar3 = (uint *)(param_1 + 0x938);
      if (iVar5 != 4) {
        puVar3 = (uint *)(param_1 + 0x940);
      }
    }
    else {
      puVar3 = (uint *)(param_1 + 0x958);
      if (iVar5 != 4) {
        puVar3 = (uint *)(param_1 + 0x964);
      }
    }
    fn_82F1C150(param_1,param_7,*(undefined4 *)(param_1 + 0x568),in_stack_00000054,in_stack_00000064
                ,uVar4,(ulonglong)uVar1 * 0x34 + (ulonglong)uVar2,
                (param_4 & 0xfffffff) * 0x10 + (ulonglong)*puVar3);
    if (((*(int *)(param_1 + 0x6f88) != 0) && (*(int *)(param_1 + 0x6f8c) != 0)) &&
       (*(int *)(param_1 + 0xa0c) == 0)) {
      fn_82F1C568((void *)uVar4);
    }
    iVar5 = iVar5 + 1;
    uVar4 = uVar4 + 0x100;
    param_7 = param_8;
  } while (iVar5 < 6);
  return;
}
