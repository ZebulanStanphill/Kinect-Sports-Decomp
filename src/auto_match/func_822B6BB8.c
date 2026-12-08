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

extern int fn_8255E530();

int fn_822B6BB8(int param_1,int param_2,undefined8 param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  longlong lVar6;
  
  iVar3 = *(int *)(*(int *)(param_2 + 0x14) + 0x4c);
  if (((iVar3 != 0) && (iVar1 = *(int *)(*(int *)(param_2 + 0x14) + 0x8c0), iVar1 != 0)) &&
     (*(int *)((*(int *)(iVar3 + 0x44) + 0x20) * 4 + iVar1) != 0)) {
    if ((iVar1 == 0) || (piVar2 = *(int **)(iVar1 + 0x1b4), piVar2 == (int *)0x0)) {
      iVar3 = -1;
    }
    else {
      iVar3 = (**(code **)(*piVar2 + 0x14))(piVar2,param_3);
    }
    if (-1 < iVar3) {
      fn_8255E530(param_1,*(undefined4 *)(param_2 + 0x14));
      return param_1;
    }
  }
  puVar4 = (undefined8 *)(param_1 + -8);
  puVar5 = (undefined8 *)0x8329eac8;
  lVar6 = 8;
  do {
    puVar5 = puVar5 + 1;
    puVar4 = puVar4 + 1;
    *puVar4 = *puVar5;
    lVar6 = lVar6 + -1;
  } while (lVar6 != 0);
  return param_1;
}
