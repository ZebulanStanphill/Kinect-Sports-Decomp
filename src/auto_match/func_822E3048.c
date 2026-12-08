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
extern void fn_822CF300();
extern int fn_822D0570();
extern int fn_8236FB68();
extern int fn_82374520();
extern int fn_82508078();
extern int fn_82535298();
extern void fn_82536288();
extern unsigned char fn_8288B760();
extern unsigned int lbl_831DCD58;

/* WARNING: Inlined function: __savegprlr_29 */

void fn_822E3048(double param_1,int param_2)

{
  float fVar1;
  byte bVar5;
  int iVar3;
  longlong lVar2;
  int *piVar4;
  void *pvVar6;
  bool bVar7;
  ulonglong uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  double dVar12;
  double dVar13;
  undefined4 auStack_50 [2];
  int iStack_48;
  void *pvStack_44;
  undefined1 auStack_40 [4];
  void *pvStack_3c;
  
  iVar3 = *(int *)(*(int *)(param_2 + 0x14) + 0x168);
  if (iVar3 == 0) {
    uVar10 = *(uint *)(*(int *)(param_2 + 0x14) + 0x16c);
  }
  else {
    bVar5 = fn_8288B760(iVar3);
    uVar10 = (uint)bVar5;
  }
  if (uVar10 == 0) {
    return;
  }
  fn_82374520(&iStack_48,*(undefined4 *)(param_2 + 0x10));
  dVar13 = 0.0;
  if (iStack_48 != 0) {
    uVar8 = (ulonglong)*(uint *)(param_2 + 0x14);
    iVar3 = fn_822CEE40(uVar8);
    if ((iVar3 == 0) || (bVar7 = true, *(int *)(iVar3 + 0x24) == 0)) {
      bVar7 = false;
    }
    iVar3 = (int)uVar8;
    if (*(int *)(iVar3 + 0x254) < 0x18) {
      iVar9 = *(int *)(&lbl_831DCD58 + *(int *)(iVar3 + 0x254) * 4);
    }
    else {
      iVar9 = 6;
    }
    if (((uVar8 & 0xffffffff) == (ulonglong)*(uint *)(iStack_48 + 0x20e4)) &&
       (*(int *)(iStack_48 + 0x20ec) < 0x18)) {
      iVar11 = *(int *)(&lbl_831DCD58 + *(int *)(iStack_48 + 0x20ec) * 4);
    }
    else {
      iVar11 = 6;
    }
    if (((bVar7) && (iVar9 == 1)) || (iVar11 == 2)) {
      if ((double)*(float *)(param_2 + 0x40) < dVar13) {
        *(undefined4 *)(param_2 + 0x44) = *(undefined4 *)(iVar3 + 0x10c);
        *(undefined4 *)(iVar3 + 0x10c) = 0x41700000;
        dVar12 = param_1;
        if (param_1 <= (double)(*(float *)(iStack_48 + 0x118) - 0.45)) {
          dVar12 = (double)(*(float *)(iStack_48 + 0x118) - 0.45);
        }
        goto LAB_822e31f8;
      }
    }
    else if (dVar13 <= (double)*(float *)(param_2 + 0x40)) {
      if ((*(int *)(param_2 + 0x40) == 0) && (*(int *)(iStack_48 + 0xa0) != 0)) {
        auStack_50[0] = *(undefined4 *)(*(int *)(param_2 + 0x10) + 0x30c);
        auStack_50[0] =
             fn_82535298(auStack_50,**(undefined4 **)(*(int *)(param_2 + 0x10) + 0x9b8),
                         0xffffffff83296bc0,0xffffffff83296bd0);
        fn_82536288(auStack_50);
      }
      fn_822CF300(*(void **)(param_2 + 0x14),0);
      dVar12 = -1.0;
LAB_822e31f8:
      *(float *)(param_2 + 0x40) = (float)dVar12;
    }
  }
  if ((dVar13 < (double)*(float *)(param_2 + 0x40)) &&
     (fVar1 = (float)((double)*(float *)(param_2 + 0x40) - param_1),
     *(float *)(param_2 + 0x40) = fVar1, (double)fVar1 <= dVar13)) {
    *(undefined4 *)(*(int *)(param_2 + 0x14) + 0x10c) = *(undefined4 *)(param_2 + 0x44);
    pvVar6 = *(void **)(param_2 + 0x14);
    iVar3 = fn_822CEF30(0x4012000000000000,pvVar6);
    iVar9 = 7;
    if (iVar3 == 0) {
      iVar9 = 6;
    }
    fn_822CF300(pvVar6,iVar9);
    iVar3 = *(int *)(param_2 + 0x10);
    *(float *)(param_2 + 0x40) = (float)dVar13;
    lVar2 = fn_8236FB68(0x23);
    if (lVar2 != 0) {
      fn_82508078(*(void **)(iVar3 + 0xa4),(int)lVar2,0);
    }
  }
  if (*(int *)(param_2 + 0x2c) == 0) {
    iVar3 = *(int *)(param_2 + 0x10);
    piVar4 = (int *)fn_82374520(auStack_40,iVar3);
    if (((*piVar4 != 0) || (*(int *)(iVar3 + 0x54) == 2)) ||
       (bVar7 = false, *(int *)(iVar3 + 0x204) != 0)) {
      bVar7 = true;
    }
    if (pvStack_3c != (void *)0x0) {
      fn_822315A0(pvStack_3c);
    }
    if (!bVar7) goto LAB_822e32ec;
  }
  fn_822D0570(param_2,*(undefined4 *)(param_2 + 0x2c),0,0);
LAB_822e32ec:
  *(undefined4 *)(param_2 + 0x2c) = 0;
  if (pvStack_44 != (void *)0x0) {
    fn_822315A0(pvStack_44);
  }
  return;
}
