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
extern int fn_8223F468();
extern void fn_8223F508();
extern int fn_8223F5A0();
extern int fn_8223F670();
extern int fn_8223F6E0();
extern int fn_8223F7A8();
extern unsigned char * fn_82F64258();
extern int fn_82F64268();
extern int memchr();

/* WARNING: Inlined function: __savegprlr_16 */

undefined8
fn_8223E2E8(undefined8 param_1,undefined8 param_2,undefined8 param_3,int param_4,undefined8 param_5,
           ulonglong param_6,longlong param_7,longlong param_8)

{
  unsigned int stack0x00000000 = 0;

  char cVar1;
  uint uVar2;
  ulonglong uVar3;
  int *piVar8;
  undefined4 *puVar9;
  undefined8 uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  undefined4 ****ppppuVar10;
  int iVar11;
  undefined8 *puVar12;
  undefined8 uVar7;
  char ****ppppcVar13;
  longlong lVar14;
  undefined8 uVar15;
  ulonglong uVar16;
  longlong lVar17;
  ulonglong uVar18;
  uint in_stack_00000054;
  uint in_stack_0000005c;
  undefined1 uStack_f0;
  undefined1 uStack_ef;
  undefined1 uStack_ee;
  int iStack_e8;
  undefined4 ***apppuStack_d0 [4];
  uint uStack_c0;
  uint uStack_bc;
  char ***apppcStack_b0 [5];
  uint uStack_9c;
  
  uVar3 = ZEXT48(&stack0x00000000);
  iVar11 = **(int **)(param_4 + 0x30);
  iStack_e8 = iVar11;
  fn_8223F508(iVar11);
  piVar8 = (int *)fn_8223F468(uVar3 - 0xe8);
  if (iVar11 != 0) {
    puVar9 = (undefined4 *)fn_8223F5A0(iVar11);
    if (puVar9 != (undefined4 *)0x0) {
      (**(code **)*puVar9)(puVar9,1);
    }
  }
  (**(code **)(*piVar8 + 0xc))(uVar3 - 0xb0,piVar8);
  uVar4 = (**(code **)(*piVar8 + 8))(piVar8);
  fn_82230300(uVar3 - 0xd0,0,0);
  if ((*(char *)param_6 == '+') || (lVar14 = 0, *(char *)param_6 == '-')) {
    lVar14 = 1;
  }
  puVar9 = fn_82F64258();
  uVar18 = (ulonglong)in_stack_0000005c;
  uStack_f0 = *(undefined1 *)*puVar9;
  uStack_ef = 0x65;
  uStack_ee = 0;
  uVar5 = memchr(param_6,0x65,uVar18);
  uVar6 = memchr(param_6,uStack_f0,uVar18);
  uVar16 = -(ulonglong)(uVar6 != 0) & (ulonglong)in_stack_00000054;
  ppppcVar13 = (char ****)apppcStack_b0[0];
  if (uStack_9c < 0x10) {
    ppppcVar13 = apppcStack_b0;
  }
  if (*(char *)ppppcVar13 != '\x7f') {
    ppppcVar13 = (char ****)apppcStack_b0[0];
    if (uStack_9c < 0x10) {
      ppppcVar13 = apppcStack_b0;
    }
    if ('\0' < *(char *)ppppcVar13) {
      fn_8223DFF0(uVar3 - 0xd0,param_6,uVar18);
      if ((uVar5 & 0xffffffff) == 0) {
        fn_8223E0E0(uVar3 - 0xd0,uVar16,0x30);
      }
      else {
        if ((uVar6 & 0xffffffff) == 0) {
          fn_8223E0E0(uVar3 - 0xd0,param_7,0x30);
          param_7 = 0;
        }
        _insert___basic_string_DU__char_traits_D_std__V__allocator_D_2__std__QAAAAV12_IID_Z
                  (uVar3 - 0xd0,uVar5 - param_6,uVar16,0x30);
      }
      if ((uVar6 & 0xffffffff) == 0) {
        fn_8223E0E0(uVar3 - 0xd0,param_7,0x30);
      }
      else {
        _insert___basic_string_DU__char_traits_D_std__V__allocator_D_2__std__QAAAAV12_IID_Z
                  (uVar3 - 0xd0,(uVar6 - param_6) + 1,param_8,0x30);
        _insert___basic_string_DU__char_traits_D_std__V__allocator_D_2__std__QAAAAV12_IID_Z
                  (uVar3 - 0xd0,uVar6 - param_6,param_7,0x30);
        param_8 = 0;
      }
      param_7 = 0;
      uVar5 = ZEXT48(apppcStack_b0[0]);
      if (uStack_9c < 0x10) {
        uVar5 = uVar3 - 0xb0;
      }
      ppppuVar10 = (undefined4 ****)apppuStack_d0[0];
      if (uStack_bc < 0x10) {
        ppppuVar10 = apppuStack_d0;
      }
      iVar11 = fn_82F64268(ppppuVar10,&uStack_f0);
      lVar17 = (longlong)iVar11;
      while( true ) {
        cVar1 = *(char *)uVar5;
        if (((cVar1 == '\x7f') || (cVar1 < '\x01')) ||
           ((lVar17 - lVar14 & 0xffffffffU) <= ((longlong)cVar1 & 0xffffffffU))) break;
        lVar17 = lVar17 - cVar1;
        _insert___basic_string_DU__char_traits_D_std__V__allocator_D_2__std__QAAAAV12_IID_Z
                  (uVar3 - 0xd0,lVar17,1,0);
        if ('\0' < ((char *)uVar5)[1]) {
          uVar5 = uVar5 + 1;
        }
      }
      param_6 = ZEXT48(apppuStack_d0[0]);
      if (uStack_bc < 0x10) {
        param_6 = uVar3 - 0xd0;
      }
      uVar18 = (ulonglong)uStack_c0;
      uVar16 = 0;
    }
  }
  uVar5 = param_7 + param_8 + uVar16 + uVar18;
  if (((longlong)*(ulonglong *)(param_4 + 0x20) < 1) ||
     (uVar6 = *(ulonglong *)(param_4 + 0x20) & 0xffffffff, lVar17 = uVar6 - uVar5,
     uVar6 <= (uVar5 & 0xffffffff))) {
    lVar17 = 0;
  }
  uVar2 = *(uint *)(param_4 + 0x14) & 0x1c0;
  if (uVar2 != 0x40) {
    if ((uVar2 == 0x100) && (lVar14 != 0)) {
      puVar12 = (undefined8 *)fn_8223F670(uVar3 - 0xe8,param_2,param_3,param_6,1);
      param_3 = *puVar12;
      param_6 = param_6 + 1;
      uVar18 = uVar18 - 1;
    }
    puVar12 = (undefined8 *)fn_8223F7A8(uVar3 - 0xe8,param_2,param_3,param_5,lVar17);
    param_3 = *puVar12;
    lVar17 = 0;
  }
  uVar5 = memchr(param_6,uStack_f0,uVar18);
  if ((uVar5 & 0xffffffff) != 0) {
    lVar14 = (uVar5 - param_6) + 1;
    puVar12 = (undefined8 *)fn_8223F6E0(uVar3 - 0xe8,param_2,param_3,param_6,uVar5 - param_6,uVar4);
    puVar12 = (undefined8 *)fn_8223F7A8(uVar3 - 0xe0,param_2,*puVar12,0x30,param_7);
    uVar15 = *puVar12;
    uVar7 = (**(code **)(*piVar8 + 4))(piVar8);
    puVar12 = (undefined8 *)fn_8223F7A8(uVar3 - 0xe0,param_2,uVar15,uVar7,1);
    puVar12 = (undefined8 *)fn_8223F7A8(uVar3 - 0xe8,param_2,*puVar12,0x30,param_8);
    param_3 = *puVar12;
    param_6 = lVar14 + param_6;
    uVar18 = uVar18 - lVar14;
  }
  uVar5 = memchr(param_6,0x65,uVar18);
  if ((uVar5 & 0xffffffff) != 0) {
    lVar14 = (uVar5 - param_6) + 1;
    puVar12 = (undefined8 *)fn_8223F6E0(uVar3 - 0xe0,param_2,param_3,param_6,uVar5 - param_6,uVar4);
    puVar12 = (undefined8 *)fn_8223F7A8(uVar3 - 0xe8,param_2,*puVar12,0x30,uVar16);
    uVar16 = 0;
    if ((*(uint *)(param_4 + 0x14) & 4) == 0) {
      uVar7 = 0xffffffff82197000;
    }
    else {
      uVar7 = 0xffffffff82196ffc;
    }
    puVar12 = (undefined8 *)fn_8223F670(uVar3 - 0xe0,param_2,*puVar12,uVar7,1);
    param_3 = *puVar12;
    param_6 = lVar14 + param_6;
    uVar18 = uVar18 - lVar14;
  }
  puVar12 = (undefined8 *)fn_8223F6E0(uVar3 - 0xe0,param_2,param_3,param_6,uVar18,uVar4);
  puVar12 = (undefined8 *)fn_8223F7A8(uVar3 - 0xe8,param_2,*puVar12,0x30,uVar16);
  uVar4 = *puVar12;
  *(undefined8 *)(param_4 + 0x20) = 0;
  fn_8223F7A8(param_1,param_2,uVar4,param_5,lVar17);
  fn_82230300(uVar3 - 0xd0,1,0);
  fn_82230300(uVar3 - 0xb0,1,0);
  return param_1;
}
