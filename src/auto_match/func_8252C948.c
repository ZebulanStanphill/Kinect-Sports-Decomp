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

extern int fn_8251F720();
extern int fn_8251FA58();
extern int fn_8263CBB0();
extern int fn_82837D98();
extern unsigned int lbl_8320A898;

/* WARNING: Inlined function: __savegprlr_27 */

int fn_8252C948(int param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ulonglong uVar4;
  uint uVar5;
  int iVar6;
  int aiStack_40 [4];
  
  iVar2 = param_1;
  if (((*(int *)(param_1 + 0x8cc) != 0) || (*(int *)(param_1 + 0x8f0) != 0)) &&
     (param_2 != (uint *)0x0)) {
    uVar4 = (ulonglong)*param_2;
    if (uVar4 != (uVar4 - 1) + (ulonglong)(uVar4 == 0)) {
      iVar2 = fn_8263CBB0(lbl_8320A898,0xe,0,0x20000);
      uVar5 = 0;
      if (*(int *)(param_1 + 0x8cc) != 0) {
        iVar6 = 0;
        do {
          iVar3 = fn_8251F720(param_2,0);
          iVar2 = fn_82837D98(*(undefined4 *)(iVar3 + 0x14),0,aiStack_40);
          if (aiStack_40[0] != 0) {
            iVar1 = *(int *)(*(int *)(param_1 + 0x8d0) + iVar6);
            if (iVar1 != 0) {
              *(int *)(iVar1 + 0x1a4) = aiStack_40[0];
            }
            iVar1 = *(int *)(*(int *)(param_1 + 0x8d4) + iVar6);
            if (iVar1 != 0) {
              *(int *)(iVar1 + 0x1a4) = aiStack_40[0];
            }
            iVar1 = *(int *)(iVar6 + *(int *)(param_1 + 0x8e4));
            if (iVar1 != 0) {
              iVar2 = fn_8251FA58(iVar1);
            }
            *(int *)(iVar6 + *(int *)(param_1 + 0x8e4)) = iVar3;
          }
          uVar5 = uVar5 + 1;
          iVar6 = iVar6 + 4;
        } while (uVar5 < *(uint *)(param_1 + 0x8cc));
      }
      uVar5 = 0;
      if (*(int *)(param_1 + 0x8f0) != 0) {
        iVar6 = 0;
        do {
          iVar3 = fn_8251F720(param_2,0);
          iVar2 = fn_82837D98(*(undefined4 *)(iVar3 + 0x14),0,aiStack_40);
          if (aiStack_40[0] != 0) {
            iVar1 = *(int *)(*(int *)(param_1 + 0x8f4) + iVar6);
            if (iVar1 != 0) {
              *(int *)(iVar1 + 0x1a4) = aiStack_40[0];
            }
            iVar1 = *(int *)(*(int *)(param_1 + 0x8f8) + iVar6);
            if (iVar1 != 0) {
              *(int *)(iVar1 + 0x1a4) = aiStack_40[0];
            }
            iVar1 = *(int *)(iVar6 + *(int *)(param_1 + 0x908));
            if (iVar1 != 0) {
              iVar2 = fn_8251FA58(iVar1);
            }
            *(int *)(iVar6 + *(int *)(param_1 + 0x908)) = iVar3;
          }
          uVar5 = uVar5 + 1;
          iVar6 = iVar6 + 4;
        } while (uVar5 < *(uint *)(param_1 + 0x8f0));
      }
    }
  }
  return iVar2;
}
