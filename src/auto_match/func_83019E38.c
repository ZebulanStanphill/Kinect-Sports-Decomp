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

extern unsigned __int64 fn_83019A10();

/* WARNING: Inlined function: __savegprlr_29 */

undefined8 fn_83019E38(int *param_1,uint param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  
  uVar2 = fn_83019A10((int)param_1);
  if ((uVar2 & 0xff) == 0) {
    uVar3 = 2;
  }
  else {
    *(uint *)(param_1[2] + 4) = param_2;
    *(undefined4 *)(param_1[2] + 8) = *param_3;
    if ((int *)*param_1 == (int *)0x0) {
      piVar6 = (int *)param_1[2];
      uVar3 = 1;
      param_1[1] = (int)piVar6;
      param_1[2] = *piVar6;
      *piVar6 = 0;
      *param_1 = param_1[1];
      param_1[5] = param_1[5] + 1;
    }
    else {
      piVar6 = (int *)*param_1;
      piVar4 = (int *)0x0;
      do {
        piVar5 = piVar6;
        piVar6 = piVar5;
        if (param_2 < (uint)piVar5[1]) break;
        piVar6 = (int *)*piVar5;
        piVar4 = piVar5;
      } while (piVar6 != (int *)0x0);
      puVar1 = (undefined4 *)param_1[2];
      if (piVar6 == (int *)0x0) {
        param_1[1] = (int)puVar1;
      }
      if (piVar4 == (int *)0x0) {
        *param_1 = (int)puVar1;
      }
      else {
        *piVar4 = (int)puVar1;
      }
      uVar3 = 1;
      param_1[2] = *(int *)param_1[2];
      *puVar1 = piVar6;
      param_1[5] = param_1[5] + 1;
    }
  }
  return uVar3;
}
