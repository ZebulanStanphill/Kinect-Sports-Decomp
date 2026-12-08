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

extern int fn_82897620();
extern unsigned int fn_82897B18();
extern int fn_82897BB0();
extern unsigned int fn_82897BD0();
extern unsigned int fn_82897BF0();

/* WARNING: Inlined function: __savegprlr_28 */

void fn_82898A38(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x18);
  fn_82897BF0(iVar4);
  for (uVar2 = fn_82897BB0(iVar4); uVar2 != 0; uVar2 = fn_82897BD0(uVar2)) {
    uVar3 = fn_82897B18(uVar2);
    iVar4 = fn_82897620(*(undefined4 *)(param_1 + 0x1c),uVar3);
    piVar1 = *(int **)(iVar4 + 0x20);
    if (param_2 == -1) {
      if (piVar1 == (int *)0x0) {
        iVar4 = 0;
      }
      else {
        iVar4 = (**(code **)(*piVar1 + 4))();
      }
      *(undefined4 *)(iVar4 + 0xc) = 3;
      *(undefined4 *)(iVar4 + 0x10) = 3;
      *(undefined4 *)(iVar4 + 0x14) = 3;
      *(undefined4 *)(iVar4 + 0x18) = 3;
    }
    else {
      if (piVar1 == (int *)0x0) {
        iVar4 = 0;
      }
      else {
        iVar4 = (**(code **)(**(int **)(iVar4 + 0x20) + 4))();
      }
      *(undefined4 *)((param_2 + 3) * 4 + iVar4) = 3;
    }
  }
  return;
}
