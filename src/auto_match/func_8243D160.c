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
extern int _push_back___vector_UElement_8243D7C0__V__allocator_UElement_8243D7C0___std___std__QAAXABUElement_8243D7C0___Z();
extern int fn_82230218();
extern int fn_82230300();
extern void fn_822980B0();
extern int fn_8243DDB8();
extern int fn_8251F720();
extern int fn_8251FA58();
extern int fn_8251FBA8();
extern void fn_82522D98();
extern void fn_8265C9E0();
extern int fn_82A1DD38();

/* WARNING: Inlined function: __savegprlr_26 */

void fn_8243D160(int param_1,undefined8 param_2,undefined8 param_3)

{
  uint uVar1;
  int iVar4;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong lVar5;
  int iStack_90;
  int iStack_8c;
  undefined *puStack_88;
  undefined4 uStack_84;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [28];
  undefined1 auStack_54 [4];
  int iStack_50;
  undefined4 uStack_4c;
  uint uStack_44;
  
  iVar4 = fn_8251F720(param_3,0);
  uVar2 = fn_8251FBA8();
  if (0x37 < (uVar2 & 0xffffffff)) {
    fn_82230300(auStack_70,0,0);
    uVar3 = 0x18;
    uStack_4c = 0;
    fn_8265C9E0(0x18);
    if ((uVar3 & 0xffffffff) == 0) {
      uStack_84 = 0;
      puStack_88 = &___7bad_alloc_stdext__6B_;
      __Raise_exception_stdext__QBAXXZ(&puStack_88);
      return;
    }
    iStack_50 = (int)uVar3;
    *(int *)iStack_50 = iStack_50;
    *(int *)(iStack_50 + 4) = iStack_50;
    *(int *)(iStack_50 + 8) = iStack_50;
    *(undefined1 *)(iStack_50 + 0x14) = 1;
    *(undefined1 *)(iStack_50 + 0x15) = 1;
    uStack_44 = 0;
    fn_82230218(auStack_70,param_2,0,0xffffffffffffffff);
    uVar3 = uVar2;
    fn_82522D98(uVar2);
    uStack_44 = (uint)uVar3;
    fn_82A1DD38();
    uVar3 = (ulonglong)uStack_44;
    if (0 < (int)uVar2) {
      do {
        iStack_90 = (int)uVar3;
        uVar1 = *(uint *)(iStack_90 + 0x30);
        lVar5 = 0;
        if ((uVar1 == 0) || (uVar1 == 1)) {
          lVar5 = 0x3c;
        }
        else if (uVar1 < 3) {
          lVar5 = 0x44;
        }
        else if (uVar1 == 3) {
          lVar5 = 0xa4;
        }
        iStack_8c = iStack_90;
        fn_8243DDB8(auStack_80,auStack_54,&iStack_90);
        uVar2 = uVar2 - lVar5;
        uVar3 = lVar5 + uVar3;
      } while (0 < (longlong)uVar2);
    }
    if (iVar4 != 0) {
      fn_8251FA58(iVar4);
    }
    _push_back___vector_UElement_8243D7C0__V__allocator_UElement_8243D7C0___std___std__QAAXABUElement_8243D7C0___Z
              (*(undefined4 *)(param_1 + 4),auStack_70);
    fn_822980B0((int)auStack_54);
    fn_82230300(auStack_70,1,0);
  }
  return;
}
