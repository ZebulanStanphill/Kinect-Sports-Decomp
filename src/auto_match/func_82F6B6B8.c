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

extern int _errno();
extern int _invalid_parameter_noinfo();
extern int fn_82F6F890();
extern int fn_82F7B940();
extern int fn_82F82998();
extern int func_0x82f6b7dc();

/* WARNING: Inlined function: __savegprlr_26 */

undefined4
fn_82F6B6B8(short *param_1,ushort *param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5,
           undefined8 param_6)

{
  unsigned int stack0x00000000 = 0;

  undefined4 *puVar2;
  longlong lVar1;
  undefined4 uVar3;
  ulonglong uVar4;
  
  if (((param_1 == (short *)0x0) ||
      (param_2 == (ushort *)((int)param_2 + ((param_2 == (ushort *)0x0) - 1)))) ||
     (uVar4 = (ulonglong)*param_2, uVar4 == (uVar4 - 1) + (ulonglong)(uVar4 == 0))) {
    puVar2 = (undefined4 *)_errno();
    *puVar2 = 0x16;
    _invalid_parameter_noinfo();
    return 0;
  }
  lVar1 = fn_82F7B940();
  if (lVar1 == 0) {
    puVar2 = (undefined4 *)_errno();
    *puVar2 = 0x18;
    return 0;
  }
  if (*param_1 == 0) {
    puVar2 = (undefined4 *)_errno();
    *puVar2 = 0x16;
    fn_82F6F890(&stack0x00000000,0xffffffff82f6b7b0);
    return 0;
  }
  uVar3 = fn_82F82998(param_1,param_2,param_3,lVar1,param_5,param_6);
  func_0x82f6b7dc();
  return uVar3;
}
