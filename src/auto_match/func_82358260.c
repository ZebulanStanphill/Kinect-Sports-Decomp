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

extern unsigned int DAT_8329618c;
extern int _push_back___vector_V__shared_ptr_UPointee_82566018___tr1_std__V__allocator_V__shared_ptr_UPointee_82566018___tr1_std___3__std__QAAXABV__shared_ptr_UPointee_82566018___tr1_2__Z();
extern int fn_82230110();
extern int fn_82230300();
extern void fn_822315A0();
extern int fn_82250A18();
extern int fn_8225C590();
extern int fn_8225F160();
extern int fn_8249ABC0();
extern unsigned int fn_8249B598();
extern unsigned char fn_824CCD80();
extern int fn_824CD148();
extern int fn_8251F720();
extern int fn_8251FA58();
extern int fn_8251FBA8();
extern void fn_82536690();
extern int fn_825603C8();
extern void fn_825604A0();
extern int fn_8258E3A8();
extern void fn_8265CA20();
extern void fn_8265CA60();
extern void fn_8265CAA0();
extern int fn_828AD740();
extern int fn_82A1DD38();
extern int fn_82F622E0();
extern unsigned int lbl_832975B0;

/* WARNING: Inlined function: __savegprlr_18 */

void fn_82358260(int *param_1,longlong param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  bool bVar3;
  bool bVar4;
  int iVar7;
  int iVar8;
  char cVar13;
  ulonglong uVar5;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined8 uVar6;
  uchar uVar14;
  int *piVar12;
  undefined4 uVar15;
  int iVar16;
  int iVar17;
  ulonglong uVar18;
  undefined8 uVar19;
  longlong lVar20;
  ulonglong uVar21;
  undefined4 *puVar22;
  int iStack_d0;
  int iStack_cc;
  undefined4 *apuStack_c8 [2];
  int iStack_c0;
  void *pvStack_bc;
  int *piStack_b0;
  int *piStack_ac;
  undefined4 uStack_a8;
  undefined1 auStack_a0 [40];
  
  lVar20 = 0;
  if ((((int *)param_1[2])[1] - *(int *)param_1[2] & 0xfffffffcU) != 0) {
    do {
      iStack_d0 = (**(code **)(*param_1 + 0xc4))(param_1,param_2 + 0x24,lVar20);
      fn_82536690(param_1 + 3,&iStack_d0);
      lVar20 = lVar20 + 1;
    } while ((int)lVar20 < ((int *)param_1[2])[1] - *(int *)param_1[2] >> 2);
  }
  iVar7 = fn_8225C590();
  *(undefined4 *)(iVar7 + 0x30) = 0;
  piStack_b0 = (int *)0x0;
  piStack_ac = (int *)0x0;
  uStack_a8 = 0;
  iVar17 = 0;
  iVar7 = 0;
  iVar16 = 0;
  bVar4 = false;
  (**(code **)(*param_1 + 0x68))(param_1,&piStack_b0,param_2 + 0x28);
  piVar12 = piStack_b0;
  if (piStack_b0 != piStack_ac) {
    do {
      if (*piVar12 != 0) {
        uVar21 = 1;
        uVar1 = piVar12[1];
        uVar18 = (ulonglong)uVar1;
        iVar8 = lbl_832975B0;
        if (lbl_832975B0 == 0) {
          iVar8 = fn_82250A18();
        }
        if (*(char *)(iVar8 + 4) != '\0') {
          cVar13 = fn_828AD740(param_1[1]);
          if (cVar13 == '\0') {
            uVar21 = (-uVar18 & ~uVar18 & 0xffffffff) >> 0x1f;
          }
          else {
            uVar21 = (ulonglong)(uVar1 == 0);
          }
        }
        uVar19 = 0;
        uVar5 = fn_8251F720(piVar12,0);
        if (uVar5 != 0) {
          uVar19 = fn_8251FBA8(uVar5);
          fn_8265CA60((int)uVar19);
          fn_82A1DD38();
        }
        iVar8 = fn_8225F160();
        if (*(int *)(iVar8 + 0x40) == 2) {
          iVar8 = fn_8225F160();
          bVar3 = true;
          if (*(int *)(iVar8 + 0x5c) < 2) goto LAB_823583f8;
        }
        else {
LAB_823583f8:
          bVar3 = false;
        }
        iVar8 = (int)uVar19;
        if (uVar21 == 0) {
          *(int *)(iVar8 + 0x2c) = iVar16;
          if (!bVar3) {
            uVar10 = iVar16 + 1;
            iVar16 = uVar10 + (((int)uVar10 >> 1) + (uint)((int)uVar10 < 0 && (uVar10 & 1) != 0) &
                              0x7fffffff) * -2;
          }
        }
        else {
          *(int *)(iVar8 + 0x2c) = iVar7;
          if (!bVar3) {
            uVar10 = iVar7 + 1;
            iVar7 = uVar10 + (((int)uVar10 >> 1) + (uint)((int)uVar10 < 0 && (uVar10 & 1) != 0) &
                             0x7fffffff) * -2;
          }
        }
        *(uint *)(iVar8 + 0x28) = uVar1;
        iVar11 = *(int *)(iVar8 + 0x2c);
        iVar9 = fn_8249ABC0();
        uVar10 = fn_8249B598(iVar9,iVar11);
        *(uint *)(iVar8 + 0x24) = uVar10;
        if (uVar21 == 0) {
          *(uint *)(iVar8 + 0x24) = uVar10 + 6;
        }
        iVar11 = fn_824CD148();
        uVar6 = fn_82230110(auStack_a0,uVar19);
        fn_8258E3A8(&iStack_cc,iVar11 + 8,uVar6);
        fn_82230300(auStack_a0,1,0);
        if ((iStack_cc == *(int *)(iVar11 + 0xc)) ||
           (*(int *)(iStack_cc + 0x2c) != *(int *)(iVar8 + 0x20))) {
          iVar11 = 0;
        }
        else {
          iVar11 = (**(code **)(iStack_cc + 0x28))(uVar19);
        }
        iStack_d0 = iVar11;
        if (uVar21 != 0) {
          iVar9 = fn_8225C590();
          uVar10 = *(uint *)(iVar9 + 0x30);
          if (uVar10 < (uint)(*(int *)(iVar9 + 0x14) - *(int *)(iVar9 + 0x10) >> 2)) {
            uVar15 = *(undefined4 *)(uVar10 * 4 + *(int *)(iVar9 + 0x10));
            *(uint *)(iVar9 + 0x30) = uVar10 + 1;
          }
          else {
            uVar15 = 0;
          }
          *(undefined4 *)(iVar11 + 0x34) = uVar15;
        }
        if ((uint)(param_1[9] - param_1[8] >> 2) <= uVar18) {
                    /* WARNING: Subroutine does not return */
          fn_82F622E0(0xffffffff821ae698);
        }
        fn_82536690(*(void **)(uVar1 * 4 + param_1[8]),&iStack_d0);
        if (param_1[1] != 0) {
          *(int *)(iStack_d0 + 0x10) = param_1[1];
        }
        *(int *)(iStack_d0 + 0x1c) = iVar17;
        *(uint *)(iStack_d0 + 0x18) = uVar1;
        (**(code **)(*param_1 + 0xcc))(&iStack_c0,param_1);
        if (iStack_c0 != 0) {
          if ((uVar21 == 0) || (bVar4)) {
            puVar22 = (undefined4 *)(iStack_c0 + 0x22c);
            if (*(int *)(iStack_c0 + 0x22c) != 0) {
              fn_825604A0((void *)(iStack_c0 + 0x20));
              *puVar22 = 0;
            }
          }
          else {
            puVar22 = (undefined4 *)(iStack_c0 + 0x22c);
            if (*(int *)(iStack_c0 + 0x22c) != 1) {
              iVar11 = iStack_c0 + 0x20;
              uVar14 = fn_824CCD80(*(int *)(iStack_c0 + 0x10));
              fn_825603C8(uVar14,iVar11,1);
              *puVar22 = 1;
            }
            bVar4 = true;
          }
          _push_back___vector_V__shared_ptr_UPointee_82566018___tr1_std__V__allocator_V__shared_ptr_UPointee_82566018___tr1_std___3__std__QAAXABV__shared_ptr_UPointee_82566018___tr1_2__Z
                    (param_1 + 0xc,&iStack_c0);
        }
        if (pvStack_bc != (void *)0x0) {
          fn_822315A0(pvStack_bc);
        }
        fn_8265CAA0(iVar8);
        if ((uVar5 & 0xffffffff) != 0) {
          fn_8251FA58((int)uVar5);
        }
      }
      piVar12 = piVar12 + 2;
      iVar17 = iVar17 + 1;
    } while (piVar12 != piStack_ac);
  }
  puVar22 = (undefined4 *)param_1[0xc];
  if (puVar22 != (undefined4 *)param_1[0xd]) {
    do {
      if (DAT_8329618c == 0) {
        uVar15 = 0;
      }
      else {
        uVar15 = *(undefined4 *)(DAT_8329618c + 4);
      }
      (**(code **)(*(int *)*puVar22 + 8))((int *)*puVar22,uVar15);
      puVar22 = puVar22 + 2;
    } while (puVar22 != (undefined4 *)param_1[0xd]);
  }
  piVar12 = (int *)(**(code **)(*param_1 + 0xc0))(apuStack_c8,param_1,param_2);
  param_1 = param_1 + 0x35;
  if (param_1 != piVar12) {
    puVar22 = (undefined4 *)*piVar12;
    *piVar12 = 0;
    puVar2 = (undefined4 *)*param_1;
    if (puVar22 != puVar2) {
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)(puVar2,1);
      }
      *param_1 = (int)puVar22;
    }
  }
  if (apuStack_c8[0] != (undefined4 *)0x0) {
    (**(code **)*apuStack_c8[0])(apuStack_c8[0],1);
  }
  if (piStack_b0 != (int *)0x0) {
    fn_8265CA20((int)piStack_b0);
  }
  return;
}
