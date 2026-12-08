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

extern int __Raise_exception_stdext__QBAXXZ();
extern unsigned int ___7bad_alloc_stdext__6B_;
extern void fn_82587028();
extern void fn_8265C9E0();
extern int fn_827D9980();
extern unsigned int lbl_821C7BA0;

/* WARNING: Inlined function: __savegprlr_24 */

undefined4 *
fn_8259A4C8(undefined4 *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
           undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined8 param_8)

{
  ulonglong uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined1 uStack_60;
  undefined *puStack_58;
  undefined4 uStack_54;
  undefined *puStack_50;
  undefined4 uStack_4c;
  
  fn_827D9980(param_1,param_8,param_2,param_3,1);
  uVar1 = 0x10;
  *param_1 = &lbl_821C7BA0;
  *(undefined1 *)(param_1 + 0xd) = uStack_60;
  param_1[0xf] = 0;
  fn_8265C9E0(0x10);
  if ((uVar1 & 0xffffffff) == 0) {
    uStack_4c = 0;
    puStack_50 = &___7bad_alloc_stdext__6B_;
    puVar3 = (undefined4 *)__Raise_exception_stdext__QBAXXZ(&puStack_50);
    return puVar3;
  }
  uVar2 = (undefined4)uVar1;
  param_1[0xe] = uVar2;
  *(undefined4 *)uVar2 = uVar2;
  *(undefined4 *)(param_1[0xe] + 4) = param_1[0xe];
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x17] = 0x3f800000;
  fn_82587028(param_1 + 0xd,8);
  param_1[0x1c] = param_4;
  param_1[0x1d] = param_5;
  uVar1 = 0x14;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = param_6;
  param_1[0x26] = param_7;
  param_1[0x29] = 0;
  fn_8265C9E0(0x14);
  if ((uVar1 & 0xffffffff) != 0) {
    uVar2 = (undefined4)uVar1;
    param_1[0x28] = uVar2;
    *(undefined4 *)uVar2 = uVar2;
    *(undefined4 *)(param_1[0x28] + 4) = param_1[0x28];
    *(undefined4 *)(param_1[0x28] + 8) = param_1[0x28];
    *(undefined1 *)(param_1[0x28] + 0x10) = 1;
    *(undefined1 *)(param_1[0x28] + 0x11) = 1;
    param_1[0x2b] = 0;
    param_1[0x2c] = 0;
    param_1[0x2d] = 0;
    param_1[0x2f] = (int)param_8;
    *(undefined1 *)(param_1 + 0x30) = 0;
    *(undefined1 *)((int)param_1 + 0xc2) = 0;
    param_1[0x18] = 0;
    param_1[0x19] = 0;
    param_1[0x1a] = 0;
    param_1[0x1b] = 0;
    return param_1;
  }
  uStack_54 = 0;
  puStack_58 = &___7bad_alloc_stdext__6B_;
  puVar3 = (undefined4 *)__Raise_exception_stdext__QBAXXZ(&puStack_58);
  return puVar3;
}
