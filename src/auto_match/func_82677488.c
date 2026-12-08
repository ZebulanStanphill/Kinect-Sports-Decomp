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

/* WARNING: Inlined function: __savegprlr_29 */

void fn_82677488(int param_1,int *param_2,undefined8 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  ulonglong *puVar5;
  uint uVar6;
  
  piVar4 = (int *)*param_2;
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x40))(piVar4,param_3,param_2[7],param_2[8],0);
    puVar5 = *(ulonglong **)(param_1 + 0xd8);
    iVar1 = param_2[1];
    iVar2 = param_2[2];
    iVar3 = param_2[3];
    *(undefined4 *)(puVar5 + param_4 * 2 + 0xf1) = 0;
    *(int *)(puVar5 + (param_4 + 0x78) * 2) = iVar1;
    *(int *)((int)puVar5 + param_4 * 0x10 + 0x784) = iVar2;
    uVar6 = param_4 + 1;
    *(int *)((int)puVar5 + param_4 * 0x10 + 0x78c) = iVar3;
    *puVar5 = 0x8000000000000000U >> ((ulonglong)(param_4 >> 2) & 0x7f) | *puVar5;
    iVar1 = param_2[4];
    iVar2 = param_2[5];
    puVar5 = *(ulonglong **)(param_1 + 0xd8);
    iVar3 = param_2[6];
    *(undefined4 *)(puVar5 + uVar6 * 2 + 0xf1) = 0;
    *(int *)((int)puVar5 + uVar6 * 0x10 + 0x784) = iVar2;
    *(int *)((int)puVar5 + uVar6 * 0x10 + 0x78c) = iVar3;
    *(int *)(puVar5 + (param_4 + 0x79) * 2) = iVar1;
    *puVar5 = 0x8000000000000000U >> ((ulonglong)(uVar6 >> 2) & 0x7f) | *puVar5;
  }
  return;
}
