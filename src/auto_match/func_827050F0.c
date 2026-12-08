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

extern int fn_82681D00();
extern void fn_826826A8();
extern int fn_82682D30();
extern void fn_82683270();
extern __int64 fn_82693410();
extern int fn_82695DA0();
extern void fn_82696330();
extern int fn_826C9858();
extern int fn_82700B38();
extern int fn_82704A98();

/* WARNING: Inlined function: __savegprlr_21 */

ulonglong fn_827050F0(int param_1,int *param_2,undefined8 param_3,ulonglong param_4,longlong param_5
                     ,longlong param_6)

{
  uint uVar1;
  longlong lVar2;
  int iVar4;
  longlong lVar3;
  ulonglong uVar5;
  uint *puVar6;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  
  if (param_2 != (int *)0x0) {
    lVar2 = fn_82693410();
    auStack_80[0] = 0;
    *(int *)(param_1 + 0xb88) = *(int *)(param_1 + 0xb88) + 1;
    iVar4 = (**(code **)(*param_2 + 0x5c))(param_2);
    uVar5 = param_6 - 1;
    if (-1 < (longlong)uVar5) {
      puVar6 = (uint *)(iVar4 + 8);
      param_5 = (uVar5 & 0xfffffff) * 0x10 + param_5;
      do {
        auStack_70[0] = 0;
        fn_82681D00(param_1,param_5,auStack_70);
        uVar1 = *puVar6;
        *puVar6 = uVar1 + 0x10;
        if (*(uint *)(iVar4 + 0x10) <= uVar1 + 0x10) {
          fn_826826A8(puVar6);
        }
        if (*puVar6 != 0) {
          fn_82695DA0(*puVar6,auStack_70);
        }
        fn_82696330(auStack_70);
        uVar5 = uVar5 - 1;
        param_5 = param_5 + -0x10;
      } while (-1 < (longlong)uVar5);
    }
    if ((*(int *)(param_1 + 0xa00) == 0) || (lVar3 = fn_82704A98(param_1,param_3), lVar3 == 0)) {
      uVar5 = fn_826C9858(param_2,param_3,auStack_80,param_6);
    }
    else {
      uVar5 = fn_82700B38(param_1,param_3,lVar3,auStack_80,param_6);
    }
    fn_82683270((void *)(iVar4 + 8),(int)param_6);
    if (((uVar5 & 0xff) != 0) && ((param_4 & 0xffffffff) != 0)) {
      fn_82682D30(param_1,iVar4,auStack_80,param_4);
    }
    fn_82696330(auStack_80);
    lVar3 = fn_82693410();
    *(longlong *)(param_1 + 0xb58) = *(longlong *)(param_1 + 0xb58) + (lVar3 - lVar2);
    return uVar5;
  }
  return 0;
}
