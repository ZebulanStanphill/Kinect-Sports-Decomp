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

extern unsigned int DAT_831cd634;
extern int LZCOUNT();
extern int fn_82230218();
extern int fn_82230300();
extern int fn_82230360();
extern void fn_822315A0();
extern void fn_8228E658();
extern unsigned int fn_822ABA88();
extern int fn_822CEE40();
extern int fn_822CEEC8();
extern int fn_822CEFA0();
extern int fn_822CFA98();
extern int fn_822D1320();
extern int fn_822D13D0();
extern int fn_822DFB90();
extern int fn_822DFCE8();
extern int fn_822E0EB0();
extern unsigned int * fn_82365BD8();
extern int fn_82370D40();
extern int fn_823737B8();
extern unsigned int lbl_831DCD58;

/* WARNING: Inlined function: __savegprlr_18 */

void fn_822DF348(double param_1,double param_2,void *param_3,int *param_4,undefined8 param_5,
                ulonglong param_6,undefined8 param_7,undefined8 param_8,int param_9,
                undefined8 param_10)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  bool bVar5;
  bool bVar6;
  int in_r0;
  void *pvVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  void *pvVar13;
  ulonglong uVar7;
  uint uVar14;
  undefined4 uVar15;
  undefined8 uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  double dVar20;
  double dVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 in_stack_00000054;
  int in_stack_0000005c;
  undefined4 in_stack_00000064;
  undefined1 auStack_a0 [8];
  float fStack_98;
  
  iVar12 = (int)param_6;
  if (iVar12 < 0x18) {
    iVar9 = *(int *)(&lbl_831DCD58 + (int)((param_6 & 0xffffffff) << 2));
  }
  else {
    iVar9 = 6;
  }
  iVar11 = *(int *)((int)param_3 + 0x14);
  uVar16 = param_5;
  pvVar8 = (void *)fn_822CEE40(iVar11);
  iVar17 = (int)uVar16;
  if ((pvVar8 == (void *)0x0) || (bVar5 = true, *(int *)((int)pvVar8 + 0x268) == 0)) {
    bVar5 = false;
  }
  if (iVar9 == 1) {
    if (param_2 <= (double)DAT_831cd634) {
      if (bVar5) {
        param_6 = 5;
      }
    }
    else {
LAB_822df4f0:
      param_6 = 0xc;
    }
  }
  else if (iVar9 == 2) {
    if (*(int *)(*param_4 + 0x2148) < 0x18) {
      iVar17 = *(int *)(&lbl_831DCD58 + *(int *)(*param_4 + 0x2148) * 4);
    }
    else {
      iVar17 = 6;
    }
    if ((double)DAT_831cd634 < param_2) goto LAB_822df4f0;
    if ((pvVar8 == (void *)0x0) ||
       (((iVar9 = fn_822CEFA0(pvVar8), iVar9 == 0 && (*(int *)((int)pvVar8 + 0x254) != 0xe)) &&
        ((*(int *)((int)pvVar8 + 0x24) == 0 ||
         ((*(int *)(*(int *)((int)param_3 + 0x10) + 0x1fc) != 0 || (iVar17 == 2)))))))) {
      if (((iVar12 == 6) && (pvVar8 != (void *)0x0)) && (*(int *)((int)pvVar8 + 0x254) == 4)) {
        param_6 = 7;
      }
    }
    else {
      param_6 = ((ulonglong)(iVar12 == 5) ^ 1) + 3;
    }
  }
  else if (((iVar9 == 3) &&
           (iVar9 = fn_823737B8(*(undefined4 *)((int)param_3 + 0x10),*(int *)(iVar11 + 0x2c) == 0),
           iVar9 != 0)) && ((0.5 <= param_2 && (*(int *)(iVar9 + 0x24) != 0)))) {
    param_6 = 0xd;
  }
  bVar6 = false;
  if (bVar5) {
LAB_822df6fc:
    iVar12 = (int)param_6;
    if (iVar12 < 0x18) goto LAB_822df62c;
    iVar9 = 6;
  }
  else {
    iVar10 = (int)param_6;
    iVar9 = -((*(uint *)(*(int *)((int)param_3 + 0x10) + 0x1fc) < 2) - 1);
    if (iVar10 < 0x18) {
      iVar18 = *(int *)(&lbl_831DCD58 + (int)((param_6 & 0xffffffff) << 2));
    }
    else {
      iVar18 = 6;
    }
    dVar20 = 0.0;
    if ((iVar10 != 9) || (bVar5 = true, param_2 <= 0.0)) {
      bVar5 = false;
    }
    if ((((iVar9 == 0) || ((uint)LZCOUNT(iVar18 + -3) >> 5 != 0)) &&
        ((uint)LZCOUNT(iVar10 + -0xc) >> 5 == 0)) && (!bVar5)) goto LAB_822df6fc;
    bVar6 = true;
    puVar3 = (undefined4 *)((int)param_3 + 0xe0U & 0xfffffff0);
    uVar15 = puVar3[1];
    uVar22 = puVar3[2];
    uVar23 = puVar3[3];
    puVar4 = (undefined4 *)((uint)(auStack_a0 + in_r0) & 0xfffffff0);
    *puVar4 = *puVar3;
    puVar4[1] = uVar15;
    puVar4[2] = uVar22;
    puVar4[3] = uVar23;
    iVar10 = fn_822CEEC8(iVar11);
    dVar21 = (double)fStack_98;
    if (((iVar10 == 0) || (dVar21 <= -2.0)) &&
       ((iVar11 = fn_822CEEC8(iVar11), iVar11 != 0 || (2.0 <= dVar21)))) {
      param_6 = 0xc;
      goto LAB_822df6fc;
    }
    if (iVar9 == 0) {
LAB_822df6a4:
      iVar17 = 5;
      uVar16 = 0xffffffff821ad29c;
      param_6 = 5;
    }
    else if (dVar20 < param_2) {
      if (iVar12 == 5) goto LAB_822df6a4;
      iVar12 = fn_822CFA98();
      if (iVar12 != 0) {
        param_6 = 10;
        uVar16 = 0xffffffff821ad2b0;
        goto LAB_822df624;
      }
      iVar17 = 5;
      uVar16 = 0xffffffff821ad2a8;
      param_6 = 9;
    }
    else {
      param_6 = 9;
      iVar12 = fn_822E0EB0(param_3);
      if (iVar12 == 0) {
        iVar17 = 5;
        uVar16 = 0xffffffff821ad2a8;
      }
      else {
        uVar16 = 0xffffffff821ad5b8;
LAB_822df624:
        iVar17 = 10;
      }
    }
    fn_82230360(param_5,uVar16);
LAB_822df62c:
    iVar12 = (int)param_6;
    iVar9 = *(int *)(&lbl_831DCD58 + (int)((param_6 & 0xffffffff) << 2));
  }
  if (bVar6) {
LAB_822df668:
    bVar5 = true;
  }
  else {
    pvVar13 = fn_82365BD8(auStack_a0,param_4);
    iVar17 = iVar12;
    iVar11 = fn_822DFCE8(param_2,param_3,pvVar13);
    bVar5 = false;
    if (iVar11 != 0) goto LAB_822df668;
  }
  *(undefined4 *)((int)param_3 + 0x3c) = 0;
  if ((bVar5) || (pvVar8 == (void *)0x0)) {
    iVar11 = *(int *)((int)param_3 + 0x10);
    uVar7 = fn_823737B8(iVar11,*(int *)(*(int *)((int)param_3 + 0x14) + 0x2c) == 0);
    if (uVar7 == 0) {
      iVar10 = 0;
    }
    else {
      iVar10 = fn_822CEE40(uVar7);
    }
    iVar18 = iVar12 * 0x148 + *param_4;
    iVar19 = iVar18 + 0x1dc;
    if (0.5 <= param_2) {
      iVar19 = iVar18 + 0x280;
    }
    if (((uVar7 & 0xffffffff) == 0) || ((iVar9 != 2 && (iVar12 != 0xf)))) {
      if ((iVar10 == 0) || (*(int *)(iVar19 + 0x24) != 0)) {
        if ((iVar12 != 0x10) || (*(int *)(iVar19 + 0x24) != 0)) {
          if (param_9 == 0) {
            *(undefined4 *)((int)param_3 + 0x3c) = *(undefined4 *)((int)param_3 + 0xd4);
          }
          else {
            uVar15 = fn_822D13D0(param_1,param_3);
            *(undefined4 *)((int)param_3 + 0x3c) = uVar15;
          }
          goto LAB_822df804;
        }
        piVar2 = *(int **)(*(int *)(iVar11 + 0x1f0) * 4 + **(int **)(iVar11 + 8));
        uVar14 = fn_822ABA88(*(void **)(piVar2[4] * 4 + *piVar2),*(uint *)(iVar11 + 500));
        iVar10 = fn_822CEE40(uVar14);
      }
      *(int *)((int)param_3 + 0x3c) = iVar10;
    }
    else {
      *(int *)((int)param_3 + 0x3c) = (int)uVar7;
    }
  }
  else {
    *(void **)((int)param_3 + 0x3c) = pvVar8;
  }
