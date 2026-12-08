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

extern int fn_82A1F470();
extern int fn_82A29AC0();
extern int fn_82A2A108();
extern int memcpy();
extern int trapDoubleWordImmediate();

/* WARNING: Inlined function: __savegprlr_21 */

undefined8 fn_82C05878(int *param_1,longlong param_2,ulonglong param_3,uint *param_4)

{
  int *piVar1;
  undefined8 uVar2;
  int iVar3;
  void *pvVar4;
  void *pvVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong lVar11;
  ulonglong uVar12;
  code *pcVar13;
  uint auStack_70 [4];
  
  if ((param_1[0x1e] & 8U) == 0) {
    param_1[0xc] = 0;
    uVar2 = 0;
    *param_4 = 0;
    uVar6 = *(ulonglong *)(param_1 + 0x16);
    uVar9 = *(ulonglong *)(param_1 + 0x10);
    uVar7 = *(ulonglong *)(param_1 + 0xe);
    if (uVar6 < uVar7 + uVar9) {
      uVar12 = param_3;
      if ((uVar7 - uVar6) + uVar9 < (param_3 & 0xffffffff)) {
        uVar12 = ((uVar7 & 0xffffffff) - (uVar6 & 0xffffffff)) + (uVar9 & 0xffffffff);
      }
      if ((uVar12 & 0xffffffff) != 0) {
        while (uVar6 = *(ulonglong *)(param_1 + 0x16),
              uVar6 < (ulonglong)(*(longlong *)(param_1 + 0x10) + *(longlong *)(param_1 + 0xe))) {
          if (((uVar6 < *(ulonglong *)(param_1 + 0x12)) ||
              (*(longlong *)(param_1 + 0x14) + *(ulonglong *)(param_1 + 0x12) <= uVar6)) &&
             ((uVar2 = (**(code **)(*param_1 + 0x7c))(param_1), (int)uVar2 < 0 ||
              ((uVar2 = (**(code **)(*param_1 + 0x78))(param_1), (int)uVar2 < 0 ||
               (param_1[0xc] != 0)))))) goto LAB_82c05cd4;
          uVar9 = (ulonglong)(uint)param_1[0x1c];
          trapDoubleWordImmediate(6,(ulonglong)(uint)param_1[0x1a],0);
          uVar7 = (ulonglong)(*(longlong *)(param_1 + 0x16) - *(longlong *)(param_1 + 0x12)) /
                  (ulonglong)(uint)param_1[0x1a];
          uVar6 = uVar7 & 0xffffffff;
          if (uVar9 < uVar6) {
            uVar10 = 0;
            if (uVar6 != uVar9) {
              do {
                uVar10 = uVar10 + 1;
                param_1[0x20] = *(int *)(param_1[0x20] + 8);
              } while ((uVar10 & 0xffffffff) < (uVar6 - (uint)param_1[0x1c] & 0xffffffff));
            }
          }
          else {
            uVar10 = 0;
            if (uVar9 != uVar6) {
              do {
                uVar10 = uVar10 + 1;
                param_1[0x20] = *(int *)(param_1[0x20] + 4);
              } while ((uVar10 & 0xffffffff) < ((uint)param_1[0x1c] - uVar6 & 0xffffffff));
            }
          }
          iVar3 = (**(code **)(*(int *)param_1[0x20] + 0x38))();
          if (iVar3 != 0) break;
          param_1[0x1c] = (int)uVar7;
          if ((uint)param_1[0x1d] <= uVar6) {
            uVar7 = 0;
            do {
              pvVar4 = (void *)(**(code **)(*(int *)param_1[0x21] + 0x30))();
              iVar3 = fn_82A29AC0(param_1[0xb],pvVar4,auStack_70,1);
              if (iVar3 == 0) {
                fn_82A1F470();
                uVar2 = (**(code **)(*param_1 + 0x20))(param_1);
                break;
              }
              (**(code **)(*(int *)param_1[0x21] + 0x34))((int *)param_1[0x21],0);
              lVar8 = *(longlong *)(param_1 + 0x14);
              lVar11 = *(longlong *)(param_1 + 0x12);
              *(int *)((int)pvVar4 + 8) = (int)(lVar8 + lVar11);
              *(int *)((int)pvVar4 + 0xc) = (int)((ulonglong)(lVar8 + lVar11) >> 0x20);
              pvVar5 = (void *)(**(code **)(*(int *)param_1[0x21] + 0x28))();
              iVar3 = fn_82A2A108((void *)param_1[0xb],pvVar5,param_1[0x1a],(void *)0x0,pvVar4);
              if (iVar3 == 0) {
                iVar3 = fn_82A1F470();
                if (iVar3 == 0x26) {
                  piVar1 = (int *)param_1[0x21];
                  pcVar13 = *(code **)(*piVar1 + 0x34);
                }
                else {
                  if (iVar3 == 0x3e5) goto LAB_82c05b58;
                  uVar2 = (**(code **)(*param_1 + 0x20))(param_1);
                  piVar1 = (int *)param_1[0x21];
                  pcVar13 = *(code **)(*piVar1 + 0x34);
                }
                (*pcVar13)(piVar1,1);
              }
LAB_82c05b58:
              uVar7 = uVar7 + 1;
              *(ulonglong *)(param_1 + 0x12) =
                   (ulonglong)(uint)param_1[0x1a] + *(longlong *)(param_1 + 0x12);
              iVar3 = *(int *)(param_1[0x21] + 8);
              param_1[0x1c] = param_1[0x1c] + -1;
              param_1[0x21] = iVar3;
            } while ((uVar7 & 0xffffffff) <= (uVar6 - (uint)param_1[0x1d] & 0xffffffff));
          }
          if ((int)uVar2 < 0) goto LAB_82c05cd4;
          pvVar4 = (void *)(**(code **)(*(int *)param_1[0x20] + 0x30))();
          lVar8 = (**(code **)(*(int *)param_1[0x20] + 0x28))((int *)param_1[0x20]);
          auStack_70[0] = 0;
          iVar3 = fn_82A29AC0(param_1[0xb],pvVar4,auStack_70,1);
          if ((iVar3 == 0) && (iVar3 = fn_82A1F470(), iVar3 != 0x26)) {
            uVar2 = (**(code **)(*param_1 + 0x20))(param_1);
          }
          uVar7 = ((*(ulonglong *)(param_1 + 0x16) & 0xffffffff) -
                  (longlong)param_1[0x1a] * (longlong)param_1[0x1c]) -
                  (*(ulonglong *)(param_1 + 0x12) & 0xffffffff);
          uVar6 = (uint)param_1[0x1a] - uVar7;
          if ((uVar12 & 0xffffffff) < (uVar6 & 0xffffffff)) {
            uVar6 = uVar12;
          }
          if (((ulonglong)auStack_70[0] < (uVar7 & 0xffffffff)) ||
             (uVar9 = auStack_70[0] - uVar7, uVar9 == 0)) break;
          if ((uVar9 & 0xffffffff) < (uVar6 & 0xffffffff)) {
            uVar6 = uVar9;
          }
          memcpy((ulonglong)*param_4 + param_2,uVar7 + lVar8,uVar6);
          uVar12 = uVar12 - uVar6;
          *(ulonglong *)(param_1 + 0x16) = (uVar6 & 0xffffffff) + *(longlong *)(param_1 + 0x16);
          *param_4 = *param_4 + (int)uVar6;
          if (((int)uVar2 < 0) || ((uVar12 & 0xffffffff) == 0)) goto LAB_82c05cd4;
        }
        param_1[0xc] = 1;
      }
LAB_82c05cd4:
      if (((ulonglong)*param_4 < (param_3 & 0xffffffff)) || ((int)uVar2 < 0)) {
        param_1[0xc] = 1;
      }
    }
    else {
      uVar2 = 0;
      param_1[0xc] = 1;
    }
  }
  else {
    uVar2 = (**(code **)(*param_1 + 0x80))();
  }
  return uVar2;
}
