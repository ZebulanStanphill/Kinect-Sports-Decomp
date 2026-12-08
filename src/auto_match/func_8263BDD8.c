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

extern int fn_8262F8D8();
extern void fn_8263AB38();
extern int fn_8263B958();

/* WARNING: Inlined function: __savegprlr_25 */

void fn_8263BDD8(int param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,uint *param_5,
                int *param_6,undefined8 param_7,uint *param_8)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uStack_50;
  int aiStack_4c [2];
  undefined1 auStack_44 [4];
  
  fn_8263B958();
  uVar1 = *(uint *)(param_1 + 0x20);
  fn_8263AB38(uVar1 & 0x3f,auStack_44,aiStack_4c);
  uVar2 = *(uint *)(param_1 + 0x30);
  uVar3 = *param_5;
  uVar4 = *param_8;
  *param_6 = *param_6 * aiStack_4c[0];
  iVar5 = fn_8262F8D8(param_1,0xe,param_3,uVar1 & 0xfffff000,uVar2 & 0xfffff000,
                      (ulonglong)uVar3 - (ulonglong)uVar4,uStack_50,param_4);
  *param_5 = *param_8 + iVar5;
  return;
}
