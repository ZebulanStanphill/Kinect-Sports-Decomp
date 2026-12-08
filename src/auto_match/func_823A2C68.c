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

extern void fn_8229D4E8();
extern unsigned __int64 fn_822A0C98();
extern unsigned int fn_822ABA88();
extern int fn_82358FD8();
extern void fn_82359698();
extern int fn_82399BA0();
extern void fn_8239B5B8();
extern unsigned int fn_8239CE98();
extern int fn_8239D7F8();
extern int fn_823A3110();
extern int fn_823A31C0();
extern int fn_823A3280();
extern int fn_823A3360();
extern int fn_82508078();
extern int fn_82528EE0();
extern int fn_82535298();
extern void fn_82536288();
extern unsigned char fn_825529B0();

/* WARNING: Inlined function: __savegprlr_28 */

void fn_823A2C68(void *param_1)

{
  void *pvVar1;
  uchar uVar7;
  ulonglong uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  char *pcVar8;
  int *piVar9;
  double dVar10;
  longlong alStack_280 [2];
  undefined1 auStack_270 [64];
  undefined1 auStack_230 [520];
  
  iVar3 = *(int *)((int)param_1 + 8);
  if ((*(int *)(iVar3 + 0x58) != *(int *)(iVar3 + 0x54)) && (*(int *)(iVar3 + 0x58) != 0)) {
    return;
  }
  uVar7 = fn_825529B0((void *)(iVar3 + 0x244));
  if (uVar7 != '\0') {
    return;
  }
  iVar3 = *(int *)((int)param_1 + 8);
  uVar2 = fn_822A0C98(*(int *)(iVar3 + 0xd4));
  if ((int)uVar2 != 0) {
    return;
  }
  if ((*(int *)(iVar3 + 0x220) == 0) &&
     (iVar3 = (**(code **)(**(int **)(iVar3 + 0x2e0) + 0x90))(), iVar3 == 8)) {
    iVar4 = 10;
    *(undefined4 *)(*(int *)((int)param_1 + 8) + 0x220) = 1;
    goto LAB_823a30f8;
  }
  iVar4 = fn_823A3280(param_1);
  iVar3 = *(int *)((int)param_1 + 8);
  if (iVar4 != 0) {
    iVar4 = 0xb;
    *(undefined4 *)(iVar3 + 0x228) = 1;
    goto LAB_823a30f8;
  }
  if ((*(int *)(iVar3 + 0x224) == 0) &&
     (iVar3 = (**(code **)(**(int **)(iVar3 + 0x2e0) + 0x90))(), iVar3 == 6)) {
    iVar4 = 0xc;
    *(undefined4 *)(*(int *)((int)param_1 + 8) + 0x224) = 1;
    goto LAB_823a30f8;
  }
  if ((*(int *)((int)*(void **)((int)param_1 + 8) + 0x234) == 0) &&
     (uVar5 = fn_8239CE98(*(void **)((int)param_1 + 8)), uVar5 != 0)) {
    iVar3 = fn_823A3360(param_1);
    if (iVar3 == 0) {
      return;
    }
    iVar4 = 6;
    *(undefined4 *)(*(int *)((int)param_1 + 8) + 0x234) = 1;
    goto LAB_823a30f8;
  }
  pvVar1 = *(void **)((int)param_1 + 8);
  if ((((*(int *)((int)pvVar1 + 0xa0) == 0) || (*(int *)(*(int *)((int)pvVar1 + 0xa0) + 0x40) != 1))
      && (*(int *)((int)pvVar1 + 0x178) != 0)) &&
     ((*(int *)((int)pvVar1 + 0x230) == 0 && (iVar3 = fn_82399BA0(pvVar1), iVar3 != 0)))) {
    pvVar1 = *(void **)((int)param_1 + 8);
    piVar9 = *(int **)**(undefined4 **)((int)pvVar1 + 8);
    if (*(int *)(*(int *)(piVar9[4] * 4 + *piVar9) + 0x1c) != 0) {
      uVar5 = fn_822ABA88(*(void **)(piVar9[4] * 4 + *piVar9),0);
      dVar10 = (double)*(float *)(*(int *)(piVar9[4] * 4 + *piVar9) + 0x20);
      fn_82358FD8(pvVar1,(int)auStack_230,0x100,-0x7de55a9c);
      alStack_280[0] = (longlong)(int)dVar10;
      fn_82528EE0(auStack_270,0x20,0xffffffff821aa638,(int)dVar10);
      pvVar1 = *(void **)(*(int *)((int)pvVar1 + 0xd4) + 0x14);
      if (*(int *)((int)pvVar1 + 0x14) == 0) {
        fn_8229D4E8(pvVar1,uVar5 + 0x30,(int)auStack_230,(int)auStack_270);
        *(undefined4 *)((int)pvVar1 + 0xc) = 1;
        *(undefined4 *)((int)pvVar1 + 0x10) = 0x3fc00000;
      }
      alStack_280[0] =
           CONCAT44(*(undefined4 *)(*(int *)((int)param_1 + 8) + 0x82c),(*((unsigned int *)(&(alStack_280[0])) + 1)));
      uVar6 = fn_82535298(alStack_280,
                          *(undefined4 *)(*(int *)(*(int *)((int)param_1 + 8) + 0x174) + 0x84c),
                          0xffffffff83296bc0,0xffffffff83296bd0);
      alStack_280[0] = CONCAT44(uVar6,(*((unsigned int *)(&(alStack_280[0])) + 1)));
      fn_82536288(alStack_280);
      *(undefined4 *)(*(int *)((int)param_1 + 8) + 0x230) = 1;
      return;
    }
  }
  iVar3 = fn_82399BA0(*(void **)((int)param_1 + 8));
  if (iVar3 == 0) {
    iVar3 = *(int *)((int)param_1 + 8);
    if (*(int *)(iVar3 + 0x264) != 0) {
      *(uint *)(iVar3 + 0x260) = *(uint *)(iVar3 + 0x260) | 0x400;
      return;
    }
    if ((*(int *)(iVar3 + 0x22c) == 0) && (iVar3 = fn_823A3110(param_1), iVar3 != 0)) {
      iVar4 = 0xd;
      *(undefined4 *)(*(int *)((int)param_1 + 8) + 0x22c) = 1;
      iVar3 = *(int *)((int)param_1 + 8);
      if (*(int *)(iVar3 + 0x178) != 0) goto LAB_823a30f8;
      pcVar8 = "inplay_deuce";
    }
    else {
      iVar3 = *(int *)((int)param_1 + 8);
      if ((*(int *)(iVar3 + 0x23c) != 0) ||
         (iVar4 = (**(code **)(**(int **)(iVar3 + 0x2e0) + 4))(), iVar4 == *(int *)(iVar3 + 0x20c)))
      {
        if ((*(int *)(*(int *)((int)param_1 + 8) + 0x238) == 0) &&
           (iVar3 = fn_823A31C0(param_1), iVar3 != 0)) {
          iVar4 = 0xf;
          *(undefined4 *)(*(int *)((int)param_1 + 8) + 0x238) = 1;
          if (*(int *)(*(int *)((int)param_1 + 8) + 0x178) == 0) {
            fn_82508078(*(void **)(*(int *)((int)param_1 + 8) + 0xa4),-0x7de4b220,0);
          }
          fn_8239B5B8(*(uint *)((int)param_1 + 8),(ulonglong)*(uint *)((int)param_1 + 8) + 0x614);
          goto LAB_823a30f8;
        }
        uVar2 = (ulonglong)*(uint *)((int)param_1 + 8);
        iVar3 = fn_8239D7F8(uVar2,0);
        if (iVar3 != 0) {
          return;
        }
        iVar3 = fn_8239D7F8(uVar2,1);
        if (iVar3 != 0) {
          return;
        }
        iVar4 = 4;
        *(undefined4 *)((int)uVar2 + 0x208) = 0;
        goto LAB_823a30f0;
      }
      iVar4 = 0xe;
      *(undefined4 *)(*(int *)((int)param_1 + 8) + 0x23c) = 1;
      iVar3 = *(int *)((int)param_1 + 8);
      uVar6 = (**(code **)(**(int **)(iVar3 + 0x2e0) + 4))();
      *(undefined4 *)(iVar3 + 0x20c) = uVar6;
      iVar3 = *(int *)((int)param_1 + 8);
      if (*(int *)(iVar3 + 0x178) != 0) goto LAB_823a30f8;
      pcVar8 = "inplay_service_change";
    }
    fn_82508078(*(void **)(iVar3 + 0xa4),(int)pcVar8,0);
  }
  else {
    uVar5 = *(uint *)((int)param_1 + 8);
    uVar2 = (ulonglong)uVar5;
    if ((*(int *)(uVar5 + 0xa0) == 0) || (*(int *)(*(int *)(uVar5 + 0xa0) + 0x40) != 1)) {
      if (*(int *)(uVar5 + 0x178) == 0) {
        iVar4 = 7;
        goto LAB_823a30f8;
      }
      iVar3 = fn_8239D7F8(uVar2,0);
      if (iVar3 != 0) {
        return;
      }
      iVar3 = fn_8239D7F8(uVar2,1);
      if (iVar3 != 0) {
        return;
      }
    }
    iVar4 = 0x10;
LAB_823a30f0:
    *(undefined4 *)((int)param_1 + 0xc) = 0;
  }
LAB_823a30f8:
  fn_82359698(*(void **)((int)param_1 + 8),iVar4);
  return;
}
