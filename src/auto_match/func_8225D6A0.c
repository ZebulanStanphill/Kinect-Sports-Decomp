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

extern int fn_8225D388();
extern unsigned int fn_823AB478();
extern unsigned char fn_828EA608();
extern int memmove();

/* WARNING: Inlined function: __savegprlr_27 */

void fn_8225D6A0(int param_1,int param_2)

{
  int iVar1;
  uchar uVar3;
  uint uVar2;
  int *piVar4;
  
  if (*(int *)(param_1 + 100) == 0) {
    *(undefined4 *)(param_1 + 100) = 1;
    if (param_2 != 0) {
      for (piVar4 = *(int **)(param_1 + 0x10); piVar4 != *(int **)(param_1 + 0x14);
          piVar4 = piVar4 + 1) {
        iVar1 = *piVar4;
        if ((*(char *)(iVar1 + 0xd8) != '\0') && (uVar3 = fn_828EA608(iVar1), uVar3 != '\0')) {
          uVar2 = fn_823AB478(iVar1);
          fn_8225D388(param_1,uVar2);
        }
      }
    }
    *(undefined4 *)(param_1 + 0x30) = 0;
    iVar1 = *(int *)(param_1 + 0x10);
    if (iVar1 != *(int *)(param_1 + 0x14)) {
      memmove(iVar1,*(int *)(param_1 + 0x14),0);
      *(int *)(param_1 + 0x14) = iVar1;
    }
    *(undefined4 *)(param_1 + 100) = 0;
  }
  return;
}
