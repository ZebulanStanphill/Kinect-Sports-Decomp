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
extern int fn_82250A18();
extern int fn_8225F160();
extern unsigned int fn_822ABA88();
extern void fn_822B8700();
extern void fn_822C8B40();
extern int fn_8242C410();
extern void fn_8242D3A8();
extern void fn_8242D540();
extern int fn_8242E560();
extern void fn_82430D80();
extern int fn_8243A0B0();
extern int fn_82441EF0();
extern int fn_824CCFC8();
extern int fn_82522588();
extern int fn_82526C70();
extern void fn_8252CAF8();
extern void fn_827F57E8();
extern unsigned int lbl_83265A28;
extern unsigned int lbl_832975B0;

/* WARNING: Inlined function: __savegprlr_24 */

void fn_8242B7A0(void *param_1,undefined8 param_2)

{
  void *pvVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  ulonglong uVar9;
  undefined4 uVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  undefined1 auStack_f8 [4];
  void *pvStack_f4;
  undefined1 auStack_f0 [4];
  void *pvStack_ec;
  longlong lStack_e8;
  undefined1 auStack_e0 [152];
  
  fn_8252CAF8(*(int *)(*(int *)((int)param_1 + 0x174) + 0xa0),3,'\0');
  fn_8252CAF8(*(int *)(*(int *)((int)param_1 + 0x174) + 0xa0),2,'\0');
  fn_8252CAF8(*(int *)(*(int *)((int)param_1 + 0x174) + 0xa0),1,'\x01');
  fn_8252CAF8(*(int *)(*(int *)((int)param_1 + 0x174) + 0xa0),5,'\0');
  uVar9 = 1;
  do {
    fn_82526C70(auStack_e0,0x80,0xffffffff821b8e1c,uVar9);
    fn_8242D3A8((int)param_1,(int)auStack_e0,0);
    uVar9 = uVar9 + 1;
  } while ((uVar9 & 0xffffffff) < 9);
  uVar9 = 1;
  do {
    fn_82526C70(auStack_e0,0x80,0xffffffff821b8e1c,uVar9 + 8);
    fn_8242D3A8((int)param_1,(int)auStack_e0,0);
    uVar9 = uVar9 + 1;
  } while ((uVar9 & 0xffffffff) < 9);
  iVar8 = 0;
  *(undefined4 *)(*(int *)((int)param_1 + 0x174) + 0x120) = 0;
  iVar2 = fn_8242C410(param_1);
  dVar11 = 0.0;
  if (0 < iVar2) {
    iVar2 = 0;
    dVar13 = 4.0;
    dVar12 = 1.0;
    do {
      piVar6 = *(int **)(**(int **)((int)param_1 + 8) + iVar2);
      uVar3 = fn_822ABA88(*(void **)(piVar6[4] * 4 + *piVar6),0);
      if (*(int **)(uVar3 + 0x24) == (int *)0x0) {
        pvVar1 = *(void **)(uVar3 + 0x114);
        lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
        lStack_e8 = (longlong)(*(int *)((int)pvVar1 + 0xe4) - *(int *)((int)pvVar1 + 0xe0) >> 3);
        fn_822C8B40(pvVar1,(void *)((int)((float)((double)(float)(lbl_83265A28 & 0x7fffff |
                                                                 0x3f800000) - dVar12) *
                                         (float)lStack_e8) * 8 + *(int *)((int)pvVar1 + 0xe0)));
      }
      else {
        (**(code **)(**(int **)(uVar3 + 0x24) + 8))();
        iVar4 = fn_824CCFC8(*(void **)(uVar3 + 0x24));
        if ((iVar4 == 0) || (iVar4 = fn_8242E560((int)param_1), iVar4 != 0)) {
          iVar4 = *(int *)(uVar3 + 0x118);
          fn_827F57E8(*(void **)(iVar4 + 0x10),(float)dVar11,(float)dVar13);
          iVar7 = 0;
        }
        else {
          iVar4 = *(int *)(uVar3 + 0x118);
          fn_827F57E8(*(void **)(iVar4 + 0x10),(float)dVar12,(float)dVar13);
          iVar7 = 1;
        }
        pvVar1 = *(void **)(uVar3 + 0x118);
        *(undefined4 *)(*(int *)(iVar4 + 0x10) + 0x108) =
             *(undefined4 *)(*(int *)(iVar4 + 0x10) + 0x10c);
        fn_822B8700(pvVar1,iVar7);
      }
      iVar8 = iVar8 + 1;
      iVar2 = iVar2 + 4;
      iVar4 = fn_8242C410(param_1);
    } while (iVar8 < iVar4);
  }
  fn_8243A0B0((ulonglong)*(uint *)((int)param_1 + 0x174) + 0x1c,param_2);
  uVar10 = 1;
  if (*(int *)(*(int *)(*(int *)((int)param_1 + 0x174) + 0x5c) + 0x1d4) == -1) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(*(int *)((int)param_1 + 0x174) + 0x5c);
    iVar2 = *(int *)(*(int *)(iVar2 + 0x1d4) * 4 + *(int *)(iVar2 + 0x1c4));
  }
  if (*(int *)(*(int *)(iVar2 + 0x40) + 0xf8) != 0) {
    iVar2 = lbl_832975B0;
    if (lbl_832975B0 == 0) {
      iVar2 = fn_82250A18();
    }
    if (*(char *)(iVar2 + 4) == '\0') {
      iVar2 = *(int *)((int)param_1 + 0x174);
      iVar8 = *(int *)(iVar2 + 0xbc);
      if (iVar8 != 2) {
        if (iVar8 < 3) goto LAB_8242badc;
        if (*(int *)(*(int *)(iVar2 + 0x5c) + 0x1d4) == -1) {
          iVar2 = 0;
        }
        else {
          iVar2 = *(int *)(*(int *)(*(int *)(iVar2 + 0x5c) + 0x1d4) * 4 +
                          *(int *)(*(int *)(iVar2 + 0x5c) + 0x1c4));
        }
        if ((*(int *)(*(int *)(iVar2 + 0x40) + 0x204) != 0) && (iVar8 != 4)) goto LAB_8242badc;
      }
      uVar10 = 2;
    }
  }
