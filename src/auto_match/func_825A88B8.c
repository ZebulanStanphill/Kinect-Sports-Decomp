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

extern int fn_8251E4D0();
extern int fn_825A4E80();
extern int fn_825A9950();
extern int fn_82609AA8();
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_19 */

void fn_825A88B8(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar7;
  undefined8 uVar6;
  int iVar8;
  uint uVar9;
  int iVar10;
  ulonglong uVar11;
  undefined1 auStack_b8 [44];
  undefined4 uStack_8c;
  undefined4 uStack_84;
  undefined4 uStack_7c;
  undefined4 uStack_74;
  
  piVar1 = *(int **)(param_1 + 0x890);
  uVar2 = *(undefined4 *)(param_1 + 0x8c0);
  if (piVar1 != (int *)0x0) {
    iVar8 = piVar1[4];
    iVar3 = piVar1[6];
    if ((iVar8 != 0) || (iVar3 != 0)) {
      uVar9 = 0;
      if (piVar1[1] != 0) {
        iVar10 = 0;
        do {
          if (*(int *)(iVar10 + *piVar1) == 5) {
            iVar10 = *(int *)(uVar9 * 8 + *piVar1 + 4);
            goto LAB_825a8930;
          }
          uVar9 = uVar9 + 1;
          iVar10 = iVar10 + 8;
        } while (uVar9 < (uint)piVar1[1]);
      }
      iVar10 = 0;
LAB_825a8930:
      if (iVar10 == 0) {
        if ((iVar8 != 0) &&
           (uVar11 = (ulonglong)*(uint *)(iVar8 + 0x10), 0 < (int)*(uint *)(iVar8 + 0x10))) {
          iVar10 = 0;
          do {
            puVar7 = (undefined4 *)fn_8251E4D0(param_1 + 0x794);
            uVar6 = fn_82609AA8(*(undefined4 *)(*(int *)(iVar8 + 0xc) + iVar10));
            uStack_74 = 0;
            uStack_7c = 0;
            uStack_84 = 0;
            uStack_8c = 0;
            memcpy(auStack_b8,param_1 + 0x108,0x28);
            fn_825A9950(param_1,*(undefined4 *)(param_1 + 0x7c0),piVar1,uVar2,uVar6,
                        *(undefined8 *)(param_1 + 0xf0),*(undefined8 *)(param_1 + 0xf8),
                        *(undefined8 *)(param_1 + 0x100));
            uVar11 = uVar11 - 1;
            *puVar7 = (int)uVar6;
            iVar10 = iVar10 + 4;
          } while (uVar11 != 0);
        }
        if (iVar3 != 0) {
          puVar7 = (undefined4 *)fn_8251E4D0(param_1 + 0x794);
          uVar6 = fn_82609AA8(iVar3);
          iVar8 = fn_825A4E80(piVar1);
          uVar4 = *(undefined4 *)(iVar8 + 0x1c);
          iVar8 = fn_825A4E80(piVar1);
          uVar5 = *(undefined4 *)(iVar8 + 0x18);
          iVar8 = fn_825A4E80(piVar1);
          uStack_84 = *(undefined4 *)(iVar8 + 0x10);
          uStack_8c = 0;
          memcpy(auStack_b8,param_1 + 0x108,0x28);
          uStack_7c = uVar5;
          uStack_74 = uVar4;
          fn_825A9950(param_1,*(undefined4 *)(param_1 + 0x7c0),piVar1,uVar2,uVar6,
                      *(undefined8 *)(param_1 + 0xf0),*(undefined8 *)(param_1 + 0xf8),
                      *(undefined8 *)(param_1 + 0x100));
          *puVar7 = (int)uVar6;
        }
      }
    }
  }
  return;
}
