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

extern int fn_8295D318();
extern int fn_82964628();
extern int fn_82975B00();
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_24 */

undefined8 fn_829A0BE0(int param_1)

{
  int *piVar1;
  int iVar3;
  undefined8 uVar2;
  int iVar4;
  ulonglong uVar5;
  int *piVar6;
  longlong lVar7;
  ulonglong uVar8;
  double dVar9;
  int aiStack_80 [4];
  undefined4 auStack_70 [4];
  undefined4 auStack_60 [6];
  
  iVar3 = *(int *)(param_1 + 0x104);
  iVar4 = 0;
  piVar1 = *(int **)(iVar3 + 0x10);
  lVar7 = 4;
  uVar5 = (ulonglong)*(uint *)(iVar3 + 0xc);
  do {
    *(undefined4 *)((int)auStack_60 + iVar4) = *(undefined4 *)(*(int *)(iVar3 + 8) + 0xc);
    *(undefined4 *)((int)auStack_70 + iVar4) = *(undefined4 *)(*(int *)(iVar3 + 8) + 0x1c);
    iVar4 = iVar4 + 4;
    lVar7 = lVar7 + -1;
  } while (lVar7 != 0);
  iVar3 = *(int *)(*piVar1 * 4 + *(int *)(param_1 + 0x14));
  if (*(int *)(iVar3 + 4) == *(int *)(param_1 + 0x84)) {
    if (*(int *)(iVar3 + 0x6c) != 1) {
      fn_82975B00(param_1,*(undefined4 *)(*(int *)(param_1 + 0x104) + 0x3c),0x12cd,
                  0xffffffff82051870);
      return 0xffffffff80004005;
    }
    uVar8 = uVar5;
    if (uVar5 == 0) goto LAB_829a0d3c;
    do {
      *(undefined4 *)(*(int *)(*piVar1 * 4 + *(int *)(param_1 + 0x14)) + 0xc) = 0;
      *(undefined4 *)(*(int *)(*piVar1 * 4 + *(int *)(param_1 + 0x14)) + 4) =
           *(undefined4 *)(param_1 + 0x88);
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
  }
  if (uVar5 != 0) {
    dVar9 = 0.0;
    uVar8 = uVar5;
    piVar6 = piVar1;
    do {
      iVar3 = fn_82964628(param_1,0,0,0,dVar9);
      *(int *)(((int)aiStack_80 - (int)piVar1) + (int)piVar6) = iVar3;
      iVar3 = *(int *)(iVar3 * 4 + *(int *)(param_1 + 0x14));
      memcpy(iVar3,*(undefined4 *)(*piVar6 * 4 + *(int *)(param_1 + 0x14)),0x80);
      uVar8 = uVar8 - 1;
      *(undefined4 *)(iVar3 + 0x3c) = 0;
      piVar6 = piVar6 + 1;
    } while (uVar8 != 0);
  }
LAB_829a0d3c:
  uVar8 = (ulonglong)*(uint *)(*(int *)(param_1 + 0x104) + 8);
  uVar2 = fn_8295D318(param_1,8,aiStack_80,uVar5,uVar8,uVar8 + 0x10,0,2);
  if (-1 < (int)uVar2) {
    uVar2 = fn_8295D318(param_1,4,piVar1,uVar5,auStack_60,auStack_70,aiStack_80,uVar5);
  }
  return uVar2;
}
