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

extern int * fn_83005980();

/* WARNING: Inlined function: __savegprlr_27 */

undefined8 fn_83028D68(int *param_1,undefined4 *param_2,ulonglong param_3,undefined8 param_4)

{
  int *piVar2;
  undefined8 uVar1;
  int iVar3;
  double dVar4;
  
  piVar2 = fn_83005980(param_1);
  if (piVar2 == (int *)0x0) {
    uVar1 = 2;
  }
  else {
    for (iVar3 = param_1[0x22];
        (iVar3 != param_1[0x23] && ((ulonglong)*(uint *)(iVar3 + 4) != (param_3 & 0xffffffff)));
        iVar3 = iVar3 + 8) {
    }
    if (*(short *)((int)param_2 + 0x2a) == 0) {
      *(undefined2 *)((int)param_2 + 0x2a) = *(undefined2 *)(*(int *)(iVar3 + 4) + 0x2a);
      *(undefined2 *)(param_2 + 10) = *(undefined2 *)(*(int *)(iVar3 + 4) + 0x28);
      *param_2 = piVar2;
    }
    dVar4 = (double)(**(code **)(*param_1 + 0x114))(param_1,param_4);
    param_2[1] = (float)dVar4;
    param_2[4] = 0;
    uVar1 = (**(code **)(*piVar2 + 0x100))(piVar2,param_2,param_3,param_4,0);
  }
  return uVar1;
}
