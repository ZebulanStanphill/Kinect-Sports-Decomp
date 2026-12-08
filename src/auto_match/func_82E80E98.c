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

extern void fn_82E80A68();
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_26 */

longlong fn_82E80E98(int *param_1,ulonglong param_2,ulonglong param_3,int *param_4)

{
  uint *puVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  lVar3 = 0;
  if (((param_2 & 0xffffffff) == 0) || (param_4 == (int *)0x0)) {
    lVar3 = -0x7fffbffd;
  }
  else {
    if (0x10000 < ((uint)param_1[2] + param_3 & 0xffffffff)) {
      param_3 = 0x10000 - (ulonglong)(uint)param_1[2];
    }
    if ((param_3 & 0xffffffff) == 0) {
      lVar3 = -0x7ff8ffa9;
    }
    else {
      *param_4 = 0;
      if ((param_1[5] == 0) && (param_1[4] != 0)) {
        fn_82E80A68(param_1);
      }
      if (((ulonglong)(uint)param_1[1] < ((uint)param_1[2] + param_3 & 0xffffffff)) &&
         (lVar3 = (**(code **)(*param_1 + 0x14))(param_1,(uint)param_1[2] + param_3 & 0xffffffff),
         lVar3 < 0)) {
        return lVar3;
      }
      if ((param_3 & 0xffffffff) != 0) {
        while( true ) {
          puVar1 = (uint *)param_1[5];
          lVar2 = (ulonglong)(uint)param_1[2] - (ulonglong)puVar1[1];
          uVar4 = param_3;
          if ((ulonglong)*puVar1 < (lVar2 + param_3 & 0xffffffff)) {
            uVar4 = (ulonglong)*puVar1 - lVar2;
          }
          memcpy((ulonglong)puVar1[2] + lVar2,param_2,uVar4);
          param_3 = param_3 - uVar4;
          param_2 = uVar4 + param_2;
          param_1[2] = param_1[2] + (int)uVar4;
          *param_4 = *param_4 + (int)uVar4;
          if (param_3 == 0) break;
          param_1[5] = *(int *)(param_1[5] + 0xc);
        }
      }
    }
  }
  return lVar3;
}
