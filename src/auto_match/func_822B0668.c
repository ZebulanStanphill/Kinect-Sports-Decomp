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
extern unsigned char fn_8288B760();

/* WARNING: Inlined function: __savegprlr_29 */

void fn_822B0668(int param_1)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  
  uVar5 = 0;
  uVar1 = *(uint *)(*(int *)((*(int **)(param_1 + 0xc))[4] * 4 + **(int **)(param_1 + 0xc)) + 8);
  if (uVar1 != 0) {
    do {
      uVar2 = fn_822ABA88(*(void **)((*(int **)(param_1 + 0xc))[4] * 4 + **(int **)(param_1 + 0xc)),
                          uVar5);
      if (*(int *)(uVar2 + 0x168) == 0) {
        uVar2 = *(uint *)(uVar2 + 0x16c);
      }
      else {
        bVar3 = fn_8288B760(*(int *)(uVar2 + 0x168));
        uVar2 = (uint)bVar3;
      }
      if (uVar2 != 0) {
        iVar4 = 3;
        uVar2 = fn_822ABA88(*(void **)((*(int **)(param_1 + 0xc))[4] * 4 + **(int **)(param_1 + 0xc)
                                      ),uVar5);
        fn_822AF138(*(void **)(uVar2 + 0x110),iVar4);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar1);
  }
  return;
}
