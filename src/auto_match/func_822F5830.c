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

extern float fn_82539560();

/* WARNING: Inlined function: __savegprlr_29 */

double fn_822F5830(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  
  piVar1 = *(int **)(*(int *)(param_1 + 0x10) + 0x2e0);
  iVar2 = *(int *)(*(int *)(param_1 + 0x10) + 0x844);
  if (piVar1 == (int *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = (**(code **)(*piVar1 + 0x3c))();
  }
  if (iVar3 == 0) {
    iVar3 = *(int *)(*(int *)(param_1 + 0x10) + 0x83c);
    fVar4 = fn_82539560(*(float *)(param_2 + 0x26c),*(float *)(iVar3 + 0x1a4),1.0,0.0,
                        *(float *)((iVar2 + 0x6a) * 4 + iVar3));
  }
  else {
    iVar3 = iVar2 + 0x6f;
    if (*(int *)(param_2 + 0x188) == 0) {
      iVar3 = iVar2 + 0x74;
    }
    fVar4 = *(float *)(iVar3 * 4 + *(int *)(*(int *)(param_1 + 0x10) + 0x83c));
  }
  return (double)fVar4;
}
