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

extern void fn_82A2A370();
extern void fn_82A2B748();
extern void fn_82A2B760();
extern unsigned int lbl_8315D3D0;

/* WARNING: Inlined function: __savegprlr_28 */

ulonglong fn_82A29B68(undefined8 param_1,int param_2,undefined4 *param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  ulonglong uVar3;
  undefined8 uStack_70;
  undefined1 auStack_68 [8];
  undefined1 auStack_60 [40];
  ulonglong uStack_38;
  
  if (param_3 == (undefined4 *)0x0) {
    uVar3 = (ulonglong)param_2;
  }
  else {
    uStack_70 = CONCAT44(*param_3,param_2);
    uVar3 = uStack_70;
  }
  if (param_4 != 0) {
    if ((param_4 == 1) || (2 < param_4)) {
      iVar1 = (**(code **)(lbl_8315D3D0 + 0x20))(param_1,auStack_68,&uStack_70,8,0xe);
      uStack_38 = uStack_70;
    }
    else {
      iVar1 = (**(code **)(lbl_8315D3D0 + 0x20))(param_1,auStack_68,auStack_60,0x38,0x22);
    }
    if (iVar1 < 0) {
      fn_82A2B760(iVar1);
      return 0xffffffffffffffff;
    }
    uVar3 = uStack_38 + uVar3;
  }
  uStack_70 = uVar3;
  if ((longlong)uVar3 < 0) {
    uVar2 = 0x83;
  }
  else {
    if ((param_3 != (undefined4 *)0x0) || ((uVar3 & 0x7fffffff00000000) == 0)) {
      iVar1 = (**(code **)(lbl_8315D3D0 + 0x24))(param_1,auStack_68,&uStack_70,8,0xe);
      if (-1 < iVar1) {
        if (param_3 != (undefined4 *)0x0) {
          *param_3 = (*((unsigned int *)(&(uStack_70)) + 0));
        }
        if ((*((unsigned int *)(&(uStack_70)) + 1)) == -1) {
          fn_82A2A370();
        }
        return uStack_70 & 0xffffffff;
      }
      fn_82A2B760(iVar1);
      if (param_3 == (undefined4 *)0x0) {
        return 0xffffffffffffffff;
      }
      *param_3 = 0xffffffff;
      return 0xffffffffffffffff;
    }
    uVar2 = 0x57;
  }
  fn_82A2B748(uVar2);
  return 0xffffffffffffffff;
}
