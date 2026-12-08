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

extern void fn_82A1F248();
extern int fn_82CAEDF0();
extern int fn_82CAF0C0();

/* WARNING: Inlined function: __savegprlr_17 */

void fn_82CD9CA0(longlong param_1,longlong param_2,longlong param_3,longlong param_4,
                longlong param_5,longlong param_6,longlong param_7,longlong param_8)

{
  uint uVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  uint uVar7;
  int iVar8;
  ulonglong uVar9;
  uint uVar10;
  ulonglong uVar11;
  uint uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  longlong lVar15;
  ulonglong uVar16;
  int in_stack_00000054;
  
  param_8 = param_8 - param_7;
  uVar14 = (ulonglong)*(uint *)(in_stack_00000054 + 0x3904);
  lVar3 = (longlong)*(int *)(in_stack_00000054 + 0x38fc) * (longlong)(int)param_7;
  lVar15 = (longlong)(int)*(uint *)(in_stack_00000054 + 0x3904) * (longlong)(int)param_7;
  lVar5 = (longlong)((int)lVar3 >> 2);
  lVar4 = (longlong)((int)lVar15 >> 2);
  uVar12 = *(uint *)(in_stack_00000054 + 0x3890);
  param_3 = (ulonglong)*(uint *)(in_stack_00000054 + 0x38d4) + lVar5 + param_3;
  param_1 = (ulonglong)*(uint *)(in_stack_00000054 + 0x38cc) + lVar3 + param_1;
  param_2 = (ulonglong)*(uint *)(in_stack_00000054 + 0x38d0) + lVar5 + param_2;
  uVar16 = (ulonglong)*(uint *)(in_stack_00000054 + 0x38a8) + lVar15 + param_4;
  uVar13 = (ulonglong)*(uint *)(in_stack_00000054 + 0x38ac) + lVar4 + param_5;
  uVar11 = (ulonglong)*(uint *)(in_stack_00000054 + 0x38b0) + lVar4 + param_6;
  if (*(int *)(in_stack_00000054 + 0x34) == 0) {
    uVar6 = (ulonglong)*(uint *)(in_stack_00000054 + 0x3938);
    uVar7 = *(uint *)(in_stack_00000054 + 0x3898);
    uVar9 = uVar6;
    uVar10 = uVar7;
  }
  else {
    uVar7 = *(uint *)(in_stack_00000054 + 0x3920);
    uVar14 = (ulonglong)uVar7;
    if ((int)uVar7 <= (int)uVar12) {
      uVar12 = uVar7;
    }
    uVar7 = *(uint *)(in_stack_00000054 + 0x3898);
    uVar1 = *(uint *)(in_stack_00000054 + 0x3924);
    uVar9 = (ulonglong)uVar1;
    uVar10 = uVar7;
    if ((int)uVar1 <= (int)uVar7) {
      uVar10 = uVar1;
    }
    uVar6 = (ulonglong)*(uint *)(in_stack_00000054 + 0x3928);
    if ((int)*(uint *)(in_stack_00000054 + 0x3928) <= (int)uVar7) {
      uVar7 = *(uint *)(in_stack_00000054 + 0x3928);
    }
  }
  uVar2 = uVar16;
  fn_82A1F248();
  iVar8 = (int)param_8;
  if (((~uVar2 & 0x400) == 0) || ((~uVar2 & 0x200) == 0)) {
    lVar3 = param_8;
    if (0 < iVar8) {
      do {
        fn_82CAF0C0(uVar16,param_1,uVar12);
        lVar3 = lVar3 + -1;
        uVar16 = uVar14 + uVar16;
        param_1 = (ulonglong)*(uint *)(in_stack_00000054 + 0x38fc) + param_1;
      } while (lVar3 != 0);
    }
  }
  else {
    lVar3 = param_8;
    if (0 < iVar8) {
      do {
        fn_82CAEDF0(uVar16,param_1,uVar12);
        lVar3 = lVar3 + -1;
        uVar16 = uVar14 + uVar16;
        param_1 = (ulonglong)*(uint *)(in_stack_00000054 + 0x38fc) + param_1;
      } while (lVar3 != 0);
    }
  }
  uVar14 = uVar13;
  fn_82A1F248();
  if (((~uVar14 & 0x400) == 0) || ((~uVar14 & 0x200) == 0)) {
    if (0 < iVar8) {
      lVar3 = ((param_8 - 1U & 0xffffffff) >> 1) + 1;
      do {
        fn_82CAF0C0(uVar13,param_2,uVar10);
        lVar3 = lVar3 + -1;
        uVar13 = uVar9 + uVar13;
        param_2 = (ulonglong)*(uint *)(in_stack_00000054 + 0x3934) + param_2;
      } while (lVar3 != 0);
    }
  }
  else if (0 < iVar8) {
    lVar3 = ((param_8 - 1U & 0xffffffff) >> 1) + 1;
    do {
      fn_82CAEDF0(uVar13,param_2,uVar10);
      lVar3 = lVar3 + -1;
      uVar13 = uVar9 + uVar13;
      param_2 = (ulonglong)*(uint *)(in_stack_00000054 + 0x3934) + param_2;
    } while (lVar3 != 0);
  }
  uVar13 = uVar11;
  fn_82A1F248();
  if (((~uVar13 & 0x400) == 0) || ((~uVar13 & 0x200) == 0)) {
    if (0 < iVar8) {
      lVar3 = ((param_8 - 1U & 0xffffffff) >> 1) + 1;
      do {
        fn_82CAF0C0(uVar11,param_3,uVar7);
        lVar3 = lVar3 + -1;
        uVar11 = uVar6 + uVar11;
        param_3 = (ulonglong)*(uint *)(in_stack_00000054 + 0x3934) + param_3;
      } while (lVar3 != 0);
    }
  }
  else if (0 < iVar8) {
    lVar3 = ((param_8 - 1U & 0xffffffff) >> 1) + 1;
    do {
      fn_82CAEDF0(uVar11,param_3,uVar7);
      lVar3 = lVar3 + -1;
      uVar11 = uVar6 + uVar11;
      param_3 = (ulonglong)*(uint *)(in_stack_00000054 + 0x3934) + param_3;
    } while (lVar3 != 0);
  }
  return;
}
