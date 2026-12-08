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

extern void fn_82CE5410();
extern int fn_83082030();

/* WARNING: Inlined function: __savegprlr_20 */

void fn_82D8F980(int *param_1,undefined4 *param_2,int *param_3,int param_4,int *param_5)

{
  ushort uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int *piVar13;
  ulonglong uVar14;
  int iVar15;
  int *piVar16;
  ulonglong uVar17;
  int *apiStack_70 [2];
  
  uVar2 = *(uint *)(param_4 + 4);
  uVar14 = (ulonglong)uVar2;
  piVar16 = param_1;
  fn_82CE5410();
  piVar3 = (int *)*piVar16;
  uVar8 = uVar2 * 4 + 0x7f & 0xffffff80;
  *piVar16 = uVar8 + (int)piVar3;
  fn_82CE5410();
  apiStack_70[0] = (int *)*piVar16;
  *piVar16 = uVar8 + (int)apiStack_70[0];
  if (0 < (int)uVar2) {
    iVar6 = 0;
    uVar17 = uVar14;
    do {
      *(undefined4 *)(iVar6 + (int)apiStack_70[0]) = 0;
      *(undefined4 *)(iVar6 + (int)piVar3) = 0;
      iVar6 = iVar6 + 4;
      uVar17 = uVar17 - 1;
    } while (uVar17 != 0);
  }
  if (*(char *)((int)param_1 + 0xd5) == '\0') {
    iVar6 = 0;
    if (0 < param_3[1]) {
      iVar15 = 0;
      do {
        iVar9 = *(int *)(iVar15 + *param_3);
        iVar7 = *(int *)(*(int *)*param_2 + iVar15);
        apiStack_70[0][iVar7] = 1;
        uVar1 = *(ushort *)(iVar9 + 0xb0);
        uVar8 = (uint)uVar1;
        if (uVar1 == 0) {
          uVar8 = 1;
        }
        iVar6 = iVar6 + 1;
        iVar15 = iVar15 + 4;
        piVar3[iVar7] = piVar3[iVar7] + uVar8;
      } while (iVar6 < param_3[1]);
    }
  }
  else {
    iVar6 = 0;
    if (0 < param_3[1]) {
      iVar15 = 0;
      do {
        iVar9 = *(int *)(iVar15 + *param_3);
        uVar1 = *(ushort *)(iVar9 + 0xec);
        uVar8 = (uint)uVar1;
        iVar7 = *(int *)(*(int *)*param_2 + iVar15);
        if ((uint)*(byte *)((int)param_1 + 0x306) == (int)(uint)uVar1 >> 0xe) {
          uVar8 = (int)(uint)uVar1 >> 7;
        }
        uVar1 = *(ushort *)(iVar9 + 0xea);
        uVar11 = (uint)uVar1;
        if ((uint)*(byte *)((int)param_1 + 0x305) == (int)(uint)uVar1 >> 0xe) {
          uVar11 = (int)(uint)uVar1 >> 7;
        }
        uVar12 = uVar8 & 0x7f;
        if ((uVar8 & 0x7f) < (uVar11 & 0x7f)) {
          uVar12 = uVar11 & 0x7f;
        }
        if (uVar12 < 6) {
          apiStack_70[0][iVar7] = 1;
        }
        uVar8 = (uint)*(ushort *)(iVar9 + 0xb0);
        if (*(ushort *)(iVar9 + 0xb0) == 0) {
          uVar8 = 1;
        }
        iVar6 = iVar6 + 1;
        iVar15 = iVar15 + 4;
        piVar3[iVar7] = piVar3[iVar7] + uVar8;
      } while (iVar6 < param_3[1]);
    }
  }
  if (0 < (int)uVar2) {
    iVar6 = 0;
    uVar17 = uVar14;
    do {
      if (*(int *)(iVar6 + (int)apiStack_70[0]) == 0) {
        *(undefined4 *)(iVar6 + (int)piVar3) = 0xffffffff;
      }
      iVar6 = iVar6 + 4;
      uVar17 = uVar17 - 1;
    } while (uVar17 != 0);
  }
  iVar6 = 0;
  if (0 < (int)uVar2) {
    iVar15 = 1;
    piVar16 = piVar3;
    piVar5 = apiStack_70[0];
    do {
      iVar9 = *piVar16;
      iVar7 = iVar6;
      if (iVar9 != -2) {
        iVar7 = iVar6 + 1;
        *(undefined1 *)(*param_5 + iVar6) = 0;
        *piVar5 = iVar6;
        if ((-1 < iVar9) && (iVar15 < (int)uVar2)) {
          iVar4 = iVar15;
          piVar13 = piVar16;
          do {
            piVar13 = piVar13 + 1;
            if (param_1[0x2d] <= iVar9 + 10) break;
            if ((-1 < *piVar13) && (iVar10 = *piVar13 + iVar9, iVar10 < param_1[0x2d])) {
              *(undefined1 *)(*param_5 + iVar6) = 1;
              *(int *)(((int)apiStack_70[0] - (int)piVar3) + (int)piVar13) = iVar6;
              *piVar13 = -2;
              iVar9 = iVar10;
            }
            iVar4 = iVar4 + 1;
          } while (iVar4 < (int)uVar2);
        }
      }
      iVar6 = iVar7;
      piVar16 = piVar16 + 1;
      piVar5 = piVar5 + 1;
      iVar15 = iVar15 + 1;
      uVar14 = uVar14 - 1;
    } while (uVar14 != 0);
  }
  piVar5 = (int *)fn_83082030(param_2,apiStack_70,iVar6,param_4);
  piVar16 = apiStack_70[0];
  fn_82CE5410();
  *piVar5 = (int)piVar16;
  fn_82CE5410();
  *piVar5 = (int)piVar3;
  return;
}
