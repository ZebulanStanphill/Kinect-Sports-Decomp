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

extern void fn_8265CA20();
extern unsigned char fn_8288B760();
extern void fn_8288C540();
extern int fn_8288CDC8();
extern int fn_8288E040();
extern int fn_828B1770();
extern void fn_828B22F0();
extern int fn_828B27A8();
extern void fn_828C8C90();
extern int fn_828C9918();
extern int fn_828CA8B8();
extern int fn_828CAAC8();

/* WARNING: Inlined function: __savegprlr_19 */

void fn_828CAF50(longlong param_1,int param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  uint uVar7;
  uchar uVar12;
  uint uVar9;
  int *piVar10;
  ulonglong uVar8;
  int iVar11;
  undefined4 *puVar13;
  void *pvVar14;
  undefined4 *puVar15;
  uint uStack_90;
  int iStack_8c;
  int iStack_88;
  undefined1 auStack_84 [4];
  undefined1 auStack_80 [16];
  
  if (*(char *)(param_3 + 0x26) == '\0') {
    uVar12 = fn_8288B760(param_2);
    bVar5 = true;
    if (uVar12 != '\0') goto LAB_828caf90;
  }
  else {
LAB_828caf90:
    bVar5 = false;
  }
  if (*(char *)(param_3 + 0x26) == '\0') {
    fn_8288B760(param_2);
  }
  if (*(char *)(param_3 + 0x26) != '\0') {
    uVar12 = fn_8288B760(param_2);
    bVar4 = true;
    if (uVar12 == '\0') goto LAB_828cafd4;
  }
  bVar4 = false;
LAB_828cafd4:
  iVar3 = (int)param_1;
  piVar1 = (int *)**(int **)(iVar3 + 0x18);
  while ((piVar1 != *(int **)(iVar3 + 0x18) && (*(int *)(piVar1[2] + 4) != param_2))) {
    piVar1 = (int *)*piVar1;
  }
  puVar13 = (undefined4 *)(param_1 + 0x18);
  piVar10 = (int *)*puVar13;
  if ((piVar10 == piVar1) || (bVar6 = true, !bVar4)) {
    bVar6 = false;
  }
  uStack_90 = **(int **)(iVar3 + 0xc);
  iVar11 = param_2;
  if ((int *)uStack_90 != *(int **)(iVar3 + 0xc)) {
    do {
      iStack_8c = iVar11;
      uVar7 = uStack_90;
      pvVar14 = (void *)(uStack_90 + 0x18);
      puVar15 = (undefined4 *)(uStack_90 + 0x28);
      piVar2 = (int *)**(int **)(uStack_90 + 0x28);
      while ((piVar2 != *(int **)(uStack_90 + 0x28) && (*(int *)(piVar2[2] + 4) != param_2))) {
        piVar2 = (int *)*piVar2;
      }
      fn_8288E040(&iStack_88,pvVar14);
      if (bVar5) {
        if (piVar2 != (int *)*puVar15) {
          uVar9 = (**(code **)(**(int **)(*(int *)(param_2 + 0x34) + 0x38) + 0xc))();
          uStack_90 = uVar9;
          fn_828C9918(&iStack_88,(void *)(iVar3 + 8));
          if (iStack_88 == *(int *)(iVar3 + 0xc)) {
            fn_828CAAC8(param_1,uVar9);
            piVar10 = (int *)fn_828C9918(auStack_80,(void *)(iVar3 + 8));
            iStack_88 = *piVar10;
          }
          fn_828B27A8((void *)(iStack_88 + 0x28),*(void **)(iStack_88 + 0x28),piVar2 + 2);
          if (piVar2 != (int *)*puVar15) {
            *(int *)piVar2[1] = *piVar2;
            *(int *)(*piVar2 + 4) = piVar2[1];
            fn_8265CA20((int)piVar2);
            *(int *)(uVar7 + 0x2c) = *(int *)(uVar7 + 0x2c) + -1;
          }
          break;
        }
      }
      else if (bVar4) {
        if ((piVar10 != piVar1) &&
           (iVar11 = (**(code **)(**(int **)(*(int *)(param_2 + 0x34) + 0x38) + 0xc))(),
           iVar11 == *(int *)(uVar7 + 0x10))) {
          fn_828B27A8(puVar15,(void *)*puVar15,piVar1 + 2);
          fn_828B1770(auStack_84,param_1 + 0x18,piVar1);
          bVar6 = false;
        }
        if (iStack_88 != *(int *)(uVar7 + 0x1c)) {
          fn_8288CDC8(auStack_80,pvVar14);
        }
      }
      else if ((piVar2 != (int *)*puVar15) &&
              (fn_828B27A8(puVar13,(void *)*puVar13,piVar2 + 2), piVar2 != (int *)*puVar15)) {
        *(int *)piVar2[1] = *piVar2;
        *(int *)(*piVar2 + 4) = piVar2[1];
        fn_8265CA20((int)piVar2);
        *(int *)(uVar7 + 0x2c) = *(int *)(uVar7 + 0x2c) + -1;
      }
      fn_828C8C90(&uStack_90);
      iVar11 = iStack_8c;
    } while (uStack_90 != *(uint *)(iVar3 + 0xc));
  }
  if (bVar6) {
    iStack_88 = (**(code **)(**(int **)(*(int *)(param_2 + 0x34) + 0x38) + 0xc))();
    uVar8 = fn_828CA8B8(param_1 + 8,&iStack_88);
    iVar11 = (int)uVar8;
    fn_8288C540(uVar8,*(void **)(*(int *)(iVar11 + 4) + 4));
    *(int *)(*(int *)(iVar11 + 4) + 4) = *(int *)(iVar11 + 4);
    *(undefined4 *)*(undefined4 *)(iVar11 + 4) = *(undefined4 *)(iVar11 + 4);
    *(int *)(*(int *)(iVar11 + 4) + 8) = *(int *)(iVar11 + 4);
    *(undefined4 *)(iVar11 + 8) = 0;
    fn_828B22F0((void *)(iVar11 + 0x10));
    *(undefined8 *)(iVar11 + 0x20) = 0;
    *(undefined4 *)(iVar11 + 0x28) = 0;
    fn_828B27A8((void *)(iVar11 + 0x10),*(void **)(iVar11 + 0x10),piVar1 + 2);
    if (piVar1 != (int *)*puVar13) {
      *(int *)piVar1[1] = *piVar1;
      *(int *)(*piVar1 + 4) = piVar1[1];
      fn_8265CA20((int)piVar1);
      *(int *)(iVar3 + 0x1c) = *(int *)(iVar3 + 0x1c) + -1;
    }
  }
  return;
}
