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

extern void fn_82381BC0();
extern unsigned int fn_823AA970();
extern void fn_8265C9E0();
extern void fn_82886518();
extern unsigned int fn_82897BD0();
extern unsigned int fn_8289D8D0();
extern unsigned char fn_8289DAD0();
extern unsigned int fn_8289E030();
extern int fn_8289EEE0();
extern unsigned char fn_828ACCE8();
extern void fn_828ACDB8();
extern unsigned char fn_828AD0F8();
extern unsigned char fn_828AD488();
extern void fn_828AECC0();
extern unsigned char fn_828B0528();
extern unsigned int fn_828B0DB8();
extern int fn_828BE158();
extern unsigned char fn_828C4240();
extern unsigned int * fn_828C8008();
extern unsigned int fn_82A4AAA8();

/* WARNING: Inlined function: __savegprlr_24 */

longlong fn_828AE3A8(int *param_1,uint param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  bool bVar3;
  uchar uVar11;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  char cVar12;
  undefined4 *puVar8;
  ulonglong uVar4;
  void *pvVar9;
  void *pvVar10;
  longlong lVar13;
  int aiStack_50 [2];
  
  uVar11 = fn_828ACCE8((int)param_1);
  if ((uVar11 == '\0') || (bVar3 = true, param_1[0x23] == 0)) {
    bVar3 = false;
  }
  if ((bVar3) &&
     (((uVar11 = fn_828AD488((int)param_1), uVar11 != '\0' ||
       (uVar11 = fn_828AD0F8((int)param_1), uVar11 != '\0')) ||
      (uVar11 = fn_828C4240((int)param_1), uVar11 != '\0')))) {
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
  if (bVar3) {
    uVar5 = fn_8289D8D0((int)param_1);
    bVar3 = true;
    if (uVar5 == 0) goto LAB_828ae458;
  }
  else {
LAB_828ae458:
    bVar3 = false;
  }
  if (bVar3) {
    uVar5 = fn_8289E030((int)param_1);
    lVar13 = 1;
    if (uVar5 == 0) goto LAB_828ae47c;
  }
  else {
LAB_828ae47c:
    lVar13 = 0;
  }
  *(undefined1 *)(param_1 + 0x25) = 1;
  if (lVar13 == 0) goto LAB_828ae804;
  param_1[0x2d] = param_2;
  piVar6 = (int *)fn_8289D8D0((int)param_1);
  piVar7 = (int *)fn_8289EEE0((int)param_1);
  uVar11 = fn_8289DAD0((int)piVar6);
  if (uVar11 == '\0') {
    uVar4 = 0x90;
    fn_8265C9E0(0x90);
    if ((uVar4 & 0xffffffff) == 0) {
      pvVar9 = (void *)0x0;
    }
    else {
      uVar5 = fn_823AA970((int)piVar6);
      pvVar9 = fn_828C8008((void *)uVar4,1,uVar5,param_2);
    }
    fn_82886518(pvVar9,-1,-1);
    uVar5 = fn_82897BD0((int)piVar7);
    fn_828BE158(param_1,pvVar9,uVar5,0);
    aiStack_50[0] = *(int *)param_1[0x88];
    if ((int *)aiStack_50[0] != (int *)param_1[0x88]) {
      do {
        piVar2 = *(int **)(aiStack_50[0] + 0x10);
        if (piVar2 == piVar6) {
          fn_82381BC0(aiStack_50);
        }
        else {
          pvVar9 = (void *)(**(code **)(*piVar2 + 0xc))(piVar2);
          fn_828AECC0(pvVar9,2);
          fn_82381BC0(aiStack_50);
          if (piVar2 != piVar7) {
            (**(code **)*piVar2)(piVar2,1);
          }
        }
      } while (aiStack_50[0] != param_1[0x88]);
    }
  }
  else {
    cVar12 = (**(code **)(*param_1 + 0x14))(param_1);
    if (cVar12 == '\0') {
LAB_828ae4fc:
      bVar3 = false;
    }
    else {
      uVar11 = fn_828B0528(param_1);
      bVar3 = true;
      if (uVar11 == '\0') goto LAB_828ae4fc;
    }
    puVar8 = (undefined4 *)0x0;
    if (bVar3) {
      uVar5 = fn_8289D8D0((int)param_1);
      puVar8 = (undefined4 *)fn_828B0DB8(*(int *)(uVar5 + 100));
      if ((puVar8 == (undefined4 *)0x0) || (bVar3 = true, *(char *)((int)puVar8 + 0x26) != '\0'))
      goto LAB_828ae548;
    }
    else {
LAB_828ae548:
      bVar3 = false;
    }
    piVar7 = (int *)param_1[0x8c];
    aiStack_50[0] = *piVar7;
    if (bVar3) {
      if ((int *)aiStack_50[0] != piVar7) {
        do {
          puVar1 = *(undefined4 **)(aiStack_50[0] + 0x10);
          bVar3 = true;
          if (puVar1 == puVar8) {
            uVar4 = 0x90;
            fn_8265C9E0(0x90);
            if ((uVar4 & 0xffffffff) == 0) {
              pvVar9 = (void *)0x0;
            }
            else {
              uVar5 = fn_823AA970((int)piVar6);
              pvVar9 = fn_828C8008((void *)uVar4,0,uVar5,param_2);
            }
            fn_82886518(pvVar9,-1,-1);
            uVar5 = fn_82897BD0((int)puVar8);
            fn_828BE158(param_1,pvVar9,uVar5,0);
            bVar3 = false;
          }
          uVar5 = fn_82A4AAA8((int)puVar1);
          if (uVar5 != 2) {
            fn_828AECC0(puVar1,2);
          }
          fn_82381BC0(aiStack_50);
          if ((bVar3) && (puVar1 != (undefined4 *)0x0)) {
            (**(code **)*puVar1)(puVar1,1);
          }
        } while (aiStack_50[0] != param_1[0x8c]);
      }
    }
    else if ((int *)aiStack_50[0] != piVar7) {
      do {
        pvVar9 = *(void **)(aiStack_50[0] + 0x10);
        uVar5 = fn_82A4AAA8((int)pvVar9);
        if (uVar5 != 2) {
          uVar4 = 0x90;
          fn_8265C9E0(0x90);
          if ((uVar4 & 0xffffffff) == 0) {
            pvVar10 = (void *)0x0;
          }
          else {
            uVar5 = fn_823AA970((int)piVar6);
            pvVar10 = fn_828C8008((void *)uVar4,0,uVar5,0xc);
          }
          fn_82886518(pvVar10,-1,-1);
          uVar5 = fn_82897BD0((int)pvVar9);
          fn_828BE158(param_1,pvVar10,uVar5,0);
          fn_828AECC0(pvVar9,2);
        }
        fn_82381BC0(aiStack_50);
      } while (aiStack_50[0] != param_1[0x8c]);
    }
  }
  (**(code **)(*piVar6 + 0x18))(piVar6);
  *(undefined1 *)(param_1 + 0x32) = 0;
  fn_828ACDB8(param_1,6);
LAB_828ae804:
  *(undefined1 *)(param_1 + 0x25) = 0;
  return lVar13;
}