LAB_822df804:
  if ((iVar9 != 1) || (bVar5)) {
    iVar9 = fn_822D1320(param_3,*(void **)((int)param_3 + 0x3c),(float)param_1,iVar17);
    *(int *)((int)param_3 + 0x40) = iVar9;
  }
  else {
    if (*(int *)(*(int *)((int)param_3 + 0x14) + 0x2a4) == 0) {
      uVar14 = (uint)(iVar12 == 4);
    }
    else {
      uVar14 = (uint)LZCOUNT((uint)(iVar12 == 4)) >> 5;
    }
    *(uint *)((int)param_3 + 0x40) = uVar14;
  }
  *(float *)((int)param_3 + 0x34) = (float)param_1;
  *(int *)((int)param_3 + 0x30) = iVar12;
  *(float *)((int)param_3 + 0x38) = (float)param_2;
  fn_8228E658((void *)((int)param_3 + 0x44),param_4);
  *(int *)((int)param_3 + 0x4c) = (int)param_10;
  *(undefined4 *)((int)param_3 + 0x74) = in_stack_00000064;
  *(undefined4 *)((int)param_3 + 0x50) = in_stack_00000054;
  fn_82230218((int)param_3 + 0x58,param_5,0,0xffffffffffffffff);
  *(undefined4 *)((int)param_3 + 0x54) = 0;
  iVar12 = *(int *)((int)param_3 + 0x14);
  if ((*(int *)(iVar12 + 0x340) == 0) && (*(int *)(*param_4 + 0xb4) == 0)) {
    uVar15 = *(undefined4 *)((int)param_3 + 0x10);
    dVar21 = (double)*(float *)((int)param_3 + 0x34);
    uVar22 = *(undefined4 *)((int)param_3 + 0x40);
    dVar20 = (double)*(float *)((int)param_3 + 0x38);
    uVar23 = *(undefined4 *)((int)param_3 + 0x30);
    uVar1 = *(undefined4 *)((int)param_3 + 0x3c);
    pvVar8 = fn_82365BD8(auStack_a0,param_4);
    fn_82370D40(dVar20,dVar21,uVar15,pvVar8,iVar12,uVar1,uVar23,uVar22);
  }
  if ((in_stack_0000005c == 0) || (iVar12 = 1, (int)param_10 == 0)) {
    iVar12 = 0;
  }
  *(int *)((int)param_3 + 0x90) = iVar12;
  *(int *)((int)param_3 + 0x94) = iVar12;
  if (iVar12 != 0) {
    pvVar8 = fn_82365BD8(auStack_a0,param_4);
    fn_822DFB90(param_3,pvVar8,param_10,in_stack_00000054);
  }
  if ((void *)param_4[1] != (void *)0x0) {
    fn_822315A0((void *)param_4[1]);
  }
  fn_82230300(param_5,1,0);
  return;
}
