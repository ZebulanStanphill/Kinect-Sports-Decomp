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

extern int __0__basic_stringbuf_DU__char_traits_D_std__V__allocator_D_2__std__QAA_H_Z();
extern int __Ios_base_dtor_ios_base_std__CAXPAV12__Z();
extern unsigned int ___7__basic_ostream_DU__char_traits_D_std___std__6B_;
extern unsigned int ___7__basic_ostringstream_DU__char_traits_D_std__V__allocator_D_2__std__6B_;
extern unsigned int ___7__basic_streambuf_DU__char_traits_D_std___std__6B_;
extern unsigned int ___7__basic_stringbuf_DU__char_traits_D_std__V__allocator_D_2__std__6B_;
extern unsigned int ___7ios_base_std__6B_;
extern unsigned int ___8__basic_ostringstream_DU__char_traits_D_std__V__allocator_D_2__std__7B_;
extern int _get_Unit_8288B2D8__QAAII_Z();
extern int fn_82230110();
extern int fn_82237A48();
extern int fn_8223B728();
extern void fn_8223CD08();
extern int fn_8223FBB0();
extern int fn_82240158();
extern int fn_822403C8();
extern int fn_82520AC8();
extern void fn_8265CA20();
extern unsigned int fn_8288F1E8();
extern __int64 fn_82897BE8();
extern int fn_828B5A20();
extern int fn_82F62528();
extern int fn_82F62680();
extern void fn_82F626D0();

/* WARNING: Inlined function: __savegprlr_15 */
/* WARNING: Type propagation algorithm not settling */

undefined8 fn_828C7A28(undefined8 param_1,longlong param_2,undefined8 param_3)

