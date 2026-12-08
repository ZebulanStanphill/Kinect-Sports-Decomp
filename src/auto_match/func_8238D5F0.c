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

extern int fn_82278B40();
extern void fn_822AF138();
extern void fn_8234B0C8();
extern void fn_82358D38();
extern int fn_8236F9A8();
extern unsigned __int64 fn_8236FA88();
extern int fn_8236FB68();
extern int fn_82373268();
extern int fn_823735F0();
extern void fn_823815D0();
extern int fn_82508078();
extern unsigned char fn_8288B760();
extern unsigned int lbl_821B4648;
extern float lbl_831CAB58;

ulonglong fn_8238D5F0(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar6;
  byte bVar8;
  longlong lVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  void *pvVar7;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  undefined8 uStack_38;
  undefined *apuStack_30 [4];
  undefined **ppuStack_20;
  
  *(undefined4 *)(param_1 + 0xc) = lbl_831CAB58;
  fn_82278B40((void *)(*(int *)(param_1 + 8) + 0x9a0));
  pvVar7 = *(void **)(*(int *)(param_1 + 8) + 0x7e4);
  fn_823815D0(pvVar7,0,-1,0x15);
  fn_823815D0(pvVar7,1,-1,0x15);
  fn_82373268(*(undefined4 *)(param_1 + 8));
  fn_822AF138((void *)**(undefined4 **)(*(int *)(param_1 + 8) + 0xc),6);
  fn_822AF138(*(void **)(*(int *)(*(int *)(param_1 + 8) + 0xc) + 4),6);
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  iVar6 = fn_823735F0(*(undefined4 *)(param_1 + 8));
  if ((iVar6 != 0) && (*(int *)(iVar6 + 0x24) != 0)) {
    fn_8234B0C8((void *)(*(int *)(iVar6 + 0x118) + 0x2c0),30.0);
  }
  ppuStack_20 = apuStack_30;
  apuStack_30[0] = &lbl_821B4648;
  fn_82358D38(*(int *)(param_1 + 8),(int)apuStack_30);
  if (ppuStack_20 != (undefined **)0x0) {
    iVar6 = (int)apuStack_30 + -(int)ppuStack_20;
    (**(code **)(*ppuStack_20 + 0xc))
              (ppuStack_20,iVar6 - ((int)apuStack_30 + (uint)(iVar6 == 0) + -(int)ppuStack_20 + -1))
    ;
    ppuStack_20 = (undefined **)0x0;
  }
  iVar6 = fn_823735F0(*(undefined4 *)(param_1 + 8));
  if ((iVar6 != 0) && (*(int *)(iVar6 + 0x24) != 0)) {
    if (*(int *)(iVar6 + 0x168) == 0) {
      uVar12 = *(uint *)(iVar6 + 0x16c);
    }
    else {
      bVar8 = fn_8288B760(*(int *)(iVar6 + 0x168));
      uVar12 = (uint)bVar8;
    }
    if (uVar12 != 0) {
      iVar6 = *(int *)(param_1 + 8);
      lVar3 = fn_8236FB68(3);
      if (lVar3 != 0) {
        fn_82508078(*(void **)(iVar6 + 0xa4),(int)lVar3,0);
      }
    }
  }
  iVar9 = *(int *)(param_1 + 8);
  piVar1 = *(int **)**(int **)(iVar9 + 8);
  piVar2 = (int *)((int *)**(int **)(iVar9 + 8))[1];
  iVar6 = (int)*(float *)(*(int *)(piVar2[4] * 4 + *piVar2) + 0x20);
  uStack_38 = (longlong)iVar6;
  iVar13 = (int)*(float *)(*(int *)(piVar1[4] * 4 + *piVar1) + 0x20);
  iVar10 = iVar13;
  if ((iVar6 <= iVar13) || (iVar10 = iVar6, iVar11 = iVar13, iVar6 <= iVar13)) {
    iVar11 = iVar6;
  }
  if ((uint)(iVar10 - iVar11) < 3) {
    iVar10 = iVar13;
    if (iVar13 < iVar6) {
      iVar10 = iVar6;
    }
    if (iVar10 <= *(int *)(*(int *)(iVar9 + 0x260) + 0x148) + -2) {
      if (iVar6 <= iVar13) {
        iVar13 = iVar6;
      }
      if (1 < iVar13) {
        lVar3 = fn_8236FB68(0x1a);
        if (lVar3 == 0) {
          return 0;
        }
        pvVar7 = *(void **)(iVar9 + 0xa4);
        goto LAB_8238d890;
      }
    }
  }
  iVar6 = fn_8236F9A8(iVar9);
  if (iVar6 == 0) {
    uVar5 = fn_8236FA88(*(int *)(param_1 + 8));
    if ((int)uVar5 == 0) {
      return uVar5;
    }
    uVar4 = 6;
  }
  else {
    uVar4 = 7;
  }
  iVar6 = *(int *)(param_1 + 8);
  lVar3 = fn_8236FB68(uVar4);
  if (lVar3 == 0) {
    return 0;
  }
  pvVar7 = *(void **)(iVar6 + 0xa4);
LAB_8238d890:
  iVar6 = fn_82508078(pvVar7,(int)lVar3,0);
  return (longlong)iVar6;
}
