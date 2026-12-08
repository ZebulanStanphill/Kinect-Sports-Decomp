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

/* WARNING: Inlined function: __savegprlr_26 */

void fn_8238D3A0(int *param_1,ulonglong param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  ulonglong uVar6;
  double dVar7;
  
  iVar1 = param_1[2];
  uVar6 = 0;
  param_1[9] = (int)param_2;
  param_1[10] = 0;
  piVar2 = *(int **)(**(int **)(iVar1 + 8) + 4);
  uVar3 = *(uint *)(*(int *)(piVar2[4] * 4 + *piVar2) + 8);
  if (uVar3 != 0) {
    dVar7 = -1.0;
    do {
      piVar2 = *(int **)(**(int **)(iVar1 + 8) + 4);
      uVar4 = fn_822ABA88(*(void **)(piVar2[4] * 4 + *piVar2),(uint)uVar6);
      iVar5 = (**(code **)(*param_1 + 0x98))(param_1);
      if (iVar5 == 0) {
        *(uint *)(uVar4 + 0x2b0) = -((uVar6 < param_2) - 1);
      }
      uVar6 = uVar6 + 1;
      *(float *)(uVar4 + 0x2fc) = (float)dVar7;
    } while ((uVar6 & 0xffffffff) < (ulonglong)uVar3);
  }
  param_1[8] = 0;
  return;
}
