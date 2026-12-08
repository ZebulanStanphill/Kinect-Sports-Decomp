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
extern int fn_82250A18();
extern int fn_822B17A8();
extern int fn_823CC7A0();
extern unsigned int lbl_832975B0;

/* WARNING: Inlined function: __savegprlr_27 */

void fn_8236BD58(int param_1,ulonglong param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  longlong lVar7;
  
  iVar2 = lbl_832975B0;
  if (lbl_832975B0 == 0) {
    iVar2 = fn_82250A18();
  }
  iVar5 = (int)param_2;
  if ((*(char *)(iVar2 + 4) == '\0') || (iVar5 == *(int *)(param_1 + 0xcc))) {
    if ((*(int *)(param_1 + 0x48c) != 0) && (*(int *)(param_1 + 0x490) < 3)) {
      *(undefined4 *)((*(int *)(param_1 + 0x490) + 0x59) * 4 + *(int *)(param_1 + 0x48c)) = 1;
    }
    puVar1 = *(undefined4 **)((int)((param_2 & 0xffffffff) << 2) + *(int *)(param_1 + 0x20));
    if (((4 < *(uint *)(*(int *)(param_1 + 0x4bc) + iVar5 * 0x84 + 0xc)) &&
        (iVar2 = fn_823CC7A0(), 1 < iVar2)) &&
       (piVar6 = *(int **)(((uint)LZCOUNT(iVar5) >> 3 & 4) + *(int *)(param_1 + 0x20)),
       *piVar6 == piVar6[1])) {
      for (piVar6 = (int *)*puVar1; piVar6 != (int *)puVar1[1]; piVar6 = piVar6 + 1) {
        if (*(int *)(*piVar6 + 0x34) != 0) {
          fn_822B17A8(*(int *)(*piVar6 + 0x34),0x1f,0);
        }
      }
    }
    if ((1.0 - *(float *)(param_1 + 0x47c) / *(float *)(param_1 + 0x474)) *
        *(float *)(param_1 + 0x478) < 10.0) {
      *(undefined4 *)((int)((param_2 + 0xa5 & 0xffffffff) << 2) + param_1) = 1;
    }
    for (piVar6 = (int *)*puVar1; piVar6 != (int *)puVar1[1]; piVar6 = piVar6 + 1) {
      uVar4 = 1;
      puVar3 = (uint *)(*piVar6 + 0x160);
      lVar7 = 3;
      do {
        puVar3 = puVar3 + 1;
        uVar4 = *puVar3 & uVar4;
        lVar7 = lVar7 + -1;
      } while (lVar7 != 0);
      if ((uVar4 != 0) && (iVar2 = *(int *)(*piVar6 + 0x34), iVar2 != 0)) {
        fn_822B17A8(iVar2,0x1a,0);
      }
    }
  }
  return;
}
