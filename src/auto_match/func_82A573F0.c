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

extern int fn_82A536E0();
extern int fn_82A538A8();
extern int fn_82A53C10();
extern int fn_82A56A48();
extern int fn_82C18678();
extern int fn_82C18CC8();

/* WARNING: Inlined function: __savegprlr_27 */

int fn_82A573F0(int *param_1,ushort *param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  uint uVar2;
  ushort uVar3;
  ushort auStack_40 [8];
  
  iVar1 = 0;
  if ((param_1 == (int *)0x0) || (param_2 == (ushort *)0x0)) {
    iVar1 = -0x7ff8ffa9;
    uVar3 = 0;
  }
  else {
    uVar3 = *param_2;
    uVar2 = (uint)param_4;
    if (((int)uVar2 < (int)(param_1[0x5c] * param_1[0x5a] * (uint)uVar3)) ||
       ((int)uVar2 < (int)(uint)uVar3)) {
      return -0x7fffbffb;
    }
    auStack_40[0] = uVar3;
    if (param_1[0x58] == 1) {
      if ((param_1[0x69] == 0) || (param_1[0x6a] == 1)) {
        if (*(int *)(*param_1 + 100) == 0) {
          iVar1 = fn_82C18CC8();
        }
        else {
          iVar1 = fn_82C18678(param_1,param_3,uVar3,param_3);
        }
        if (iVar1 < 0) goto LAB_82a57570;
      }
      if ((param_1[0x69] == 1) &&
         (iVar1 = fn_82A53C10(param_1,param_3,auStack_40,param_3), uVar3 = auStack_40[0], iVar1 < 0)
         ) goto LAB_82a57570;
    }
    if ((((param_1[0x4f] == 0) ||
         ((uVar3 == 0 ||
          (iVar1 = fn_82A536E0(param_1,(void *)param_3,auStack_40,uVar2), uVar3 = auStack_40[0],
          -1 < iVar1)))) &&
        ((param_1[0x51] == 0 ||
         ((uVar3 == 0 ||
          (iVar1 = fn_82A538A8(param_1,param_3,auStack_40,param_4), uVar3 = auStack_40[0],
          -1 < iVar1)))))) && (param_1[0x59] == 1)) {
      iVar1 = fn_82A56A48(param_1,(void *)param_3,(uint)uVar3);
    }
  }
LAB_82a57570:
  if (param_2 != (ushort *)0x0) {
    *param_2 = uVar3;
  }
  return iVar1;
}
