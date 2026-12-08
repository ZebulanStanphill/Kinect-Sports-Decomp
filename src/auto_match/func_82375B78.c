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
extern unsigned int fn_822ABA88();
extern int fn_82372F88();
extern int fn_82375CA8();

void fn_82375B78(int param_1)

{
  bool bVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  
  if (*(int *)(param_1 + 0x204) == 0) {
    lVar2 = fn_82372F88();
    iVar6 = (int)(lVar2 + 1) - ((int)lVar2 + (uint)(lVar2 + 1 == 0));
  }
  else {
    iVar6 = *(int *)(param_1 + 0x658);
  }
  if (iVar6 == 0) {
    *(undefined4 *)(param_1 + 0x348) = 1;
    bVar1 = *(int *)(param_1 + 0x1e4) == 0;
    *(uint *)(param_1 + 0x1e4) = (uint)bVar1;
    if (!bVar1) {
      iVar6 = 1 - *(int *)(param_1 + 0x1e8);
      *(int *)(param_1 + 0x1e8) = iVar6;
      piVar5 = *(int **)(**(int **)(param_1 + 8) + (uint)bVar1 * 4);
      if (1 < *(uint *)(*(int *)(piVar5[4] * 4 + *piVar5) + 8)) {
        uVar3 = fn_822ABA88(*(void **)(piVar5[4] * 4 + *piVar5),0);
        uVar4 = fn_822ABA88(*(void **)(piVar5[4] * 4 + *piVar5),1);
        if ((*(int *)(uVar3 + 0x24) != 0) != (*(int *)(uVar4 + 0x24) != 0)) {
          if ((uint)LZCOUNT(iVar6) >> 5 != *(uint *)(uVar3 + 0x2a4)) {
            fn_82375CA8(param_1,*(undefined4 *)(uVar3 + 0x2c),1);
          }
        }
      }
    }
    *(undefined4 *)(param_1 + 0x1ec) = *(undefined4 *)(*(int *)(param_1 + 0x260) + 0x160);
  }
  return;
}
