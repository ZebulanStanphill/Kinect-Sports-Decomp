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

extern int _CountLeadingZeros();
extern void fn_822315A0();
extern int fn_8225F160();
extern void fn_82273C88();
extern void fn_82273CD8();
extern void fn_82292B40();
extern void fn_822A0678();
extern int fn_822AA770();
extern unsigned int fn_822ABA88();
extern void fn_822AF138();
extern int fn_822B17A8();
extern void fn_822C8C08();
extern int fn_82358FD8();
extern int fn_82374078();
extern void fn_82399CB8();
extern int fn_8239B628();
extern int fn_8239BBC0();
extern void fn_8239D2B0();
extern int fn_8239FF60();
extern void fn_82517978();
extern int fn_82672C20();
extern unsigned char fn_8288B760();
extern float lbl_831CA688;

/* WARNING: Inlined function: __savegprlr_21 */

void fn_823A2150(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  int lVar8;
  uint uVar9;
  byte bVar13;
  void *pvVar10;
  uint uVar11;
  int iVar12;
  undefined4 *puVar15;
  uint uVar14;
  undefined1 *puVar16;
  bool bVar17;
  double dVar18;
  int uStack_20e0;
  undefined1 auStack_20d0 [8];
  int iStack_20c8;
  undefined1 auStack_20c0 [8];
  undefined1 *puStack_20b8;
  undefined1 auStack_20b0 [4];
  undefined4 uStack_20ac;
  undefined1 *puStack_20a8;
  undefined1 auStack_20a0 [8];
  int iStack_2098;
  undefined1 auStack_2090 [8];
  undefined1 *puStack_2088;
  undefined1 auStack_2080 [8];
  undefined1 *puStack_2078;
  undefined1 auStack_2070 [2048];
  undefined1 auStack_1870 [2048];
  undefined1 auStack_1070 [2048];
  undefined1 auStack_870 [2064];
  
  *(undefined4 *)(param_1 + 0xc) = lbl_831CA688;
  fn_8239BBC0(*(undefined4 *)(param_1 + 8));
  uVar7 = (ulonglong)*(uint *)(param_1 + 8);
  fn_82399CB8(*(uint *)(param_1 + 8));
  iVar1 = (int)((uVar7 & 0xffffffff) << 2);
  piVar3 = *(int **)(**(int **)(*(int *)(param_1 + 8) + 8) + iVar1);
  lVar8 = fn_822AA770(piVar3);
  bVar17 = lVar8 != 0;
  uVar9 = fn_822ABA88(*(void **)(piVar3[4] * 4 + *piVar3),0);
  if (*(int *)(uVar9 + 0x168) == 0) {
    uVar9 = *(uint *)(uVar9 + 0x16c);
  }
  else {
    bVar13 = fn_8288B760(*(int *)(uVar9 + 0x168));
    uVar9 = (uint)bVar13;
  }
  iVar12 = *(int *)(param_1 + 8);
  iVar2 = *(int *)(iVar12 + 0xcc);
  dVar18 = 0.0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  if ((iVar2 == (int)uVar7) || ((bVar17 && (uVar9 != 0)))) {
    iVar2 = *(int *)(iVar12 + 0xd4);
    iVar4 = *(int *)(piVar3[4] * 4 + *piVar3);
    fn_82358FD8(*(void **)(iVar2 + 0x1c),(int)auStack_1870,0x400,-0x7de54308);
    fn_82358FD8(*(void **)(iVar2 + 0x1c),(int)auStack_870,0x400,-0x7de542f4);
    iVar2 = *(int *)(iVar2 + 0x14);
    if (*(int *)(iVar2 + 0x14) == 0) {
      puVar15 = &uStack_20ac;
      lVar8 = 3;
      do {
        puVar15[3] = 0;
        puVar15 = puVar15 + 4;
        *puVar15 = 0;
        lVar8 = lVar8 + -1;
      } while (lVar8 != 0);
      fn_82273CD8(auStack_20a0,5);
      iStack_2098 = iVar4 + 0xa8;
      fn_82273CD8(auStack_2090,5);
      puStack_2088 = auStack_1870;
      fn_82273CD8(auStack_2080,5);
      puStack_2078 = auStack_870;
      uStack_20e0 = 0;
      fn_82517978(&uStack_20e0,*(void **)(iVar2 + 4),*(void **)(iVar2 + 8),'\0');
      fn_82672C20((*((unsigned int *)(&(uStack_20e0)) + 0)),0xffffffff821ab1e8,auStack_20a0,3);
      if ((*((unsigned int *)(&(uStack_20e0)) + 1)) != (void *)0x0) {
        fn_822315A0((*((unsigned int *)(&(uStack_20e0)) + 1)));
      }
      fn_822A0678(iVar2);
      puVar16 = auStack_2070;
      *(undefined4 *)(iVar2 + 0xc) = 1;
      lVar8 = 2;
      *(undefined4 *)(iVar2 + 0x10) = 0x3fc00000;
      do {
        puVar16 = puVar16 + -0x10;
        fn_82273C88(puVar16);
        lVar8 = lVar8 + -1;
      } while (-1 < lVar8);
    }
    fn_82292B40();
    fn_8239FF60(*(undefined4 *)(iVar12 + 0x2dc),0x15);
    uVar9 = 0;
    pvVar10 = *(void **)(piVar3[4] * 4 + *piVar3);
    if (*(int *)((int)pvVar10 + 8) != 0) {
      do {
        uVar11 = fn_822ABA88(pvVar10,uVar9);
        fn_822AF138(*(void **)(uVar11 + 0x110),3);
        fn_822C8C08((ulonglong)*(uint *)(uVar11 + 0x114),0xffffffff821aca94);
        uVar9 = uVar9 + 1;
        pvVar10 = *(void **)(piVar3[4] * 4 + *piVar3);
      } while (uVar9 < *(uint *)((int)pvVar10 + 8));
    }
    if (!bVar17) goto LAB_823a2528;
  }
  else {
    iVar12 = *(int *)(iVar12 + 0xd4);
    iVar2 = *(int *)(piVar3[4] * 4 + *piVar3);
    fn_82358FD8(*(void **)(iVar12 + 0x1c),(int)auStack_2070,0x400,-0x7de54308);
    fn_82358FD8(*(void **)(iVar12 + 0x1c),(int)auStack_1070,0x400,-0x7de542f4);
    iVar12 = *(int *)(iVar12 + 0x14);
    if (*(int *)(iVar12 + 0x14) == 0) {
      puVar15 = (undefined4 *)((int)&uStack_20e0 + 4);
      lVar8 = 3;
      do {
        puVar15[3] = 0;
        puVar15 = puVar15 + 4;
        *puVar15 = 0;
        lVar8 = lVar8 + -1;
      } while (lVar8 != 0);
      fn_82273CD8(auStack_20d0,5);
      iStack_20c8 = iVar2 + 0xa8;
      fn_82273CD8(auStack_20c0,5);
      puStack_20b8 = auStack_2070;
      fn_82273CD8(auStack_20b0,5);
      puStack_20a8 = auStack_1070;
      uStack_20e0 = 0;
      fn_82517978(&uStack_20e0,*(void **)(iVar12 + 4),*(void **)(iVar12 + 8),'\0');
      fn_82672C20((*((unsigned int *)(&(uStack_20e0)) + 0)),0xffffffff821ab210,auStack_20d0,3);
      if ((*((unsigned int *)(&(uStack_20e0)) + 1)) != (void *)0x0) {
        fn_822315A0((*((unsigned int *)(&(uStack_20e0)) + 1)));
      }
      fn_822A0678(iVar12);
      puVar16 = auStack_20a0;
      *(undefined4 *)(iVar12 + 0xc) = 1;
      lVar8 = 2;
      *(undefined4 *)(iVar12 + 0x10) = 0x3fc00000;
      do {
        puVar16 = puVar16 + -0x10;
        fn_82273C88(puVar16);
        lVar8 = lVar8 + -1;
      } while (-1 < lVar8);
    }
    if (!bVar17) {
      *(float *)(param_1 + 0xc) = (float)dVar18;
      fn_8239D2B0(*(void **)(param_1 + 8));
      *(undefined4 *)(param_1 + 0x14) = 1;
      goto LAB_823a2528;
    }
  }
  fn_8239B628((ulonglong)*(uint *)(param_1 + 8),piVar3,(ulonglong)*(uint *)(param_1 + 8) + 0x488);
LAB_823a2528:
  uVar9 = 0;
  pvVar10 = *(void **)(piVar3[4] * 4 + *piVar3);
  if (*(int *)((int)pvVar10 + 8) != 0) {
    do {
      uVar11 = fn_822ABA88(pvVar10,uVar9);
      if (*(int *)(uVar11 + 0x24) == 0) {
        iVar12 = 0;
      }
      else {
        iVar12 = *(int *)(*(int *)(uVar11 + 0x24) + 0x34);
      }
      if (iVar12 != 0) {
        uVar14 = 0x2a;
        if (*(int *)(uVar11 + 0x214) == 0) {
          uVar14 = 0x2b;
        }
        iVar2 = *(int *)(*(int *)(iVar12 + 0xf0) + 8);
        iVar4 = (int)(uVar14 >> 3);
        *(byte *)(iVar4 + iVar2) = (byte)(1 << ((uint)uVar14 & 7)) | *(byte *)(iVar4 + iVar2);
        bVar13 = *(byte *)(*(int *)(*(int *)(iVar12 + 0xf0) + 8) + 5);
        if (((bVar13 & 4) != 0) && ((bVar13 & 8) != 0)) {
          fn_822B17A8(iVar12,0x23,0);
        }
      }
      uVar9 = uVar9 + 1;
      pvVar10 = *(void **)(piVar3[4] * 4 + *piVar3);
    } while (uVar9 < *(uint *)((int)pvVar10 + 8));
  }
  iVar12 = fn_8225F160();
  if (1 < *(int *)(iVar12 + 0x14)) {
    iVar12 = *(int *)(param_1 + 8);
    uVar9 = (uint)((ulonglong)_CountLeadingZeros((int)uVar7) >> 3) & 4;
    piVar3 = *(int **)(*(int *)(iVar12 + 0x20) + uVar9);
    piVar5 = *(int **)(iVar1 + **(int **)(iVar12 + 8));
    piVar6 = *(int **)(**(int **)(iVar12 + 8) + uVar9);
    iVar1 = (int)*(float *)(*(int *)(piVar5[4] * 4 + *piVar5) + 0x20);
    uStack_20e0 = (longlong)iVar1;
    if (((iVar1 == 0xb) &&
        (iVar1 = (int)*(float *)(*(int *)(piVar6[4] * 4 + *piVar6) + 0x20),
        uStack_20e0 = (longlong)iVar1, iVar1 == 0)) && ((piVar3[1] - *piVar3 & 0xfffffffcU) == 0)) {
      fn_82374078(iVar12,uVar7,0x27);
    }
  }
  *(float *)(param_1 + 0x10) = (float)dVar18;
  fn_8239FF60(*(undefined4 *)(*(int *)(param_1 + 8) + 0x2dc),9);
  return;
}
