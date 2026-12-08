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
extern int __1__basic_ostringstream_DU__char_traits_D_std__V__allocator_D_2__std__UAA_XZ();
extern int __Ios_base_dtor_ios_base_std__CAXPAV12__Z();
extern unsigned int ___7__basic_ostream_DU__char_traits_D_std___std__6B_;
extern unsigned int ___7__basic_ostringstream_DU__char_traits_D_std__V__allocator_D_2__std__6B_;
extern unsigned int ___7ios_base_std__6B_;
extern unsigned int ___8__basic_ostringstream_DU__char_traits_D_std__V__allocator_D_2__std__7B_;
extern int fn_8223B728();
extern void fn_8223CD08();
extern int fn_82240158();
extern int fn_822403C8();
extern int fn_8224E978();
extern int fn_82520AC8();
extern void fn_8265CA20();
extern unsigned char fn_8288B760();
extern int fn_828B7940();

/* WARNING: Inlined function: __savegprlr_26 */

undefined8 fn_828AA480(undefined8 param_1,int *param_2,char param_3)

{
  int iVar4;
  char cVar5;
  uchar uVar6;
  longlong lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar7;
  undefined8 uVar8;
  uint auStack_150 [4];
  undefined4 uStack_140;
  uint uStack_13c;
  uint auStack_130 [4];
  undefined4 uStack_120;
  uint uStack_11c;
  uint auStack_110 [4];
  undefined4 uStack_100;
  uint uStack_fc;
  uint auStack_f0 [4];
  undefined4 uStack_e0;
  uint uStack_dc;
  undefined4 *puStack_d0;
  undefined1 auStack_cc [76];
  undefined **appuStack_80 [18];
  
  puStack_d0 = &___8__basic_ostringstream_DU__char_traits_D_std__V__allocator_D_2__std__7B_;
  appuStack_80[0] = &___7__basic_ostream_DU__char_traits_D_std___std__6B_;
  fn_8223CD08(appuStack_80,auStack_cc,'\0');
  *(undefined ***)(auStack_cc + puStack_d0[1] + -4) =
       &___7__basic_ostringstream_DU__char_traits_D_std__V__allocator_D_2__std__6B_;
  __0__basic_stringbuf_DU__char_traits_D_std__V__allocator_D_2__std__QAA_H_Z(auStack_cc,2);
  if (param_3 == '\0') {
    (**(code **)(*param_2 + 0x48))(param_2);
    iVar4 = (**(code **)(*param_2 + 4))(param_2);
    cVar5 = (**(code **)(*(int *)(iVar4 + 0x1ec) + 0x3c))();
    if (cVar5 == '\0') {
      uVar7 = 0xffffffff820244bc;
    }
    else {
      uVar7 = 0xffffffff820244c4;
    }
    uVar6 = fn_8288B760((int)param_2);
    if (uVar6 == '\0') {
      uVar8 = 0xffffffff820244ac;
    }
    else {
      uVar8 = 0xffffffff820244b4;
    }
    lVar1 = (**(code **)(*param_2 + 4))(param_2);
    fn_8224E978(auStack_150,lVar1 + 0x9c);
    iVar4 = fn_828B7940(auStack_f0);
    uVar2 = (**(code **)(*param_2 + 0x44))(param_2);
    uVar3 = fn_82240158(&puStack_d0,0xffffffff82024448);
    uVar3 = fn_8223B728(uVar3,auStack_150);
    uVar3 = fn_82240158(uVar3,0xffffffff820060d0);
    uVar8 = fn_82240158(uVar3,uVar8);
    uVar8 = fn_82240158(uVar8,0xffffffff82196824);
    uVar7 = fn_82240158(uVar8,uVar7);
    uVar7 = fn_82240158(uVar7,0xffffffff82024438);
    uVar7 = fn_82520AC8(uVar7,uVar2);
    uVar7 = fn_82240158(uVar7,0xffffffff82024454);
    uVar7 = fn_8223B728(uVar7,iVar4);
    fn_82240158(uVar7,0xffffffff82196fb0);
    if (0xf < uStack_13c) {
      fn_8265CA20(auStack_150[0]);
    }
    uStack_140 = 0;
    uStack_13c = 0xf;
    auStack_150[0] = auStack_150[0] & 0xffffff;
    if (0xf < uStack_dc) {
      fn_8265CA20(auStack_f0[0]);
    }
    uStack_dc = 0xf;
    uStack_e0 = 0;
    auStack_f0[0] = auStack_f0[0] & 0xffffff;
  }
  else {
    (**(code **)(*param_2 + 0x48))(param_2);
    iVar4 = (**(code **)(*param_2 + 4))(param_2);
    cVar5 = (**(code **)(*(int *)(iVar4 + 0x1ec) + 0x3c))();
    if (cVar5 == '\0') {
      uVar7 = 0xffffffff820244bc;
    }
    else {
      uVar7 = 0xffffffff820244c4;
    }
    uVar6 = fn_8288B760((int)param_2);
    if (uVar6 == '\0') {
      uVar8 = 0xffffffff820244ac;
    }
    else {
      uVar8 = 0xffffffff820244b4;
    }
    lVar1 = (**(code **)(*param_2 + 4))(param_2);
    fn_8224E978(auStack_130,lVar1 + 0x9c);
    iVar4 = fn_828B7940(auStack_110);
    uVar2 = (**(code **)(*param_2 + 0x44))(param_2);
    uVar3 = fn_82240158(&puStack_d0,0xffffffff82024478);
    uVar3 = fn_8223B728(uVar3,auStack_130);
    uVar3 = fn_82240158(uVar3,0xffffffff8202446c);
    uVar8 = fn_82240158(uVar3,uVar8);
    uVar8 = fn_82240158(uVar8,0xffffffff82196824);
    uVar7 = fn_82240158(uVar8,uVar7);
    uVar7 = fn_82240158(uVar7,0xffffffff8202445c);
    uVar7 = fn_82520AC8(uVar7,uVar2);
    uVar7 = fn_82240158(uVar7,0xffffffff82024454);
    uVar7 = fn_8223B728(uVar7,iVar4);
    fn_82240158(uVar7,0xffffffff82196fb0);
    if (0xf < uStack_11c) {
      fn_8265CA20(auStack_130[0]);
    }
    uStack_120 = 0;
    uStack_11c = 0xf;
    auStack_130[0] = auStack_130[0] & 0xffffff;
    if (0xf < uStack_fc) {
      fn_8265CA20(auStack_110[0]);
    }
    uStack_fc = 0xf;
    uStack_100 = 0;
    auStack_110[0] = auStack_110[0] & 0xffffff;
  }
  fn_822403C8(param_1,auStack_cc);
  __1__basic_ostringstream_DU__char_traits_D_std__V__allocator_D_2__std__UAA_XZ(appuStack_80);
  appuStack_80[0] = &___7ios_base_std__6B_;
  __Ios_base_dtor_ios_base_std__CAXPAV12__Z(appuStack_80);
  return param_1;
}
