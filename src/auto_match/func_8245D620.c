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

extern void fn_82522D98();
extern int fn_82522ED8();
extern int fn_82A1DDC0();

/* WARNING: Inlined function: __savegprlr_24 */

longlong fn_8245D620(int param_1,int *param_2,int *param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int iVar4;
  undefined1 *puVar5;
  ulonglong uVar6;
  undefined1 *puVar7;
  longlong lVar8;
  ulonglong uVar9;
  longlong lVar10;
  longlong lVar11;
  undefined1 uStack_71;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  
  lVar8 = 0;
  if ((param_2 == (int *)0x0) || (param_3 == (int *)0x0)) {
    lVar8 = 0x57;
  }
  else {
    *param_2 = 0;
    *param_3 = 0;
  }
  if (((*(int *)(param_1 + 0x54) == 0) || (*(int *)(param_1 + 0x50) != 0)) ||
     (*(int *)(param_1 + 0x18) == 0)) {
    lVar8 = 0x15;
  }
  if (lVar8 == 0) {
    if ((*(int *)(param_1 + 0xc) != 0) && (*(int *)(param_1 + 0x1c) != 0)) {
      if (*(int *)(param_1 + 0x10) != 0) {
        fn_82522ED8();
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      *(undefined4 *)(param_1 + 0x20) = 0;
      uVar9 = (ulonglong)*(uint *)(param_1 + 0x1c) + (ulonglong)*(uint *)(param_1 + 0x18) + 0x1c;
      uVar6 = uVar9;
      fn_82522D98(uVar9);
      *(int *)(param_1 + 0x10) = (int)uVar6;
      if (uVar6 == 0) {
        lVar8 = 0xe;
      }
      else {
        *(int *)(param_1 + 0x20) = (int)uVar9;
        uStack_6c = *(undefined4 *)(param_1 + 0x18);
        uStack_60 = 1;
        uStack_58 = 0x53505356;
        uStack_5c = 2;
        uStack_70 = 0;
        fn_82A1DDC0(uVar6,*(undefined4 *)(param_1 + 8));
        uStack_64 = *(undefined4 *)(param_1 + 0x1c);
        lVar10 = *(uint *)(param_1 + 0x18) + uVar6;
        iStack_68 = (int)lVar10 - *(int *)(param_1 + 0x10);
        fn_82A1DDC0(lVar10,*(undefined4 *)(param_1 + 0xc));
        puVar7 = &uStack_71;
        lVar11 = 7;
        lVar10 = (ulonglong)*(uint *)(param_1 + 0x1c) + lVar10 + -4;
        do {
          puVar5 = puVar7 + 1;
          uVar1 = puVar7[2];
          uVar2 = puVar7[3];
          puVar7 = puVar7 + 4;
          uVar3 = *puVar7;
          iVar4 = (int)lVar10;
          *(undefined1 *)(iVar4 + 7) = *puVar5;
          *(undefined1 *)(iVar4 + 6) = uVar1;
          *(undefined1 *)(iVar4 + 5) = uVar2;
          lVar10 = lVar10 + 4;
          *(undefined1 *)lVar10 = uVar3;
          lVar11 = lVar11 + -1;
        } while (lVar11 != 0);
        iVar4 = *(int *)(param_1 + 0x20);
        *param_2 = *(int *)(param_1 + 0x10);
        *param_3 = iVar4;
      }
    }
    if (*param_2 == 0) {
      if (*param_3 == 0) {
        lVar8 = 0;
        iVar4 = *(int *)(param_1 + 0x18);
        *param_2 = *(int *)(param_1 + 8);
        *param_3 = iVar4;
      }
      goto LAB_8245d7c8;
    }
LAB_8245d7d4:
    if (param_3 != (int *)0x0) goto LAB_8245d7e8;
  }
  else {
LAB_8245d7c8:
    if (*param_2 != 0) goto LAB_8245d7d4;
  }
  if (lVar8 != 0) {
    return lVar8;
  }
  lVar8 = 0x65b;
LAB_8245d7e8:
  if (lVar8 == 0) {
    *(undefined4 *)(param_1 + 0x58) = 1;
  }
  return lVar8;
}
