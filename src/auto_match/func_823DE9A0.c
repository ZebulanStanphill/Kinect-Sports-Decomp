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

extern int fn_82250A18();
extern int fn_8225F160();
extern unsigned char fn_824CCD80();
extern int fn_825603C8();
extern void fn_825604A0();
extern unsigned int lbl_832975B0;

/* WARNING: Inlined function: __savegprlr_26 */

void fn_823DE9A0(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  uchar uVar7;
  int iVar8;
  int *piVar9;
  
  iVar1 = *(int *)(param_1 + 8);
  uVar2 = *(uint *)(*(int *)(iVar1 + 0x4bc) + 0xc);
  uVar3 = *(uint *)(*(int *)(iVar1 + 0x4bc) + 0x90);
  if (uVar3 < uVar2) {
    iVar8 = 0;
  }
  else {
    if (uVar3 <= uVar2) {
      return;
    }
    iVar8 = 1;
  }
  iVar5 = fn_8225F160();
  iVar5 = *(int *)(iVar5 + 8);
  iVar6 = lbl_832975B0;
  if (lbl_832975B0 == 0) {
    iVar6 = fn_82250A18();
  }
  if (*(char *)(iVar6 + 4) == '\0') {
    if (iVar5 == 1) {
      for (piVar9 = *(int **)(iVar1 + 0x30); piVar9 != *(int **)(iVar1 + 0x34); piVar9 = piVar9 + 2)
      {
        iVar5 = *piVar9;
        if ((*(int *)(*(int *)(iVar5 + 0x10) + 0x2c) != iVar8) && (*(int *)(iVar5 + 0x22c) != 0)) {
          fn_825604A0((void *)(iVar5 + 0x20));
          *(undefined4 *)(iVar5 + 0x22c) = 0;
        }
      }
    }
  }
  else {
    bVar4 = false;
    for (piVar9 = *(int **)(iVar1 + 0x30); piVar9 != *(int **)(iVar1 + 0x34); piVar9 = piVar9 + 2) {
      iVar5 = *piVar9;
      if ((*(int *)(*(int *)(iVar5 + 0x10) + 0x2c) != iVar8) || (bVar4)) {
        if (*(int *)(iVar5 + 0x22c) != 0) {
          fn_825604A0((void *)(iVar5 + 0x20));
          *(undefined4 *)(iVar5 + 0x22c) = 0;
        }
      }
      else {
        if (*(int *)(iVar5 + 0x22c) != 1) {
          uVar7 = fn_824CCD80(*(int *)(iVar5 + 0x10));
          fn_825603C8(uVar7,iVar5 + 0x20,1);
          *(undefined4 *)(iVar5 + 0x22c) = 1;
        }
        bVar4 = true;
      }
    }
  }
  return;
}