{
  unsigned int stack0x00000000 = 0;

  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  ulonglong uVar8;
  int *piVar13;
  int iVar14;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  longlong lVar12;
  undefined8 uVar15;
  undefined8 uVar16;
  longlong lVar17;
  undefined4 *puVar18;
  double dVar19;
  undefined1 auStack_1b0 [16];
  undefined4 *apuStack_1a0 [5];
  int *piStack_18c;
  undefined4 *puStack_188;
  undefined4 *puStack_17c;
  undefined4 *puStack_178;
  undefined4 *puStack_16c;
  undefined4 *puStack_168;
  uint *puStack_164;
  undefined4 uStack_160;
  uint uStack_15c;
  undefined **appuStack_150 [20];
  uint uStack_100;
  undefined4 uStack_f0;
  uint uStack_ec;
  uint uStack_e0;
  undefined4 uStack_d0;
  uint uStack_cc;
  uint uStack_c0;
  undefined4 uStack_b0;
  uint uStack_ac;
  
  uVar8 = ZEXT48(&stack0x00000000);
  iVar7 = (int)param_2;
  piVar13 = (int *)fn_8288F1E8((ulonglong)*(uint *)(iVar7 + 0x6c),param_2 + 0x80U);
  if (piVar13 == (int *)0x0) {
    iVar14 = 0;
  }
  else {
    iVar14 = (**(code **)(*piVar13 + 8))();
    iVar14 = *(int *)(iVar14 + 0x10);
  }
  appuStack_150[0] = &___7__basic_ostream_DU__char_traits_D_std___std__6B_;
  apuStack_1a0[0] = &___8__basic_ostringstream_DU__char_traits_D_std__V__allocator_D_2__std__7B_;
  fn_8223CD08(appuStack_150,apuStack_1a0 + 1,'\0');
  *(undefined ***)((int)apuStack_1a0 + apuStack_1a0[0][1]) =
       &___7__basic_ostringstream_DU__char_traits_D_std__V__allocator_D_2__std__6B_;
  __0__basic_stringbuf_DU__char_traits_D_std__V__allocator_D_2__std__QAA_H_Z(uVar8 - 0x19c,2);
  uVar15 = 0xffffffff82196f18;
  uVar16 = uVar15;
  if (*(char *)(iVar7 + 0xa5) == '\0') {
    uVar16 = 0xffffffff82196f10;
  }
  if (*(char *)(iVar7 + 0xa4) == '\0') {
    uVar15 = 0xffffffff82196f10;
  }
  bVar1 = piVar13 == (int *)0x0;
  if (bVar1) {
    uVar9 = fn_82230110(uVar8 - 0x100,0xffffffff82025294);
  }
  else {
    uVar9 = (**(code **)(*piVar13 + 0x10))(uVar8 - 0xe0,piVar13,param_3);
  }
  iVar2 = *(int *)(iVar7 + 0x94);
  iVar3 = *(int *)(iVar7 + 0x90);
  dVar19 = (double)*(float *)(iVar7 + 0xa0);
  uVar4 = *(undefined4 *)(iVar7 + 0x8c);
  uVar5 = *(undefined4 *)(iVar7 + 0x88);
  uVar10 = fn_828B5A20(uVar8 - 0xc0,param_2 + 0x80U,param_3,*(undefined4 *)(iVar7 + 0x6c));
  uVar11 = fn_82240158(uVar8 - 0x1a0,0xffffffff82026340);
  uVar11 = fn_82240158(uVar11,0xffffffff82026200);
  uVar10 = fn_8223B728(uVar11,uVar10);
  uVar10 = fn_82240158(uVar10,0xffffffff820261ec);
  uVar9 = fn_8223B728(uVar10,uVar9);
  uVar9 = fn_82240158(uVar9,0xffffffff8202632c);
  uVar9 = fn_82520AC8(uVar9,uVar5);
  uVar9 = fn_82240158(uVar9,0xffffffff82026314);
  uVar9 = fn_8223FBB0(uVar9,uVar4);
  fn_82240158(uVar9,0xffffffff820262fc);
  uVar9 = fn_82237A48(dVar19);
  uVar9 = fn_82240158(uVar9,0xffffffff820262ec);
  uVar15 = fn_82240158(uVar9,uVar15);
  uVar15 = fn_82240158(uVar15,0xffffffff820262d8);
  uVar16 = fn_82240158(uVar15,uVar16);
  uVar16 = fn_82240158(uVar16,0xffffffff820262b8);
  uVar16 = fn_82520AC8(uVar16,iVar2 - iVar3 >> 2);
  fn_82240158(uVar16,0xffffffff8202616c);
  if (0xf < uStack_ac) {
    fn_8265CA20(uStack_c0);
  }
  uStack_b0 = 0;
  uStack_c0 = uStack_c0 & 0xffffff;
  uStack_ac = 0xf;
  if (bVar1) {
    if (0xf < uStack_ec) {
      fn_8265CA20(uStack_100);
    }
    uStack_ec = 0xf;
    uStack_f0 = 0;
    uStack_100 = uStack_100 & 0xffffff;
  }
  if (!bVar1) {
    if (0xf < uStack_cc) {
      fn_8265CA20(uStack_e0);
    }
    uStack_cc = 0xf;
    uStack_d0 = 0;
    uStack_e0 = uStack_e0 & 0xffffff;
  }
  piVar13 = *(int **)(iVar7 + 0x90);
  lVar17 = 0;
  if (piVar13 != *(int **)(iVar7 + 0x94)) {
    uVar16 = 0xffffffff821c24f0;
    do {
      fn_82240158(uVar8 - 0x1a0,0xffffffff82015a34);
      uVar15 = uVar16;
      if (*piVar13 == 0) {
        if (iVar14 == 0) {
          lVar12 = uVar8 - 0x1a0;
          uVar15 = 0xffffffff82026140;
        }
        else {
          lVar12 = _get_Unit_8288B2D8__QAAII_Z(iVar14,lVar17);
          lVar12 = fn_82897BE8(lVar12);
          uVar9 = fn_82240158(uVar8 - 0x1a0,0xffffffff82026130);
          lVar12 = fn_8223B728(uVar9,lVar12);
        }
      }
      else {
        uVar4 = *(undefined4 *)(*piVar13 + 0x10);
        if (iVar14 == 0) {
          uVar9 = fn_82240158(uVar8 - 0x1a0,0xffffffff82026154);
          lVar12 = fn_8223FBB0(uVar9,uVar4);
        }
        else {
          lVar12 = _get_Unit_8288B2D8__QAAII_Z(iVar14,lVar17);
          lVar12 = fn_82897BE8(lVar12);
          uVar9 = fn_82240158(uVar8 - 0x1a0,0xffffffff82026154);
          uVar9 = fn_8223FBB0(uVar9,uVar4);
          uVar9 = fn_82240158(uVar9,0xffffffff8202614c);
          lVar12 = fn_8223B728(uVar9,lVar12);
        }
      }
      fn_82240158(lVar12,uVar15);
      fn_82240158(uVar8 - 0x1a0,0xffffffff821cc86c);
      piVar13 = piVar13 + 1;
      lVar17 = lVar17 + 1;
    } while (piVar13 != *(int **)(iVar7 + 0x94));
  }
  fn_82240158(uVar8 - 0x1a0,0xffffffff82196fb0);
  fn_822403C8(param_1,uVar8 - 0x19c);
  *(undefined ***)((int)apuStack_1a0 + apuStack_1a0[0][1]) =
       &___7__basic_ostringstream_DU__char_traits_D_std__V__allocator_D_2__std__6B_;
  apuStack_1a0[1] =
       (undefined4 *)&___7__basic_stringbuf_DU__char_traits_D_std__V__allocator_D_2__std__6B_;
  if ((uStack_15c & 1) != 0) {
    fn_8265CA20(*piStack_18c);
  }
  *piStack_18c = 0;
  *puStack_17c = 0;
  *puStack_16c = 0;
  *puStack_188 = 0;
  *puStack_178 = 0;
  *puStack_168 = 0;
  uStack_15c = uStack_15c & 0xfffffffe;
  uStack_160 = 0;
  apuStack_1a0[1] = (undefined4 *)&___7__basic_streambuf_DU__char_traits_D_std___std__6B_;
  if (puStack_164 != (uint *)0x0) {
    uVar6 = *puStack_164;
    if (uVar6 != 0) {
      fn_82F62680(uVar8 - 0x1b0,0);
      iVar7 = *(int *)(uVar6 + 4);
      if ((iVar7 != 0) && (iVar7 != -1)) {
        *(int *)(uVar6 + 4) = iVar7 + -1;
      }
      puVar18 = (undefined4 *)(-(uint)(*(int *)(uVar6 + 4) == 0) & uVar6);
      fn_82F626D0(auStack_1b0);
      if (puVar18 != (undefined4 *)0x0) {
        (**(code **)*puVar18)(puVar18,1);
      }
    }
    fn_8265CA20((int)puStack_164);
  }
  fn_82F62528(uVar8 - 0x198);
  *(undefined ***)((int)apuStack_1a0 + apuStack_1a0[0][1]) =
       &___7__basic_ostream_DU__char_traits_D_std___std__6B_;
  appuStack_150[0] = &___7ios_base_std__6B_;
  __Ios_base_dtor_ios_base_std__CAXPAV12__Z(uVar8 - 0x150);
  return param_1;
}
