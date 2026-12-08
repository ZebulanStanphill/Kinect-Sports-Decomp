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

/* WARNING: Inlined function: __savegprlr_19 */

void fn_82DC8328(int *param_1,undefined4 *param_2,undefined4 param_3)

{
  byte bVar1;
  ushort uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  longlong lVar9;
  int iVar10;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  int *piStack_a4;
  undefined4 uStack_a0;
  int iStack_9c;
  int iStack_98;
  undefined1 uStack_94;
  undefined1 uStack_93;
  undefined1 uStack_92;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  int iStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  
  iVar6 = (**(code **)(*param_1 + 0x40))();
  uVar3 = *(undefined4 *)(iVar6 + 0x14);
  iVar7 = (**(code **)(*param_1 + 0x40))(param_1);
  iVar6 = param_1[0xf];
  iVar8 = iVar6 + 0x30;
  uVar4 = *(undefined4 *)(iVar7 + 0x18);
  bVar1 = *(byte *)(iVar6 + 10);
  uVar2 = *(ushort *)(iVar6 + 4);
  iVar10 = (uint)*(ushort *)(iVar6 + 6) * 0x20 + iVar6 + 0x30;
  iVar6 = (**(code **)(*param_1 + 0x40))(param_1);
  lVar9 = (ulonglong)uVar2 - 1;
  iVar7 = (int)lVar9;
  bVar5 = (*(byte *)(*(int *)(iVar6 + 0x30) + 0x12) & 8) != 0;
  if (-1 < iVar7) {
    do {
      if (((*(byte *)(iVar10 + 0xf) & 1) != 0) || (bVar5)) {
        uStack_92 = (int)lVar9 == 0;
        uStack_93 = iVar7 == (int)lVar9;
        iStack_88 = iVar10 + 0x14;
        uStack_a0 = 3;
        uStack_90 = 0;
        uStack_8c = 0;
        uStack_84 = 0;
        uStack_80 = 0;
        uStack_b0 = param_3;
        uStack_ac = uVar3;
        uStack_a8 = uVar4;
        piStack_a4 = param_1;
        iStack_9c = iVar8;
        iStack_98 = iVar10;
        uStack_94 = bVar5;
        (**(code **)*param_2)(param_2,&uStack_b0);
      }
      lVar9 = lVar9 + -1;
      iVar8 = iVar8 + 0x20;
      iVar10 = (uint)bVar1 + iVar10;
    } while (-1 < lVar9);
  }
  return;
}
