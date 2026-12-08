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

extern int fn_82A3FF60();
extern int fn_82A43118();
extern void fn_82A4FCF0();
extern int fn_82A4FDC8();
extern int fn_82A507C0();
extern int fn_82A51730();
extern int fn_82A51990();

/* WARNING: Inlined function: __savegprlr_26 */

int fn_82A51C60(int *param_1,uint param_2,int *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  longlong lVar4;
  uint uVar5;
  uint uVar6;
  int *apiStack_40 [2];
  
  param_1[0xe] = param_2;
  iVar1 = fn_82A51730(param_1);
  if (iVar1 < 0) {
    return iVar1;
  }
  if ((param_2 & 8) != 0) {
    apiStack_40[0] = (int *)0x0;
    iVar1 = fn_82A43118(apiStack_40);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = *(int *)(param_1[0x1e] + 4);
    iVar2 = (**(code **)(*param_1 + 0x68))(param_1);
    iVar1 = fn_82A507C0(param_1,(int)apiStack_40[0],iVar2,iVar1,iVar1,(int)(param_1 + 0x21));
    (**(code **)(*apiStack_40[0] + 8))(apiStack_40[0]);
  }
  if (iVar1 < 0) {
    return iVar1;
  }
  if (param_4 != 0) {
    pvVar3 = (void *)fn_82A3FF60(0xffffffff83219d50,0x3c,0x20970004,0);
    if (pvVar3 == (void *)0x0) {
      pvVar3 = (void *)0x0;
    }
    else {
      fn_82A4FCF0(pvVar3,(int)param_1);
    }
    param_1[0xd] = (int)pvVar3;
    if (pvVar3 == (void *)0x0) {
      return -0x7ff8fff2;
    }
    iVar1 = fn_82A4FDC8();
  }
  if (iVar1 < 0) {
    return iVar1;
  }
  if ((uint *)param_1[0xd] == (uint *)0x0) {
    uVar5 = param_1[0xf];
  }
  else {
    uVar5 = *(uint *)param_1[0xd];
  }
  lVar4 = ((ulonglong)uVar5 & 0x3fffffff) << 2;
  if (uVar5 >= 0x40000000) {
    lVar4 = -1;
  }
  iVar1 = fn_82A3FF60(0xffffffff83219d50,lVar4,0x20970002,0);
  param_1[0x13] = iVar1;
  if (iVar1 == 0) {
    return -0x7ff8fff2;
  }
  uVar5 = 0;
  iVar1 = 0;
  while( true ) {
    if ((uint *)param_1[0xd] == (uint *)0x0) {
      uVar6 = param_1[0xf];
    }
    else {
      uVar6 = *(uint *)param_1[0xd];
    }
    if (uVar6 <= uVar5) break;
    uVar5 = uVar5 + 1;
    *(undefined4 *)(iVar1 + param_1[0x13]) = 0x3f800000;
    iVar1 = iVar1 + 4;
  }
  if (param_3 != (int *)0x0) {
    if (*param_3 == 0) {
      iVar1 = param_1[0x10];
    }
    else {
      iVar1 = *(int *)(*(int *)(param_3[1] + 4) + 0x44);
    }
    iVar1 = (**(code **)(*param_1 + 100))(param_1,iVar1);
    if (iVar1 >= 0) {
      iVar1 = fn_82A51990(param_1,param_3);
      return iVar1;
    }
    return iVar1;
  }
  return 0;
}
