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

extern long fn_82F351F0();

/* WARNING: Inlined function: __savegprlr_25 */

int fn_82F356B0(int *param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  ulonglong uVar2;
  int *piVar3;
  uint uStack_50;
  uint auStack_4c [3];
  
  if ((param_2 == (int *)0x0) || (param_3 == (undefined4 *)0x0)) {
    return -0x7ff8ffa9;
  }
  *param_3 = 0;
  iVar1 = 0;
  uVar2 = 0;
  if (param_1[0x14] == 0) {
    uStack_50 = 0;
    iVar1 = fn_82F351F0(param_1,param_2,&uStack_50);
    if ((-1 < iVar1) || (iVar1 = fn_82F351F0(param_1,param_2,&uStack_50), -1 < iVar1)) {
      uVar2 = (ulonglong)uStack_50;
    }
    if (iVar1 == 0) {
      param_1[0x14] = 1;
      goto LAB_82f35734;
    }
  }
  else {
LAB_82f35734:
    if ((param_1[0x13] & 1U) == 0) goto LAB_82f35830;
    auStack_4c[0] = 0;
    iVar1 = (**(code **)(*param_2 + 0x14))(param_2,0,auStack_4c);
    if (iVar1 < 0) {
      return iVar1;
    }
    if (uVar2 < auStack_4c[0]) {
      do {
        if ((uint)param_1[0x4f] <= (uint)param_1[0x15]) break;
        piVar3 = param_1 + 0x16;
        if ((param_1[0x16] == 0) &&
           (iVar1 = (**(code **)(*param_1 + 0x40))(param_1,param_1[0x15],piVar3), iVar1 < 0)) {
          return iVar1;
        }
        uStack_50 = 0;
        iVar1 = (**(code **)(*(int *)*piVar3 + 0x14))((int *)*piVar3,param_2,uVar2,&uStack_50);
        if (-1 < iVar1) {
          uVar2 = uStack_50 + uVar2;
        }
        if (iVar1 != 0) break;
        if ((int *)*piVar3 != (int *)0x0) {
          (**(code **)(*(int *)*piVar3 + 8))();
          *piVar3 = 0;
        }
        param_1[0x15] = param_1[0x15] + 1;
      } while ((uVar2 & 0xffffffff) < (ulonglong)auStack_4c[0]);
    }
  }
  if (iVar1 < 0) {
    return iVar1;
  }
LAB_82f35830:
  *param_3 = (int)uVar2;
  return iVar1;
}
