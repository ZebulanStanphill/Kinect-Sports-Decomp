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

extern int fn_829646C8();
extern int fn_829647E8();

/* WARNING: Inlined function: __savegprlr_21 */

ulonglong fn_8294BB48(int param_1)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  bool bVar5;
  ulonglong uVar6;
  uint uVar7;
  int iVar8;
  ulonglong uVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  uint uVar13;
  longlong lVar14;
  int iVar15;
  
  uVar1 = **(uint **)(param_1 + 0x104);
  uVar6 = (ulonglong)uVar1 & 0xfffff;
  if ((uVar1 & 0xfff00000) == 0x20800000) {
    bVar5 = false;
    uVar13 = 0;
    lVar14 = 0;
    do {
      uVar9 = 0;
      if ((uVar1 & 0xfffff) != 0) {
        iVar10 = 0;
        do {
          iVar12 = *(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x104) + 0x10) + iVar10) * 4 +
                           *(int *)(param_1 + 0x14));
          iVar15 = *(int *)(*(int *)((int)((lVar14 + uVar9 & 0xffffffff) << 2) +
                                    *(int *)(*(int *)(param_1 + 0x104) + 8)) * 4 +
                           *(int *)(param_1 + 0x14));
          if ((((*(int *)(iVar15 + 4) != *(int *)(iVar12 + 4)) ||
               (*(int *)(iVar15 + 8) != *(int *)(iVar12 + 8))) ||
              (*(int *)(iVar15 + 0xc) != *(int *)(iVar12 + 0xc))) ||
             (*(int *)(iVar15 + 0x10) != *(int *)(iVar12 + 0x10))) break;
          uVar9 = uVar9 + 1;
          iVar10 = iVar10 + 4;
        } while ((uVar9 & 0xffffffff) < uVar6);
      }
      if ((uVar9 & 0xffffffff) != uVar6) {
        uVar7 = (uint)uVar6;
        uVar7 = fn_829646C8(param_1,uVar7 | 0x10000000,uVar7,uVar7);
        if (uVar7 == 0xffffffff) {
          return 0xffffffff8007000e;
        }
        iVar12 = uVar7 * 4;
        uVar9 = 0;
        iVar10 = *(int *)(iVar12 + *(int *)(param_1 + 0x18));
        if ((uVar1 & 0xfffff) != 0) {
          iVar15 = 0;
          do {
            iVar4 = (int)((lVar14 + uVar9 & 0xffffffff) << 2);
            *(undefined4 *)(iVar15 + *(int *)(iVar10 + 8)) =
                 *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x104) + 8) + iVar4);
            iVar8 = fn_829647E8(param_1,*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x104) + 0x10)
                                                         + iVar15) * 4 + *(int *)(param_1 + 0x14)));
            *(int *)(*(int *)(*(int *)(param_1 + 0x104) + 8) + iVar4) = iVar8;
            *(int *)(*(int *)(iVar10 + 0x10) + iVar15) = iVar8;
            if (*(int *)(*(int *)(iVar10 + 0x10) + iVar15) == -1) {
              return 0xffffffff8007000e;
            }
            uVar9 = uVar9 + 1;
            *(undefined4 *)
             (*(int *)(*(int *)(*(int *)(iVar10 + 0x10) + iVar15) * 4 + *(int *)(param_1 + 0x14)) +
             0x14) = *(undefined4 *)
                      (*(int *)(*(int *)(iVar15 + *(int *)(iVar10 + 8)) * 4 +
                               *(int *)(param_1 + 0x14)) + 0x14);
            piVar2 = (int *)(*(int *)(iVar10 + 0x10) + iVar15);
            piVar3 = (int *)(iVar15 + *(int *)(iVar10 + 8));
            iVar15 = iVar15 + 4;
            *(undefined4 *)(*(int *)(*piVar2 * 4 + *(int *)(param_1 + 0x14)) + 0x18) =
                 *(undefined4 *)(*(int *)(*piVar3 * 4 + *(int *)(param_1 + 0x14)) + 0x18);
          } while ((uVar9 & 0xffffffff) < uVar6);
        }
        while ((*(uint *)(param_1 + 0x100) < uVar7 ||
               ((uVar7 != 0 &&
                ((**(uint **)(iVar12 + *(int *)(param_1 + 0x18) + -4) & 0xfff00000) == 0x20800000)))
               )) {
          uVar7 = uVar7 - 1;
          puVar11 = (undefined4 *)(iVar12 + *(int *)(param_1 + 0x18));
          iVar12 = iVar12 + -4;
          *puVar11 = puVar11[-1];
        }
        bVar5 = true;
        *(int *)(uVar7 * 4 + *(int *)(param_1 + 0x18)) = iVar10;
        *(int *)(param_1 + 0x100) = *(int *)(param_1 + 0x100) + 1;
      }
      uVar13 = uVar13 + 1;
      lVar14 = lVar14 + uVar6;
    } while (uVar13 < 2);
    uVar6 = (ulonglong)!bVar5;
  }
  else {
    uVar6 = 1;
  }
  return uVar6;
}
