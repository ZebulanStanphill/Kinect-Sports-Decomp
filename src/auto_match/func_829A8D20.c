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

extern int trapWord();

/* WARNING: Inlined function: __savegprlr_22 */

undefined8 fn_829A8D20(int *param_1,uint *param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined8 uVar5;
  int iVar6;
  uint uVar7;
  longlong lVar8;
  uint uVar9;
  ulonglong uVar10;
  longlong lVar11;
  uint uVar12;
  uint auStack_f0 [20];
  uint auStack_a0 [18];
  
  if (param_2 == (uint *)0x0) {
LAB_829a8d40:
    uVar5 = 1;
  }
  else {
    uVar7 = *param_2;
    uVar9 = uVar7 & 0xfff00000;
    if (((uVar7 & 0xfff00000) != 0) && (uVar9 != 0x20700000)) {
      uVar3 = (ulonglong)uVar7 & 0xfffff;
      uVar10 = param_2[1] / uVar3;
      trapWord(6,uVar3,0);
      if ((uVar9 == 0x70500000) || ((uVar9 == 0x70600000 || (uVar9 == 0x70700000)))) {
        uVar10 = 2;
      }
      if (1 < uVar10) {
        iVar1 = param_1[0x20];
        iVar6 = param_1[0x22];
        iVar2 = param_1[0x1f];
        auStack_f0[iVar1] = 0;
        auStack_f0[iVar6] = 0;
        auStack_a0[iVar1] = 1;
        uVar9 = 0;
        auStack_a0[iVar6] = 3;
        uVar12 = 0;
        auStack_f0[iVar2] = 0;
        auStack_a0[iVar2] = 1;
        if (uVar10 != 0) {
          lVar4 = ((ulonglong)uVar7 & 0xfffff) * 4;
          lVar11 = 0;
          do {
            iVar1 = *(int *)(*(int *)((int)lVar11 + param_2[2]) * 4 + param_1[5]);
            uVar7 = *(uint *)(*(int *)(*(int *)(iVar1 + 4) * 4 + param_1[4]) + 4);
            if (((uVar7 & 0x200) == 0) || ((uVar7 & 0x80) != 0)) {
              if ((uVar7 & 0x80) == 0) {
                if ((((uVar7 & 0x10) == 0) || ((uVar7 & 0x200) != 0)) ||
                   (iVar6 = (**(code **)(*param_1 + 0x70))(param_1,*(undefined4 *)(iVar1 + 0x6c)),
                   iVar6 == 0xffff)) {
                  iVar6 = param_1[0x22];
                }
                else {
                  iVar6 = param_1[0x20];
                }
              }
              else {
                iVar6 = param_1[0x25];
              }
            }
            else {
              iVar6 = param_1[0x1f];
            }
            uVar7 = 0;
            if (uVar12 != 0) {
              lVar8 = 0;
              do {
                iVar2 = *(int *)(*(int *)((int)lVar8 + param_2[2]) * 4 + param_1[5]);
                if (((*(int *)(iVar1 + 4) == *(int *)(iVar2 + 4)) &&
                    (*(int *)(iVar1 + 8) == *(int *)(iVar2 + 8))) &&
                   (*(int *)(iVar1 + 0xc) == *(int *)(iVar2 + 0xc))) break;
                uVar7 = uVar7 + 1;
                lVar8 = lVar4 + lVar8;
              } while (uVar7 < uVar12);
            }
            if (uVar7 == uVar12) {
              uVar7 = auStack_f0[iVar6];
              auStack_f0[iVar6] = uVar7 + 1;
              if (uVar7 + 1 <= auStack_a0[iVar6]) goto LAB_829a8f28;
LAB_829a8f68:
              if (param_3 != (uint *)0x0) {
                *param_3 = uVar12;
              }
              goto LAB_829a8d40;
            }
LAB_829a8f28:
            if (((0x1ff < *(ushort *)((int)param_1 + 0xca)) && (param_1[0x1f] == iVar6)) &&
               (uVar9 = uVar9 + 1, 2 < uVar9)) goto LAB_829a8f68;
            uVar12 = uVar12 + 1;
            lVar11 = lVar4 + lVar11;
          } while (uVar12 < uVar10);
        }
      }
    }
    uVar5 = 0;
  }
  return uVar5;
}
