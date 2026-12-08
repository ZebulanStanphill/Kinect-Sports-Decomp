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
extern int fn_82230110();
extern void fn_82230180();
extern int fn_8223B728();
extern void fn_8223CD08();
extern int fn_8223DEF8();
extern int fn_8223DFF0();
extern int fn_8223FBB0();
extern int fn_82240158();
extern unsigned int * fn_822402F8();
extern int fn_822403C8();

/* WARNING: Inlined function: __savegprlr_25 */

undefined8 fn_8289FDC8(undefined8 param_1,int param_2,char param_3)

{
  unsigned int stack0x00000000 = 0;

  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  void *pvVar9;
  undefined8 uVar7;
  ulonglong uVar8;
  longlong lVar10;
  undefined1 auStack_160 [16];
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined1 auStack_140 [16];
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 *puStack_e0;
  undefined1 auStack_dc [76];
  undefined **appuStack_90 [20];
  
  uVar5 = ZEXT48(&stack0x00000000);
  puStack_e0 = &___8__basic_ostringstream_DU__char_traits_D_std__V__allocator_D_2__std__7B_;
  appuStack_90[0] = &___7__basic_ostream_DU__char_traits_D_std___std__6B_;
  fn_8223CD08(appuStack_90,auStack_dc,'\0');
  *(undefined ***)(auStack_dc + puStack_e0[1] + -4) =
       &___7__basic_ostringstream_DU__char_traits_D_std__V__allocator_D_2__std__6B_;
  __0__basic_stringbuf_DU__char_traits_D_std__V__allocator_D_2__std__QAA_H_Z(uVar5 - 0xdc,2);
  iVar1 = *(int *)(param_2 + 0x3c);
  if (param_3 == '\0') {
    if (iVar1 == 0) {
      lVar10 = fn_82230110(uVar5 - 0x100,0xffffffff82196582);
    }
    else {
      uVar6 = fn_82230110(uVar5 - 0x120,0xffffffff82196824);
      pvVar9 = (void *)fn_8223DEF8(uVar6,param_2 + 0x2c,0,0xffffffffffffffff);
      uStack_130 = 0;
      uStack_12c = 0xf;
      auStack_140[0] = 0;
      fn_822402F8(auStack_140,pvVar9);
      lVar10 = uVar5 - 0x140;
    }
    if (*(char *)(param_2 + 0x26) == '\0') {
      uVar6 = 0xffffffff820237d0;
    }
    else {
      uVar6 = 0xffffffff820237d8;
    }
    uVar2 = *(undefined4 *)(param_2 + 0x28);
    uVar3 = *(undefined4 *)(param_2 + 8);
    uVar4 = *(undefined4 *)(param_2 + 0xc);
    uVar7 = fn_82240158(uVar5 - 0xe0,0xffffffff82023c68);
    uVar6 = fn_82240158(uVar7,uVar6);
    uVar6 = fn_8223B728(uVar6,lVar10);
    uVar6 = fn_82240158(uVar6,0xffffffff82023c84);
    uVar6 = fn_8223FBB0(uVar6,uVar4);
    uVar6 = fn_82240158(uVar6,0xffffffff82023c7c);
    uVar6 = fn_8223FBB0(uVar6,uVar3);
    uVar6 = fn_82240158(uVar6,0xffffffff82023c74);
    uVar6 = fn_8223FBB0(uVar6,uVar2);
    fn_82240158(uVar6,0xffffffff82196fb0);
    if (iVar1 == 0) {
      fn_82230180(uVar5 - 0x100);
      goto LAB_828a00d0;
    }
    fn_82230180(uVar5 - 0x140);
    uVar8 = uVar5 - 0x120;
  }
  else {
    if (iVar1 == 0) {
      lVar10 = fn_82230110(uVar5 - 0x120,0xffffffff82196582);
    }
    else {
      uVar6 = fn_82230110(uVar5 - 0x100,0xffffffff82023cb8);
      uVar6 = fn_8223DEF8(uVar6,param_2 + 0x2c,0,0xffffffffffffffff);
      pvVar9 = (void *)fn_8223DFF0(uVar6,0xffffffff82023cb0,7);
      uStack_150 = 0;
      uStack_14c = 0xf;
      auStack_160[0] = 0;
      fn_822402F8(auStack_160,pvVar9);
      lVar10 = uVar5 - 0x160;
    }
    if (*(char *)(param_2 + 0x26) == '\0') {
      uVar6 = 0xffffffff820237d0;
    }
    else {
      uVar6 = 0xffffffff820237d8;
    }
    uVar2 = *(undefined4 *)(param_2 + 0x28);
    uVar3 = *(undefined4 *)(param_2 + 8);
    uVar4 = *(undefined4 *)(param_2 + 0xc);
    uVar7 = fn_82240158(uVar5 - 0xe0,0xffffffff82023c8c);
    uVar6 = fn_82240158(uVar7,uVar6);
    uVar6 = fn_8223B728(uVar6,lVar10);
    uVar6 = fn_82240158(uVar6,0xffffffff82023c84);
    uVar6 = fn_8223FBB0(uVar6,uVar4);
    uVar6 = fn_82240158(uVar6,0xffffffff82023c7c);
    uVar6 = fn_8223FBB0(uVar6,uVar3);
    uVar6 = fn_82240158(uVar6,0xffffffff82023c74);
    uVar6 = fn_8223FBB0(uVar6,uVar2);
    fn_82240158(uVar6,0xffffffff82196fb0);
    if (iVar1 == 0) {
      fn_82230180(uVar5 - 0x120);
      goto LAB_828a00d0;
    }
    fn_82230180(uVar5 - 0x160);
    uVar8 = uVar5 - 0x100;
  }
  fn_82230180(uVar8);
LAB_828a00d0:
  fn_822403C8(param_1,uVar5 - 0xdc);
  __1__basic_ostringstream_DU__char_traits_D_std__V__allocator_D_2__std__UAA_XZ(uVar5 - 0x90);
  appuStack_90[0] = &___7ios_base_std__6B_;
  __Ios_base_dtor_ios_base_std__CAXPAV12__Z(uVar5 - 0x90);
  return param_1;
}