LAB_8242badc:
  iVar2 = fn_8225F160();
  *(undefined4 *)(iVar2 + 0x60) = uVar10;
  iVar2 = *(int *)((int)param_1 + 0x174);
  if (*(int *)(*(int *)(iVar2 + 0x5c) + 0x1d4) == -1) {
    iVar8 = 0;
  }
  else {
    iVar8 = *(int *)(*(int *)(*(int *)(iVar2 + 0x5c) + 0x1d4) * 4 +
                    *(int *)(*(int *)(iVar2 + 0x5c) + 0x1c4));
  }
  iVar8 = *(int *)(*(int *)(iVar8 + 0x40) + 0xf8);
  iVar4 = **(int **)(iVar2 + 0x14);
  if (iVar4 != 0) {
    iVar7 = *(int *)(iVar4 + 0x1d0);
    if (iVar7 == iVar8) {
      if (iVar8 == 0) {
        iVar7 = iVar7 + 1;
      }
      else {
        iVar7 = iVar7 + -1;
      }
      *(int *)(iVar4 + 0x1d0) = iVar7;
    }
  }
  *(int *)(*(int *)(iVar2 + 0x14) + 0x2c) = iVar8;
  fn_82441EF0(0x3fb99999a0000000,(ulonglong)*(uint *)((int)param_1 + 0x174) + 0x10,param_1);
  for (uVar9 = (ulonglong)*(uint *)((int)param_1 + 0x30);
      (uVar9 & 0xffffffff) != (ulonglong)*(uint *)((int)param_1 + 0x34); uVar9 = uVar9 + 8) {
    if (*(int *)(*(int *)(*(int *)((int)param_1 + 0x174) + 0x5c) + 0x2b4) == 0) {
      puVar5 = (undefined4 *)fn_82522588(auStack_f8,uVar9);
      pvVar1 = (void *)*puVar5;
      fn_82430D80(pvVar1,0,2);
      **(undefined4 **)((int)pvVar1 + 0x244) = 2;
      *(undefined4 *)(*(int *)((int)pvVar1 + 0x244) + 0xd8) = 0;
      *(float *)(*(int *)((int)pvVar1 + 0x244) + 0x30) = (float)dVar11;
      *(undefined1 *)(*(int *)((int)pvVar1 + 0x244) + 0x34) = 0;
      if (pvStack_f4 != (void *)0x0) {
        fn_822315A0(pvStack_f4);
      }
    }
    piVar6 = (int *)fn_82522588(auStack_f0,uVar9);
    *(undefined4 *)(*(int *)(*piVar6 + 0x244) + 0x60) = 0;
    if (pvStack_ec != (void *)0x0) {
      fn_822315A0(pvStack_ec);
    }
  }
  fn_8242D540((int)param_1,1);
  *(undefined4 *)(*(int *)((int)param_1 + 0x174) + 0x174) = 0;
  return;
}
