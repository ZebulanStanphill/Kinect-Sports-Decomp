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

extern int memmove();

/* WARNING: Inlined function: __savegprlr_26 */

void fn_8268FBD0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  ulonglong uVar3;
  int iVar4;
  
  uVar3 = (ulonglong)*(uint *)(param_1 + 8);
  iVar4 = param_2 * 0xc + param_1;
  uVar2 = *(int *)(param_1 + 0xc) + 3;
  iVar1 = *(uint *)(param_1 + 8) * 8 + *(uint *)(iVar4 + 0x20);
  (**(code **)(**(int **)(param_1 + 4) + 0x10))
            (*(int **)(param_1 + 4),
             ((ulonglong)*(uint *)(iVar4 + 0x1c) -
             (((iVar1 - 1U >> (uVar2 & 0x3f)) + uVar3) - 1 & ~(uVar3 - 1))) +
             (ulonglong)*(uint *)(iVar4 + 0x20),
             ((iVar1 - 1U >> (uVar2 & 0x3f)) + uVar3) - 1 & ~(uVar3 - 1));
  (**(code **)(**(int **)(param_1 + 4) + 8))
            (*(int **)(param_1 + 4),*(undefined4 *)(iVar4 + 0x1c),*(undefined4 *)(iVar4 + 0x20));
  if (param_2 + 1U < *(uint *)(param_1 + 0x19c)) {
    memmove(iVar4 + 0x1c,iVar4 + 0x28,((*(uint *)(param_1 + 0x19c) - param_2) + -1) * 0xc);
  }
  *(undefined4 *)(param_1 + 0x1a0) = 0xffffffff;
  *(int *)(param_1 + 0x19c) = *(int *)(param_1 + 0x19c) + -1;
  return;
}
