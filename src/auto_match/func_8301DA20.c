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

extern int fn_82A1DDC0();
extern int fn_83013E80();
extern int fn_8301BCA0();
extern int fn_8301BEA0();
extern void fn_8301CFE8();
extern void fn_83021D68();
extern int fn_83021E80();
extern void fn_83021FA0();
extern int fn_83037510();
extern int fn_83039958();
extern int fn_83039B20();
extern void fn_8303A720();
extern unsigned int lbl_83264308;

/* WARNING: Inlined function: __savegprlr_22 */

void fn_8301DA20(void *param_1,uint *param_2)

{
  undefined4 uVar1;
  void *pvVar2;
  int *piVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  uint *puVar9;
  uint uVar10;
  longlong lVar11;
  undefined1 auStack_110 [64];
  undefined1 auStack_d0 [120];
  
  if (param_2[6] != 0xffffffff) {
    fn_83013E80(lbl_83264308,
                *(uint *)(*(int *)(*(int *)(*(int *)((int)param_1 + 0xc) + 0xfc) + 8) + 0x50),
                param_2 + 6,(uint)param_1);
  }
  uVar5 = (**(code **)(**(int **)(*(int *)(*(int *)((int)param_1 + 0xc) + 0xfc) + 8) + 0x30))();
  if (uVar5 != 0xffffffff) {
    if (uVar5 < *(ushort *)((int)param_2 + 0xe)) {
      *(short *)((int)param_2 + 0xe) = (short)uVar5;
    }
    *(undefined1 *)((int)param_2 + 0x353) = 1;
  }
  puVar9 = (uint *)((int)param_1 + 0x14);
  if (*(int *)((int)param_1 + 0x14) != 0) {
    if (0x400 < (uint)*(ushort *)((int)param_2 + 0xe) + (uint)*(ushort *)((int)param_1 + 0x22)) {
      *(ushort *)((int)param_2 + 0xe) = 0x400 - *(ushort *)((int)param_1 + 0x22);
    }
    uVar10 = 0;
    for (uVar5 = *(uint *)((int)param_1 + 0x18); uVar5 != 0; uVar5 = uVar5 - 1 & uVar5) {
      uVar10 = uVar10 + 1;
    }
    uVar5 = 0;
    if (uVar10 != 0) {
      do {
        fn_82A1DDC0(((longlong)(int)(uint)*(ushort *)((int)param_1 + 0x20) * (longlong)(int)uVar5 +
                     (ulonglong)*(ushort *)((int)param_1 + 0x22) & 0x3fffffff) * 4 +
                    (ulonglong)*puVar9,
                    ((longlong)(int)(uint)*(ushort *)(param_2 + 3) * (longlong)(int)uVar5 &
                    0x3fffffffU) * 4 + (ulonglong)*param_2,
                    (ulonglong)*(ushort *)((int)param_2 + 0xe) << 2);
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar10);
    }
    uVar5 = 0;
    iVar6 = *(int *)((int)param_1 + 0xc);
    *(short *)((int)param_1 + 0x22) =
         *(short *)((int)param_1 + 0x22) + *(short *)((int)param_2 + 0xe);
    uVar1 = *(undefined4 *)(*(int *)(iVar6 + 0xfc) + 8);
    if (*(short *)((int)param_1 + 0x24) != 0) {
      iVar7 = 0;
      do {
        uVar5 = uVar5 + 1;
        *(undefined4 *)(iVar7 + *(int *)((int)param_1 + 0x28)) = uVar1;
        iVar7 = iVar7 + 0x14;
      } while (uVar5 < *(ushort *)((int)param_1 + 0x24));
    }
    fn_83021D68(param_2,(ushort *)((int)param_1 + 0x24),(void *)((int)param_1 + 0x28));
    (**(code **)(*(int *)(iVar6 + 0xc0) + 8))(iVar6 + 0xc0);
    puVar9 = (uint *)((int)param_1 + 0x10);
    param_2 = param_2 + -1;
    lVar11 = 10;
    do {
      puVar9 = puVar9 + 1;
      param_2 = param_2 + 1;
      *param_2 = *puVar9;
      lVar11 = lVar11 + -1;
    } while (lVar11 != 0);
    return;
  }
  iVar6 = *(int *)((int)param_1 + 0x10);
  if (iVar6 == 0) {
    return;
  }
  if (param_2[0xd0] == 0x11) {
    bVar4 = false;
    iVar6 = *(int *)(*(int *)(iVar6 + 0xfc) + 8);
    if ((*(uint *)(*(int *)(iVar6 + 0x6c) + 0x24) >> 0xe == param_2[1]) &&
       (((*(byte *)(*(int *)(*(int *)(*(int *)((int)param_1 + 0xc) + 0xfc) + 8) + 0xda) ^
         *(byte *)(iVar6 + 0xda)) & 2) == 0)) {
      iVar6 = fn_83037510(puVar9,*(ushort *)(param_2 + 3),param_2[1]);
      if (iVar6 != 1) goto LAB_8301dc34;
      uVar10 = 0;
      for (uVar5 = *(uint *)((int)param_1 + 0x18); uVar5 != 0; uVar5 = uVar5 - 1 & uVar5) {
        uVar10 = uVar10 + 1;
      }
      uVar5 = 0;
      if (uVar10 != 0) {
        do {
          fn_82A1DDC0(((longlong)(int)(uint)*(ushort *)((int)param_1 + 0x20) * (longlong)(int)uVar5
                      & 0x3fffffffU) * 4 + (ulonglong)*puVar9,
                      ((longlong)(int)(uint)*(ushort *)(param_2 + 3) * (longlong)(int)uVar5 &
                      0x3fffffffU) * 4 + (ulonglong)*param_2,
                      (ulonglong)*(ushort *)((int)param_2 + 0xe) << 2);
          uVar5 = uVar5 + 1;
        } while (uVar5 < uVar10);
      }
      *(undefined2 *)((int)param_1 + 0x22) = *(undefined2 *)((int)param_2 + 0xe);
      *(undefined2 *)((int)param_1 + 0x24) = *(undefined2 *)(param_2 + 4);
      *(uint *)((int)param_1 + 0x28) = param_2[5];
    }
    else {
      bVar4 = true;
      param_2[0xd0] = 0x2d;
    }
    iVar6 = *(int *)((int)param_1 + 0xc);
    (**(code **)(*(int *)(iVar6 + 0xc0) + 8))(iVar6 + 0xc0);
    fn_83039B20(iVar6 + 0x10,auStack_110);
    fn_83021FA0((void *)(iVar6 + 0xcc),auStack_d0);
    fn_8301CFE8(*(void **)((int)param_1 + 0xc));
    iVar6 = *(int *)((int)param_1 + 0x10);
    *(int *)((int)param_1 + 0xc) = iVar6;
    *(undefined4 *)((int)param_1 + 0x10) = 0;
    pvVar2 = *(void **)(iVar6 + 0xfc);
    if ((*(byte *)((int)pvVar2 + 0xc) & 0x80) == 0) {
      iVar7 = fn_8301BCA0(param_1,pvVar2);
      if (iVar7 == 1) {
        iVar7 = fn_8301BEA0(param_1,iVar6);
        if (iVar7 != 1) {
          param_2[0xd0] = 2;
          return;
        }
      }
      else {
        if (iVar7 == 0x3f) {
          param_2[0xd0] = 0x11;
          return;
        }
        if (iVar7 == 2) goto LAB_8301dc34;
      }
    }
    fn_8303A720(pvVar2);
    piVar3 = *(int **)((int)pvVar2 + 8);
    (**(code **)(*piVar3 + 0x24))(piVar3,(int)param_1 + 0x160);
    fn_83039958(iVar6 + 0x10,auStack_110);
    uVar5 = fn_83021E80((void *)(iVar6 + 0xcc),auStack_d0);
    if (uVar5 == 1) {
      if (!bVar4) {
        if ((uint)*(ushort *)((int)param_1 + 0x22) == (uint)*(ushort *)((int)param_1 + 0x20)) {
          puVar9 = (uint *)((int)param_1 + 0x10);
          puVar8 = param_2 + -1;
          lVar11 = 10;
          do {
            puVar9 = puVar9 + 1;
            puVar8 = puVar8 + 1;
            *puVar8 = *puVar9;
            lVar11 = lVar11 + -1;
          } while (lVar11 != 0);
          param_2[0xd0] = 0x2d;
        }
        else {
          iVar6 = (uint)*(ushort *)((int)param_1 + 0x20) - (uint)*(ushort *)((int)param_1 + 0x22);
          if (piVar3[0x4d] < iVar6) {
            *param_2 = 0;
            *(undefined2 *)((int)param_2 + 0xe) = 0;
            *(undefined2 *)(param_2 + 4) = 0;
            param_2[2] = 0x2b;
            param_2[5] = 0;
            param_2[6] = 0xffffffff;
            param_2[7] = 0x3f800000;
            param_2[8] = 0xffffffff;
            param_2[9] = 1;
            *(short *)(param_2 + 3) = (short)iVar6;
            param_2[0xd0] = 0x2b;
          }
          else {
            puVar9 = (uint *)((int)param_1 + 0x10);
            piVar3[0x4d] = piVar3[0x4d] - iVar6;
            puVar8 = param_2 + -1;
            lVar11 = 10;
            do {
              puVar9 = puVar9 + 1;
              puVar8 = puVar8 + 1;
              *puVar8 = *puVar9;
              lVar11 = lVar11 + -1;
            } while (lVar11 != 0);
            param_2[0xd0] = 0x2d;
          }
        }
      }
    }
    else {
      param_2[0xd0] = uVar5;
    }
  }
  else {
    if ((*(byte *)((int)*(void **)(iVar6 + 0xfc) + 0xc) & 0x80) != 0) {
      return;
    }
    iVar6 = fn_8301BCA0(param_1,*(void **)(iVar6 + 0xfc));
    if (iVar6 != 1) {
      if (iVar6 != 2) {
        return;
      }
      param_2[0xd0] = 2;
      return;
    }
    iVar6 = fn_8301BEA0(param_1,*(undefined4 *)((int)param_1 + 0x10));
    if (iVar6 == 1) {
      return;
    }
LAB_8301dc34:
    param_2[0xd0] = 2;
  }
  return;
}
