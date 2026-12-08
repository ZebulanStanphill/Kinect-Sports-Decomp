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
fn_82D5B9C0(int param_1,int *param_2,int *param_3,undefined8 param_4,undefined8 param_5,
           byte *param_6,undefined8 param_7)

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
  int iStack_280;
  uint uStack_27c;
  int iStack_278;
  int *piStack_274;
  int iStack_270;
  uint uStack_26c;
  int iStack_268;
  int *piStack_264;
  undefined1 auStack_260 [512];
  
  iVar3 = *param_2;
  piVar8 = param_2;
  if (*(int *)(iVar3 + 0xc) == 0x17) {
    iVar5 = 1;
    bVar1 = *param_6;
    pbVar6 = param_6;
    if (1 < param_6[8]) {
      do {
        if ((uint)pbVar6[2] != (uint)bVar1) goto LAB_82d5bb2c;
        iVar5 = iVar5 + 1;
        pbVar6 = pbVar6 + 2;
      } while (iVar5 < (int)(uint)param_6[8]);
    }
    iStack_270 = (**(code **)(*(int *)(iVar3 + 0x14) + 0x14))(iVar3 + 0x14,bVar1,auStack_260);
    iStack_268 = param_2[2];
    piVar8 = &iStack_270;
    uStack_26c = (uint)bVar1;
    piStack_264 = param_2;
  }
  iVar3 = *param_3;
  piVar9 = param_3;
  if (*(int *)(iVar3 + 0xc) == 0x17) {
    bVar1 = param_6[8];
    uVar7 = bVar1 + 1;
    bVar2 = param_6[(uint)bVar1 * 2];
    if (uVar7 < (uint)param_6[9] + (uint)bVar1) {
      pbVar6 = param_6 + uVar7 * 2;
      do {
        if ((uint)*pbVar6 != (uint)bVar2) {
LAB_82d5bb2c:
          *(undefined1 *)(param_1 + 0x10) = 1;
          return 0xffffffffffffffff;
        }
        uVar7 = uVar7 + 1;
        pbVar6 = pbVar6 + 2;
      } while ((int)uVar7 < (int)((uint)param_6[9] + (uint)bVar1));
    }
    iStack_280 = (**(code **)(*(int *)(iVar3 + 0x14) + 0x14))(iVar3 + 0x14,bVar2,auStack_260);
    iStack_278 = param_3[2];
    piVar9 = &iStack_280;
    uStack_27c = (uint)bVar2;
    piStack_274 = param_3;
  }
  uVar4 = (**(code **)(**(int **)(param_1 + 0xc) + 0xc))
                    (*(int **)(param_1 + 0xc),piVar8,piVar9,param_4,param_5,param_6,param_7);
  return uVar4;
}
