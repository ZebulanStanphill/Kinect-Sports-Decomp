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

extern int fn_82275C58();
extern int fn_82275F90();
extern void fn_8265CA20();

/* WARNING: Inlined function: __savegprlr_24 */

void fn_82275B20(longlong param_1,undefined8 param_2,int *param_3,uint param_4,int param_5)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  longlong lVar5;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  int iStack_90;
  int aiStack_80 [8];
  int aiStack_60 [6];
  
  if ((int)(param_4 * 2) <= param_5) {
    lVar5 = ((ulonglong)param_4 & 0x1fffffff) * 8;
    lVar3 = param_1;
    do {
      iStack_90 = param_3[4];
      lVar2 = lVar5 + lVar3;
      uStack_a0 = 0;
      uStack_9c = 0;
      param_1 = lVar5 + lVar2;
      uStack_98 = 0;
      uStack_94 = 0;
      iVar1 = fn_82275F90(aiStack_80,lVar3,lVar2,lVar2,param_1,&uStack_a0);
      param_3[4] = *(int *)(iVar1 + 0x10);
      if (aiStack_80[0] != 0) {
        fn_8265CA20(aiStack_80[0]);
      }
      param_5 = param_5 + param_4 * -2;
      lVar3 = param_1;
    } while ((int)(param_4 * 2) <= param_5);
  }
  uStack_a0 = 0;
  uStack_9c = 0;
  uStack_98 = 0;
  uStack_94 = 0;
  if ((int)param_4 < param_5) {
    iStack_90 = param_3[4];
    lVar3 = ((ulonglong)param_4 & 0x1fffffff) * 8 + param_1;
    fn_82275F90(aiStack_60,param_1,lVar3,lVar3,param_2,&uStack_a0);
  }
  else {
    iStack_90 = param_3[4];
    fn_82275C58(aiStack_60,param_1,param_2,&uStack_a0);
  }
  if (aiStack_60[0] != 0) {
    fn_8265CA20(aiStack_60[0]);
  }
  iVar1 = *param_3;
  if (iVar1 != 0) {
    for (iVar4 = iVar1; iVar4 != param_3[2]; iVar4 = iVar4 + 8) {
    }
    fn_8265CA20(iVar1);
  }
  return;
}
