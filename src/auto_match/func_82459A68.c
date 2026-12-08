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

extern int fn_82230218();
extern int fn_82230300();
extern void fn_82459C60();
extern float fn_82522FF0();
extern int fn_82CE08B8();
extern int fn_82CE08F0();
extern int fn_82CE0908();
extern int fn_82CE0990();
extern int fn_82CE0BB0();

/* WARNING: Inlined function: __savegprlr_25 */

void fn_82459A68(double *param_1,int param_2,int *param_3)

{
  undefined8 uVar1;
  int iVar2;
  undefined4 uVar3;
  longlong lVar4;
  float fVar5;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  fn_82230218((int)param_1 + 0x24,param_2,0,0xffffffffffffffff);
  fn_82230218(param_1 + 8,param_2 + 0x1c,0,0xffffffffffffffff);
  iVar2 = 0;
  lVar4 = 0x20;
  *(undefined4 *)((int)param_1 + 0x5c) = *(undefined4 *)(param_2 + 0x38);
  do {
    *(undefined1 *)((int)param_1 + iVar2 + 0x60) = *(undefined1 *)(param_2 + 0x3c + iVar2);
    iVar2 = iVar2 + 1;
    lVar4 = lVar4 + -1;
  } while (lVar4 != 0);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x5c);
  fn_82459C60((int)param_1);
  if (*(int *)(param_1 + 4) == 0) {
    uVar1 = fn_82CE08B8(2,1,6);
    *(int *)(param_1 + 4) = (int)uVar1;
    if ((int)uVar1 != -1) {
      uStack_50 = 1;
      uStack_4c = 120000;
      uStack_48 = 120000;
      iVar2 = fn_82CE0908(uVar1,0xffff,4,&uStack_50,4);
      if (((iVar2 == 0) &&
          (iVar2 = fn_82CE0908(*(undefined4 *)(param_1 + 4),0xffff,0x1005,&uStack_4c,4), iVar2 == 0)
          ) && (iVar2 = fn_82CE0908(*(undefined4 *)(param_1 + 4),0xffff,0x1006,&uStack_48,4),
               iVar2 == 0)) {
        uStack_44 = 1;
        iVar2 = fn_82CE08F0(*(undefined4 *)(param_1 + 4),0xffffffff8004667e,&uStack_44);
        if (iVar2 == 0) goto LAB_82459bb4;
      }
      *(undefined4 *)(param_1 + 4) = 0xffffffff;
    }
  }
LAB_82459bb4:
  if (*(int *)(param_1 + 4) == -1) {
    uVar3 = 0xd;
  }
  else {
    iVar2 = (**(code **)(*param_3 + 4))(param_3,(int)param_1 + 0x9c);
    if ((iVar2 < 0) ||
       ((iVar2 = fn_82CE0990(*(undefined4 *)(param_1 + 4),(int)param_1 + 0x9c,0x10), iVar2 == -1 &&
        (iVar2 = fn_82CE0BB0(), iVar2 != 0x2733)))) {
      *(undefined4 *)((int)param_1 + 0x84) = 0xd;
      fn_82459C60((int)param_1);
      goto LAB_82459c34;
    }
    fVar5 = fn_82522FF0();
    *param_1 = (double)fVar5;
    uVar3 = 2;
  }
  *(undefined4 *)((int)param_1 + 0x84) = uVar3;
LAB_82459c34:
  fn_82230300(param_2 + 0x1c,1,0);
  fn_82230300(param_2,1,0);
  return;
}
