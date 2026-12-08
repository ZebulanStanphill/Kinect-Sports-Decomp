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
extern void fn_8265C9E0();
extern unsigned int lbl_821B5E94;

undefined4 * fn_823BC1B8(undefined4 *param_1,int param_2)

{
  ulonglong uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined *puStack_20;
  undefined4 uStack_1c;
  
  uVar1 = 0x1c;
  *param_1 = &lbl_821B5E94;
  param_1[1] = *(undefined4 *)(param_2 + 0x38);
  param_1[2] = *(undefined4 *)(param_2 + 0x3c);
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  fn_8265C9E0(0x1c);
  if ((uVar1 & 0xffffffff) != 0) {
    uVar2 = (undefined4)uVar1;
    param_1[9] = uVar2;
    *(undefined4 *)uVar2 = uVar2;
    *(undefined4 *)(param_1[9] + 4) = param_1[9];
    *(undefined4 *)(param_1[9] + 8) = param_1[9];
    *(undefined1 *)(param_1[9] + 0x18) = 1;
    *(undefined1 *)(param_1[9] + 0x19) = 1;
    return param_1;
  }
  uStack_1c = 0;
  puStack_20 = &___7bad_alloc_stdext__6B_;
  puVar3 = (undefined4 *)__Raise_exception_stdext__QBAXXZ(&puStack_20);
  return puVar3;
}
