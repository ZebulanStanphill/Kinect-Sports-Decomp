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

extern void fn_82E86DF0();
extern unsigned int lbl_831A9CD0;
extern unsigned int lbl_831AA090;
extern unsigned int lbl_831AA450;
extern unsigned int lbl_831AA810;
extern int storeWordConditionalIndexed();

/* WARNING: Inlined function: __savegprlr_18 */

void fn_82F0DD50(int param_1)

{
  unsigned int stack0x00000000 = 0;

  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  undefined4 uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  char in_RESERVE;
  byte in_cr0;
  
  uVar6 = 0;
  uVar5 = 0;
  uVar7 = 0;
  uVar16 = 0;
  uVar15 = 0;
  uVar17 = 0;
  uVar9 = 0;
  uVar12 = 0;
  uVar14 = 0;
  uVar10 = 0;
  if (*(uint *)(param_1 + 0x658) == 0) {
LAB_82f0de1c:
    *(undefined4 *)(param_1 + 0x4e4c) = 0;
    *(undefined **)(param_1 + 0x4e50) = &lbl_831A9CD0;
    *(undefined **)(param_1 + 0x4e54) = &lbl_831AA090;
  }
  else {
    piVar11 = (int *)(param_1 + 0xa04);
    do {
      uVar10 = uVar10 + 1;
      uVar5 = piVar11[0xef] + uVar5;
      uVar6 = piVar11[0xf0] + uVar6;
      uVar7 = piVar11[0xf1] + uVar7;
      uVar15 = piVar11[0xf3] + uVar15;
      piVar3 = piVar11 + 0xfb;
      uVar17 = piVar11[0xf5] + uVar17;
      piVar4 = piVar11 + 0xfa;
      uVar16 = piVar11[0xf4] + uVar16;
      piVar11 = piVar11 + 0xf2;
      uVar9 = *piVar3 + uVar9;
      uVar12 = *piVar4 + uVar12;
      uVar14 = *piVar11 + uVar14;
    } while (uVar10 < *(uint *)(param_1 + 0x658));
    if (uVar9 <= uVar12) goto LAB_82f0de1c;
    *(undefined4 *)(param_1 + 0x4e4c) = 1;
    *(undefined **)(param_1 + 0x4e50) = &lbl_831AA450;
    *(undefined **)(param_1 + 0x4e54) = &lbl_831AA810;
  }
  if (*(int *)(param_1 + 0x7944) != 2) {
    if (*(int *)(param_1 + 0x7944) == 0) {
      *(undefined **)(param_1 + 0x4e50) = &lbl_831A9CD0;
      *(undefined **)(param_1 + 0x4e54) = &lbl_831AA090;
      *(undefined4 *)(param_1 + 0x4e4c) = 0;
    }
    else {
      *(undefined **)(param_1 + 0x4e50) = &lbl_831AA450;
      *(undefined **)(param_1 + 0x4e54) = &lbl_831AA810;
      *(undefined4 *)(param_1 + 0x4e4c) = 1;
    }
  }
  iVar1 = *(int *)(param_1 + 0xaf0);
  if ((iVar1 == 1) || (iVar1 == 2)) {
    uVar6 = uVar16 + uVar6;
    uVar5 = uVar15 + uVar5;
    uVar7 = uVar17 + uVar7;
  }
  if (uVar5 < uVar6) {
    if (uVar7 < uVar5) goto LAB_82f0dec4;
    uVar12 = uVar5 + 2;
    *(undefined4 *)(param_1 + 0x4e44) = 1;
    *(undefined4 *)(param_1 + 0x4e48) = 1;
  }
  else if (uVar7 < uVar6) {
LAB_82f0dec4:
    *(undefined4 *)(param_1 + 0x4e48) = 2;
    uVar12 = uVar7 + 2;
    *(undefined4 *)(param_1 + 0x4e44) = 2;
  }
  else {
    uVar12 = uVar6 + 1;
    *(undefined4 *)(param_1 + 0x4e44) = 0;
    *(undefined4 *)(param_1 + 0x4e48) = 0;
  }
  iVar2 = *(int *)(param_1 + 0x794c);
  if (iVar2 != -1) {
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 0x4e44) = 0;
      uVar12 = uVar6 + 1;
      *(undefined4 *)(param_1 + 0x4e48) = 0;
    }
    else if (iVar2 == 1) {
      *(undefined4 *)(param_1 + 0x4e44) = 1;
      uVar12 = uVar5 + 2;
      *(undefined4 *)(param_1 + 0x4e48) = 1;
    }
    else {
      *(undefined4 *)(param_1 + 0x4e44) = 2;
      uVar12 = uVar7 + 2;
      *(undefined4 *)(param_1 + 0x4e48) = 2;
    }
  }
  if ((iVar1 != 0) && (iVar1 != 4)) goto LAB_82f0dfac;
  if (uVar15 < uVar16) {
    if (uVar17 < uVar15) goto LAB_82f0df5c;
    *(undefined4 *)(param_1 + 0x4e48) = 1;
    uVar5 = uVar15;
LAB_82f0df64:
    uVar12 = uVar12 + uVar5 + 2;
  }
  else {
    if (uVar17 < uVar16) {
LAB_82f0df5c:
      *(undefined4 *)(param_1 + 0x4e48) = 2;
      uVar5 = uVar17;
      goto LAB_82f0df64;
    }
    *(undefined4 *)(param_1 + 0x4e48) = 0;
    uVar12 = uVar12 + uVar16 + 1;
  }
  iVar1 = *(int *)(param_1 + 0x7948);
  if (iVar1 != -1) {
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x4e48) = 0;
      uVar12 = uVar12 + uVar16 + 1;
    }
    else {
      if (iVar1 == 1) {
        *(undefined4 *)(param_1 + 0x4e48) = 1;
        uVar17 = uVar15;
      }
      else {
        *(undefined4 *)(param_1 + 0x4e48) = 2;
      }
      uVar12 = uVar12 + uVar17 + 2;
    }
  }
LAB_82f0dfac:
  if ((*(int *)(param_1 + 0x604) == 0) || (uVar13 = 1, uVar12 <= uVar14)) {
    uVar13 = 0;
  }
  *(undefined4 *)(param_1 + 0x600) = uVar13;
  fn_82E86DF0(param_1,*(int *)(param_1 + 0x4e44),*(int *)(param_1 + 0x4e48));
  do {
    puVar8 = (uint *)(ZEXT48(&stack0x00000000) - 0x80);
    if (in_RESERVE != '\0') {
      uVar17 = storeWordConditionalIndexed((ulonglong)*puVar8 + 1,0,ZEXT48(&stack0x00000000) - 0x80)
      ;
      *puVar8 = uVar17;
      in_cr0 = 2;
    }
  } while (!(bool)(in_cr0 >> 1 & 1));
  return;
}
