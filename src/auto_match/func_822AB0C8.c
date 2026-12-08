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
extern int fn_822ABF20();
extern int fn_822AC808();
extern int fn_822ACAD8();
extern int fn_82526C70();
extern void fn_8265C9E0();
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_24 */

int fn_822AB0C8(double param_1,int param_2,undefined8 param_3,undefined4 param_4,undefined4 param_5,
               undefined4 param_6,undefined8 param_7,undefined4 param_8,undefined8 param_9)

{
  ulonglong uVar1;
  undefined4 uVar3;
  undefined8 uVar2;
  int iVar4;
  undefined *puStack_60;
  undefined4 uStack_5c;
  
  uVar1 = 0x18;
  *(undefined4 *)(param_2 + 8) = 0;
  fn_8265C9E0(0x18);
  if ((uVar1 & 0xffffffff) != 0) {
    uVar3 = (undefined4)uVar1;
    *(undefined4 *)(param_2 + 4) = uVar3;
    *(undefined4 *)uVar3 = uVar3;
    *(int *)(*(int *)(param_2 + 4) + 4) = *(int *)(param_2 + 4);
    *(int *)(*(int *)(param_2 + 4) + 8) = *(int *)(param_2 + 4);
    *(undefined1 *)(*(int *)(param_2 + 4) + 0x14) = 1;
    *(undefined1 *)(*(int *)(param_2 + 4) + 0x15) = 1;
    *(float *)(param_2 + 0x14) = (float)param_1;
    *(undefined4 *)(param_2 + 0x20) = 0;
    *(undefined4 *)(param_2 + 0x10) = param_6;
    *(undefined4 *)(param_2 + 0x18) = param_8;
    *(undefined4 *)(param_2 + 0x1c) = 0;
    *(undefined4 *)(param_2 + 0x24) = 0;
    *(undefined4 *)(param_2 + 0x4c) = param_4;
    *(undefined4 *)(param_2 + 0x50) = param_5;
    memcpy(param_2 + 0x54,param_9,0x54);
    uVar1 = 0xb0;
    fn_8265C9E0(0xb0);
    if ((uVar1 & 0xffffffff) == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = fn_822AC808(param_1);
    }
    *(undefined4 *)(param_2 + 0x48) = uVar3;
    fn_82526C70(param_2 + 0x28,0x20,0xffffffff821ac494);
    if (*(int *)(param_2 + 0x18) == 0) {
      uVar2 = 0xffffffff821ac49c;
    }
    else {
      uVar2 = fn_822ABF20(param_2);
    }
    fn_822ACAD8(*(undefined4 *)(param_2 + 0x48),param_2 + 0x28,uVar2);
    *(undefined2 *)(param_2 + 0xa8) = 0;
    return param_2;
  }
  uStack_5c = 0;
  puStack_60 = &___7bad_alloc_stdext__6B_;
  iVar4 = __Raise_exception_stdext__QBAXXZ(&puStack_60);
  return iVar4;
}
