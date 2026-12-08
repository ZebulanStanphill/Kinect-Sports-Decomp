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

extern int fn_82250A18();
extern void fn_82273C88();
extern void fn_82273CD8();
extern void fn_8229A000();
extern void fn_8229D068();
extern void fn_8229D190();
extern unsigned __int64 fn_822A0C98();
extern void fn_822A0EB8();
extern unsigned int fn_822ABA88();
extern void fn_823980B0();
extern int fn_824A7310();
extern int fn_824A73D8();
extern void fn_824D78A0();
extern int fn_82672C20();
extern unsigned int lbl_832975B0;

/* WARNING: Inlined function: __savegprlr_20 */

undefined8 fn_823A4208(int param_1,ulonglong param_2,uint param_3,int param_4)

{
  void *pvVar1;
  int iVar2;
  float *pfVar3;
  void *pvVar4;
  int *piVar5;
  bool bVar6;
  bool bVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined4 *puVar12;
  ulonglong uVar13;
  undefined1 *puVar14;
  longlong lVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  undefined8 uStack_f0;
  undefined1 auStack_e0 [8];
  double dStack_d8;
  undefined1 auStack_d0 [8];
  double dStack_c8;
  undefined1 auStack_c0 [4];
  undefined4 uStack_bc;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [8];
  double dStack_a8;
  undefined1 auStack_a0 [8];
  double dStack_98;
  undefined1 auStack_90 [8];
  undefined8 uStack_88;
  undefined1 auStack_80 [24];
  
  iVar8 = lbl_832975B0;
  if (lbl_832975B0 == 0) {
    iVar8 = fn_82250A18();
  }
  iVar10 = *(int *)(param_1 + 8);
  uVar13 = -(ulonglong)(*(char *)(iVar8 + 4) == '\0') & param_2;
  piVar5 = *(int **)(**(int **)(iVar10 + 8) + (int)((param_2 & 0xffffffff) << 2));
  uVar9 = fn_822ABA88(*(void **)(piVar5[4] * 4 + *piVar5),param_3);
  pvVar1 = *(void **)(uVar9 + 0x24);
  if (param_4 != 0) {
    *(undefined4 *)(uVar9 + 0x214) = 0;
    if (pvVar1 != (void *)0x0) {
      fn_824D78A0(pvVar1,0);
    }
    goto LAB_823a467c;
  }
  if (pvVar1 == (void *)0x0) {
    return 0;
  }
  iVar8 = *(int *)(*(int *)(iVar10 + 0x2d8) + 0x148);
  if ((iVar8 == 2) || (bVar6 = false, iVar8 == 0)) {
    bVar6 = true;
  }
  if ((iVar8 == 1) || (bVar7 = false, iVar8 == 0)) {
    bVar7 = true;
  }
  dVar19 = 0.0;
  dVar17 = 1.0;
  iVar8 = (int)uVar13;
  if (bVar6) {
    dVar16 = dVar19;
    if ((*(int *)((int)pvVar1 + 0x11c) != 0) &&
       (iVar2 = *(int *)(*(int *)((int)pvVar1 + 0x11c) + 0x3c), 0.0 < *(float *)(iVar2 + 0x20))) {
      dVar16 = (double)(*(float *)(iVar2 + 0x24) / *(float *)(iVar2 + 0x20));
    }
    if (0.0 < dVar16) {
      iVar10 = *(int *)(*(int *)(iVar10 + 0xd4) + 0xd4);
      dVar18 = dVar17;
      if (dVar16 <= 1.0) {
        if (dVar16 < 0.0) {
          dVar16 = dVar19;
        }
        dVar18 = dVar16;
        if (0.0 < dVar16) goto LAB_823a43c0;
      }
      else {
LAB_823a43c0:
        if (dVar18 != (double)*(float *)(iVar10 + 4)) {
          puVar12 = (undefined4 *)((int)&uStack_f0 + 4);
          lVar15 = 3;
          do {
            puVar12[3] = 0;
            puVar12 = puVar12 + 4;
            *puVar12 = 0;
            lVar15 = lVar15 + -1;
          } while (lVar15 != 0);
          fn_82273CD8(auStack_e0,3);
          uStack_f0 = (longlong)iVar8;
          dStack_d8 = (double)uStack_f0;
          fn_82273CD8(auStack_d0,3);
          dStack_c8 = dVar18;
          fn_82273CD8(auStack_c0,3);
          uStack_b8 = 0x4000000000000000;
          *(float *)(iVar10 + 4) = (float)dVar18;
          fn_82672C20(*(undefined4 *)(iVar10 + 8),0xffffffff821ab15c,auStack_e0,3);
          puVar14 = auStack_b0;
          lVar15 = 2;
          do {
            puVar14 = puVar14 + -0x10;
            fn_82273C88(puVar14);
            lVar15 = lVar15 + -1;
          } while (-1 < lVar15);
        }
      }
      *(undefined4 *)((int)((uVar13 + 9 & 0xffffffff) << 2) + param_1) = 1;
    }
    else {
      iVar2 = (int)((uVar13 + 9 & 0xffffffff) << 2);
      if (*(int *)(iVar2 + param_1) != 0) {
        fn_8229D190(*(void **)(*(int *)(iVar10 + 0xd4) + 0xd4),iVar8,2);
        *(undefined4 *)(iVar2 + param_1) = 0;
      }
    }
  }
  if (bVar7) {
    dVar16 = dVar19;
    if ((*(int *)((int)pvVar1 + 0x11c) != 0) &&
       (iVar10 = *(int *)(*(int *)((int)pvVar1 + 0x11c) + 0x3c),
       dVar19 < (double)*(float *)(iVar10 + 0x20))) {
      dVar16 = (double)(*(float *)(iVar10 + 0x28) / *(float *)(iVar10 + 0x20));
    }
    if (dVar19 < dVar16) {
      pfVar3 = *(float **)(*(int *)(*(int *)(param_1 + 8) + 0xd4) + 0xd4);
      if (dVar16 <= dVar17) {
        dVar17 = dVar16;
        if (dVar16 < dVar19) {
          dVar17 = dVar19;
        }
        if (dVar19 < dVar17) goto LAB_823a4514;
      }
      else {
LAB_823a4514:
        if (dVar17 != (double)*pfVar3) {
          puVar12 = &uStack_bc;
          lVar15 = 3;
          do {
            puVar12[3] = 0;
            puVar12 = puVar12 + 4;
            *puVar12 = 0;
            lVar15 = lVar15 + -1;
          } while (lVar15 != 0);
          fn_82273CD8(auStack_b0,3);
          uStack_f0 = (longlong)iVar8;
          dStack_a8 = (double)uStack_f0;
          fn_82273CD8(auStack_a0,3);
          dStack_98 = dVar17;
          fn_82273CD8(auStack_90,3);
          uStack_88 = 0x3ff0000000000000;
          *pfVar3 = (float)dVar17;
          fn_82672C20(pfVar3[2],0xffffffff821ab15c,auStack_b0,3);
          puVar14 = auStack_80;
          lVar15 = 2;
          do {
            puVar14 = puVar14 + -0x10;
            fn_82273C88(puVar14);
            lVar15 = lVar15 + -1;
          } while (-1 < lVar15);
        }
      }
      *(undefined4 *)((int)((uVar13 + 0xb & 0xffffffff) << 2) + param_1) = 1;
    }
    else {
      iVar10 = (int)((uVar13 + 0xb & 0xffffffff) << 2);
      if (*(int *)(iVar10 + param_1) != 0) {
        fn_8229D190(*(void **)(*(int *)(*(int *)(param_1 + 8) + 0xd4) + 0xd4),iVar8,1);
        *(undefined4 *)(iVar10 + param_1) = 0;
      }
    }
  }
  pvVar4 = *(void **)((int)pvVar1 + 0x11c);
  if ((((pvVar4 == (void *)0x0) || (iVar10 = fn_824A73D8(pvVar4), iVar10 == 0)) ||
      (*(float *)(*(int *)((int)pvVar4 + 0x3c) + 0x28) <=
       *(float *)(*(int *)((int)pvVar4 + 0x3c) + 0x20))) || (!bVar7)) {
    pvVar1 = *(void **)((int)pvVar1 + 0x11c);
    if (((pvVar1 == (void *)0x0) || (iVar10 = fn_824A7310(pvVar1), iVar10 == 0)) ||
       ((*(float *)(*(int *)((int)pvVar1 + 0x3c) + 0x24) <=
         *(float *)(*(int *)((int)pvVar1 + 0x3c) + 0x20) || (!bVar6)))) {
      return 0;
    }
    *(undefined4 *)(uVar9 + 0x214) = 1;
    if (*(void **)(uVar9 + 0x24) != (void *)0x0) {
      fn_824D78A0(*(void **)(uVar9 + 0x24),1);
    }
    uVar11 = 2;
  }
  else {
    *(undefined4 *)(uVar9 + 0x214) = 0;
    if (*(void **)(uVar9 + 0x24) != (void *)0x0) {
      fn_824D78A0(*(void **)(uVar9 + 0x24),0);
    }
    uVar11 = 1;
  }
  fn_8229D068(*(void **)(*(int *)(*(int *)(param_1 + 8) + 0xd4) + 0xd4),iVar8,uVar11);
LAB_823a467c:
  *(undefined4 *)(uVar9 + 0x278) = 1;
  iVar8 = *(int *)(*(int *)(param_1 + 8) + 0xd4);
  uVar13 = fn_822A0C98(iVar8);
  if ((int)uVar13 != 0) {
    fn_8229A000(*(void **)(iVar8 + 0x3c));
    fn_8229A000(*(void **)(iVar8 + 0x40));
    fn_822A0EB8(iVar8);
  }
  fn_823980B0(*(void **)(param_1 + 8),*(uint *)(uVar9 + 0x2c),0);
  fn_822A0EB8(*(int *)(*(int *)(param_1 + 8) + 0xd4));
  return 1;
}
