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

extern void fn_8229BA88();
extern void fn_8229CAD0();
extern void fn_8229CB40();
extern int fn_82358FD8();
extern int fn_8249ABC0();
extern int fn_8249B4F0();
extern void fn_824BF8A8();
extern unsigned int fn_825129C8();
extern int fn_8266C6D8();
extern unsigned int fn_8266C700();
extern int fn_8266C708();
extern unsigned int fn_8266C728();
extern int fn_8266EC60();
extern void fn_8266F628();
extern void fn_8266F640();
extern unsigned int fn_82F4EC30();
extern int fn_82F53380();

/* WARNING: Inlined function: __savegprlr_26 */

void fn_8229B6C8(double param_1,double param_2,int *param_3,undefined8 param_4,undefined8 param_5,
                int param_6)

{
  int iVar1;
  int *piVar2;
  void *pvVar4;
  float fVar5;
  int iVar6;
  uint uVar7;
  undefined8 uVar3;
  float fVar8;
  float *pfVar9;
  double dVar10;
  undefined4 uStack_260;
  int iStack_25c;
  undefined1 auStack_250 [536];
  
  fn_8229BA88(param_3);
  uVar7 = 0;
  pfVar9 = (float *)(param_3 + 0xd);
  dVar10 = 0.0;
  do {
    pvVar4 = (void *)fn_82F4EC30(uVar7);
    fVar5 = (float)fn_82F53380(pvVar4,(int)(param_3 + 10),'\0',1);
    fVar8 = 0.0;
    if (fVar5 != 0.0) {
      fVar8 = fVar5;
    }
    uVar7 = uVar7 + 1;
    pfVar9[3] = fVar8;
    pfVar9 = pfVar9 + 2;
    *pfVar9 = (float)dVar10;
  } while (uVar7 < 2);
  param_3[8] = 0;
  param_3[9] = 0;
  param_3[7] = 1;
  iVar6 = fn_8249ABC0();
  pvVar4 = *(void **)(iVar6 + 0x110);
  uStack_260 = 0;
  iVar6 = *(int *)((int)pvVar4 + 0x20);
  *(int *)((int)pvVar4 + 0x20) = iVar6 + 1;
  iStack_25c = iVar6;
  fn_824BF8A8(pvVar4,&uStack_260);
  param_3[0x14] = iVar6;
  uStack_260 = 0;
  iVar6 = *(int *)((int)pvVar4 + 0x20);
  *(int *)((int)pvVar4 + 0x20) = iVar6 + 1;
  iStack_25c = iVar6;
  fn_824BF8A8((void *)((int)pvVar4 + 0x10),&uStack_260);
  param_3[0x15] = iVar6;
  if (param_6 != 0) {
    iVar6 = fn_8266EC60();
    uVar7 = fn_8266C700(iVar6);
    param_3[0x2c] = uVar7;
    iVar6 = fn_8266EC60();
    uVar7 = fn_8266C728(iVar6);
    param_3[0x2d] = uVar7;
    uVar3 = fn_8266EC60();
    fn_8266C6D8(uVar3,0xdf,1);
    uVar3 = fn_8266EC60();
    fn_8266C708(uVar3,0xdf,1);
    param_3[0x2b] = 1;
    if (param_3[0x2a] == 0) {
      uVar7 = fn_825129C8(0);
      param_3[0x2a] = uVar7;
    }
  }
  fn_8266F640(*param_3,0);
  fn_8266F628(*param_3,0);
  param_3[6] = (int)(float)param_1;
  param_3[0x19] = (int)(float)param_2;
  param_3[5] = param_6;
  param_3[2] = 0;
  param_3[3] = 1;
  param_3[0xd] = 0;
  param_3[0x18] = 1;
  param_3[0x16] = 0;
  param_3[0x17] = 0;
  param_3[0x1b] = 0;
  if (param_6 == 0) {
    uVar3 = fn_8249ABC0();
    iVar6 = fn_8249B4F0(param_2,uVar3,1);
    param_3[0x1b] = iVar6;
    if (iVar6 != 0) {
      fn_82358FD8((void *)param_3[0x13],(int)auStack_250,0x100,-0x7de55048);
      if (param_3[4] == 0) {
        fn_8229CAD0(param_3,(uint)auStack_250);
      }
      else {
        fn_8229CB40(param_3,(int)auStack_250,(int)auStack_250);
      }
      param_3[0x1a] = 1;
    }
  }
  else {
    iVar6 = fn_8249ABC0();
    *(undefined4 *)(**(int **)(iVar6 + 0x1c) + 0x10) = 1;
    if (*(int *)(iVar6 + 0x70) != 0) {
      iVar6 = *(int *)(*(int *)(iVar6 + 0x70) + 0xd54);
      iVar1 = *(int *)(iVar6 + 0x14);
      if ((iVar1 != 0) && (*(int *)(iVar6 + 0x18) == 0)) {
        piVar2 = *(int **)(iVar1 + 0x18);
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x80))();
        }
      }
    }
  }
  return;
}
