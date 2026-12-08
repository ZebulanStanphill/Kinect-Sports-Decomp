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

extern long fn_82E6F498();
extern int fn_82E70AB8();
extern int trapDoubleWordImmediate();

/* WARNING: Inlined function: __savegprlr_25 */

int fn_82E70C28(int *param_1,ulonglong param_2,int param_3,longlong *param_4,undefined8 *param_5)

{
  int iVar1;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_54;
  longlong alStack_50 [2];
  
  if (param_4 == (longlong *)0x0) {
    return -0x7fffbffd;
  }
  *param_4 = 0;
  if (param_5 != (undefined8 *)0x0) {
    *param_5 = 0xffffffffffffffff;
  }
  if ((param_1[0x16] != 0) && (param_1[0xb] != 0)) {
    uStack_58 = 0;
    iVar1 = (**(code **)(*param_1 + 8))(param_1,&uStack_58);
    if (iVar1 < 0) {
      return iVar1;
    }
    if (uStack_58 != 0) {
      param_2 = param_2 / uStack_58;
      trapDoubleWordImmediate(6,(ulonglong)uStack_58,0);
      if (0xffffffff < param_2) {
        return -0x3ff2c563;
      }
      alStack_50[0] = 0;
      iVar1 = (**(code **)(*param_1 + 0x24))(param_1,param_2,alStack_50,0);
      if (iVar1 < 0) {
        return iVar1;
      }
      uStack_60 = 0;
      iVar1 = fn_82E6F498(param_1,(int)alStack_50[0],&uStack_60);
      if (iVar1 < 0) {
        return iVar1;
      }
      if (param_3 == 0) {
        *param_4 = (ulonglong)(uint)param_1[0x17] * (ulonglong)uStack_60;
        if (param_5 == (undefined8 *)0x0) {
          return iVar1;
        }
        iVar1 = fn_82E70AB8(param_1,param_2,uStack_60,(ulonglong)uStack_58 * 10000 & 0xffffffff,
                            param_5);
        return iVar1;
      }
      uStack_5c = 0;
      iVar1 = (**(code **)(*(int *)param_1[0x16] + 0x38))((int *)param_1[0x16],&uStack_5c);
      if (iVar1 < 0) {
        return iVar1;
      }
      do {
        param_2 = param_2 + 1;
        if (uStack_5c <= param_2) goto LAB_82e70de4;
        uStack_54 = 0;
        alStack_50[0] = alStack_50[0] + 6;
        iVar1 = fn_82E6F498(param_1,(int)alStack_50[0],&uStack_54);
        if (iVar1 < 0) goto LAB_82e70de4;
      } while (uStack_54 == uStack_60);
      uStack_60 = uStack_54;
LAB_82e70de4:
      if (uStack_5c <= param_2) {
        *param_4 = -1;
        return iVar1;
      }
      *param_4 = (ulonglong)(uint)param_1[0x17] * (ulonglong)uStack_60;
      return iVar1;
    }
  }
  return -0x3ff2c945;
}
