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

extern void fn_822315A0();
extern int fn_822CEE40();
extern int fn_822CEF30();
extern int fn_822CEFA0();
extern unsigned int * fn_82365BD8();
extern void fn_82372230();
extern unsigned int lbl_831DCD58;

/* WARNING: Inlined function: __savegprlr_24 */

void fn_8238BEB8(double param_1,double param_2,int param_3,void *param_4,void *param_5,
                ulonglong param_6,int param_7,undefined8 param_8,undefined8 param_9,uint param_10)

{
  void *pvVar1;
  void *pvVar2;
  ulonglong uVar3;
  int iVar4;
  void *pvVar5;
  uint uVar6;
  double dVar7;
  double dVar8;
  undefined1 auStack_60 [24];
  
  uVar3 = fn_822CEE40(param_5);
  dVar8 = 0.0;
  if (uVar3 != 0) {
    pvVar2 = (void *)uVar3;
    if (*(int *)((int)pvVar2 + 0x24) == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = *(uint *)((int)pvVar2 + 0x268);
    }
    if (((uVar6 | -(uint)(*(int *)((int)param_5 + 0x24) != 0) & param_10) & 1) == 0) {
      iVar4 = fn_822CEFA0(pvVar2);
      if ((iVar4 == 0) && (param_7 != 8)) {
        dVar7 = dVar8;
        if ((param_7 != 3) && (param_7 != 5)) {
          dVar7 = 1.0;
        }
        iVar4 = fn_822CEE40(uVar3);
        if ((iVar4 != 0) && (*(int *)(iVar4 + 0x2ac) != 0)) {
          dVar7 = (double)((float)((double)*(float *)(iVar4 + 0x2a8) + dVar7) * 0.5);
        }
      }
      else {
        dVar7 = 1.0;
      }
      *(float *)((int)uVar3 + 0x2a8) = (float)dVar7;
      *(undefined4 *)((int)uVar3 + 0x2ac) = 1;
    }
    else {
      *(undefined4 *)((int)pvVar2 + 0x2ac) = 0;
    }
  }
  if (param_7 < 0x18) {
    iVar4 = *(int *)(&lbl_831DCD58 + param_7 * 4);
  }
  else {
    iVar4 = 6;
  }
  pvVar2 = (void *)param_6;
  if (((((uVar3 & 0xffffffff) == (param_6 & 0xffffffff)) && (param_10 == 0)) &&
      (*(int *)((int)param_5 + 0x24) != 0)) && (iVar4 == 1)) {
    *(undefined4 *)((int)param_5 + 0x2d0) = 1;
    iVar4 = fn_822CEF30(0x4012000000000000,param_5);
    if (iVar4 == 0) {
      *(float *)((int)param_5 + 0x27c) = (float)dVar8;
    }
    else {
      *(undefined4 *)((int)param_5 + 0x27c) = 0xbf800000;
    }
  }
  else if (((*(int *)((int)param_5 + 0x2c) != *(int *)((int)pvVar2 + 0x2c)) &&
           (*(int *)((int)pvVar2 + 0x24) != 0)) && (iVar4 == 2)) {
    *(undefined4 *)((int)pvVar2 + 0x2d0) = 1;
    iVar4 = fn_822CEF30(0x4012000000000000,param_6);
    if (iVar4 == 0) {
      *(float *)((int)pvVar2 + 0x27c) = (float)dVar8;
    }
    else {
      *(undefined4 *)((int)pvVar2 + 0x27c) = 0xbf800000;
    }
  }
  pvVar1 = *(void **)(param_3 + 8);
  pvVar5 = fn_82365BD8(auStack_60,param_4);
  fn_82372230(pvVar1,pvVar5,param_5,pvVar2,param_7,(float)param_1,(float)param_2);
  if (*(void **)((int)param_4 + 4) != (void *)0x0) {
    fn_822315A0(*(void **)((int)param_4 + 4));
  }
  return;
}
