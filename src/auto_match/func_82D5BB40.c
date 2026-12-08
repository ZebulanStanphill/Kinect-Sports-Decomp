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

/* WARNING: Inlined function: __savegprlr_21 */

undefined8
fn_82D5BB40(undefined8 param_1,int param_2,int *param_3,int *param_4,undefined8 param_5,
           undefined8 param_6,undefined8 param_7,undefined8 param_8,byte *param_9)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined8 uVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  undefined4 in_stack_00000054;
  int iStack_290;
  uint uStack_28c;
  int iStack_288;
  int *piStack_284;
  int iStack_280;
  uint uStack_27c;
  int iStack_278;
  int *piStack_274;
  undefined1 auStack_270 [528];
  
  iVar3 = *param_3;
  piVar8 = param_3;
  if (*(int *)(iVar3 + 0xc) == 0x17) {
    iVar5 = 1;
    bVar1 = *param_9;
    pbVar6 = param_9;
    if (1 < param_9[8]) {
      do {
        if ((uint)pbVar6[2] != (uint)bVar1) goto LAB_82d5bccc;
        iVar5 = iVar5 + 1;
        pbVar6 = pbVar6 + 2;
      } while (iVar5 < (int)(uint)param_9[8]);
    }
    iStack_280 = (**(code **)(*(int *)(iVar3 + 0x14) + 0x14))(iVar3 + 0x14,bVar1,auStack_270);
    iStack_278 = param_3[2];
    piVar8 = &iStack_280;
    uStack_27c = (uint)bVar1;
    piStack_274 = param_3;
  }
  iVar3 = *param_4;
  piVar9 = param_4;
  if (*(int *)(iVar3 + 0xc) == 0x17) {
    bVar1 = param_9[8];
    uVar7 = bVar1 + 1;
    bVar2 = param_9[(uint)bVar1 * 2];
    if (uVar7 < (uint)param_9[9] + (uint)bVar1) {
      pbVar6 = param_9 + uVar7 * 2;
      do {
        if ((uint)*pbVar6 != (uint)bVar2) {
LAB_82d5bccc:
          *(undefined1 *)(param_2 + 0x10) = 1;
          return 1;
        }
        uVar7 = uVar7 + 1;
        pbVar6 = pbVar6 + 2;
      } while ((int)uVar7 < (int)((uint)param_9[9] + (uint)bVar1));
    }
    iStack_290 = (**(code **)(*(int *)(iVar3 + 0x14) + 0x14))(iVar3 + 0x14,bVar2,auStack_270);
    iStack_288 = param_4[2];
    piVar9 = &iStack_290;
    uStack_28c = (uint)bVar2;
    piStack_284 = param_4;
  }
  uVar4 = (**(code **)(**(int **)(param_2 + 0xc) + 0x1c))
                    (param_1,*(int **)(param_2 + 0xc),piVar8,piVar9,param_5,param_6,
                     in_stack_00000054,param_8,param_9);
  return uVar4;
}
