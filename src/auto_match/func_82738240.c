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

extern int fn_8267B890();
extern int fn_82681728();
extern void fn_82681898();
extern int fn_826824B0();
extern void fn_826944C8();
extern int fn_82694700();
extern int fn_826959C8();
extern int fn_826961B0();
extern void fn_82696330();
extern void fn_8269A1F0();
extern void fn_826A2F80();
extern int fn_826C0B08();

/* WARNING: Inlined function: __savegprlr_27 */
/* WARNING: Inlined function: __savefpr_27 */
/* WARNING: Inlined function: __restfpr_27 */

void fn_82738240(int param_1)

{
  undefined1 uVar1;
  int iVar3;
  undefined8 uVar2;
  int iVar4;
  void *pvVar5;
  longlong lVar6;
  int *piVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  undefined1 auStack_f0 [4];
  undefined1 uStack_ec;
  undefined1 uStack_e0;
  undefined1 uStack_df;
  undefined1 uStack_de;
  undefined1 uStack_dd;
  undefined1 uStack_dc;
  undefined1 uStack_db;
  undefined1 uStack_da;
  undefined1 uStack_d9;
  undefined1 uStack_d8;
  undefined1 uStack_d7;
  undefined1 uStack_d6;
  undefined1 uStack_d5;
  undefined1 uStack_d4;
  undefined1 uStack_d3;
  undefined1 uStack_d2;
  undefined1 uStack_d1;
  undefined1 uStack_d0;
  undefined1 uStack_cf;
  undefined1 auStack_ce [2];
  int iStack_cc;
  int iStack_c8;
  int iStack_c4;
  int iStack_c0;
  int iStack_bc;
  int iStack_b8;
  int iStack_b4;
  int iStack_b0;
  int iStack_ac;
  int iStack_a8;
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  int aiStack_88 [2];
  ulonglong auStack_80 [2];
  undefined1 auStack_70 [4];
  int iStack_6c;
  
  iVar3 = fn_8267B890(*(void **)(*(int *)(*(int *)(param_1 + 0x44) + 0x78) + 0x288),0x30);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = fn_826C0B08(iVar3,*(undefined4 *)(param_1 + 0x44));
  }
  auStack_f0[0] = 0;
  fn_8269A1F0(auStack_f0,*(uint *)(param_1 + 0x34));
  auStack_ce[0] = 0;
  piVar7 = (int *)(iVar3 + 0x10);
  fn_82681728(&iStack_cc,(ulonglong)*(uint *)(*(int *)(param_1 + 0x44) + 0x78) + 0x254,
              0xffffffff82011ac4);
  (**(code **)(*(int *)(iVar3 + 0x10) + 0xc))
            (piVar7,*(undefined4 *)(param_1 + 0x44),&iStack_cc,auStack_f0,auStack_ce);
  lVar6 = (ulonglong)*(uint *)(iStack_cc + 8) - 1;
  *(int *)(iStack_cc + 8) = (int)lVar6;
  if (lVar6 == 0) {
    fn_826944C8(iStack_cc);
  }
  uVar2 = (**(code **)(**(int **)(param_1 + 0x30) + 0x3c))();
  iVar4 = fn_82694700((ulonglong)*(uint *)(*(int *)(param_1 + 0x44) + 0x78) + 0x254,uVar2);
  *(int *)(iVar4 + 8) = *(int *)(iVar4 + 8) + 1;
  auStack_70[0] = 5;
  *(int *)(iVar4 + 8) = *(int *)(iVar4 + 8) + 1;
  uStack_d7 = 0;
  iStack_6c = iVar4;
  fn_82681728(&iStack_8c,(ulonglong)*(uint *)(*(int *)(param_1 + 0x44) + 0x78) + 0x254,
              0xffffffff82001394);
  (**(code **)(*piVar7 + 0xc))
            (piVar7,*(undefined4 *)(param_1 + 0x44),&iStack_8c,auStack_70,&uStack_d7);
  lVar6 = (ulonglong)*(uint *)(iStack_8c + 8) - 1;
  *(int *)(iStack_8c + 8) = (int)lVar6;
  if (lVar6 == 0) {
    fn_826944C8(iStack_8c);
  }
  fn_82696330(auStack_70);
  lVar6 = (ulonglong)*(uint *)(iVar4 + 8) - 1;
  *(int *)(iVar4 + 8) = (int)lVar6;
  if (lVar6 == 0) {
    fn_826944C8(iVar4);
  }
  auStack_80[0] = (ulonglong)*(uint *)(param_1 + 0x3c);
  fn_82681898(auStack_f0,(double)auStack_80[0]);
  uStack_cf = 0;
  fn_82681728(&iStack_c4,(ulonglong)*(uint *)(*(int *)(param_1 + 0x44) + 0x78) + 0x254,
              0xffffffff821cdae4);
  (**(code **)(*piVar7 + 0xc))
            (piVar7,*(undefined4 *)(param_1 + 0x44),&iStack_c4,auStack_f0,&uStack_cf);
  lVar6 = (ulonglong)*(uint *)(iStack_c4 + 8) - 1;
  *(int *)(iStack_c4 + 8) = (int)lVar6;
  if (lVar6 == 0) {
    fn_826944C8(iStack_c4);
  }
  fn_82681898(auStack_f0,(double)*(float *)(param_1 + 0x38));
  uStack_dd = 0;
  (**(code **)(*piVar7 + 0xc))
            (piVar7,*(int *)(param_1 + 0x44),
             (ulonglong)*(uint *)(*(int *)(param_1 + 0x44) + 0x78) + 0x1e4,auStack_f0,&uStack_dd);
  uVar1 = *(undefined1 *)(param_1 + 0x40);
  fn_826959C8(auStack_f0);
  uStack_d5 = 0;
  auStack_f0[0] = 2;
  uStack_ec = uVar1;
  fn_82681728(&iStack_90,(ulonglong)*(uint *)(*(int *)(param_1 + 0x44) + 0x78) + 0x254,
              0xffffffff82011ab8);
  (**(code **)(*piVar7 + 0xc))
            (piVar7,*(undefined4 *)(param_1 + 0x44),&iStack_90,auStack_f0,&uStack_d5);
  lVar6 = (ulonglong)*(uint *)(iStack_90 + 8) - 1;
  *(int *)(iStack_90 + 8) = (int)lVar6;
  if (lVar6 == 0) {
    fn_826944C8(iStack_90);
  }
  dVar12 = 0.05000000074505806;
  fn_82681898(auStack_f0,(double)(*(float *)(param_1 + 4) * 0.05));
  uStack_db = 0;
  iStack_bc = fn_82694700((ulonglong)*(uint *)(*(int *)(param_1 + 0x44) + 0x78) + 0x254,
                          0xffffffff82011aac);
  *(int *)(iStack_bc + 8) = *(int *)(iStack_bc + 8) + 1;
  (**(code **)(*piVar7 + 0xc))
            (piVar7,*(undefined4 *)(param_1 + 0x44),&iStack_bc,auStack_f0,&uStack_db);
  lVar6 = (ulonglong)*(uint *)(iStack_bc + 8) - 1;
  *(int *)(iStack_bc + 8) = (int)lVar6;
  if (lVar6 == 0) {
    fn_826944C8(iStack_bc);
  }
  fn_82681898(auStack_f0,(double)(float)((double)*(float *)(param_1 + 0x10) * dVar12));
  uStack_d1 = 0;
  iStack_9c = fn_82694700((ulonglong)*(uint *)(*(int *)(param_1 + 0x44) + 0x78) + 0x254,
                          0xffffffff82011aa0);
  *(int *)(iStack_9c + 8) = *(int *)(iStack_9c + 8) + 1;
  (**(code **)(*piVar7 + 0xc))
            (piVar7,*(undefined4 *)(param_1 + 0x44),&iStack_9c,auStack_f0,&uStack_d1);
  lVar6 = (ulonglong)*(uint *)(iStack_9c + 8) - 1;
  *(int *)(iStack_9c + 8) = (int)lVar6;
  if (lVar6 == 0) {
    fn_826944C8(iStack_9c);
  }
  fn_82681898(auStack_f0,(double)(float)((double)*(float *)(param_1 + 8) * dVar12));
  uStack_d9 = 0;
  iStack_b4 = fn_82694700((ulonglong)*(uint *)(*(int *)(param_1 + 0x44) + 0x78) + 0x254,
                          0xffffffff82011a94);
  *(int *)(iStack_b4 + 8) = *(int *)(iStack_b4 + 8) + 1;
  (**(code **)(*piVar7 + 0xc))
            (piVar7,*(undefined4 *)(param_1 + 0x44),&iStack_b4,auStack_f0,&uStack_d9);
  lVar6 = (ulonglong)*(uint *)(iStack_b4 + 8) - 1;
  *(int *)(iStack_b4 + 8) = (int)lVar6;
  if (lVar6 == 0) {
    fn_826944C8(iStack_b4);
  }
  fn_82681898(auStack_f0,(double)(float)((double)*(float *)(param_1 + 0x14) * dVar12));
  uStack_d3 = 0;
  aiStack_88[0] =
       fn_82694700((ulonglong)*(uint *)(*(int *)(param_1 + 0x44) + 0x78) + 0x254,0xffffffff82011a88)
  ;
  *(int *)(aiStack_88[0] + 8) = *(int *)(aiStack_88[0] + 8) + 1;
  (**(code **)(*piVar7 + 0xc))
            (piVar7,*(undefined4 *)(param_1 + 0x44),aiStack_88,auStack_f0,&uStack_d3);
  lVar6 = (ulonglong)*(uint *)(aiStack_88[0] + 8) - 1;
  *(int *)(aiStack_88[0] + 8) = (int)lVar6;
  if (lVar6 == 0) {
    fn_826944C8(aiStack_88[0]);
  }
  fn_82681898(auStack_f0,(double)(float)((double)*(float *)(param_1 + 0xc) * dVar12));
  uStack_e0 = 0;
  iStack_ac = fn_82694700((ulonglong)*(uint *)(*(int *)(param_1 + 0x44) + 0x78) + 0x254,
                          0xffffffff82011a7c);
  *(int *)(iStack_ac + 8) = *(int *)(iStack_ac + 8) + 1;
  (**(code **)(*piVar7 + 0xc))
            (piVar7,*(undefined4 *)(param_1 + 0x44),&iStack_ac,auStack_f0,&uStack_e0);
  lVar6 = (ulonglong)*(uint *)(iStack_ac + 8) - 1;
  *(int *)(iStack_ac + 8) = (int)lVar6;
  if (lVar6 == 0) {
    fn_826944C8(iStack_ac);
  }
  fn_82681898(auStack_f0,(double)(float)((double)*(float *)(param_1 + 0x18) * dVar12));
  uStack_df = 0;
  iStack_94 = fn_82694700((ulonglong)*(uint *)(*(int *)(param_1 + 0x44) + 0x78) + 0x254,
                          0xffffffff82011a70);
  *(int *)(iStack_94 + 8) = *(int *)(iStack_94 + 8) + 1;
  (**(code **)(*piVar7 + 0xc))
            (piVar7,*(undefined4 *)(param_1 + 0x44),&iStack_94,auStack_f0,&uStack_df);
  lVar6 = (ulonglong)*(uint *)(iStack_94 + 8) - 1;
  *(int *)(iStack_94 + 8) = (int)lVar6;
  if (lVar6 == 0) {
    fn_826944C8(iStack_94);
  }
  dVar9 = (double)*(float *)(param_1 + 0x1c);
  dVar11 = (double)*(float *)(param_1 + 0x28);
  dVar10 = (double)*(float *)(param_1 + 0x24);
  dVar8 = (double)*(float *)(param_1 + 0x20);
  fn_82681898(auStack_f0,(double)(float)(dVar9 * dVar12));
  uStack_de = 0;
  iStack_a4 = fn_82694700((ulonglong)*(uint *)(*(int *)(param_1 + 0x44) + 0x78) + 0x254,
                          0xffffffff82011a64);
  *(int *)(iStack_a4 + 8) = *(int *)(iStack_a4 + 8) + 1;
  (**(code **)(*piVar7 + 0xc))
            (piVar7,*(undefined4 *)(param_1 + 0x44),&iStack_a4,auStack_f0,&uStack_de);
  lVar6 = (ulonglong)*(uint *)(iStack_a4 + 8) - 1;
  *(int *)(iStack_a4 + 8) = (int)lVar6;
  if (lVar6 == 0) {
    fn_826944C8(iStack_a4);
  }
  fn_82681898(auStack_f0,(double)(float)(dVar11 * dVar12));
  uStack_dc = 0;
  iStack_c8 = fn_82694700((ulonglong)*(uint *)(*(int *)(param_1 + 0x44) + 0x78) + 0x254,
                          0xffffffff82011a58);
  *(int *)(iStack_c8 + 8) = *(int *)(iStack_c8 + 8) + 1;
  (**(code **)(*piVar7 + 0xc))
            (piVar7,*(undefined4 *)(param_1 + 0x44),&iStack_c8,auStack_f0,&uStack_dc);
  lVar6 = (ulonglong)*(uint *)(iStack_c8 + 8) - 1;
  *(int *)(iStack_c8 + 8) = (int)lVar6;
  if (lVar6 == 0) {
    fn_826944C8(iStack_c8);
  }
  fn_82681898(auStack_f0,(double)(float)(dVar10 * dVar12));
  uStack_da = 0;
  iStack_c0 = fn_82694700((ulonglong)*(uint *)(*(int *)(param_1 + 0x44) + 0x78) + 0x254,
                          0xffffffff82011a4c);
  *(int *)(iStack_c0 + 8) = *(int *)(iStack_c0 + 8) + 1;
  (**(code **)(*piVar7 + 0xc))
            (piVar7,*(undefined4 *)(param_1 + 0x44),&iStack_c0,auStack_f0,&uStack_da);
  lVar6 = (ulonglong)*(uint *)(iStack_c0 + 8) - 1;
  *(int *)(iStack_c0 + 8) = (int)lVar6;
  if (lVar6 == 0) {
    fn_826944C8(iStack_c0);
  }
  fn_82681898(auStack_f0,(double)(float)(dVar11 * dVar12));
  uStack_d8 = 0;
  iStack_b8 = fn_82694700((ulonglong)*(uint *)(*(int *)(param_1 + 0x44) + 0x78) + 0x254,
                          0xffffffff82011a40);
  *(int *)(iStack_b8 + 8) = *(int *)(iStack_b8 + 8) + 1;
  (**(code **)(*piVar7 + 0xc))
            (piVar7,*(undefined4 *)(param_1 + 0x44),&iStack_b8,auStack_f0,&uStack_d8);
  lVar6 = (ulonglong)*(uint *)(iStack_b8 + 8) - 1;
  *(int *)(iStack_b8 + 8) = (int)lVar6;
  if (lVar6 == 0) {
    fn_826944C8(iStack_b8);
  }
  fn_82681898(auStack_f0,(double)(float)(dVar10 * dVar12));
  uStack_d6 = 0;
  iStack_b0 = fn_82694700((ulonglong)*(uint *)(*(int *)(param_1 + 0x44) + 0x78) + 0x254,
                          0xffffffff82011a34);
  *(int *)(iStack_b0 + 8) = *(int *)(iStack_b0 + 8) + 1;
  (**(code **)(*piVar7 + 0xc))
            (piVar7,*(undefined4 *)(param_1 + 0x44),&iStack_b0,auStack_f0,&uStack_d6);
  lVar6 = (ulonglong)*(uint *)(iStack_b0 + 8) - 1;
  *(int *)(iStack_b0 + 8) = (int)lVar6;
  if (lVar6 == 0) {
    fn_826944C8(iStack_b0);
  }
  fn_82681898(auStack_f0,(double)(float)(dVar8 * dVar12));
  uStack_d4 = 0;
  iStack_a8 = fn_82694700((ulonglong)*(uint *)(*(int *)(param_1 + 0x44) + 0x78) + 0x254,
                          0xffffffff82011a28);
  *(int *)(iStack_a8 + 8) = *(int *)(iStack_a8 + 8) + 1;
  (**(code **)(*piVar7 + 0xc))
            (piVar7,*(undefined4 *)(param_1 + 0x44),&iStack_a8,auStack_f0,&uStack_d4);
  lVar6 = (ulonglong)*(uint *)(iStack_a8 + 8) - 1;
  *(int *)(iStack_a8 + 8) = (int)lVar6;
  if (lVar6 == 0) {
    fn_826944C8(iStack_a8);
  }
  fn_82681898(auStack_f0,(double)(float)(dVar9 * dVar12));
  uStack_d2 = 0;
  iStack_a0 = fn_82694700((ulonglong)*(uint *)(*(int *)(param_1 + 0x44) + 0x78) + 0x254,
                          0xffffffff82011a1c);
  *(int *)(iStack_a0 + 8) = *(int *)(iStack_a0 + 8) + 1;
  (**(code **)(*piVar7 + 0xc))
            (piVar7,*(undefined4 *)(param_1 + 0x44),&iStack_a0,auStack_f0,&uStack_d2);
  lVar6 = (ulonglong)*(uint *)(iStack_a0 + 8) - 1;
  *(int *)(iStack_a0 + 8) = (int)lVar6;
  if (lVar6 == 0) {
    fn_826944C8(iStack_a0);
  }
  fn_82681898(auStack_f0,(double)(float)(dVar8 * dVar12));
  uStack_d0 = 0;
  iStack_98 = fn_82694700((ulonglong)*(uint *)(*(int *)(param_1 + 0x44) + 0x78) + 0x254,
                          0xffffffff82011a10);
  *(int *)(iStack_98 + 8) = *(int *)(iStack_98 + 8) + 1;
  (**(code **)(*piVar7 + 0xc))
            (piVar7,*(undefined4 *)(param_1 + 0x44),&iStack_98,auStack_f0,&uStack_d0);
  lVar6 = (ulonglong)*(uint *)(iStack_98 + 8) - 1;
  *(int *)(iStack_98 + 8) = (int)lVar6;
  if (lVar6 == 0) {
    fn_826944C8(iStack_98);
  }
  pvVar5 = (void *)fn_826961B0(auStack_80,iVar3);
  fn_826A2F80(*(void **)(param_1 + 0x48),pvVar5);
  fn_82696330(auStack_80);
  fn_82696330(auStack_f0);
  fn_826824B0(iVar3);
  return;
}
