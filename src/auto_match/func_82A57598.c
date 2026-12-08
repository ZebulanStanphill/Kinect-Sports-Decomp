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

extern int LZCOUNT();
extern int fn_82A573F0();
extern int fn_82A6B020();
extern int memset();

/* WARNING: Inlined function: __savegprlr_19 */

undefined8
fn_82A57598(int *param_1,int param_2,uint *param_3,ulonglong param_4,ulonglong param_5,int *param_6,
           longlong *param_7,int *param_8)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  uint uVar9;
  ushort uVar11;
  int iVar10;
  ulonglong uVar8;
  ulonglong uVar12;
  ushort *in_stack_00000054;
  ushort auStack_80 [8];
  
  uVar9 = 0;
  if (param_1 != (int *)0x0) {
    iVar2 = *param_1;
    if (((iVar2 != 0) && (param_3 != (uint *)0x0)) &&
       ((param_2 == 0 || ((param_4 & 0xffffffff) != 0)))) {
      if (param_1[0xad] == 3) {
        uVar3 = param_1[0xaf];
        auStack_80[0] = (ushort)param_2;
        if (in_stack_00000054 != (ushort *)0x0) {
          if ((*in_stack_00000054 & 0x200) == 0) {
            param_1[0x67] = 0;
          }
          else {
            param_1[0x67] = 1;
          }
        }
        if (param_1[0x68] != 0) {
          param_1[0x67] = 1;
        }
        if (in_stack_00000054 == (ushort *)0x0) {
          uVar11 = 0;
        }
        else {
          uVar11 = in_stack_00000054[0xc];
        }
        iVar4 = param_1[0x30];
        param_1[0xad] = 0;
        memset(iVar4,0,(ulonglong)*(ushort *)(iVar2 + 0x22) << 2);
        uVar1 = 0;
        if (*(short *)(iVar2 + 0x22) != 0) {
          iVar10 = 0;
          iVar5 = 0;
          do {
            iVar6 = iVar10 * *(int *)(iVar2 + 0x58);
            iVar10 = (int)(short)((short)iVar10 + 1);
            *(int *)(iVar5 + iVar4) = iVar6 + (int)param_4;
            uVar1 = *(ushort *)(iVar2 + 0x22);
            iVar5 = iVar10 << 2;
          } while (iVar10 < (int)(uint)uVar1);
        }
        iVar5 = param_1[8];
        if (((iVar5 == 2) || (iVar5 == 4)) || (iVar5 == 8)) {
          uVar12 = param_5;
          if ((*(int *)(*param_1 + 0x1c4) != param_1[0x54]) &&
             (uVar8 = ((longlong)param_1[0x52] * (longlong)(int)param_5 & 0xffffffffU) /
                      (ulonglong)(uint)param_1[0x53], uVar8 <= (param_5 & 0xffffffff))) {
            uVar12 = uVar8;
          }
          if (param_1[0x6a] == 1) {
            uVar8 = ((longlong)(int)(uint)uVar1 * (longlong)(int)uVar12 & 0xffffffffU) / 6;
          }
          else {
            uVar8 = ((longlong)(int)(uint)uVar1 * (longlong)(int)uVar12 & 0xffffffffU) /
                    (ulonglong)(uint)param_1[0x5a];
          }
          if (uVar8 <= (uVar12 & 0xffffffff)) {
            uVar12 = uVar8;
          }
          uVar7 = fn_82A6B020(iVar2,param_1,auStack_80,iVar4,uVar12,uVar1,param_1[0xb1]);
          if (-1 < (int)uVar7) {
            uVar12 = (ulonglong)auStack_80[0];
            uVar7 = fn_82A573F0(param_1,auStack_80,param_4,param_5,uVar11);
            if (-1 < (int)uVar7) {
              uVar9 = (uint)auStack_80[0];
              if (param_6 != (int *)0x0) {
                *param_6 = param_1[0x5c] * param_1[0x5a] * (uint)auStack_80[0];
              }
              if (param_7 != (longlong *)0x0) {
                *param_7 = (*(longlong *)(param_1 + 0x2e) * 10000000) / (longlong)param_1[0x54];
              }
              param_1[0xaf] = (int)(uVar3 - uVar12);
              *(ulonglong *)(param_1 + 0x2e) =
                   (ulonglong)auStack_80[0] + *(longlong *)(param_1 + 0x2e);
              param_1[0xad] = (-(uint)(uVar3 - uVar12 != 0) & 1) + 2;
              goto LAB_82a5783c;
            }
          }
          uVar9 = (uint)auStack_80[0];
        }
        else {
          uVar9 = 0;
          uVar7 = 0xffffffff80004005;
        }
      }
      else {
        uVar7 = 0xffffffff8004000a;
      }
      goto LAB_82a5783c;
    }
  }
  uVar7 = 0xffffffff80070057;
LAB_82a5783c:
  if (param_3 != (uint *)0x0) {
    *param_3 = uVar9;
  }
  if (((param_1[0xb0] != 0) && (param_1[0xae] != 0)) && (param_1[0xad] == 2)) {
    param_1[0xad] = ((uint)LZCOUNT(param_1[0x38]) >> 5 ^ 1) + 1;
  }
  if (param_8 != (int *)0x0) {
    *param_8 = param_1[0xad];
  }
  return uVar7;
}
