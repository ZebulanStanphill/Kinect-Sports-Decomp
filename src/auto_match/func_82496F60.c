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

extern int fn_824973B0();
extern int fn_824977B8();
extern unsigned int lbl_821BEBB0;

/* WARNING: Inlined function: __savegprlr_28 */

void fn_82496F60(int param_1,undefined8 param_2,int param_3)

{
  unsigned int stack0x00000024 = 0;

  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 uVar9;
  longlong lVar10;
  int iStack00000024;
  undefined1 auStack_90 [24];
  undefined4 auStack_78 [6];
  undefined4 uStack_60;
  int iStack_50;
  undefined **ppuStack_4c;
  undefined4 uStack_48;
  undefined4 auStack_44 [6];
  undefined4 uStack_2c;
  
  iVar1 = *(int *)(param_1 + 0x54);
  auStack_78[0] = *(undefined4 *)(iVar1 + 0x100);
  if (*(int *)(iVar1 + 0x188) == 0) {
    uVar9 = 0;
  }
  else {
    puVar6 = auStack_78;
    puVar7 = (undefined4 *)(iVar1 + 0x188);
    lVar10 = 5;
    do {
      puVar7 = puVar7 + 1;
      puVar6 = puVar6 + 1;
      *puVar6 = *puVar7;
      lVar10 = lVar10 + -1;
    } while (lVar10 != 0);
    uVar9 = 1;
    *(undefined4 *)(iVar1 + 0x188) = 0;
  }
  iStack00000024 = param_3;
  uStack_60 = uVar9;
  iVar3 = fn_824973B0((void *)(param_1 + 0x28),&stack0x00000024);
  iVar1 = *(int *)(param_1 + 0x2c);
  piVar8 = (int *)(iVar3 * 8 + *(int *)(param_1 + 0x38));
  iVar3 = *piVar8;
  piVar2 = (int *)iVar3;
  while( true ) {
    iVar5 = iVar1;
    if (iVar3 != iVar1) {
      iVar5 = *(int *)piVar8[1];
    }
    piVar4 = (int *)iVar1;
    if ((piVar2 == (int *)iVar5) || (piVar4 = piVar2, piVar2[2] == param_3)) break;
    piVar2 = (int *)*piVar2;
  }
  if (piVar4 == (int *)iVar1) {
    uStack_48 = 0;
    puVar6 = auStack_44;
    puVar7 = auStack_78;
    ppuStack_4c = &lbl_821BEBB0;
    auStack_44[0] = auStack_78[0];
    lVar10 = 5;
    do {
      puVar7 = puVar7 + 1;
      puVar6 = puVar6 + 1;
      *puVar6 = *puVar7;
      lVar10 = lVar10 + -1;
    } while (lVar10 != 0);
    uStack_2c = 0;
    iStack_50 = param_3;
    piVar4 = (int *)fn_824977B8(auStack_90,(void *)(param_1 + 0x28),&iStack_50);
    piVar4 = (int *)*piVar4;
  }
  *(int *)((int)piVar4 + 0x10) = param_3;
  puVar6 = (undefined4 *)((int)piVar4 + 0x14);
  *(undefined4 *)((int)piVar4 + 0x14) = auStack_78[0];
  puVar7 = auStack_78;
  lVar10 = 5;
  do {
    puVar7 = puVar7 + 1;
    puVar6 = puVar6 + 1;
    *puVar6 = *puVar7;
    lVar10 = lVar10 + -1;
  } while (lVar10 != 0);
  *(undefined4 *)((int)piVar4 + 0x2c) = uVar9;
  return;
}
