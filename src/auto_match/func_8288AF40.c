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

extern int __0___Tree_val_V___Tset_traits_UElement_8288A5D8__U__less_UElement_8288A5D8___std__V__Allocator_825089A0_UElement_8288A5D8___0A____0A__std___std__QAA_ABU__less_UElement_8288A5D8___1_V__Allocator_825089A0_UElement_8288A5D8___0A____Z();
extern int fn_8288AE70();
extern int fn_828EA268();
extern unsigned int lbl_82196410;
extern unsigned int lbl_83213ECC;

/* WARNING: Inlined function: __savegprlr_28 */

undefined4 *
fn_8288AF40(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
           undefined *param_5)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  longlong lVar4;
  undefined1 auStack_30 [4];
  int iStack_2c;
  
  param_1[0xc] = param_2;
  param_1[0xe] = param_3;
  param_1[0xd] = param_4;
  *param_1 = &lbl_82196410;
  param_1[0x11] = 0x3d4ccccd;
  __0___Tree_val_V___Tset_traits_UElement_8288A5D8__U__less_UElement_8288A5D8___std__V__Allocator_825089A0_UElement_8288A5D8___0A____0A__std___std__QAA_ABU__less_UElement_8288A5D8___1_V__Allocator_825089A0_UElement_8288A5D8___0A____Z
            (param_1 + 0x49,auStack_30,auStack_30[0]);
  if (param_5 == (undefined *)0x0) {
    param_5 = &lbl_83213ECC;
  }
  param_1[0x4d] = param_5;
  iVar1 = fn_828EA268(param_1[0xd]);
  param_1[0xf] = iVar1;
  puVar3 = param_1 + 0x11;
  lVar4 = 0x37;
  do {
    puVar3 = puVar3 + 1;
    *puVar3 = 0;
    lVar4 = lVar4 + -1;
  } while (lVar4 != 0);
  iVar1 = 0;
  do {
    iStack_2c = iVar1;
    puVar2 = (undefined1 *)fn_8288AE70(param_1 + 0x49,&iStack_2c);
    iVar1 = iVar1 + 1;
    *puVar2 = 0;
  } while (iVar1 < 0x1b);
  *(undefined1 *)(param_1 + 10) = 0;
  param_1[0xb] = 0;
  lVar4 = 9;
  puVar3 = param_1;
  do {
    puVar3 = puVar3 + 1;
    *puVar3 = 0;
    lVar4 = lVar4 + -1;
  } while (lVar4 != 0);
  return param_1;
}
