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

/* WARNING: Inlined function: __savegprlr_19 */

undefined8 fn_82C05CF8(int *param_1,longlong param_2,ulonglong param_3,uint *param_4)

{
  int iVar1;
  int *piVar2;
  longlong lVar3;
  int iVar7;
  undefined8 uVar4;
  longlong lVar5;
  longlong lVar6;
  void *pvVar8;
  void *pvVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  undefined8 uVar13;
  ulonglong uVar14;
  uint uVar15;
  int *piVar16;
  uint auStack_80 [4];
  
  param_1[0xc] = 0;
  *param_4 = 0;
  uVar10 = *(ulonglong *)(param_1 + 0x16);
  uVar12 = *(ulonglong *)(param_1 + 0x10);
  uVar11 = *(ulonglong *)(param_1 + 0xe);
  uVar13 = 0;
  if (uVar10 < uVar11 + uVar12) {
    uVar14 = param_3;
    if ((uVar11 - uVar10) + uVar12 < (param_3 & 0xffffffff)) {
      uVar14 = ((uVar11 & 0xffffffff) - (uVar10 & 0xffffffff)) + (uVar12 & 0xffffffff);
    }
    if ((uVar14 & 0xffffffff) != 0) {
LAB_82c05d88:
      if (*(ulonglong *)(param_1 + 0x16) <
          (ulonglong)(*(longlong *)(param_1 + 0x10) + *(longlong *)(param_1 + 0xe))) {
        param_1[0x1c] = 0;
        param_1[0x20] = param_1[0x21];
        if (param_1[0x1b] != 0) {
          do {
            uVar11 = *(ulonglong *)(param_1 + 0x16);
            uVar10 = (**(code **)(*(int *)param_1[0x20] + 0x40))();
            if (uVar10 <= uVar11) {
              uVar11 = *(ulonglong *)(param_1 + 0x16);
              lVar3 = (**(code **)(*(int *)param_1[0x20] + 0x40))();
              if (uVar11 < lVar3 + (ulonglong)(uint)param_1[0x1a]) break;
            }
            if (uVar11 < *(ulonglong *)(param_1 + 0x12)) {
              iVar7 = *(int *)(param_1[0x20] + 4);
            }
            else {
              iVar7 = *(int *)(param_1[0x20] + 8);
            }
            iVar1 = param_1[0x1c];
            param_1[0x20] = iVar7;
            param_1[0x1c] = iVar1 + 1U;
          } while (iVar1 + 1U < (uint)param_1[0x1b]);
        }
        if ((uint)param_1[0x1b] <= (uint)param_1[0x1c]) {
          uVar13 = (**(code **)(*param_1 + 0x7c))(param_1);
          if ((((int)uVar13 < 0) ||
              (uVar13 = (**(code **)(*param_1 + 0x78))(param_1), (int)uVar13 < 0)) ||
             (param_1[0xc] != 0)) goto LAB_82c0621c;
LAB_82c0620c:
          if ((uVar14 & 0xffffffff) == 0) goto LAB_82c0621c;
          goto LAB_82c05d88;
        }
        iVar7 = (**(code **)(*(int *)param_1[0x20] + 0x38))();
        if (iVar7 != 0) goto LAB_82c06218;
        param_1[0x21] = param_1[0x20];
        uVar4 = (**(code **)(*(int *)param_1[0x20] + 0x40))();
        piVar16 = (int *)param_1[0x20];
        uVar15 = 0;
        *(undefined8 *)(param_1 + 0x12) = uVar4;
        if (param_1[0x1b] != 1) {
          do {
            lVar3 = (**(code **)(*piVar16 + 0x40))(piVar16);
            piVar16 = (int *)piVar16[2];
            piVar2 = (int *)param_1[0x20];
            uVar10 = (**(code **)(*piVar16 + 0x48))(piVar16);
            uVar11 = (**(code **)(*piVar2 + 0x48))(piVar2);
            if (uVar10 <= uVar11) {
              piVar2 = (int *)param_1[0x20];
              lVar5 = (**(code **)(*piVar16 + 0x48))(piVar16);
              lVar6 = (**(code **)(*piVar2 + 0x48))(piVar2);
              if ((ulonglong)(lVar6 - lVar5) < (ulonglong)(uint)param_1[0x1d]) break;
              pvVar8 = (void *)(**(code **)(*piVar16 + 0x30))(piVar16);
              iVar7 = fn_82A29AC0(param_1[0xb],pvVar8,auStack_80,1);
              if (iVar7 == 0) {
                fn_82A1F470();
                uVar13 = (**(code **)(*param_1 + 0x20))(param_1);
                break;
              }
              uVar10 = (ulonglong)(uint)param_1[0x1a] + lVar3;
              if (*(longlong *)(param_1 + 0x10) + *(ulonglong *)(param_1 + 0xe) <= uVar10) {
                if ((param_1[0x1e] & 8U) == 0) break;
                uVar10 = *(ulonglong *)(param_1 + 0xe) & 0xfffffffffffff800;
              }
              (**(code **)(*piVar16 + 0x34))(piVar16,0);
              (**(code **)(*piVar16 + 0x3c))(piVar16,uVar10);
              *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 1;
              (**(code **)(*piVar16 + 0x44))(piVar16);
              *(int *)((int)pvVar8 + 8) = (int)uVar10;
              *(int *)((int)pvVar8 + 0xc) = (int)(uVar10 >> 0x20);
              pvVar9 = (void *)(**(code **)(*piVar16 + 0x28))(piVar16);
              iVar7 = fn_82A2A108((void *)param_1[0xb],pvVar9,param_1[0x1a],(void *)0x0,pvVar8);
              if (iVar7 == 0) {
                iVar7 = fn_82A1F470();
                if (iVar7 == 0x26) {
                  (**(code **)(*piVar16 + 0x34))(piVar16,1);
                }
                else if (iVar7 != 0x3e5) {
                  uVar13 = (**(code **)(*param_1 + 0x20))(param_1);
                  (**(code **)(*piVar16 + 0x34))(piVar16,1);
                  break;
                }
              }
            }
            uVar15 = uVar15 + 1;
          } while (uVar15 < param_1[0x1b] - 1U);
        }
        if ((int)uVar13 < 0) goto LAB_82c0621c;
        pvVar8 = (void *)(**(code **)(*(int *)param_1[0x20] + 0x30))();
        lVar3 = (**(code **)(*(int *)param_1[0x20] + 0x28))((int *)param_1[0x20]);
        auStack_80[0] = 0;
        iVar7 = fn_82A29AC0(param_1[0xb],pvVar8,auStack_80,1);
        if ((iVar7 == 0) && (iVar7 = fn_82A1F470(), iVar7 != 0x26)) {
          uVar13 = (**(code **)(*param_1 + 0x20))(param_1);
        }
        uVar11 = (*(ulonglong *)(param_1 + 0x16) & 0xffffffff) -
                 (*(ulonglong *)(param_1 + 0x12) & 0xffffffff);
        uVar10 = (uint)param_1[0x1a] - uVar11;
        if ((uVar14 & 0xffffffff) < ((uint)param_1[0x1a] - uVar11 & 0xffffffff)) {
          uVar10 = uVar14;
        }
        if (((uVar11 & 0xffffffff) <= (ulonglong)auStack_80[0]) &&
           (uVar12 = auStack_80[0] - uVar11, uVar12 != 0)) {
          if ((uVar12 & 0xffffffff) < (uVar10 & 0xffffffff)) {
            uVar10 = uVar12;
          }
          memcpy((ulonglong)*param_4 + param_2,uVar11 + lVar3,uVar10);
          uVar14 = uVar14 - uVar10;
          *(ulonglong *)(param_1 + 0x16) = (uVar10 & 0xffffffff) + *(longlong *)(param_1 + 0x16);
          *param_4 = *param_4 + (int)uVar10;
          if (-1 < (int)uVar13) goto LAB_82c0620c;
          goto LAB_82c0621c;
        }
      }
LAB_82c06218:
      param_1[0xc] = 1;
    }
LAB_82c0621c:
    if (((ulonglong)*param_4 < (param_3 & 0xffffffff)) || ((int)uVar13 < 0)) {
      param_1[0xc] = 1;
    }
  }
  else {
    uVar13 = 0;
    param_1[0xc] = 1;
  }
  return uVar13;
}
