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

extern int fn_82682D30();
extern __int64 fn_82693410();
extern void fn_82696330();
extern int fn_826C7870();
extern int fn_82700C78();
extern int fn_82704A98();

/* WARNING: Inlined function: __savegprlr_27 */

uint fn_82705270(void *param_1,undefined8 param_2,ulonglong param_3,int param_4,undefined8 param_5,
                undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  unsigned int stack0x00000030 = 0;

  longlong lVar1;
  longlong lVar2;
  uint uVar4;
  undefined8 uVar3;
  undefined8 uStack00000030;
  undefined8 uStack00000038;
  undefined8 uStack00000040;
  undefined8 uStack00000048;
  undefined1 auStack_40 [16];
  
  if (*(int *)((int)param_1 + 0x68) != 0) {
    uStack00000030 = param_5;
    uStack00000038 = param_6;
    uStack00000040 = param_7;
    uStack00000048 = param_8;
    lVar1 = fn_82693410();
    *(int *)((int)param_1 + 0xb88) = *(int *)((int)param_1 + 0xb88) + 1;
    auStack_40[0] = 0;
    if ((*(int *)((int)param_1 + 0xa00) == 0) || (lVar2 = fn_82704A98(param_1,param_2), lVar2 == 0))
    {
      uVar4 = fn_826C7870(*(void **)((int)param_1 + 0x68),(int)param_2,(int)auStack_40,param_4,
                          (int)&stack0x00000030);
    }
    else {
      uVar4 = fn_82700C78(param_1,(int)param_2,(void *)lVar2,(int)auStack_40,param_4,
                          (int)&stack0x00000030);
    }
    if (((uVar4 & 0xff) != 0) && ((param_3 & 0xffffffff) != 0)) {
      uVar3 = (**(code **)(**(int **)((int)param_1 + 0x68) + 0x5c))();
      fn_82682D30(param_1,uVar3,auStack_40,param_3);
    }
    fn_82696330(auStack_40);
    lVar2 = fn_82693410();
    *(longlong *)((int)param_1 + 0xb58) = *(longlong *)((int)param_1 + 0xb58) + (lVar2 - lVar1);
    return uVar4;
  }
  return 0;
}
