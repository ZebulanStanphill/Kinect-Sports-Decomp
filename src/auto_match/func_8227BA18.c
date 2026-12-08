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
extern void fn_82273C88();
extern void fn_82273CD8();
extern int fn_82279C58();
extern int fn_8227C0A8();
extern int fn_8227C118();
extern void fn_8227C1A8();
extern void fn_8227C610();
extern void fn_8227C810();
extern int fn_82528EE0();
extern int fn_82672C20();
extern int fn_82F64988();
extern unsigned int lbl_832765BC;
extern int memset();

/* WARNING: Inlined function: __savegprlr_21 */

void fn_8227BA18(void *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar4;
  ulonglong uVar3;
  void *pvVar5;
  float *pfVar6;
  void **ppvVar7;
  undefined1 *puVar8;
  float *pfVar9;
  ulonglong uVar10;
  undefined2 *puVar11;
  longlong lVar12;
  double dVar13;
  double dVar14;
  undefined1 auStack_148 [4];
  void *pvStack_144;
  undefined1 auStack_140 [4];
  void *apvStack_13c [3];
  undefined1 auStack_130 [8];
  double dStack_128;
  undefined1 auStack_120 [4];
  undefined4 uStack_11c;
  undefined2 *puStack_118;
  undefined1 auStack_110 [8];
  double dStack_108;
  undefined1 auStack_100 [8];
  double dStack_f8;
  undefined2 uStack_f0;
  undefined1 auStack_ee [62];
  undefined2 uStack_b0;
  undefined1 auStack_ae [78];
  
  iVar1 = fn_8227C0A8(param_1);
  if (iVar1 != 0) {
    fn_8227C1A8(param_1);
  }
  dVar14 = 0.0;
  pfVar9 = (float *)((int)param_1 + 0xa94);
  uVar10 = 0;
  do {
    if (pfVar9[-3] == 0.0) break;
    uStack_b0 = 0;
    memset(auStack_ae,0,0x3e);
    uStack_f0 = 0;
    memset(auStack_ee,0,0x3e);
    dVar13 = (double)pfVar9[-1];
    if (*(int *)((int)param_1 + 0xa64) == 1) {
      fn_82528EE0(&uStack_b0,0x20,0xffffffff821a850c,dVar13);
      if (((double)*pfVar9 == dVar14) && (lbl_832765BC == 0)) {
        pvVar5 = (void *)((int)param_1 + 0x1b0);
LAB_8227bb70:
        fn_82F64988(&uStack_f0,0x20,pvVar5);
      }
      else {
        fn_82528EE0(&uStack_f0,0x20,0xffffffff821a850c,(double)*pfVar9);
      }
    }
    else if (*(int *)((int)param_1 + 0xa64) == 2) {
      fn_82528EE0(&uStack_b0,0x20,0xffffffff821a850c,dVar13);
      if ((double)*pfVar9 <= dVar14) {
        pvVar5 = (void *)((int)param_1 + 0x1f0);
        goto LAB_8227bb70;
      }
      fn_82528EE0(&uStack_f0,0x20,0xffffffff821a850c,(double)*pfVar9);
    }
    else {
      fn_82528EE0(&uStack_b0,0x20,0xffffffff821a8518,dVar13);
      fn_82528EE0(&uStack_f0,0x20,0xffffffff821a8518,(double)*pfVar9);
    }
    iVar1 = fn_8227C0A8(param_1);
    uVar4 = (uint)uVar10;
    fn_8227C610(param_1,uVar4,(int)pfVar9[1],(int)&uStack_f0,(uint)pfVar9[-2],iVar1);
    pfVar6 = pfVar9 + 2;
    if ((pfVar9[2] == 0.0) || (pfVar9[0x1b] == 0.0)) {
      uVar3 = uVar10;
      iVar1 = fn_8227C118((int)param_1,uVar4);
      fn_8227C810(param_1,(int)uVar3,(int)pfVar9[1],pfVar6,iVar1);
      ppvVar7 = apvStack_13c;
      lVar12 = 2;
      do {
        ppvVar7[3] = (void *)0x0;
        ppvVar7 = ppvVar7 + 4;
        *ppvVar7 = (void *)0x0;
        lVar12 = lVar12 + -1;
      } while (lVar12 != 0);
      fn_82273CD8(auStack_130,3);
      dStack_128 = (double)(longlong)(int)uVar4;
      fn_82273CD8(auStack_120,5);
      puStack_118 = &uStack_b0;
      puVar2 = (undefined4 *)fn_82279C58(auStack_148,param_1);
      fn_82672C20(*puVar2,0xffffffff821a868c,auStack_130,2);
      if (pvStack_144 != (void *)0x0) {
        fn_822315A0(pvStack_144);
      }
      puVar8 = auStack_110;
      lVar12 = 1;
      do {
        puVar8 = puVar8 + -0x10;
        fn_82273C88(puVar8);
        lVar12 = lVar12 + -1;
      } while (-1 < lVar12);
    }
    else {
      iVar1 = fn_8227C118((int)param_1,uVar4);
      fn_8227C810(param_1,-(uint)(uVar10 != 0) & 2,(int)pfVar9[1],pfVar6,iVar1);
      iVar1 = fn_8227C118((int)param_1,uVar4);
      fn_8227C810(param_1,(-(uint)(uVar10 != 0) & 2) + 1,(int)pfVar9[1],pfVar9 + 0x1b,iVar1);
    }
    uVar10 = uVar10 + 1;
    pfVar9 = pfVar9 + 0x37;
  } while ((uVar10 & 0xffffffff) < 8);
  iVar1 = *(int *)((int)param_1 + 0xa7c);
  if ((iVar1 != -1) && (*(int *)((int)param_1 + 0xa80) != -1)) {
    puVar2 = &uStack_11c;
    lVar12 = 2;
    do {
      puVar2[3] = 0;
      puVar2 = puVar2 + 4;
      *puVar2 = 0;
      lVar12 = lVar12 + -1;
    } while (lVar12 != 0);
    dVar14 = (double)(longlong)iVar1;
    fn_82273CD8(auStack_110,3);
    dVar13 = (double)(longlong)*(int *)((int)param_1 + 0xa80);
    dStack_108 = dVar14;
    fn_82273CD8(auStack_100,3);
    dStack_f8 = dVar13;
    puVar2 = (undefined4 *)fn_82279C58(auStack_140,param_1);
    fn_82672C20(*puVar2,0xffffffff821a8524,auStack_110,2);
    if (apvStack_13c[0] != (void *)0x0) {
      fn_822315A0(apvStack_13c[0]);
    }
    puVar11 = &uStack_f0;
    lVar12 = 1;
    do {
      puVar11 = puVar11 + -8;
      fn_82273C88(puVar11);
      lVar12 = lVar12 + -1;
    } while (-1 < lVar12);
  }
  *(undefined4 *)((int)param_1 + 0xa78) = 0;
  return;
}
