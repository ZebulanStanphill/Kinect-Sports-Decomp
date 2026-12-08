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

extern unsigned int DAT_8327f894;
extern void fn_822315A0();
extern void fn_822444F0();
extern int fn_82250A18();
extern int fn_8225C590();
extern int fn_82299948();
extern void fn_82299AC8();
extern int fn_8229E9B8();
extern void fn_8229EAA8();
extern void fn_8229EB38();
extern unsigned int fn_822ABA88();
extern void fn_822AE3C0();
extern int fn_822B39D0();
extern int fn_822B67F8();
extern void fn_822B97F8();
extern int fn_82350810();
extern int fn_82350888();
extern void fn_82350D88();
extern void fn_82350F08();
extern void fn_82351028();
extern int fn_82351198();
extern int fn_823515E0();
extern void fn_82351E78();
extern void fn_82351F88();
extern void fn_823520F0();
extern int fn_82352208();
extern int fn_82352358();
extern int fn_823524B0();
extern int fn_823525D0();
extern int fn_82352788();
extern int fn_82353230();
extern int fn_82356050();
extern int fn_82356C90();
extern void fn_8245FC80();
extern int fn_82460070();
extern int fn_8249ABC0();
extern int fn_82512C30();
extern unsigned char fn_82534820();
extern int fn_82536590();
extern int fn_82567CC0();
extern void fn_8265C9E0();
extern int fn_82672C20();
extern unsigned int lbl_821B23C8;
extern unsigned int lbl_832765BC;
extern unsigned int lbl_832975B0;
extern int memset();

/* WARNING: Inlined function: __savegprlr_27 */

void fn_8234FDF0(void *param_1,ulonglong param_2)

{
  unsigned int stack0x00000000 = 0;

  float fVar1;
  undefined4 *puVar2;
  int *piVar3;
  ulonglong uVar4;
  int *piVar6;
  int iVar7;
  uint uVar8;
  void *pvVar9;
  uchar uVar11;
  longlong lVar5;
  undefined4 uVar10;
  uchar uVar12;
  ulonglong uVar13;
  double dVar14;
  undefined2 auStack_280 [32];
  undefined2 auStack_240 [264];
  
  uVar4 = ZEXT48(&stack0x00000000);
  piVar6 = (int *)fn_82512C30();
  if (*piVar6 != 0) {
    return;
  }
  iVar7 = fn_8225C590();
  if (*(int *)(iVar7 + 0x70) != 0) {
    return;
  }
  iVar7 = fn_8249ABC0();
  if ((*(int *)(iVar7 + 8) == 2) || (*(int *)(iVar7 + 8) == 1)) {
    iVar7 = lbl_832975B0;
    if (lbl_832975B0 == 0) {
      iVar7 = fn_82250A18();
    }
    if (*(char *)(iVar7 + 4) == '\0') {
      return;
    }
  }
  uVar12 = (uchar)param_2;
  dVar14 = 0.0;
  if (*(float *)(*(int *)((int)param_1 + 0x14) + 0x838) <= 0.0) {
    dVar14 = (double)(DAT_8327f894 * *(float *)(*(int *)((int)param_1 + 0x14) + 0x820));
  }
  puVar2 = *(undefined4 **)((int)param_1 + 0x298);
  if (puVar2 != (undefined4 *)0x0) {
    piVar3 = (int *)puVar2[1];
    for (piVar6 = (int *)*puVar2; uVar12 = (uchar)param_2, piVar6 != piVar3; piVar6 = piVar6 + 0x17)
    {
      param_2 = (ulonglong)(uint)piVar6[2];
      uVar8 = fn_822ABA88(*(void **)(piVar6[1] * 4 +
                                    **(int **)(*piVar6 * 4 + **(int **)((int)param_1 + 0x1c))),
                          piVar6[2]);
      pvVar9 = (void *)fn_822B67F8(uVar8);
      fn_822B97F8(pvVar9);
    }
  }
  if (*(void **)((int)param_1 + 0x3f4) != (void *)0x0) {
    fn_822444F0(*(void **)((int)param_1 + 0x3f4));
  }
  switch(*(undefined4 *)((int)param_1 + 8)) {
  case 0:
    fn_82350D88(param_1);
    break;
  case 1:
    fn_82350F08(param_1);
    break;
  case 3:
    fn_82351028((int)param_1);
    break;
  case 4:
    fn_82351198(param_1);
    break;
  case 5:
    fn_823515E0(dVar14,param_1);
    break;
  case 6:
    fn_82351E78(param_1,(float)dVar14);
    break;
  case 7:
    fn_82351F88(param_1);
    break;
  case 8:
    fn_823520F0(param_1,(float)dVar14);
    break;
  case 9:
    fn_82352208(dVar14,param_1);
    break;
  case 10:
    if (*(int **)((int)param_1 + 0x18) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0x18) + 0x20))(dVar14);
    }
    break;
  case 0xb:
    fn_82352358(param_1);
    break;
  case 0xc:
    fn_823524B0(dVar14,param_1);
    break;
  case 0xd:
    if ((*(int **)((int)param_1 + 0x18) != (int *)0x0) &&
       (iVar7 = (**(code **)(**(int **)((int)param_1 + 0x18) + 0x28))(dVar14), iVar7 == 0)) break;
    fn_82356050(param_1);
    if (lbl_832765BC == (void *)0x0) {
      if (*(int *)((int)param_1 + 8) != 0xe) {
        *(int *)((int)param_1 + 0xc) = *(int *)((int)param_1 + 8);
        *(undefined4 *)((int)param_1 + 8) = 0xe;
      }
      break;
    }
    fn_82356C90(param_1);
    uVar12 = '\x10';
    goto LAB_82350048;
  case 0xe:
    fn_82352788(dVar14,param_1);
    break;
  case 0xf:
    fn_82353230(param_1);
    break;
  case 0x11:
    fn_823525D0(param_1);
    break;
  case 0x12:
    iVar7 = (**(code **)(**(int **)((int)param_1 + 0x18) + 0x34))(dVar14);
    if (iVar7 == 0) break;
    uVar12 = '\x0f';
