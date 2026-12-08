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

extern int fn_82CC6320();
extern int fn_82CC65D0();
extern int fn_82CC67D0();
extern int fn_82CC6A88();
extern int fn_82CC7008();
extern int fn_82CC74A8();
extern int fn_82CC7BB0();
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_27 */

undefined8
fn_82CC8DE0(int param_1,int param_2,ulonglong param_3,undefined8 param_4,int param_5,int param_6)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  code *pcVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  iVar3 = (int)param_4;
  *(int *)(param_1 + 0x34) = (int)param_3;
  *(int *)(param_1 + 0x38) = iVar3;
  *(int *)(param_1 + 0x30) = param_2;
  if (param_6 < 0) {
    param_6 = -param_6;
  }
  if ((((param_5 < 0) || (param_2 == 0)) || ((param_3 & 0xffffffff) == 0)) || (iVar3 == 0)) {
    return 0;
  }
  iVar6 = *(int *)(param_2 + 0x10);
  if (((iVar6 == 0x56555949) || (iVar6 == 0x30323449)) || (iVar6 == 0x31313450)) {
    iVar8 = *(int *)(param_2 + 8);
    iVar6 = *(int *)(param_2 + 4);
    uVar1 = (uint)*(ushort *)(param_2 + 0xe) * iVar8 * iVar6;
    iVar7 = ((int)uVar1 >> 3) + (uint)((int)uVar1 < 0 && (uVar1 & 7) != 0);
  }
  else {
    iVar6 = *(int *)(param_2 + 4);
    iVar8 = *(int *)(param_2 + 8);
    uVar1 = (uint)*(ushort *)(param_2 + 0xe) * iVar6;
    uVar1 = ((int)uVar1 >> 3) + (uint)((int)uVar1 < 0 && (uVar1 & 7) != 0) + 3;
    iVar7 = (((int)uVar1 >> 2) + (uint)((int)uVar1 < 0 && (uVar1 & 3) != 0)) * iVar8 * 4;
  }
  if (iVar7 != *(int *)(param_2 + 0x14)) {
    return 0;
  }
  if (param_5 == 0) {
    return 0;
  }
  if (param_6 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x3c) == 0) {
    return 0;
  }
  iVar7 = *(int *)(param_1 + 0x20);
  if (iVar7 != param_5) {
    return 0;
  }
  iVar2 = *(int *)(param_1 + 0x24);
  if (iVar2 != param_6) {
    return 0;
  }
  if (iVar6 != *(int *)(param_1 + 0x18)) {
    return 0;
  }
  if (iVar8 != *(int *)(param_1 + 0x1c)) {
    return 0;
  }
  *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x3c);
  iVar6 = *(int *)(param_2 + 0x10);
  if (iVar6 != 0) {
    if (iVar6 == 0x32595559) {
      if (*(int *)(param_2 + 0x20) == 0) {
        pcVar5 = fn_82CC6320;
        pcVar4 = fn_82CC65D0;
      }
      else {
        pcVar5 = fn_82CC67D0;
        pcVar4 = fn_82CC6A88;
      }
    }
    else {
      if (iVar6 == 3) goto LAB_82cc8f9c;
      *(undefined4 *)(param_1 + 0x2c) = 1;
      if (iVar6 == 0x32323450) {
        *(undefined4 *)(param_1 + 0x2c) = 2;
      }
      pcVar5 = fn_82CC7008;
      pcVar4 = fn_82CC74A8;
    }
    *(code **)(param_1 + 0xc) = pcVar5;
    *(code **)(param_1 + 0x10) = pcVar4;
  }
LAB_82cc8f9c:
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_2 + 8);
  iVar8 = *(int *)(param_2 + 4);
  *(int *)(param_1 + 0x18) = iVar8;
  *(undefined4 *)(param_1 + 4) = 1;
  *(undefined4 *)(param_1 + 8) = 1;
  if ((iVar7 == iVar8) && (iVar2 == *(int *)(param_1 + 0x1c))) {
    memcpy(param_4,param_3,*(undefined4 *)(param_2 + 0x14));
    return 1;
  }
  if (iVar2 == *(int *)(param_1 + 0x1c)) {
    if (iVar6 == 0) {
      if ((0x17 < *(ushort *)(param_2 + 0xe)) || (*(ushort *)(param_2 + 0xe) == 8)) {
LAB_82cc9024:
        *(int *)(param_1 + 0x40) = iVar3;
        *(undefined4 *)(param_1 + 8) = 0;
      }
    }
    else if ((iVar6 == 0x56555949) || (iVar6 == 0x30323449)) goto LAB_82cc9024;
  }
  if (iVar7 == iVar8) {
    if (iVar6 == 0) {
      if ((*(ushort *)(param_2 + 0xe) < 0x18) && (*(ushort *)(param_2 + 0xe) != 8))
      goto LAB_82cc9050;
    }
    else if ((iVar6 != 0x56555949) && (iVar6 != 0x30323449)) goto LAB_82cc9050;
    *(int *)(param_1 + 0x40) = (int)param_3;
    *(undefined4 *)(param_1 + 4) = 0;
    if (*(int *)(param_1 + 8) == 0) {
      return 1;
    }
    if (*(int *)(param_1 + 0x14) != 1) {
      return 1;
    }
  }
  else {
LAB_82cc9050:
    if (*(int *)(param_1 + 0x14) != 1) {
      return 1;
    }
    if (*(int *)(param_1 + 0x44) == 0) {
      if (*(int *)(param_1 + 8) != 0) {
        fn_82CC7BB0(param_1,0);
        return 1;
      }
      (**(code **)(param_1 + 0xc))(param_1,0,*(int *)(param_1 + 0x1c));
    }
    if (*(int *)(param_1 + 8) == 0) {
      return 1;
    }
    iVar2 = *(int *)(param_1 + 0x24);
  }
  (**(code **)(param_1 + 0x10))(param_1,0,iVar2);
  return 1;
}
