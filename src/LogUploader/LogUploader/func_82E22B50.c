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

extern int _insert___basic_string_DU__char_traits_D_std__V__allocator_D_2__std__QAA_AV___String_iterator_DU__char_traits_D_std__V__allocator_D_2__2_V___String_const_iterator_DU__char_traits_D_std__V__allocator_D_2__2_D_Z();
extern int fn_82230300();
extern int fn_8223DFF0();
extern void fn_8251C390();
extern void fn_8265C9E0();
extern void fn_829E53B0();
extern unsigned __int64 fn_82D7E470();
extern int fn_830B3440();
extern unsigned int * fn_830B35A0();
extern void fn_830B3608();
extern __int64 fn_830B36C8();
extern unsigned int * fn_830B3728();
extern void fn_830B3770();
extern int fn_830B3B68();
extern unsigned __int64 fn_830B3F50();
extern __int64 fn_830B41A0();
extern __int64 fn_830B4200();
extern __int64 fn_830B4260();
extern __int64 fn_830B42C0();
extern __int64 fn_830B4320();
extern void fn_830B49C0();
extern void fn_830B4B18();
extern int strrchr();

/* WARNING: Inlined function: __savegprlr_24 */

ulonglong fn_82E22B50(undefined8 param_1,longlong param_2,char *param_3,char param_4,uint param_5,
                     undefined8 param_6,void *param_7,undefined8 param_8)

{
  char cVar1;
  ulonglong uVar2;
  int *piVar3;
  int iVar4;
  undefined4 ****ppppuVar5;
  char *pcVar6;
  longlong lVar7;
  int *piVar8;
  ulonglong uVar9;
  undefined4 auStack_1e0 [4];
  undefined4 ***apppuStack_1d0 [4];
  int iStack_1c0;
  uint uStack_1bc;
  undefined1 auStack_1b0 [16];
  undefined1 auStack_1a0 [16];
  undefined1 auStack_190 [16];
  undefined1 auStack_180 [32];
  undefined1 auStack_160 [280];
  
  fn_8251C390(auStack_190,0x8214bf5c,0x32);
  uVar2 = strrchr(param_2,0x5c);
  if (((uVar2 & 0xffffffff) != 0) ||
     (uVar2 = strrchr(param_2,0x2f), lVar7 = param_2, (uVar2 & 0xffffffff) != 0)) {
    lVar7 = uVar2 + 1;
  }
  if (param_4 == '\0') {
    uVar2 = 8;
    fn_8265C9E0(8);
    if ((uVar2 & 0xffffffff) != 0) {
      fn_830B49C0((void *)uVar2);
      goto LAB_82e22c00;
    }
  }
  else {
    uVar2 = 0xc;
    fn_8265C9E0(0xc);
    if ((uVar2 & 0xffffffff) != 0) {
      fn_830B4B18((void *)uVar2,param_5);
      goto LAB_82e22c00;
    }
  }
  uVar2 = 0;
LAB_82e22c00:
  piVar8 = (int *)uVar2;
  piVar3 = (int *)(**(code **)(*piVar8 + 4))(uVar2);
  (**(code **)(*piVar3 + 0xc))(piVar3,param_6);
  (**(code **)(*piVar3 + 0x14))(piVar3,param_8);
  auStack_1e0[0] = 0x20;
  iVar4 = (**(code **)(*piVar3 + 8))(piVar3,auStack_180,auStack_1e0);
  if (iVar4 < 0) {
    (**(code **)*piVar8)(uVar2,1);
    uVar9 = 0;
  }
  else {
    fn_830B35A0(auStack_160);
    fn_830B3F50((int)auStack_160,(uint)piVar3);
    fn_830B4260(auStack_160,"FaBlEiNtErNeTeXpLoDeR");
    fn_830B41A0(auStack_160,(void *)lVar7);
    fn_830B36C8(auStack_160,(void *)param_2);
    fn_830B42C0(auStack_160,param_7);
    fn_830B4320(auStack_160,auStack_180);
    fn_82230300(apppuStack_1d0,0,0);
    pcVar6 = param_3;
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    fn_8223DFF0(apppuStack_1d0,param_3,pcVar6 + (-1 - (int)param_3));
    ppppuVar5 = (undefined4 ****)apppuStack_1d0[0];
    if (uStack_1bc < 0x10) {
      ppppuVar5 = apppuStack_1d0;
    }
    _insert___basic_string_DU__char_traits_D_std__V__allocator_D_2__std__QAA_AV___String_iterator_DU__char_traits_D_std__V__allocator_D_2__2_V___String_const_iterator_DU__char_traits_D_std__V__allocator_D_2__2_D_Z
              (auStack_1a0,apppuStack_1d0,(int)ppppuVar5 + iStack_1c0,0x23);
    if (uStack_1bc < 0x10) {
      apppuStack_1d0[0] = apppuStack_1d0;
    }
    fn_830B4200(auStack_160,apppuStack_1d0[0]);
    fn_830B3728(auStack_1b0,120000,'\x01');
    uVar9 = fn_82D7E470();
    if (((int)uVar9 < 0) || (iVar4 = fn_830B3B68(auStack_1b0,auStack_160,0), iVar4 < 0)) {
      uVar9 = 0;
    }
    else {
      uVar9 = fn_82D7E470();
      uVar9 = ((uVar9 & 0xffffffff) >> 0x1f) - 1 & 1;
    }
    fn_830B3440(auStack_160);
    (**(code **)*piVar8)(uVar2,1);
    fn_830B3770(auStack_1b0);
    fn_82230300(apppuStack_1d0,1,0);
    fn_830B3608(auStack_160);
  }
  fn_829E53B0(auStack_190);
  return uVar9;
}
