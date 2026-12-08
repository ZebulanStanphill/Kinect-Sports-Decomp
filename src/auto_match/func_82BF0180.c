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

extern unsigned int fn_82BE1A10();
extern unsigned char fn_82BE1FC0();
extern unsigned __int64 fn_82BE1FE8();
extern unsigned int fn_82BE5240();
extern int fn_82BEF650();
extern int fn_82BF1318();

/* WARNING: Inlined function: __savegprlr_29 */

undefined8 fn_82BF0180(int param_1,int param_2)

{
  int iVar1;
  undefined8 uVar2;
  uint uVar4;
  uchar uVar5;
  ulonglong uVar3;
  longlong lVar6;
  int iVar7;
  
  if (param_2 == 0) {
    uVar2 = fn_82BE5240(param_1,0x197,0xffffffff82196582);
    return uVar2;
  }
  if ((*(int *)(param_1 + 0x3c) == 0) ||
     (iVar1 = *(int *)(*(int *)(param_1 + 0x3c) + 0xe0), iVar1 == 0)) {
    return 0x197;
  }
  if (*(int *)(iVar1 + 0x14) == 2) {
    uVar4 = fn_82BE1A10();
    uVar5 = fn_82BE1FC0(uVar4,0x10);
    if (uVar5 != '\0') {
      return 0;
    }
  }
  uVar4 = fn_82BE1A10();
  uVar3 = fn_82BE1FE8(uVar4);
  uVar4 = fn_82BE1A10();
  uVar5 = fn_82BE1FC0(uVar4,0x400);
  iVar7 = 0;
  iVar1 = *(int *)(*(int *)(param_1 + 0x3c) + 0xe0);
  if (uVar5 == '\0') {
    *(float *)(iVar1 + 0x20) = *(float *)(param_2 + 0x18) + *(float *)(iVar1 + 0x20);
    iVar1 = *(int *)(*(int *)(param_1 + 0x3c) + 0xe0);
    *(int *)(iVar1 + 0x18) = *(int *)(param_2 + 0x14) + *(int *)(iVar1 + 0x18);
    iVar1 = *(int *)(*(int *)(param_1 + 0x3c) + 0xe0);
    *(float *)(iVar1 + 0x28) = *(float *)(param_2 + 0x20) + *(float *)(iVar1 + 0x28);
    iVar1 = *(int *)(*(int *)(param_1 + 0x3c) + 0xe0);
    *(short *)(iVar1 + 0x24) = *(short *)(iVar1 + 0x24) + 1;
    iVar1 = *(int *)(*(int *)(param_1 + 0x3c) + 0xe0);
    *(short *)(iVar1 + 0x1c) = *(short *)(iVar1 + 0x1c) + 1;
    iVar1 = *(int *)(*(int *)(param_1 + 0x3c) + 0xe0);
    *(short *)(iVar1 + 0x2c) = *(short *)(iVar1 + 0x2c) + 1;
    if (*(longlong *)(*(int *)(*(int *)(param_1 + 0x3c) + 0xe0) + 0x40) == 0) {
      *(ulonglong *)(*(int *)(*(int *)(param_1 + 0x3c) + 0xe0) + 0x40) = uVar3;
    }
    lVar6 = *(longlong *)(*(int *)(*(int *)(param_1 + 0x3c) + 0xe0) + 0x50);
    if (lVar6 != 0) {
      iVar7 = (int)uVar3 - (int)lVar6;
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0x3c) + 0xe0);
    *(int *)(iVar1 + 0x30) = *(int *)(iVar1 + 0x30) + iVar7;
    iVar1 = *(int *)(*(int *)(param_1 + 0x3c) + 0xe0);
    *(int *)(iVar1 + 0x34) = iVar7 + *(int *)(iVar1 + 0x34);
    iVar1 = *(int *)(*(int *)(param_1 + 0x3c) + 0xe0);
    *(int *)(iVar1 + 0x38) = *(int *)(iVar1 + 0x38) + iVar7;
    if ((*(int *)(*(int *)(*(int *)(param_1 + 0x3c) + 0xe0) + 0x14) == 1) &&
       (iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x3c) + 0x1c) + 0x4c), iVar1 != 0)) {
      *(int *)(iVar1 + 0x1c) = *(int *)(iVar1 + 0x1c) + iVar7;
      *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + iVar7;
    }
    *(ulonglong *)(*(int *)(*(int *)(param_1 + 0x3c) + 0xe0) + 0x50) = uVar3;
    *(ulonglong *)(*(int *)(*(int *)(param_1 + 0x3c) + 0xe0) + 0x48) = uVar3;
    if ((((40000 < *(ushort *)(*(int *)(*(int *)(param_1 + 0x3c) + 0xe0) + 0x1c)) ||
         (iVar1 = *(int *)(*(int *)(param_1 + 0x3c) + 0xe0), 40000 < *(ushort *)(iVar1 + 0x24))) ||
        (40000 < *(ushort *)(iVar1 + 0x2c))) && (*(int *)(param_1 + 0x2c) != 0)) {
      fn_82BF1318(*(int *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x44));
      fn_82BEF650(param_1,*(undefined4 *)(param_1 + 0x38));
    }
    return 0;
  }
  *(undefined4 *)(iVar1 + 0x18) = 0;
  *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x3c) + 0xe0) + 0x20) = 0;
  *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x3c) + 0xe0) + 0x28) = 0;
  *(undefined2 *)(*(int *)(*(int *)(param_1 + 0x3c) + 0xe0) + 0x24) = 0;
  *(undefined2 *)(*(int *)(*(int *)(param_1 + 0x3c) + 0xe0) + 0x1c) = 0;
  *(undefined2 *)(*(int *)(*(int *)(param_1 + 0x3c) + 0xe0) + 0x2c) = 0;
  *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x3c) + 0xe0) + 0x30) = 0;
  *(undefined8 *)(*(int *)(*(int *)(param_1 + 0x3c) + 0xe0) + 0x50) = 0;
  return 0;
}
