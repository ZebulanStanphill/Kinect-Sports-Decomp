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

extern int fn_83013B98();

/* WARNING: Inlined function: __savegprlr_29 */

void fn_82FB8288(int param_1,int param_2,int *param_3)

{
  ulonglong uVar1;
  int *piVar2;
  int iVar3;
  
  for (piVar2 = *(int **)(param_1 + 0x1c);
      (piVar2 != *(int **)(param_1 + 0x20) && (*piVar2 != param_2)); piVar2 = piVar2 + 2) {
  }
  uVar1 = (ulonglong)(*(int **)(param_1 + 0x20) != piVar2);
  if ((((-(uint)(uVar1 != 0) & (uint)(piVar2 + 1)) == 0) &&
      (piVar2 = (int *)(**(code **)(*param_3 + 0xc))
                                 (param_3,*(int *)(param_2 + 0x14) - *(int *)(param_2 + 0x10) >> 2 &
                                          0xffff,param_3,-uVar1), piVar2 != (int *)0x0)) &&
     (iVar3 = fn_83013B98(param_1 + 0x1c,param_2,piVar2), iVar3 == 0)) {
    (**(code **)(*piVar2 + 4))(piVar2);
  }
  return;
}
