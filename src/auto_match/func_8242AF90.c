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
extern int __Raise_exception_stdext__QBAXXZ();
extern unsigned int ___7bad_alloc_stdext__6B_;
extern void fn_822315A0();
extern int fn_82250A18();
extern int fn_8225F160();
extern void fn_82273C88();
extern void fn_822902E8();
extern void fn_82290458();
extern unsigned int fn_822ABA88();
extern int fn_82336C10();
extern int fn_82337020();
extern int fn_823400C8();
extern int fn_82358FD8();
extern unsigned int * fn_82365BD8();
extern void fn_823B7660();
extern int fn_823F2E20();
extern int fn_8242D178();
extern void fn_8242D540();
extern int fn_8242D8F8();
extern int fn_8242DB38();
extern int fn_82439AD0();
extern int fn_82439F38();
extern int fn_8251F720();
extern int fn_8251FA58();
extern void fn_8265C9E0();
extern int fn_8266EC60();
extern int fn_8266EE08();
extern int fn_82672C20();
extern unsigned char fn_828EA608();
extern int fn_82F622E0();
extern unsigned int lbl_821B907C;
extern unsigned int lbl_832975B0;
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_18 */

void fn_8242AF90(void *param_1)

{
  unsigned int stack0x00000000 = 0;

  undefined4 *puVar1;
  void *pvVar2;
  uint uVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  int iVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  uchar uVar15;
  int iVar11;
  void *pvVar12;
  ulonglong uVar6;
  undefined4 *puVar13;
  undefined4 uVar14;
  int iVar17;
  ulonglong uVar16;
  uint uVar18;
  uint uVar19;
  int iVar20;
  uint *puVar22;
  ulonglong uVar21;
  void *pvVar23;
  int iStack_720;
  int iStack_71c;
  undefined4 uStack_718;
  undefined *puStack_710;
  undefined4 uStack_70c;
  undefined4 *puStack_6f0;
  undefined4 uStack_6e0;
  undefined4 uStack_6dc;
  undefined1 *puStack_6d8;
  undefined4 uStack_6d0;
  undefined4 uStack_6cc;
  undefined1 *puStack_6c8;
  undefined4 uStack_6c0;
  undefined4 uStack_6bc;
  undefined1 *puStack_6b8;
  void *pvStack_6ac;
  undefined8 uStack_6a0;
  void *pvStack_698;
  undefined1 auStack_680 [512];
  undefined1 auStack_480 [512];
  undefined1 auStack_280 [520];
  
  uVar4 = ZEXT48(&stack0x00000000);
  fn_8242D8F8();
  piVar8 = (int *)(*(int *)(*(int *)((int)param_1 + 0x174) + 0x5c) + 0x2a4);
  if (piVar8 != (int *)0x0) {
    if (*piVar8 != 0) {
      uVar9 = *(uint *)(*(int *)((int)param_1 + 0xd4) + 0x48);
      uVar5 = fn_8266EC60();
      uVar5 = fn_8266EE08(uVar4 - 0x6b0,uVar5,piVar8,0,1,0);
      fn_823F2E20((ulonglong)uVar9 + 0x28,uVar5);
      if (pvStack_6ac != (void *)0x0) {
        fn_822315A0(pvStack_6ac);
      }
    }
  }
  fn_82358FD8(param_1,(int)auStack_480,0x100,-0x7de47348);
  fn_82358FD8(param_1,(int)auStack_280,0x100,-0x7de47330);
  fn_82358FD8(param_1,(int)auStack_680,0x100,-0x7de47318);
  iVar7 = *(int *)((int)param_1 + 0xd4);
  if (*(int *)(*(int *)(iVar7 + 0x48) + 0x28) != 0) {
    puStack_6b8 = auStack_480;
    iStack_720 = 0;
    iStack_71c = 0;
    uStack_718 = 0;
    uStack_6c0 = 0;
    uStack_6bc = 5;
    fn_82290458(&iStack_720,&uStack_6c0);
    fn_82273C88(&uStack_6c0);
    puStack_6d8 = auStack_680;
    uStack_6e0 = 0;
    uStack_6dc = 5;
    fn_82290458(&iStack_720,&uStack_6e0);
    fn_82273C88(&uStack_6e0);
    puStack_6c8 = auStack_280;
    uStack_6d0 = 0;
    uStack_6cc = 5;
    fn_82290458(&iStack_720,&uStack_6d0);
    fn_82273C88(&uStack_6d0);
    fn_82672C20(*(undefined4 *)(*(int *)(iVar7 + 0x48) + 0x28),0xffffffff821ac26c,iStack_720,
                iStack_71c - iStack_720 >> 4);
    fn_822902E8(&iStack_720);
  }
  iVar7 = 0;
  *(undefined4 *)(*(int *)((int)param_1 + 0x174) + 0xbc) = 0;
  if (((*(int **)((int)param_1 + 8))[1] - **(int **)((int)param_1 + 8) & 0xfffffffcU) != 0) {
    iVar17 = 0;
    do {
      iVar7 = iVar7 + 1;
      piVar8 = *(int **)(*(int *)((int)param_1 + 0x20) + iVar17);
      iVar17 = iVar17 + 4;
      *(int *)(*(int *)((int)param_1 + 0x174) + 0xbc) =
           (piVar8[1] - *piVar8 >> 2) + *(int *)(*(int *)((int)param_1 + 0x174) + 0xbc);
    } while (iVar7 < (*(int **)((int)param_1 + 8))[1] - **(int **)((int)param_1 + 8) >> 2);
  }
  if (1 < *(uint *)(*(int *)((int)param_1 + 0x174) + 0xbc)) {
    iVar7 = lbl_832975B0;
    if (lbl_832975B0 == 0) {
      iVar7 = fn_82250A18();
    }
    uVar14 = 1;
    if (*(char *)(iVar7 + 4) == '\0') goto LAB_8242b1c4;
  }
  uVar14 = 0;
LAB_8242b1c4:
  *(undefined4 *)(*(int *)((int)param_1 + 0x174) + 0xc4) = uVar14;
  fn_82439F38((ulonglong)*(uint *)((int)param_1 + 0x174) + 0x1c);
  for (puVar13 = *(undefined4 **)((int)param_1 + 0x20);
      puVar13 != *(undefined4 **)((int)param_1 + 0x24); puVar13 = puVar13 + 1) {
    puVar1 = (undefined4 *)*puVar13;
    for (puVar22 = (uint *)*puVar1; puVar22 != (uint *)puVar1[1]; puVar22 = puVar22 + 1) {
      uVar6 = (ulonglong)*puVar22;
      piVar8 = *(int **)(*(int *)(*puVar22 + 0x2c) * 4 + **(int **)((int)param_1 + 8));
      piVar8 = (int *)fn_822ABA88(*(void **)(piVar8[4] * 4 + *piVar8),0);
      if ((ulonglong)(uint)piVar8[9] != (uVar6 & 0xffffffff)) {
        piVar8[9] = (int)uVar6;
        if ((uVar6 & 0xffffffff) == 0) {
          *(undefined4 *)(*(int *)(piVar8[5] + 0x8c0) + 0x90) = 0;
        }
        else {
          *(undefined4 *)(*(int *)(piVar8[5] + 0x8c0) + 0x90) = 1;
        }
        (**(code **)(*piVar8 + 0x24))(piVar8,uVar6);
      }
      puVar1 = (undefined4 *)*puVar13;
    }
  }
  fn_8242D178(param_1);
  piVar8 = *(int **)((int)param_1 + 8);
  iVar7 = 0;
  if ((piVar8[1] - *piVar8 & 0xfffffffcU) != 0) {
    iVar17 = 0;
    do {
      uVar9 = fn_822ABA88(*(void **)((*(int **)(iVar17 + *piVar8))[4] * 4 +
                                    **(int **)(iVar17 + *piVar8)),0);
      *(void **)(*(int *)(uVar9 + 0x1a0) + 0xc) = param_1;
      fn_82337020();
      fn_82336C10(uVar9);
      piVar8 = *(int **)((int)param_1 + 8);
      iVar7 = iVar7 + 1;
      iVar17 = iVar17 + 4;
    } while (iVar7 < piVar8[1] - *piVar8 >> 2);
  }
  iVar7 = *(int *)((int)param_1 + 0x174);
  fn_82439AD0(iVar7 + 0x1c,iVar7 + 0xac,*(undefined4 *)(iVar7 + 0xbc));
  iVar7 = *(int *)((int)param_1 + 0x174);
  iVar10 = fn_8225F160();
  iVar17 = *(int *)(iVar7 + 0x5c);
  if ((uint)(*(int *)(iVar17 + 0x1c8) - *(int *)(iVar17 + 0x1c4) >> 2) < 2) {
    iVar17 = *(int *)((int)(((ulonglong)*(uint *)(iVar10 + 0x68) + 0x82 & 0xffffffff) << 2) +
                     *(int *)(**(int **)(iVar17 + 0x1c4) + 0x40));
  }
  else {
    iVar17 = *(int *)((int)(((ulonglong)*(uint *)(iVar10 + 0x68) + 0x38 & 0xffffffff) << 2) + iVar17
                     );
  }
  if (iVar17 != 0) {
    uVar5 = fn_8251F720(uVar4 - 0x730,0);
    memcpy(*(undefined4 *)(iVar7 + 0x5c),uVar5,0xe4);
    iVar7 = *(int *)(*(int *)(*(int *)(iVar7 + 0x5c) + 0x1d8) + 0x90);
    if (*(int *)(iVar7 + 0x544) == 0) {
      memcpy(iVar7 + 0x90,uVar5,0x34);
      *(int *)(iVar7 + 0x514) = iVar17;
    }
    fn_8251FA58((int)uVar5);
  }
  piVar8 = *(int **)((int)param_1 + 8);
  iVar7 = 0;
  if ((piVar8[1] - *piVar8 & 0xfffffffcU) != 0) {
    iVar17 = 0;
    do {
      uVar9 = fn_822ABA88(*(void **)((*(int **)(iVar17 + *piVar8))[4] * 4 +
                                    **(int **)(iVar17 + *piVar8)),0);
      iVar10 = *(int *)(uVar9 + 0x1a0);
      iVar20 = *(int *)(*(int *)(*(int *)(iVar10 + 0xc) + 0x174) + 0x5c);
      *(uint *)(*(int *)(iVar10 + 0x194) + 0x1c) =
           (uint)LZCOUNT((*(int *)(iVar20 + 0x1c8) - *(int *)(iVar20 + 0x1c4) & 0xfffffffcU) - 4) >>
           5;
      iVar20 = *(int *)(*(int *)(*(int *)(iVar10 + 0x194) + 0x10) + 0x74);
      if (iVar20 == 0) {
LAB_8242b47c:
        iVar20 = 0;
      }
      else {
        uVar15 = fn_828EA608(iVar20);
        if (uVar15 == '\0') goto LAB_8242b47c;
      }
      if (iVar20 != 0) {
        puVar13 = *(undefined4 **)(iVar10 + 0x194);
        for (pvVar23 = (void *)*puVar13; pvVar23 != (void *)puVar13[1];
            pvVar23 = (void *)((int)pvVar23 + 0x1c)) {
          if (puVar13[7] == 0) {
            iVar11 = fn_823400C8(pvVar23);
          }
          else {
            iVar11 = *(int *)((int)pvVar23 + 0x14);
          }
          *(undefined4 *)((int)pvVar23 + 0x18) =
               *(undefined4 *)(iVar11 * 4 + *(int *)(iVar20 + 0x100));
          puVar13 = *(undefined4 **)(iVar10 + 0x194);
        }
      }
      iVar7 = iVar7 + 1;
      iVar17 = iVar17 + 4;
      *(undefined4 *)(*(int *)(iVar10 + 0x194) + 0x18) = 1;
      piVar8 = *(int **)((int)param_1 + 8);
    } while (iVar7 < piVar8[1] - *piVar8 >> 2);
  }
  fn_8242D540((int)param_1,0);
  iVar7 = *(int *)((int)param_1 + 0x174);
  (**(code **)(*(int *)(iVar7 + 0x10) + 4))(iVar7 + 0x10,*(undefined4 *)(iVar7 + 0x9c),0,0);
  iVar7 = lbl_832975B0;
  if (lbl_832975B0 == 0) {
    iVar7 = fn_82250A18();
  }
  if (*(char *)(iVar7 + 4) != '\0') {
    iVar7 = *(int *)((int)param_1 + 0x20);
    uVar18 = 0;
    uVar9 = 0;
    if (*(int *)((int)param_1 + 0x24) - iVar7 >> 2 != 0) {
      iVar17 = 0;
      do {
        piVar8 = *(int **)(iVar7 + iVar17);
        uVar19 = 0;
        iVar7 = *piVar8;
        iVar10 = piVar8[1] - iVar7 >> 2;
        if (iVar10 != 0) {
          iVar20 = 0;
          if (iVar10 == 0) {
                    /* WARNING: Subroutine does not return */
            fn_82F622E0(0xffffffff821ae698);
          }
          do {
            iVar7 = *(int *)(iVar7 + iVar20);
            if (uVar18 < 2) {
              pvVar23 = (void *)(iVar7 + 0xf0);
              if (iVar7 == 0) {
                pvVar23 = (void *)0x0;
              }
              pvVar2 = *(void **)((int)param_1 + 0x8c);
              pvVar12 = fn_82365BD8(&iStack_720,
                                    (void *)(*(int *)(*(int *)((int)param_1 + 4) + 0x308) + 0x38));
              fn_823B7660(pvVar2,pvVar23,uVar18,pvVar12);
              uVar6 = 0x28;
              uVar18 = uVar18 + 1;
              uStack_6a0 = 0x8242d7b000000000;
              pvStack_698 = param_1;
              fn_8265C9E0(0x28);
              if (uVar6 == 0) {
                uStack_70c = 0;
                puStack_710 = &___7bad_alloc_stdext__6B_;
                __Raise_exception_stdext__QBAXXZ(uVar4 - 0x710);
                return;
              }
              puVar13 = (undefined4 *)uVar6;
              *puVar13 = &lbl_821B907C;
              memcpy(uVar6 + 8,uVar4 - 0x6a0,0x20);
              uVar3 = *(uint *)(iVar7 + 0xfc);
              uVar21 = (ulonglong)uVar3 + 0x70;
              puStack_6f0 = puVar13;
              if ((uVar21 & 0xffffffff) != (uVar4 - 0x700 & 0xffffffff)) {
                uVar16 = ZEXT48(*(int **)(uVar3 + 0x80));
                if (uVar16 != 0) {
                  (**(code **)(**(int **)(uVar3 + 0x80) + 0xc))(uVar16,uVar21 != uVar16);
                  *(undefined4 *)(uVar3 + 0x80) = 0;
                  uVar6 = ZEXT48(puStack_6f0);
                }
                if ((uVar6 & 0xffffffff) == 0) {
                  *(undefined4 *)(uVar3 + 0x80) = 0;
                }
                else {
                  if ((uVar6 & 0xffffffff) != (uVar4 - 0x700 & 0xffffffff)) {
                    uVar21 = 0;
                  }
                  uVar14 = (**(code **)*(undefined4 *)uVar6)(uVar6,uVar21);
                  *(undefined4 *)(uVar3 + 0x80) = uVar14;
                }
                uVar6 = ZEXT48(puStack_6f0);
              }
              if ((uVar6 & 0xffffffff) != 0) {
                (**(code **)(*(int *)uVar6 + 0xc))(uVar6,uVar4 - 0x700 != uVar6);
                puStack_6f0 = (undefined4 *)0x0;
              }
            }
            iVar7 = *piVar8;
            uVar19 = uVar19 + 1;
            iVar20 = iVar20 + 4;
          } while (uVar19 < (uint)(piVar8[1] - iVar7 >> 2));
        }
        iVar7 = *(int *)((int)param_1 + 0x20);
        uVar9 = uVar9 + 1;
        iVar17 = iVar17 + 4;
      } while (uVar9 < (uint)(*(int *)((int)param_1 + 0x24) - iVar7 >> 2));
    }
  }
  iVar7 = *(int *)(*(int *)((int)param_1 + 0x174) + 0x5c);
  if (((uint)(*(int *)(iVar7 + 0x1c8) - *(int *)(iVar7 + 0x1c4) >> 2) < 2) &&
     (*(char *)(*(int *)((int)param_1 + 0x174) + 0xcb) == '\0')) {
    fn_8242DB38(param_1);
    *(undefined1 *)(*(int *)((int)param_1 + 0x174) + 0xcb) = 1;
  }
  return;
}
