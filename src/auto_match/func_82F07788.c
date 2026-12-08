typedef unsigned char undefined1;
typedef unsigned char byte;
typedef unsigned char undefined;
typedef unsigned char bool;
#define true 1
#define false 0
typedef unsigned short undefined2;
typedef unsigned short ushort;
typedef unsigned short word;
typedef unsigned int undefined4;
typedef unsigned int uint;
typedef unsigned int dword;
typedef unsigned int ulong;
typedef unsigned __int64 undefined8;
typedef unsigned __int64 ulonglong;
typedef unsigned __int64 qword;
typedef __int64 longlong;
typedef int (*code)();
typedef unsigned char U8;
typedef unsigned short U16;
typedef unsigned int U32;
typedef unsigned __int64 U64;
typedef signed char S8;
typedef signed short S16;
typedef signed int S32;
typedef __int64 S64;
typedef struct { U64 lo, hi; } V16;
extern int fn_82F04110();
extern int fn_82F27B98();
extern int memcpy();


void fn_82F07788(int param_1,undefined4 param_2)

{
 int alias_param_1=param_1;

  uint uVar1;
  int iVar3;
  uint uVar2;
  uint uVar4;
  int lVar5;
  
  if ((((*(int *)(alias_param_1 + 0x5268) != 0) && (*(int *)(alias_param_1 + 0xaf0) != 2)) &&
      ((*(int *)(alias_param_1 + 0x76b8) == 0 || (*(int *)(alias_param_1 + 0x76bc) == 0)))) &&
     (iVar3 = fn_82F04110(alias_param_1), iVar3 != 0)) {
    if (*(int *)(alias_param_1 + 0x1eb8) == 0) {
      *(undefined4 *)(alias_param_1 + 0x76bc) = 1;
    }
    uVar1 = *(uint *)(alias_param_1 + 0x564);
    if (*(int *)(alias_param_1 + 4) == 8) {
      memcpy((uint)*(uint *)(alias_param_1 + 0x5278) + ((uint)uVar1 & 0x1fffffff) * -8,
                   (uint)*(uint *)(param_1 + 0x14) + ((uint)uVar1 & 0x1fffffff) * -8,
                   (int)(*(int *)(param_1 + 0x56c) + 0x10) * (int)(int)uVar1);
      uVar2 = (uint)*(uint *)(param_1 + 0x568) & 0x3fffffff;
      memcpy((uint)*(uint *)(param_1 + 0x527c) + uVar2 * -4,
                   (uint)*(uint *)(param_1 + 0x18) + uVar2 * -4,
                   (int)(*(int *)(param_1 + 0x570) + 8) *
                   (int)(int)*(uint *)(param_1 + 0x568));
      uVar2 = (uint)*(uint *)(param_1 + 0x568) & 0x3fffffff;
      uVar4 = (uint)*(uint *)(param_1 + 0x1c) + uVar2 * -4;
      lVar5 = (int)(*(int *)(param_1 + 0x570) + 8) * (int)(int)*(uint *)(param_1 + 0x568);
      uVar2 = (uint)*(uint *)(param_1 + 0x5280) + uVar2 * -4;
    }
    else {
      memcpy(*(undefined4 *)(param_1 + 0x5278),*(undefined4 *)(param_1 + 0x14),
                   (int)*(int *)(param_1 + 0x56c) * (int)(int)uVar1);
      memcpy(*(undefined4 *)(param_1 + 0x527c),*(undefined4 *)(param_1 + 0x18),
                   (int)*(int *)(param_1 + 0x570) * (int)*(int *)(param_1 + 0x568));
      uVar4 = (uint)*(uint *)(param_1 + 0x1c);
      uVar2 = (uint)*(uint *)(alias_param_1 + 0x5280);
      lVar5 = (int)*(int *)(alias_param_1 + 0x570) * (int)*(int *)(alias_param_1 + 0x568);
    }
    memcpy(uVar2,uVar4,lVar5);
    fn_82F27B98(alias_param_1);
    (*(code *)(alias_param_1 + 0x1bac))
              (*(undefined4 *)(alias_param_1 + 0x14),*(undefined4 *)(alias_param_1 + 0x564),
               *(undefined4 *)(alias_param_1 + 0x564),*(undefined4 *)(alias_param_1 + 0x1a94),param_2,
               *(undefined4 *)(alias_param_1 + 0x56c));
  }
  return;
}

