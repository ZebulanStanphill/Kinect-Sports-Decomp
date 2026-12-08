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

extern int LZCOUNT();
extern int fn_82520780();
extern unsigned int lbl_83265A28;

/* WARNING: Inlined function: __savegprlr_28 */

int fn_82304720(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  
  piVar5 = *(int **)(param_1 + 0x1e0);
  iVar4 = 4;
  if (*piVar5 == 1) {
    iVar4 = 2;
    piVar5[1] = 1;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x1e4);
    if (iVar1 == 1) {
      iVar4 = 1;
      *(undefined4 *)(param_1 + 0x1e4) = 2;
    }
    else if (iVar1 == 2) {
      iVar4 = 2;
    }
    else if (iVar1 == 3) {
      iVar4 = 3;
    }
    else if (iVar1 == 4) {
      iVar4 = 3;
      iVar1 = fn_82520780(&lbl_83265A28,(float)piVar5[3]);
      if (iVar1 != 0) {
        iVar4 = 1;
      }
      *(int *)(param_1 + 0x1e4) = iVar4;
    }
  }
  if ((param_2 != 0) && (iVar4 == 3)) {
    *(undefined4 *)(param_1 + 0x1b0) = 0;
    piVar5 = (int *)(param_1 + 0x170);
    iVar1 = fn_82520780(&lbl_83265A28,0.2);
    if (iVar1 != 0) {
      piVar3 = piVar5 + *(uint *)(param_1 + 0x1b0);
      for (piVar2 = piVar5; (piVar2 != piVar3 && (*piVar2 != *(int *)(param_1 + 0x1e8)));
          piVar2 = piVar2 + 1) {
      }
      if ((piVar2 == piVar3) && (*(uint *)(param_1 + 0x1b0) < 0x10)) {
        *piVar3 = *(int *)(param_1 + 0x1e8);
        *(int *)(param_1 + 0x1b0) = *(int *)(param_1 + 0x1b0) + 1;
      }
      piVar2 = piVar5 + *(uint *)(param_1 + 0x1b0);
      for (; (piVar5 != piVar2 && (*piVar5 != *(int *)(param_1 + 0x1ec))); piVar5 = piVar5 + 1) {
      }
      if ((piVar5 == piVar2) && (*(uint *)(param_1 + 0x1b0) < 0x10)) {
        *piVar2 = *(int *)(param_1 + 0x1ec);
        *(int *)(param_1 + 0x1b0) = *(int *)(param_1 + 0x1b0) + 1;
      }
    }
  }
  *(uint *)(*(int *)(param_1 + 0x1e0) + 8) = (uint)LZCOUNT(iVar4 + -1) >> 5;
  return iVar4;
}
