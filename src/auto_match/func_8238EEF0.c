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

extern void fn_82359C18();
extern void fn_82F63108();

void fn_8238EEF0(int param_1)

{
  int iVar1;
  uint uVar3;
  longlong lVar2;
  
  if (*(int *)(param_1 + 0x8c) != 0) {
    uVar3 = *(uint *)(param_1 + 0x88);
    iVar1 = 0;
    if (*(int **)(param_1 + 0x7c) != (int *)0x0) {
      iVar1 = **(int **)(param_1 + 0x7c);
    }
    if (*(uint *)(iVar1 + 8) <= uVar3) {
      uVar3 = uVar3 - *(uint *)(iVar1 + 8);
    }
    iVar1 = *(int *)(*(int *)(iVar1 + 4) + uVar3 * 4);
    if (*(int *)(iVar1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
      fn_82F63108();
    }
    (**(code **)(**(int **)(iVar1 + 0x10) + 4))();
    if (*(int *)(param_1 + 0x8c) != 0) {
      fn_82359C18(*(void **)(*(int *)(param_1 + 0x88) * 4 + *(int *)(param_1 + 0x80)));
      uVar3 = *(int *)(param_1 + 0x88) + 1;
      *(uint *)(param_1 + 0x88) = uVar3;
      if (*(uint *)(param_1 + 0x84) <= uVar3) {
        *(undefined4 *)(param_1 + 0x88) = 0;
      }
      lVar2 = (ulonglong)*(uint *)(param_1 + 0x8c) - 1;
      *(int *)(param_1 + 0x8c) = (int)lVar2;
      if (lVar2 == 0) {
        *(undefined4 *)(param_1 + 0x88) = 0;
      }
    }
  }
  return;
}
