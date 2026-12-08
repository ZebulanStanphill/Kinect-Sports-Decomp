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

extern int fn_8248F890();
extern void fn_82497430();
extern unsigned int lbl_821BEBB4;
extern unsigned int lbl_821BEF88;
extern unsigned int lbl_821BEFA4;
extern int storeWordConditionalIndexed();

/* WARNING: Inlined function: __savegprlr_27 */

undefined4 * fn_824985E8(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  longlong lVar6;
  uint *puVar8;
  longlong lVar7;
  char in_RESERVE;
  byte in_cr0;
  undefined2 uStack_40;
  
  *param_1 = &lbl_821BEFA4;
  param_1[2] = 0;
  param_1[1] = &lbl_821BEBB4;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  *(undefined1 *)((int)param_1 + 0x1d) = 0;
  *(undefined1 *)((int)param_1 + 0x1e) = 0;
  *(undefined2 *)(param_1 + 0xc) = uStack_40;
  param_1[0xe] = 0;
  iVar5 = fn_8248F890(0x38);
  param_1[0xd] = iVar5;
  *(int *)iVar5 = iVar5;
  *(undefined4 *)(param_1[0xd] + 4) = param_1[0xd];
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x16] = 0x3f800000;
  fn_82497430(param_1 + 0xc,8);
  *param_1 = &lbl_821BEF88;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  uVar1 = param_2[1];
  uVar2 = *param_2;
  if ((ulonglong)uVar1 != 0) {
    lVar6 = (ulonglong)uVar1 + 8;
    do {
      puVar8 = (uint *)lVar6;
      if (in_RESERVE != '\0') {
        uVar4 = storeWordConditionalIndexed((ulonglong)*puVar8 + 1,0,lVar6);
        *puVar8 = uVar4;
        in_cr0 = 2;
      }
    } while (!(bool)(in_cr0 >> 1 & 1));
  }
  piVar3 = (int *)param_1[0x18];
  if (ZEXT48(piVar3) != 0) {
    lVar6 = ZEXT48(piVar3) + 8;
    do {
      puVar8 = (uint *)lVar6;
      lVar7 = (ulonglong)*puVar8 - 1;
      if (in_RESERVE != '\0') {
        uVar4 = storeWordConditionalIndexed(lVar7,0,lVar6);
        *puVar8 = uVar4;
        in_cr0 = 2;
      }
    } while (!(bool)(in_cr0 >> 1 & 1));
    if ((int)lVar7 == 0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  param_1[0x18] = uVar1;
  param_1[0x17] = uVar2;
  param_1[0x19] = param_3;
  return param_1;
}
