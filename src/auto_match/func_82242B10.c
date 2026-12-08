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
extern unsigned char fn_822437F0();
extern void fn_82243DA8();
extern void fn_82381BC0();
extern unsigned int fn_823AB478();
extern int fn_82511928();
extern int fn_82513728();
extern void fn_82513D20();
extern int fn_82517D50();
extern void fn_8265C9E0();
extern void fn_828904D8();
extern unsigned char fn_82899F38();
extern int fn_828A1B90();
extern int fn_828AB5B8();
extern void fn_828AB870();
extern void fn_828AC428();
extern void fn_828AC488();
extern unsigned char fn_828ACC40();
extern unsigned char fn_828ACCE8();
extern unsigned char fn_828AD0F8();
extern unsigned char fn_828AD188();
extern int fn_828AD270();
extern unsigned char fn_828AD488();
extern unsigned char fn_828AD4A0();
extern int fn_828AD588();
extern int fn_828AD740();
extern unsigned char fn_828ADE08();
extern unsigned int lbl_82197448;
extern unsigned int lbl_82197488;
extern unsigned int lbl_83265988;
extern unsigned int lbl_83297810;

/* WARNING: Inlined function: __savegprlr_18 */

void fn_82242B10(int param_1)

{
  unsigned int stack0x00000000 = 0;

  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  bool bVar4;
  void *pvVar8;
  int *piVar9;
  uchar uVar16;
  char cVar17;
  uint uVar10;
  uint uVar11;
  int iVar12;
  longlong lVar5;
  undefined4 *puVar13;
  void *pvVar14;
  int iVar15;
  ulonglong uVar6;
  ulonglong uVar7;
  int iVar18;
  int *piVar19;
  undefined4 *apuStack_f0 [2];
  undefined1 auStack_e8 [4];
  void *pvStack_e4;
  undefined1 auStack_e0 [32];
  undefined1 auStack_c0 [8];
  undefined1 auStack_b8 [36];
  undefined1 auStack_94 [28];
  
  if (((*(int *)(param_1 + 4) == 0) || (*(char *)(param_1 + 0x18) != '\0')) ||
     (bVar4 = true, *(char *)(param_1 + 0x19) != '\0')) {
    bVar4 = false;
  }
  if (!bVar4) {
    return;
  }
  if (*(char *)(param_1 + 0x19) != '\0') {
    return;
  }
  piVar19 = (int *)(param_1 + 0xc);
  if (*(int *)(param_1 + 0xc) == 0) {
    pvVar8 = lbl_83297810;
    if (lbl_83297810 == (void *)0x0) {
      pvVar8 = (void *)fn_82511928();
    }
    if (*(int *)((int)pvVar8 + 0x28) != 0) {
      return;
    }
    pvVar8 = lbl_83297810;
    if (lbl_83297810 == (void *)0x0) {
      pvVar8 = (void *)fn_82511928();
    }
    piVar9 = (int *)fn_82513728(&stack0x00000000 + -0xe8,pvVar8,*(undefined4 *)(param_1 + 0x14));
    iVar15 = 0;
    iVar18 = 0;
    if ((int *)(&stack0x00000000 + -0xf0) != piVar9) {
      iVar18 = piVar9[1];
      piVar9[1] = 0;
      iVar15 = *piVar9;
      *piVar9 = 0;
    }
    pvVar8 = *(void **)(param_1 + 0x10);
    *(int *)(param_1 + 0x10) = iVar18;
    *piVar19 = iVar15;
    if (pvVar8 != (void *)0x0) {
      fn_822315A0(pvVar8);
    }
    if (pvStack_e4 != (void *)0x0) {
      fn_822315A0(pvStack_e4);
    }
  }
  iVar18 = *(int *)(*(int *)(param_1 + 4) + 8);
  pvVar8 = *(void **)(*piVar19 + 8);
  uVar16 = fn_828ACCE8(iVar18);
  if (uVar16 == '\0') {
    uVar10 = *(uint *)(*piVar19 + 4);
    pvVar8 = lbl_83297810;
    if (lbl_83297810 == (void *)0x0) {
      pvVar8 = (void *)fn_82511928();
    }
    iVar15 = 0x24;
LAB_82242c54:
    fn_82513D20(pvVar8,uVar10,iVar15);
    pvVar8 = *(void **)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0x10) = 0;
    *piVar19 = 0;
    if (pvVar8 != (void *)0x0) {
      fn_822315A0(pvVar8);
    }
    *(undefined1 *)(param_1 + 0x19) = 1;
  }
  else {
    if (*(int *)((int)pvVar8 + 0xa0) == 0) {
      uVar16 = fn_828AD0F8(iVar18);
      if (uVar16 == '\0') {
        uVar16 = fn_828AD488(iVar18);
        if (uVar16 != '\0') {
          fn_828AD4A0(pvVar8);
        }
      }
      else {
        fn_828AD188(pvVar8);
      }
    }
    if (*(int *)((int)pvVar8 + 0xa0) == 0) {
      return;
    }
    uVar16 = fn_828ACC40(pvVar8);
    if (uVar16 != '\0') {
      iVar15 = *(int *)((int)pvVar8 + 0xb4);
      if (iVar15 != 1) {
        uVar10 = *(uint *)(*piVar19 + 4);
        pvVar8 = lbl_83297810;
        if (lbl_83297810 == (void *)0x0) {
          pvVar8 = (void *)fn_82511928();
        }
        goto LAB_82242c54;
      }
      cVar17 = fn_828AD740(iVar18);
      iVar15 = lbl_83265988;
      if (cVar17 == '\0') {
        if (*(int **)(param_1 + 0x1c) != (int *)0x0) {
          iVar15 = (**(code **)(**(int **)(param_1 + 0x1c) + 8))();
          uVar10 = *(uint *)(param_1 + 0x20);
          uVar11 = (**(code **)(*(int *)(iVar15 + 0x9c) + 0x3c))();
          if (uVar11 != uVar10) {
            iVar15 = (**(code **)(**(int **)(param_1 + 0x1c) + 8))();
            fn_828AB870((void *)(iVar15 + 0x9c),uVar10);
          }
          iVar15 = *(int *)(param_1 + 0x20);
          iVar12 = (**(code **)(**(int **)(param_1 + 0x1c) + 8))();
          iVar12 = (**(code **)(*(int *)(iVar12 + 0xf0) + 0x3c))();
          if (iVar12 == iVar15) {
            fn_828AC428(auStack_e0);
            iVar15 = (**(code **)(**(int **)(param_1 + 0x1c) + 8))();
            fn_822437F0((void *)(iVar15 + 0x48),auStack_c0,auStack_e0);
            iVar15 = lbl_83265988;
            fn_828AD0F8((int)pvVar8);
            uVar10 = fn_823AB478(iVar15);
            fn_828ADE08(pvVar8,uVar10,1,1,0,&stack0x00000000 + -0xc0,&stack0x00000000 + -0x94,
                        &stack0x00000000 + -0xb8);
            fn_828AC488(auStack_e0);
          }
        }
      }
      else {
        iVar12 = *piVar19;
        uVar16 = fn_828AD0F8((int)pvVar8);
        if (uVar16 == '\0') {
          uVar16 = fn_828AD488((int)pvVar8);
          if (uVar16 != '\0') {
            uVar10 = fn_823AB478(iVar15);
            fn_828AD588(pvVar8,uVar10,1,0,2,0,0);
          }
        }
        else {
          uVar1 = *(undefined1 *)(iVar12 + 0x12);
          uVar2 = *(undefined1 *)(iVar12 + 0x11);
          uVar3 = *(undefined1 *)(iVar12 + 0x10);
          uVar10 = fn_823AB478(iVar15);
          fn_828AD270(pvVar8,uVar10,1,0,0,uVar3,uVar2,uVar1);
        }
      }
    }
    uVar16 = fn_828ACCE8((int)pvVar8);
    if (uVar16 != '\0') {
      cVar17 = fn_828AD740(pvVar8);
      if (cVar17 != '\0') {
        if (*(int *)(param_1 + 0x1c) == 0) {
          lVar5 = 0x80;
          fn_8265C9E0(0x80);
          if (lVar5 == 0) {
            puVar13 = (undefined4 *)0x0;
          }
          else {
            fn_82517D50(lVar5,iVar18,7);
            puVar13 = (undefined4 *)lVar5;
            *puVar13 = &lbl_82197448;
            puVar13[0x1a] = &lbl_82197488;
          }
          *(undefined4 **)(param_1 + 0x1c) = puVar13;
          pvVar14 = (void *)fn_828A1B90(&stack0x00000000 + -0xc0,pvVar8);
          iVar15 = (**(code **)(**(int **)(param_1 + 0x1c) + 8))(*(int **)(param_1 + 0x1c));
          fn_82243DA8(iVar15 + 0x48,pvVar14,(int)pvVar8 + 0x60,'\x01');
          fn_828904D8(*(int *)(param_1 + 0x1c));
        }
        else {
          pvVar14 = (void *)fn_828A1B90(&stack0x00000000 + -0xc0,pvVar8);
          iVar15 = (**(code **)(**(int **)(param_1 + 0x1c) + 8))(*(int **)(param_1 + 0x1c));
          fn_82243DA8(iVar15 + 0x48,pvVar14,(int)pvVar8 + 0x60,'\x01');
        }
        if (*(uint *)((int)pvVar8 + 0x204) < *(uint *)(iVar18 + 0x204)) {
          puVar13 = *(undefined4 **)(iVar18 + 0x210);
          apuStack_f0[0] = (undefined4 *)*puVar13;
          while (apuStack_f0[0] != puVar13) {
            pvVar8 = (void *)apuStack_f0[0][4];
            iVar15 = (**(code **)(**(int **)(param_1 + 0x1c) + 8))();
            uVar6 = (**(code **)(*(int *)(iVar15 + 0x9c) + 0x38))((int *)(iVar15 + 0x9c),pvVar8);
            iVar15 = (**(code **)(**(int **)(param_1 + 0x1c) + 8))(*(int **)(param_1 + 0x1c));
            uVar7 = (**(code **)(*(int *)(iVar15 + 0xf0) + 0x38))((int *)(iVar15 + 0xf0),pvVar8);
            if ((uVar6 & 0xffffffff) != (uVar7 & 0xffffffff)) {
              iVar15 = (**(code **)(**(int **)(param_1 + 0x1c) + 8))();
              uVar16 = fn_82899F38((void *)(iVar15 + 0x48),pvVar8);
              if (uVar16 != '\0') {
                lVar5 = (**(code **)(**(int **)(param_1 + 0x1c) + 8))();
                fn_828AB5B8(lVar5 + 0xf0,uVar6,pvVar8);
              }
            }
            fn_82381BC0(apuStack_f0);
            puVar13 = *(undefined4 **)(iVar18 + 0x210);
          }
          return;
        }
      }
      *(undefined1 *)(param_1 + 0x18) = 1;
    }
  }
  return;
}
