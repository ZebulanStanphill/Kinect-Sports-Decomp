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

extern unsigned int fn_822ABA88();
extern void fn_822AF138();
extern unsigned __int64 fn_82397F30();

/* WARNING: Inlined function: __savegprlr_29 */

void fn_82398668(int param_1)

{
  int *piVar1;
  int iVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar2;
  
  iVar3 = (**(code **)(**(int **)(param_1 + 0x2e0) + 4))();
  piVar1 = *(int **)(iVar3 * 4 + **(int **)(param_1 + 8));
  uVar4 = (**(code **)(**(int **)(param_1 + 0x2e0) + 0x10))(*(int **)(param_1 + 0x2e0));
  uVar4 = fn_822ABA88(*(void **)(piVar1[4] * 4 + *piVar1),uVar4);
  fn_822AF138(*(void **)(uVar4 + 0x110),5);
  iVar3 = (**(code **)(**(int **)(param_1 + 0x2e0) + 8))();
  piVar1 = *(int **)(iVar3 * 4 + **(int **)(param_1 + 8));
  uVar5 = (**(code **)(**(int **)(param_1 + 0x2e0) + 0x14))(*(int **)(param_1 + 0x2e0));
  uVar5 = fn_822ABA88(*(void **)(piVar1[4] * 4 + *piVar1),uVar5);
  iVar3 = 9;
  if (*(int *)(param_1 + 0x178) != 2) {
    iVar3 = 8;
  }
  fn_822AF138(*(void **)(uVar5 + 0x110),iVar3);
  uVar2 = fn_82397F30(param_1);
  if ((int)uVar2 != 0) {
    iVar3 = 6;
    uVar4 = fn_822ABA88(*(void **)((*(int **)(uVar4 + 0x1c))[4] * 4 + **(int **)(uVar4 + 0x1c)),
                        *(uint *)(uVar4 + 0x28) ^ 1);
    fn_822AF138(*(void **)(uVar4 + 0x110),iVar3);
    iVar3 = 6;
    uVar4 = fn_822ABA88(*(void **)((*(int **)(uVar5 + 0x1c))[4] * 4 + **(int **)(uVar5 + 0x1c)),
                        *(uint *)(uVar5 + 0x28) ^ 1);
    fn_822AF138(*(void **)(uVar4 + 0x110),iVar3);
  }
  return;
}
