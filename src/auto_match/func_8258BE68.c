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
extern int fn_82230300();
extern void fn_8265C9E0();
extern int fn_82A1EFC0();

/* WARNING: Inlined function: __savegprlr_28 */

undefined4 * fn_8258BE68(undefined4 *param_1)

{
  ulonglong uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined *puStack_40;
  undefined4 uStack_3c;
  undefined *puStack_38;
  undefined4 uStack_34;
  undefined *puStack_30;
  undefined4 uStack_2c;
  
  puVar3 = param_1 + 100;
  *param_1 = 0;
  fn_82230300(puVar3,0,0);
  param_1[0x6e] = 0;
  uVar1 = 0x3c;
  fn_8265C9E0(0x3c);
  if ((uVar1 & 0xffffffff) == 0) {
    uStack_2c = 0;
    puStack_30 = &___7bad_alloc_stdext__6B_;
    puVar3 = (undefined4 *)__Raise_exception_stdext__QBAXXZ(&puStack_30);
    return puVar3;
  }
  uVar2 = (undefined4)uVar1;
  param_1[0x6d] = uVar2;
  *(undefined4 *)uVar2 = uVar2;
  uVar1 = 0x30;
  *(undefined4 *)(param_1[0x6d] + 4) = param_1[0x6d];
  *(undefined4 *)(param_1[0x6d] + 8) = param_1[0x6d];
  *(undefined1 *)(param_1[0x6d] + 0x38) = 1;
  *(undefined1 *)(param_1[0x6d] + 0x39) = 1;
  param_1[0x72] = 0;
  fn_8265C9E0(0x30);
  if ((uVar1 & 0xffffffff) != 0) {
    uVar2 = (undefined4)uVar1;
    param_1[0x71] = uVar2;
    *(undefined4 *)uVar2 = uVar2;
    uVar1 = 0x34;
    *(undefined4 *)(param_1[0x71] + 4) = param_1[0x71];
    *(undefined4 *)(param_1[0x71] + 8) = param_1[0x71];
    *(undefined1 *)(param_1[0x71] + 0x2c) = 1;
    *(undefined1 *)(param_1[0x71] + 0x2d) = 1;
    param_1[0x74] = 0;
    param_1[0x75] = 0;
    param_1[0x76] = 0;
    param_1[0x7a] = 0;
    fn_8265C9E0(0x34);
    if ((uVar1 & 0xffffffff) != 0) {
      uVar2 = (undefined4)uVar1;
      param_1[0x79] = uVar2;
      *(undefined4 *)uVar2 = uVar2;
      *(undefined4 *)(param_1[0x79] + 4) = param_1[0x79];
      *(undefined4 *)(param_1[0x79] + 8) = param_1[0x79];
      *(undefined1 *)(param_1[0x79] + 0x30) = 1;
      *(undefined1 *)(param_1[0x79] + 0x31) = 1;
      param_1[0x7c] = 0;
      param_1[0x7d] = 0;
      param_1[0x7e] = 0;
      param_1[0x7f] = 1;
      param_1[0x80] = 1;
      param_1[0x3ff] = 0;
      fn_82A1EFC0(param_1 + 0xda,0,8);
      param_1[0x68] = 0;
      if (0xf < (uint)param_1[0x69]) {
        puVar3 = (undefined4 *)*puVar3;
      }
      *(undefined1 *)puVar3 = 0;
      param_1[0x401] = 0x41a00000;
      param_1[0x400] = 0x41a00000;
      return param_1;
    }
    uStack_3c = 0;
    puStack_40 = &___7bad_alloc_stdext__6B_;
    puVar3 = (undefined4 *)__Raise_exception_stdext__QBAXXZ(&puStack_40);
    return puVar3;
  }
  uStack_34 = 0;
  puStack_38 = &___7bad_alloc_stdext__6B_;
  puVar3 = (undefined4 *)__Raise_exception_stdext__QBAXXZ(&puStack_38);
  return puVar3;
}
