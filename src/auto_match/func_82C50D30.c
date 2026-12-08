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

extern int fn_82C562F0();
extern int fn_82CABE30();
extern int fn_82CACF10();
extern int memset();

/* WARNING: Inlined function: __savegprlr_28 */

undefined8 fn_82C50D30(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  longlong lVar4;
  
  lVar4 = (ulonglong)*(uint *)(param_1 + 0x6070) + 8;
  puVar1 = (undefined4 *)fn_82C562F0(lVar4,0x10,0xffffffff82196582);
  *(undefined4 **)(param_1 + 0x3ba4) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    uVar2 = fn_82C562F0(lVar4,0x20,0xffffffff82196582);
    *(undefined4 *)(param_1 + 0x770) = uVar2;
    uVar2 = fn_82C562F0(lVar4,0x20,0xffffffff82196582);
    *(undefined4 *)(param_1 + 0x774) = uVar2;
    uVar2 = fn_82C562F0(lVar4,0x20,0xffffffff82196582);
    *(undefined4 *)(param_1 + 0x778) = uVar2;
    iVar3 = fn_82C562F0(lVar4,0x20,0xffffffff82196582);
    *(int *)(param_1 + 0x77c) = iVar3;
    if ((((*(int *)(param_1 + 0x770) != 0) && (*(int *)(param_1 + 0x774) != 0)) &&
        (*(int *)(param_1 + 0x778) != 0)) && (iVar3 != 0)) {
      memset(*(int *)(param_1 + 0x770),0,0x20);
      memset(*(undefined4 *)(param_1 + 0x774),0,0x20);
      memset(*(undefined4 *)(param_1 + 0x778),0,0x20);
      memset(*(undefined4 *)(param_1 + 0x77c),0,0x20);
      if (*(int *)(param_1 + 0x3cb0) == 0) {
        *(undefined2 *)(*(int *)(param_1 + 0x770) + 0x10) = 0x400;
        **(undefined2 **)(param_1 + 0x770) = 0x400;
        *(undefined2 *)(*(int *)(param_1 + 0x774) + 0x10) = 0x400;
        **(undefined2 **)(param_1 + 0x774) = 0x400;
        *(undefined4 *)(param_1 + 0xf74) = 1;
      }
      else {
        *(undefined2 *)(*(int *)(param_1 + 0x770) + 0x10) = 0x80;
        **(undefined2 **)(param_1 + 0x770) = 0x80;
        *(undefined2 *)(*(int *)(param_1 + 0x774) + 0x10) = 0x80;
        **(undefined2 **)(param_1 + 0x774) = 0x80;
        *(undefined4 *)(param_1 + 0xf74) = 0;
      }
      if (4 < *(int *)(param_1 + 0x3cb0)) {
        iVar3 = fn_82CACF10(param_1,*(undefined4 *)(param_1 + 0xd30));
        *(int *)(param_1 + 0x7b8) = iVar3;
        if (iVar3 == 0) {
          return 0xfffffffffffffff7;
        }
        iVar3 = fn_82CABE30();
        *(int *)(param_1 + 0x7b0) = iVar3;
        if (iVar3 == 0) {
          return 0xfffffffffffffff7;
        }
      }
      if (5 < *(int *)(param_1 + 0x3cb0)) {
        if (*(int *)(param_1 + 0x164) == 0) {
          iVar3 = fn_82C562F0(lVar4,0x10,0xffffffff82196582);
          *(int *)(param_1 + 0x164) = iVar3;
          if (iVar3 == 0) {
            return 0xfffffffffffffff7;
          }
        }
        iVar3 = fn_82C562F0(lVar4,0x340,0xffffffff82196582);
        *(int *)(param_1 + 0x3bb0) = iVar3;
        if (iVar3 == 0) {
          return 0xfffffffffffffff7;
        }
        *(uint *)(param_1 + 0x3bb4) = iVar3 + 0x1fU & 0xffffffe0;
      }
      iVar3 = fn_82C562F0(lVar4,0x620,0xffffffff82196582);
      *(int *)(param_1 + 0x75c) = iVar3;
      if (iVar3 != 0) {
        *(uint *)(param_1 + 0x760) = iVar3 + 0x1fU & 0xffffffe0;
        iVar3 = fn_82C562F0(lVar4,0x340,0xffffffff82196582);
        *(int *)(param_1 + 0x754) = iVar3;
        if (iVar3 != 0) {
          *(uint *)(param_1 + 0x758) = iVar3 + 0x3cU & 0xfffffff0;
          return 0;
        }
      }
    }
  }
  return 0xfffffffffffffff7;
}
