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

extern void fn_827B3858();
extern void fn_827B38C8();
extern int fn_827B39D0();
extern void fn_827B3D38();
extern int memset();

/* WARNING: Inlined function: __savegprlr_27 */

undefined8 fn_827B44F8(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  int iStack_40;
  int iStack_3c;
  
  if (*(int *)(param_1 + 0x44) != 0 || *(int *)(param_1 + 0x48) != 0) {
    fn_827B3D38((void *)(param_1 + 0x14),(void *)(param_1 + 0x3c));
  }
  iVar6 = *(int *)(param_1 + 0x14);
  uVar9 = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0x7fffffff;
  *(undefined4 *)(param_1 + 0x40) = 0x7fffffff;
  *(undefined4 *)(param_1 + 0x48) = 0;
  if (iVar6 == 0) {
    uVar4 = 0;
  }
  else {
    if (*(int *)(param_1 + 0x34) == 0) {
      piVar10 = (int *)(param_1 + 0x24);
      fn_827B3858(piVar10,iVar6,0x100);
      *(int *)(param_1 + 0x28) = iVar6;
      piVar11 = (int *)(param_1 + 0x30);
      uVar8 = (*(int *)(param_1 + 0x58) - *(int *)(param_1 + 0x50)) + 1;
      fn_827B38C8(piVar11,uVar8,0x10);
      *(uint *)(param_1 + 0x34) = uVar8;
      memset(*(undefined4 *)(param_1 + 0x30),0,((ulonglong)uVar8 & 0x1fffffff) << 3);
      uVar8 = 0;
      if (*(int *)(param_1 + 0x14) != 0) {
        do {
          uVar2 = uVar8 >> 6;
          uVar3 = uVar8 & 0xff;
          uVar8 = uVar8 + 1;
          iVar6 = (*(int *)(*(int *)((uVar2 & 0x3fffffc) + *(int *)(param_1 + 0x20)) + uVar3 * 0x10
                           + 4) - *(int *)(param_1 + 0x50)) * 8;
          *(int *)(iVar6 + *piVar11) = *(int *)(iVar6 + *piVar11) + 1;
        } while (uVar8 < *(uint *)(param_1 + 0x14));
      }
      iVar6 = 0;
      uVar8 = 0;
      if (*(int *)(param_1 + 0x34) != 0) {
        iVar7 = 0;
        do {
          uVar8 = uVar8 + 1;
          piVar5 = (int *)(*piVar11 + iVar7);
          iVar7 = iVar7 + 8;
          iVar1 = *piVar5;
          *piVar5 = iVar6;
          iVar6 = iVar1 + iVar6;
        } while (uVar8 < *(uint *)(param_1 + 0x34));
      }
      uVar8 = 0;
      if (*(int *)(param_1 + 0x14) != 0) {
        do {
          uVar2 = uVar8 >> 6;
          uVar3 = uVar8 & 0xff;
          uVar8 = uVar8 + 1;
          iVar6 = *(int *)((uVar2 & 0x3fffffc) + *(int *)(param_1 + 0x20)) + uVar3 * 0x10;
          piVar5 = (int *)((*(int *)(iVar6 + 4) - *(int *)(param_1 + 0x50)) * 8 + *piVar11);
          *(int *)((*piVar5 + piVar5[1]) * 4 + *piVar10) = iVar6;
          piVar5[1] = piVar5[1] + 1;
        } while (uVar8 < *(uint *)(param_1 + 0x14));
      }
      if (*(int *)(param_1 + 0x34) != 0) {
        iVar6 = 0;
        do {
          iStack_3c = ((int *)(*piVar11 + iVar6))[1];
          if (iStack_3c != 0) {
            iStack_40 = *(int *)(*piVar11 + iVar6) * 4 + *piVar10;
            fn_827B39D0(&iStack_40,0,iStack_3c,0xffffffff827b3648);
          }
          uVar9 = uVar9 + 1;
          iVar6 = iVar6 + 8;
        } while (uVar9 < *(uint *)(param_1 + 0x34));
      }
    }
    uVar4 = 1;
  }
  return uVar4;
}
