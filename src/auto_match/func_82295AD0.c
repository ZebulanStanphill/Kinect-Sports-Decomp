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

extern int _insert___basic_string_DU__char_traits_D_std__V__allocator_D_2__std__QAAAAV12_IID_Z();
extern int fn_82230300();
extern int fn_8223DFF0();
extern int fn_8223E0E0();
extern void fn_8223F508();
extern int fn_8223F5A0();
extern int fn_82296328();
extern int fn_822964C0();
extern int fn_82296560();
extern int fn_822969C8();
extern unsigned char * fn_82F64258();
extern int fn_82F64268();
extern int fn_82F85C08();
extern int memchr();

/* WARNING: Inlined function: __savegprlr_15 */

undefined8
fn_82295AD0(undefined8 param_1,undefined8 param_2,undefined8 param_3,int param_4,undefined8 param_5,
           ulonglong param_6,longlong param_7,longlong param_8)

{
  unsigned int stack0x00000000 = 0;

  char cVar1;
  uint uVar2;
  undefined2 uVar3;
  ulonglong uVar4;
  int *piVar9;
  undefined4 *puVar10;
  undefined8 uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  undefined4 ****ppppuVar11;
  int iVar12;
  undefined8 *puVar13;
  undefined8 uVar8;
  char ****ppppcVar14;
  longlong lVar15;
  longlong lVar16;
  undefined8 uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  uint in_stack_00000054;
  uint in_stack_0000005c;
  undefined1 auStack_f0 [8];
  uint auStack_e8 [2];
  undefined1 uStack_e0;
  undefined1 uStack_df;
  undefined1 uStack_de;
  undefined4 uStack_d8;
  undefined4 ***apppuStack_d0 [4];
  uint uStack_c0;
  uint uStack_bc;
  char ***apppcStack_b0 [5];
  uint uStack_9c;
  
  uVar4 = ZEXT48(&stack0x00000000);
  uVar2 = **(uint **)(param_4 + 0x30);
  auStack_e8[0] = uVar2;
  fn_8223F508(uVar2);
  piVar9 = (int *)fn_822969C8(uVar4 - 0xe8);
  if (uVar2 != 0) {
    puVar10 = (undefined4 *)fn_8223F5A0(uVar2);
    if (puVar10 != (undefined4 *)0x0) {
      (**(code **)*puVar10)(puVar10,1);
    }
  }
  (**(code **)(*piVar9 + 0xc))(uVar4 - 0xb0,piVar9);
  uVar5 = (**(code **)(*piVar9 + 8))(piVar9);
  fn_82230300(uVar4 - 0xd0,0,0);
  auStack_e8[0] = auStack_e8[0] & 0xffff;
  auStack_f0[0] = 0x30;
  uStack_d8 = 0;
  fn_82F85C08(auStack_e8,auStack_f0,1);
  if ((*(char *)param_6 == '+') || (lVar15 = 0, *(char *)param_6 == '-')) {
    lVar15 = 1;
  }
  puVar10 = fn_82F64258();
  uVar19 = (ulonglong)in_stack_0000005c;
  uStack_e0 = *(undefined1 *)*puVar10;
  uStack_df = 0x65;
  uStack_de = 0;
  uVar6 = memchr(param_6,0x65,uVar19);
  uVar7 = memchr(param_6,uStack_e0,uVar19);
  uVar18 = -(ulonglong)(uVar7 != 0) & (ulonglong)in_stack_00000054;
  ppppcVar14 = (char ****)apppcStack_b0[0];
  if (uStack_9c < 0x10) {
    ppppcVar14 = apppcStack_b0;
  }
  if (*(char *)ppppcVar14 != '\x7f') {
    ppppcVar14 = (char ****)apppcStack_b0[0];
    if (uStack_9c < 0x10) {
      ppppcVar14 = apppcStack_b0;
    }
    if ('\0' < *(char *)ppppcVar14) {
      fn_8223DFF0(uVar4 - 0xd0,param_6,uVar19);
      if ((uVar6 & 0xffffffff) == 0) {
        fn_8223E0E0(uVar4 - 0xd0,uVar18,0x30);
      }
      else {
        if ((uVar7 & 0xffffffff) == 0) {
          fn_8223E0E0(uVar4 - 0xd0,param_7,0x30);
          param_7 = 0;
        }
        _insert___basic_string_DU__char_traits_D_std__V__allocator_D_2__std__QAAAAV12_IID_Z
                  (uVar4 - 0xd0,uVar6 - param_6,uVar18,0x30);
      }
      if ((uVar7 & 0xffffffff) == 0) {
        fn_8223E0E0(uVar4 - 0xd0,param_7,0x30);
      }
      else {
        _insert___basic_string_DU__char_traits_D_std__V__allocator_D_2__std__QAAAAV12_IID_Z
                  (uVar4 - 0xd0,(uVar7 - param_6) + 1,param_8,0x30);
        _insert___basic_string_DU__char_traits_D_std__V__allocator_D_2__std__QAAAAV12_IID_Z
                  (uVar4 - 0xd0,uVar7 - param_6,param_7,0x30);
        param_8 = 0;
      }
      param_7 = 0;
      uVar6 = ZEXT48(apppcStack_b0[0]);
      if (uStack_9c < 0x10) {
        uVar6 = uVar4 - 0xb0;
      }
      ppppuVar11 = (undefined4 ****)apppuStack_d0[0];
      if (uStack_bc < 0x10) {
        ppppuVar11 = apppuStack_d0;
      }
      iVar12 = fn_82F64268(ppppuVar11,&uStack_e0);
      lVar16 = (longlong)iVar12;
      while( true ) {
        cVar1 = *(char *)uVar6;
        if (((cVar1 == '\x7f') || (cVar1 < '\x01')) ||
           ((lVar16 - lVar15 & 0xffffffffU) <= ((longlong)cVar1 & 0xffffffffU))) break;
        lVar16 = lVar16 - cVar1;
        _insert___basic_string_DU__char_traits_D_std__V__allocator_D_2__std__QAAAAV12_IID_Z
                  (uVar4 - 0xd0,lVar16,1,0);
        if ('\0' < ((char *)uVar6)[1]) {
          uVar6 = uVar6 + 1;
        }
      }
      param_6 = ZEXT48(apppuStack_d0[0]);
      if (uStack_bc < 0x10) {
        param_6 = uVar4 - 0xd0;
      }
      uVar19 = (ulonglong)uStack_c0;
      uVar18 = 0;
    }
  }
  uVar6 = param_7 + param_8 + uVar18 + uVar19;
  if (((longlong)*(ulonglong *)(param_4 + 0x20) < 1) ||
     (uVar7 = *(ulonglong *)(param_4 + 0x20) & 0xffffffff, lVar16 = uVar7 - uVar6,
     uVar7 <= (uVar6 & 0xffffffff))) {
    lVar16 = 0;
  }
  uVar2 = *(uint *)(param_4 + 0x14) & 0x1c0;
  if (uVar2 != 0x40) {
    if ((uVar2 == 0x100) && (lVar15 != 0)) {
      puVar13 = (undefined8 *)fn_822964C0(uVar4 - 0xd8,param_2,param_3,param_6,1);
      param_3 = *puVar13;
      param_6 = param_6 + 1;
      uVar19 = uVar19 - 1;
    }
    puVar13 = (undefined8 *)fn_82296328(uVar4 - 0xd8,param_3,param_5,lVar16);
    param_3 = *puVar13;
    lVar16 = 0;
  }
  uVar6 = memchr(param_6,uStack_e0,uVar19);
  uVar3 = (*((unsigned short *)(&(auStack_e8[0])) + 0));
  if ((uVar6 & 0xffffffff) != 0) {
    lVar15 = (uVar6 - param_6) + 1;
    puVar13 = (undefined8 *)fn_82296560(uVar4 - 0xd8,param_2,param_3,param_6,uVar6 - param_6,uVar5);
    puVar13 = (undefined8 *)fn_82296328(uVar4 - 0xe8,*puVar13,uVar3,param_7);
    uVar17 = *puVar13;
    uVar8 = (**(code **)(*piVar9 + 4))(piVar9);
    puVar13 = (undefined8 *)fn_82296328(uVar4 - 0xd8,uVar17,uVar8,1);
    puVar13 = (undefined8 *)fn_82296328(uVar4 - 0xe8,*puVar13,uVar3,param_8);
    param_3 = *puVar13;
    param_6 = lVar15 + param_6;
    uVar19 = uVar19 - lVar15;
  }
  uVar6 = memchr(param_6,0x65,uVar19);
  if ((uVar6 & 0xffffffff) != 0) {
    lVar15 = (uVar6 - param_6) + 1;
    puVar13 = (undefined8 *)fn_82296560(uVar4 - 0xd8,param_2,param_3,param_6,uVar6 - param_6,uVar5);
    puVar13 = (undefined8 *)fn_82296328(uVar4 - 0xe8,*puVar13,uVar3,uVar18);
    uVar18 = 0;
    if ((*(uint *)(param_4 + 0x14) & 4) == 0) {
      uVar8 = 0xffffffff82197000;
    }
    else {
      uVar8 = 0xffffffff82196ffc;
    }
    puVar13 = (undefined8 *)fn_822964C0(uVar4 - 0xd8,param_2,*puVar13,uVar8,1);
    param_3 = *puVar13;
    param_6 = lVar15 + param_6;
    uVar19 = uVar19 - lVar15;
  }
  puVar13 = (undefined8 *)fn_82296560(uVar4 - 0xd8,param_2,param_3,param_6,uVar19,uVar5);
  puVar13 = (undefined8 *)fn_82296328(uVar4 - 0xe8,*puVar13,uVar3,uVar18);
  uVar5 = *puVar13;
  *(undefined8 *)(param_4 + 0x20) = 0;
  fn_82296328(param_1,uVar5,param_5,lVar16);
  fn_82230300(uVar4 - 0xd0,1,0);
  fn_82230300(uVar4 - 0xb0,1,0);
  return param_1;
}
