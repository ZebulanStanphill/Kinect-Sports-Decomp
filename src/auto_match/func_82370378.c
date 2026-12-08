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

extern int LZCOUNT();
extern void fn_822315A0();
extern int fn_82250A18();
extern unsigned int fn_822ABA88();
extern void fn_822B8700();
extern void fn_82366AE8();
extern void fn_82370850();
extern void fn_82371A50();
extern void fn_82375E60();
extern int fn_8237E710();
extern int fn_82384660();
extern int fn_823878C8();
extern unsigned char fn_824CCD80();
extern int fn_82522588();
extern int fn_825603C8();
extern void fn_825604A0();
extern void fn_827F57E8();
extern unsigned int lbl_832975B0;

/* WARNING: Inlined function: __savegprlr_19 */

void fn_82370378(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uchar uVar7;
  undefined4 *puVar6;
  int iVar8;
  uint uVar9;
  int *piVar11;
  ulonglong uVar10;
  double dVar12;
  double dVar13;
  undefined1 auStack_90 [4];
  void *pvStack_8c;
  
  param_1[0x27e] = 0;
  param_1[0x3c] = 1;
  fn_82375E60(param_1);
  iVar5 = 0;
  *(undefined4 *)(param_1[0x1f7] + 4) = 1;
  if ((((int *)param_1[2])[1] - *(int *)param_1[2] & 0xfffffffcU) != 0) {
    iVar8 = 0;
    dVar12 = 4.0;
    dVar13 = 0.0;
    do {
      uVar9 = 0;
      piVar2 = *(int **)(param_1[8] + iVar8);
      piVar11 = (int *)*piVar2;
      piVar3 = *(int **)(*(int *)param_1[2] + iVar8);
      if (piVar11 != (int *)piVar2[1]) {
        do {
          piVar4 = (int *)fn_822ABA88(*(void **)(piVar3[4] * 4 + *piVar3),uVar9);
          (**(code **)(*(int *)*piVar11 + 8))((int *)*piVar11);
          iVar1 = *piVar11;
          if (piVar4[9] != iVar1) {
            piVar4[9] = iVar1;
            if (iVar1 == 0) {
              *(undefined4 *)(*(int *)(piVar4[5] + 0x8c0) + 0x90) = 0;
            }
            else {
              *(undefined4 *)(*(int *)(piVar4[5] + 0x8c0) + 0x90) = 1;
            }
            (**(code **)(*piVar4 + 0x24))(piVar4);
          }
          iVar1 = piVar4[0x46];
          fn_827F57E8(*(void **)(iVar1 + 0x10),(float)dVar13,(float)dVar12);
          iVar1 = *(int *)(iVar1 + 0x10);
          *(undefined4 *)(iVar1 + 0x108) = *(undefined4 *)(iVar1 + 0x10c);
          fn_822B8700((void *)piVar4[0x46],1);
          piVar11 = piVar11 + 1;
          uVar9 = uVar9 + 1;
        } while (piVar11 != (int *)piVar2[1]);
      }
      iVar5 = iVar5 + 1;
      iVar8 = iVar8 + 4;
    } while (iVar5 < ((int *)param_1[2])[1] - *(int *)param_1[2] >> 2);
  }
  if ((param_1[0x81] == 0) && (param_1[0x25] != 0)) {
    *(undefined4 *)(param_1[0x25] + 0x50) = 1;
  }
  *(undefined4 *)param_1[0x1f7] = 1;
  fn_82384660(param_1[0x153]);
  fn_82370850(param_1);
  fn_82371A50(param_1);
  iVar5 = (**(code **)(*param_1 + 200))(param_1);
  if (iVar5 == 0) {
    iVar5 = lbl_832975B0;
    if (lbl_832975B0 == 0) {
      iVar5 = fn_82250A18();
    }
    if (*(char *)(iVar5 + 4) == '\0') {
      iVar5 = *(int *)param_1[0xc];
      if (*(int *)(iVar5 + 0x22c) != 1) {
        uVar7 = fn_824CCD80(*(int *)(iVar5 + 0x10));
        fn_825603C8(uVar7,iVar5 + 0x20,1);
        *(undefined4 *)(iVar5 + 0x22c) = 1;
      }
      iVar5 = *(int *)(param_1[0xc] + 8);
    }
    else {
      fn_82366AE8(*(void **)param_1[0xc],(uint)LZCOUNT(param_1[0x33]) >> 5);
      iVar5 = *(int *)(param_1[0xc] + 8);
      if (*(int *)(iVar5 + 0x22c) != 0) {
        fn_825604A0((void *)(iVar5 + 0x20));
        *(undefined4 *)(iVar5 + 0x22c) = 0;
      }
      fn_82366AE8(*(void **)(param_1[0xc] + 0x10),(uint)LZCOUNT(param_1[0x33] + -1) >> 5);
      iVar5 = *(int *)(param_1[0xc] + 0x18);
    }
    if (*(int *)(iVar5 + 0x22c) != 0) {
      fn_825604A0((void *)(iVar5 + 0x20));
      *(undefined4 *)(iVar5 + 0x22c) = 0;
    }
  }
  else if (iVar5 == 1) {
    iVar5 = lbl_832975B0;
    if (lbl_832975B0 == 0) {
      iVar5 = fn_82250A18();
    }
    if (*(char *)(iVar5 + 4) == '\0') {
      iVar5 = *(int *)param_1[0xc];
      if (*(int *)(iVar5 + 0x22c) != 1) {
        uVar7 = fn_824CCD80(*(int *)(iVar5 + 0x10));
        fn_825603C8(uVar7,iVar5 + 0x20,1);
        *(undefined4 *)(iVar5 + 0x22c) = 1;
      }
      iVar5 = *(int *)(param_1[0xc] + 8);
      if (*(int *)(iVar5 + 0x22c) != 1) {
        uVar7 = fn_824CCD80(*(int *)(iVar5 + 0x10));
        fn_825603C8(uVar7,iVar5 + 0x20,1);
        *(undefined4 *)(iVar5 + 0x22c) = 1;
      }
    }
    else {
      fn_82366AE8(*(void **)param_1[0xc],(uint)LZCOUNT(param_1[0x33]) >> 5);
      fn_82366AE8(*(void **)(param_1[0xc] + 8),(uint)LZCOUNT(param_1[0x33] + -1) >> 5);
    }
  }
  for (uVar10 = (ulonglong)(uint)param_1[0xc];
      (uVar10 & 0xffffffff) != (ulonglong)(uint)param_1[0xd]; uVar10 = uVar10 + 8) {
    puVar6 = (undefined4 *)fn_82522588(auStack_90,uVar10);
    fn_8237E710(*puVar6,2,1);
    if (pvStack_8c != (void *)0x0) {
      fn_822315A0(pvStack_8c);
    }
  }
  if ((param_2 == 0) && (param_3 == 0)) {
    fn_823878C8(param_1[0x180]);
  }
  return;
}
