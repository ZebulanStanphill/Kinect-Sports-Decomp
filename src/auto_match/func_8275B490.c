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

extern void fn_82687270();
extern void fn_8268CC00();
extern int fn_8268CD40();
extern int fn_8268CEC0();
extern void fn_8268CF60();
extern __int64 fn_82693410();
extern int fn_826D7C00();
extern int fn_82759580();
extern int fn_8275ADD0();

/* WARNING: Inlined function: __savegprlr_23 */

undefined8
fn_8275B490(double param_1,byte *param_2,undefined4 *param_3,int *param_4,undefined8 param_5,
           void *param_6)

{
  byte bVar1;
  float fVar2;
  code *pcVar3;
  void *pvVar6;
  longlong lVar4;
  longlong lVar5;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  byte *pbVar11;
  undefined4 uVar12;
  int *piVar13;
  float *pfVar14;
  double dVar15;
  double dVar16;
  int iStack_f0;
  int iStack_ec;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  float afStack_c0 [5];
  undefined4 uStack_ac;
  float afStack_a0 [5];
  undefined4 uStack_8c;
  undefined1 auStack_80 [48];
  
  uVar7 = *(undefined4 *)(*param_4 + 0xc);
  fn_8268CC00(&uStack_e0);
  pbVar11 = param_2 + 8;
  if (*(int *)(param_2 + 8) == 0) {
    iVar8 = *(int *)(param_2 + 0xc);
  }
  else {
    iVar8 = 0;
  }
  if (iVar8 == 0) {
    fn_826D7C00(pbVar11,param_4[8]);
  }
  if ((*param_2 & 0x10) != 0) {
    pvVar6 = (void *)fn_826D7C00(pbVar11,param_4[8]);
    if (pvVar6 == (void *)0x0) {
      if (*(int *)pbVar11 == 1) {
        return 0;
      }
      iVar8 = param_4[0x12];
      lVar4 = fn_82693410();
      pvVar6 = (void *)fn_8275ADD0(*(undefined4 *)(param_2 + 4),param_4[7],param_4[2],param_4[3],
                                   *param_4,param_4[5],0);
      if (pvVar6 != (void *)0x0) {
        fn_82759580(pbVar11,pvVar6);
        fn_82687270(pvVar6);
      }
      lVar5 = fn_82693410();
      *(longlong *)(iVar8 + 0x10) = *(longlong *)(iVar8 + 0x10) + (lVar5 - lVar4);
      if (pvVar6 == (void *)0x0) {
        return 0;
      }
    }
    piVar13 = *(int **)((int)pvVar6 + 0xc);
    if (piVar13 == (int *)0x0) {
      return 0;
    }
    uVar7 = (**(code **)(*piVar13 + 0xc))(piVar13,uVar7);
    *param_3 = uVar7;
    pfVar14 = (float *)(param_3 + 1);
    param_3[7] = 1;
    param_3[8] = 1;
    fn_8268CC00(pfVar14);
    bVar1 = *param_2;
    fVar2 = (float)param_3[3];
    param_3[3] = fVar2 * 3.0517578e-05;
    if (bVar1 == 0x10) {
      param_3[2] = (float)param_3[2] * 3.0517578e-05;
      *pfVar14 = *pfVar14 * 3.0517578e-05;
      param_3[4] = (float)param_3[4] * 3.0517578e-05;
      param_3[6] = (float)param_3[6] * 3.0517578e-05;
      param_3[5] = (float)param_3[5] * 3.0517578e-05;
      param_3[3] = fVar2 * 3.0517578e-05 + 0.5;
    }
    else {
      *pfVar14 = *pfVar14 * 3.0517578e-05;
      param_3[2] = (float)param_3[2] * 3.0517578e-05;
      param_3[4] = (float)param_3[4] * 3.0517578e-05;
      param_3[5] = (float)param_3[5] * 3.0517578e-05;
      fVar2 = (float)param_3[6] * 3.0517578e-05;
      param_3[6] = fVar2;
      param_3[3] = (float)param_3[3] + 0.5;
      param_3[6] = fVar2 + 0.5;
    }
    uStack_e0 = *(undefined4 *)(param_2 + 0x10);
    uStack_dc = *(undefined4 *)(param_2 + 0x14);
    uStack_d8 = *(undefined4 *)(param_2 + 0x18);
    uStack_d4 = *(undefined4 *)(param_2 + 0x1c);
    uStack_d0 = *(undefined4 *)(param_2 + 0x20);
    uStack_cc = *(undefined4 *)(param_2 + 0x24);
    if (param_6 != (void *)0x0) {
      fn_8268CF60(&uStack_e0,param_6);
    }
    fn_8268CC00(auStack_80);
    fn_8268CD40(auStack_80,&uStack_e0);
    fn_8268CEC0(pfVar14,auStack_80);
    afStack_c0[0] = (float)param_1;
    afStack_c0[4] = (float)param_1;
    afStack_c0[1] = 0.0;
    afStack_c0[2] = 0.0;
    afStack_c0[3] = 0.0;
    uStack_ac = 0;
    fn_8268CEC0(pfVar14,afStack_c0);
    return 1;
  }
  if ((*param_2 & 0x40) == 0) {
    return 0;
  }
  iVar8 = fn_826D7C00(pbVar11,param_4[8]);
  if (iVar8 == 0) {
    piVar13 = (int *)0x0;
  }
  else {
    piVar13 = *(int **)(iVar8 + 0xc);
  }
  if (piVar13 == (int *)0x0) {
    return 0;
  }
  lVar4 = (**(code **)(*piVar13 + 0xc))(piVar13,uVar7);
  if (lVar4 == 0) {
    return 0;
  }
  bVar1 = *param_2;
  uVar10 = 1;
  uVar12 = 0;
  uVar7 = 1;
  if (bVar1 != 0x40) {
    if (bVar1 == 0x41) {
      uVar12 = 1;
      goto LAB_8275b7a4;
    }
    if (bVar1 != 0x42) {
      if (bVar1 == 0x43) {
        uVar12 = 1;
        uVar10 = 0;
      }
      goto LAB_8275b7a4;
    }
    uVar7 = 0;
  }
  uVar10 = uVar7;
  uVar12 = 0;
LAB_8275b7a4:
  uStack_e0 = *(undefined4 *)(param_2 + 0x10);
  uStack_dc = *(undefined4 *)(param_2 + 0x14);
  uStack_d8 = *(undefined4 *)(param_2 + 0x18);
  uStack_d4 = *(undefined4 *)(param_2 + 0x1c);
  uStack_d0 = *(undefined4 *)(param_2 + 0x20);
  uStack_cc = *(undefined4 *)(param_2 + 0x24);
  if (param_6 != (void *)0x0) {
    fn_8268CF60(&uStack_e0,param_6);
  }
  (**(code **)(*piVar13 + 0x14))(&iStack_f0,piVar13);
  *param_3 = (int)lVar4;
  fn_8268CD40(param_3 + 1,&uStack_e0);
  afStack_a0[0] = (float)param_1;
  afStack_a0[4] = (float)param_1;
  afStack_a0[1] = 0.0;
  afStack_a0[2] = 0.0;
  afStack_a0[3] = 0.0;
  uStack_8c = 0;
  fn_8268CEC0(param_3 + 1,afStack_a0);
  pcVar3 = *(code **)(*piVar13 + 8);
  param_3[3] = (float)(longlong)iStack_f0 + (float)param_3[3];
  param_3[6] = (float)(longlong)iStack_ec + (float)param_3[6];
  uVar9 = (*pcVar3)(piVar13);
  dVar16 = 1.0;
  dVar15 = (double)(float)(1.0 / (double)uVar9);
  uVar9 = (**(code **)(*piVar13 + 4))(piVar13);
  param_3[6] = (float)(dVar15 * (double)(float)param_3[6]);
  param_3[4] = (float)(dVar15 * (double)(float)param_3[4]);
  param_3[5] = (float)(dVar15 * (double)(float)param_3[5]);
  fVar2 = (float)(dVar16 / (double)uVar9);
  param_3[1] = (float)param_3[1] * fVar2;
  param_3[2] = fVar2 * (float)param_3[2];
  param_3[3] = fVar2 * (float)param_3[3];
  param_3[7] = uVar12;
  param_3[8] = uVar10;
  return 1;
}