LAB_82350048:
    fn_82350888(param_1);
  }
  if ((*(int *)((int)param_1 + 0x294) != 0) && (*(int *)((int)param_1 + 0xa0) != 0)) {
    uVar12 = (char)param_1 + 0xb0;
    fn_82567CC0(dVar14);
  }
  iVar7 = *(int *)((int)param_1 + 0x18);
  if ((iVar7 != 0) &&
     (((*(int *)(iVar7 + 0x104) != 0 || (*(int *)(iVar7 + 0xfc) != 0)) &&
      (*(int *)((int)param_1 + 0x37c) == 0)))) {
    if (lbl_832765BC != (void *)0x0) {
      uVar12 = 'p';
      fn_82460070(lbl_832765BC);
      uVar11 = fn_82534820(0);
      if (uVar11 != '\0') {
        uVar12 = '\0';
        fn_82536590(uVar4 - 0x290);
      }
    }
    *(undefined4 *)((int)param_1 + 0x37c) = 1;
  }
  if (*(int *)((int)param_1 + 0x20) != 0) {
    fn_822B39D0(*(undefined4 *)(*(int *)((int)param_1 + 0x20) + 8));
  }
  if (*(int *)((int)param_1 + 8) != 10) {
    if (*(int **)((int)param_1 + 0x18) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0x18) + 0x44))(dVar14);
    }
    if (*(void **)((int)param_1 + 0x1c) != (void *)0x0) {
      fn_822AE3C0(*(void **)((int)param_1 + 0x1c),(float)dVar14,uVar12);
    }
    if (*(int **)((int)param_1 + 0x18) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0x18) + 0x2c))(dVar14);
    }
  }
  if ((*(int *)((int)param_1 + 0x3e0) != 0) && (lbl_832765BC != (void *)0x0)) {
    fn_8245FC80(lbl_832765BC,(float)dVar14);
  }
  iVar7 = *(int *)((int)param_1 + 0x18);
  if (iVar7 != 0) {
    if ((*(int *)(iVar7 + 0xe0) != 0) &&
       (*(int *)(*(int *)(*(int *)(iVar7 + 0xd4) + 0x18) + 0x14) == 0)) {
      if (*(int *)((int)param_1 + 0x388) == 0) {
        lVar5 = 0x123c;
        fn_8265C9E0(0x123c);
        if (lVar5 == 0) {
          lVar5 = 0;
        }
        else {
          puVar2 = (undefined4 *)lVar5;
          puVar2[1] = 1;
          puVar2[2] = 1;
          *puVar2 = &lbl_821B23C8;
          if (lVar5 + 0xc != 0) {
            fn_82299948(lVar5 + 0xc,0,0);
          }
        }
        pvVar9 = *(void **)((int)param_1 + 0x38c);
        *(int *)((int)param_1 + 0x38c) = (int)lVar5;
        *(int *)((int)param_1 + 0x388) = (int)lVar5 + 0xc;
        if (pvVar9 != (void *)0x0) {
          fn_822315A0(pvVar9);
        }
      }
      fVar1 = *(float *)((int)param_1 + 900);
      *(float *)((int)param_1 + 0x380) = fVar1;
      if ((fVar1 < -1e-05) || (1e-05 < fVar1)) {
        auStack_280[0] = 0;
        memset(uVar4 - 0x27e,0,0x3e);
        fn_82350810((int)param_1,-0x7de54314,(int)auStack_280,0x20);
        fn_82299AC8(*(void **)((int)param_1 + 0x388),auStack_280);
      }
    }
    iVar7 = *(int *)((int)param_1 + 0x18);
    if (((((*(int *)(iVar7 + 0xe0) != 0) &&
          (*(int *)(*(int *)(*(int *)(iVar7 + 0xd4) + 0x18) + 0x14) == 0)) ||
         (*(int *)(iVar7 + 0x10c) != 0)) &&
        ((*(int *)((int)param_1 + 0x2a0) != 0 && ((uint *)((int)param_1 + 0x334) != (uint *)0x0))))
       && ((uVar13 = (ulonglong)*(uint *)((int)param_1 + 0x334),
           uVar13 != (uVar13 - 1) + (ulonglong)(uVar13 == 0) &&
           (iVar7 = *(int *)((int)param_1 + 0x42c), iVar7 != 0)))) {
      auStack_240[0] = 0;
      memset(uVar4 - 0x23e,0,0x1fe);
      fn_82350810((int)param_1,iVar7 + 0x44,(int)auStack_240,0x100);
      if (*(int *)((int)param_1 + 0x2ac) == 0) {
        uVar13 = 0x10;
        fn_8265C9E0(0x10);
        if ((uVar13 & 0xffffffff) == 0) {
          uVar10 = 0;
        }
        else {
          uVar10 = fn_8229E9B8();
        }
        *(undefined4 *)((int)param_1 + 0x2ac) = uVar10;
      }
      fn_8229EB38(*(void **)((int)param_1 + 0x2ac),*(int *)((int)param_1 + 0x2a8));
      fn_8229EAA8(*(void **)((int)param_1 + 0x2ac),(uint)auStack_240);
    }
    piVar6 = *(int **)((int)param_1 + 0x2ac);
    if ((piVar6 != (int *)0x0) &&
       ((((iVar7 = *(int *)((int)param_1 + 0x18), *(int *)(iVar7 + 0xf4) != 0 ||
          (*(int *)(iVar7 + 0x104) != 0)) || (*(int *)(iVar7 + 0xfc) != 0)) && (*piVar6 != 1)))) {
      *piVar6 = 1;
      fn_82672C20(piVar6[2],0xffffffff821ab560,0,0);
    }
    if ((*(int *)((int)param_1 + 0x2ac) != 0) &&
       (iVar7 = (**(code **)(**(int **)((int)param_1 + 0x18) + 0xa0))(),
       iVar7 != *(int *)((int)param_1 + 0x2a4))) {
      lVar5 = (**(code **)(**(int **)((int)param_1 + 0x18) + 0xa0))();
      *(int *)((int)param_1 + 0x2a4) = (int)lVar5;
      if (lVar5 == 0) {
        auStack_240[0] = 0;
        memset(uVar4 - 0x23e,0,0x1fe);
        fn_82350810((int)param_1,*(int *)((int)param_1 + 0x42c) + 0x44,(int)auStack_240,0x100);
        lVar5 = uVar4 - 0x240;
      }
      fn_8229EAA8(*(void **)((int)param_1 + 0x2ac),(uint)lVar5);
    }
  }
  return;
}
