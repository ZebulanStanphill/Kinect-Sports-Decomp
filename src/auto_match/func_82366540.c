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

extern int fn_822BDF10();

/* WARNING: Inlined function: __savegprlr_27 */

void fn_82366540(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  double dVar4;
  double dVar5;
  
  iVar1 = *(int *)(param_1 + 4);
  if (*(int *)(iVar1 + 0xa0) == 0) {
    iVar2 = *(int *)(param_1 + 4);
    uVar3 = (**(code **)(**(int **)(iVar1 + 0x3ec) + 0xc))();
    fn_822BDF10(param_2,*(undefined4 *)(iVar2 + 0x210),iVar2 + 0x214,iVar2 + 0x6b0,iVar2 + 0x820,
                uVar3,iVar2 + 0x798,iVar2 + 0x858);
  }
  else {
    dVar5 = (double)*(float *)(**(int **)(param_1 + 8) + 0x160);
    dVar4 = (double)*(float *)(**(int **)(param_1 + 8) + 0x15c);
    uVar3 = (**(code **)(**(int **)(iVar1 + 0x3ec) + 0xc))();
    iVar2 = *(int *)(param_1 + 4);
    fn_822BDF10(param_2,*(undefined4 *)(iVar2 + 0x210),iVar2 + 0x214,iVar2 + 0x6b0,iVar2 + 0x820,
                uVar3,iVar1 + 0x798,iVar1 + 0x858);
    *(float *)(param_2 + 0x4e0) = (float)dVar4;
    *(float *)(param_2 + 0x4e8) = (float)dVar4;
    *(float *)(param_2 + 0x4e4) = (float)dVar5;
  }
  return;
}
