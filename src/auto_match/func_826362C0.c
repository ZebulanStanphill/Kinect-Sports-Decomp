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

extern int * fn_82631F00();
extern int fn_82636580();

/* WARNING: Inlined function: __savegprlr_27 */

ulonglong fn_826362C0(int param_1,uint param_2,uint param_3,uint *param_4)

{
  int iVar1;
  ulonglong uVar2;
  uint uVar3;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  uint uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  undefined4 uStack_3c;
  
  uVar2 = (ulonglong)*(uint *)(param_1 + 0x4dbc);
  if (-1 < (int)*(uint *)(param_1 + 0x4dbc)) {
    uStack_60 = 0;
    uStack_5c = 0;
    uStack_58 = 0;
    uStack_54 = 0;
    uStack_50 = 0;
    uStack_4c = 0;
    uStack_48 = 0;
    uStack_44 = 0;
    uStack_40 = 0;
    uStack_3c = 0;
    uVar2 = fn_82636580(param_1,&uStack_60);
    *(int *)(param_1 + 0x4dbc) = (int)uVar2;
    if (-1 < (int)uVar2) {
      uVar3 = uStack_40 + uStack_54;
      if (param_3 < uVar3) {
        uVar2 = 0xffffffff8007000e;
      }
      else {
        fn_82631F00(&uStack_60,param_2,uStack_40,uStack_40 + param_2,uStack_54);
        iVar1 = fn_82636580(param_1,&uStack_60);
        *(int *)(param_1 + 0x4dbc) = iVar1;
        if ((-1 < iVar1) && (param_4 != (uint *)0x0)) {
          *param_4 = uVar3;
        }
        uVar2 = (ulonglong)*(uint *)(param_1 + 0x4dbc);
      }
    }
  }
  return uVar2;
}
