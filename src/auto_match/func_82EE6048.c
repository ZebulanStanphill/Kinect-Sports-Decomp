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

extern int memcpy();

/* WARNING: Inlined function: __savegprlr_24 */

undefined8 fn_82EE6048(int param_1,ulonglong param_2,ulonglong param_3,ulonglong param_4)

{
  uint uVar1;
  undefined8 uVar2;
  longlong lVar3;
  uint *puVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  uint auStack_50 [2];
  
  if (((param_3 & 0xffffffff) == 0) || ((int)param_4 == 0)) {
    uVar2 = 0xffffffff80070057;
  }
  else if (((ulonglong)*(uint *)(param_1 + 0x18) < (param_2 + param_4 & 0xffffffff)) ||
          ((param_2 + param_4 & 0xffffffff) < (param_4 & 0xffffffff))) {
    uVar2 = 0xffffffff8007000e;
  }
  else {
    auStack_50[0] = 0;
    uVar5 = 0;
    puVar4 = (uint *)(-(uint)(param_1 + 4U != *(uint *)(param_1 + 4)) & *(uint *)(param_1 + 4));
    while ((puVar4 != (uint *)0x0 && ((param_4 & 0xffffffff) != 0))) {
      uVar1 = *puVar4;
      (**(code **)(*(int *)puVar4[2] + 0x14))((int *)puVar4[2],auStack_50,0);
      if ((param_2 & 0xffffffff) <= (puVar4[4] + uVar5 & 0xffffffff)) {
        lVar3 = 0;
        if ((uVar5 & 0xffffffff) < (param_2 & 0xffffffff)) {
          lVar3 = param_2 - uVar5;
        }
        uVar6 = (ulonglong)puVar4[4] - lVar3;
        if ((param_4 & 0xffffffff) <= (uVar6 & 0xffffffff)) {
          uVar6 = param_4;
        }
        memcpy(param_3,(ulonglong)puVar4[3] + lVar3 + (ulonglong)auStack_50[0],uVar6);
        param_3 = uVar6 + param_3;
        param_4 = param_4 - uVar6;
      }
      uVar5 = puVar4[4] + uVar5;
      puVar4 = (uint *)(-(uint)(param_1 + 4U != uVar1) & uVar1);
    }
    uVar2 = 0;
  }
  return uVar2;
}
