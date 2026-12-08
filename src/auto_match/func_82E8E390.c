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

extern int fn_82E83E90();
extern int fn_82E89640();
extern void fn_82E8D780();
extern int fn_82F02A98();
extern void fn_82F03028();
extern int fn_82F03248();
extern int fn_82F03E00();
extern int fn_82F07248();
extern int fn_82F0F9A0();
extern void fn_82F1DDA0();
extern unsigned int fn_82F65350();
extern int memset();

/* WARNING: Inlined function: __savegprlr_26 */

void fn_82E8E390(void *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  longlong lVar10;
  
  fn_82E8D780(param_1);
  fn_82E83E90();
  if ((*(int *)((int)param_1 + 0x62c) == 0) || (uVar7 = 1, *(int *)((int)param_1 + 0x588) < 7)) {
    uVar7 = 0;
  }
  *(undefined4 *)((int)param_1 + 0x630) = uVar7;
  fn_82F1DDA0((int)param_1,*(int *)((int)param_1 + 0x588));
  if ((*(int *)((int)param_1 + 0xa0c) != 0) && (*(int *)((int)param_1 + 0x978) != 0)) {
    fn_82F07248(param_1);
  }
  if (*(int *)((int)param_1 + 0x7b38) == 0) {
    *(undefined4 *)((int)param_1 + 0xa44) = 0;
  }
  else if (*(int *)((int)param_1 + 0x6de4) == 0) {
    *(undefined4 *)((int)param_1 + 0xa48) = 0;
  }
  else {
    *(undefined4 *)((int)param_1 + 0xa4c) = 0;
  }
  if ((*(int *)((int)param_1 + 0x1a74) != 0) && (*(int *)((int)param_1 + 0x64c) != 0)) {
    uVar4 = fn_82F65350();
    *(undefined4 *)((int)param_1 + 0x1c2c) = 0;
    *(uint *)((int)param_1 + 0x10) = uVar4 & 3;
    fn_82F03028((int)param_1);
    fn_82F02A98(param_1,*(undefined4 *)((int)param_1 + 0x10));
    fn_82F03248(param_1);
    fn_82F03E00(param_1);
  }
  if ((*(int *)((int)param_1 + 0x6d54) != 0) && (*(int *)((int)param_1 + 0x7b38) == 0)) {
    if (*(int *)((int)param_1 + 0x924) == 7) {
      *(undefined4 *)((int)param_1 + 0x924) = 2;
    }
    if ((*(int *)((int)param_1 + 0x924) == 0) || (*(int *)((int)param_1 + 0x924) == 2)) {
      uVar4 = 0;
      if (*(int *)((int)param_1 + 0x2d8) != 0) {
        iVar8 = 0;
        do {
          uVar4 = uVar4 + 1;
          *(undefined4 *)(iVar8 + *(int *)((int)param_1 + 0x1e54) + 0x54) = 3;
          *(undefined4 *)(iVar8 + *(int *)((int)param_1 + 0x1e54) + 0x7c) = 0;
          iVar8 = iVar8 + 0x114;
        } while (uVar4 < *(uint *)((int)param_1 + 0x2d8));
      }
    }
    else {
      uVar4 = 0;
      if (*(int *)((int)param_1 + 0x2d8) != 0) {
        iVar8 = 0;
        do {
          uVar4 = uVar4 + 1;
          *(undefined4 *)(iVar8 + *(int *)((int)param_1 + 0x1e54) + 0x54) = 3;
          *(undefined4 *)(iVar8 + *(int *)((int)param_1 + 0x1e54) + 0x7c) = 1;
          iVar8 = iVar8 + 0x114;
        } while (uVar4 < *(uint *)((int)param_1 + 0x2d8));
      }
    }
  }
  fn_82F0F9A0(param_1,1);
  fn_82E89640(param_1,*(undefined4 *)((int)param_1 + 0x2a0));
  if (*(int *)((int)param_1 + 0x6f90) != 0) {
    *(int *)((int)param_1 + 0x6f94) =
         (int)((*(double *)
                 (*(int *)((int)param_1 + 0x75fc) + *(int *)((int)param_1 + 0x588) * 8 + -8) *
               (double)(longlong)*(int *)((int)param_1 + 0x75f8)) /
              (double)*(uint *)((int)param_1 + 0x2d8));
  }
  if (((5 < *(int *)((int)param_1 + 4)) && (0 < *(int *)((int)param_1 + 0x84c))) &&
     (*(int *)((int)param_1 + 0xaf0) != 4)) {
    if (*(int *)((int)param_1 + 0x7b38) == 0) {
      iVar8 = *(int *)((int)param_1 + 0x990);
      iVar1 = *(int *)((int)param_1 + 0x994);
    }
    else {
      iVar8 = *(int *)((int)param_1 + 0x1ea8);
      iVar1 = *(int *)((int)param_1 + 0x1eac);
    }
    lVar10 = 0;
    if ((*(int *)((int)param_1 + 0x7b38) != 0) && (*(int *)((int)param_1 + 0x6de4) == 1)) {
      lVar10 = ((longlong)*(int *)((int)param_1 + 0x2d4) * (longlong)*(int *)((int)param_1 + 0x2d0)
               & 0x3fffffffU) << 2;
    }
    uVar4 = 0;
    if (*(int *)((int)param_1 + 0x2d4) != 0) {
      do {
        uVar6 = 0;
        if (*(int *)((int)param_1 + 0x2d0) != 0) {
          do {
            uVar5 = ((longlong)(int)*(uint *)((int)param_1 + 0x2d0) * (longlong)(int)uVar4 &
                    0x7fffffffU) * 2 + uVar6;
            uVar6 = uVar6 + 1;
            uVar5 = (uVar5 & 0x7fffffff) * 2 + lVar10;
            iVar2 = (int)((uVar5 & 0xffffffff) << 1);
            iVar3 = (int)((((ulonglong)*(uint *)((int)param_1 + 0x2d0) & 0x7fffffff) * 2 + uVar5 &
                          0xffffffff) << 1);
            *(undefined2 *)(iVar2 + iVar8) = 0x4000;
            *(undefined2 *)(iVar2 + iVar8 + 2) = 0x4000;
            *(undefined2 *)(iVar3 + iVar8) = 0x4000;
            *(undefined2 *)(iVar3 + iVar8 + 2) = 0x4000;
            *(undefined2 *)(iVar2 + iVar1) = 0x4000;
            *(undefined2 *)(iVar2 + iVar1 + 2) = 0x4000;
            *(undefined2 *)(iVar3 + iVar1) = 0x4000;
            *(undefined2 *)(iVar3 + iVar1 + 2) = 0x4000;
          } while ((uVar6 & 0xffffffff) < (ulonglong)*(uint *)((int)param_1 + 0x2d0));
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(uint *)((int)param_1 + 0x2d4));
    }
  }
  if (((0 < *(int *)((int)param_1 + 0x84c)) && (*(int *)((int)param_1 + 0xaf0) != 4)) &&
     (uVar4 = 0, *(int *)((int)param_1 + 0x2d4) != 0)) {
    do {
      uVar9 = 0;
      if (*(int *)((int)param_1 + 0x2d0) != 0) {
        do {
          iVar8 = *(int *)((int)param_1 + 0x2d0) * uVar4 + uVar9;
          uVar9 = uVar9 + 1;
          *(undefined4 *)(iVar8 * 0x114 + *(int *)((int)param_1 + 0x1e6c) + 0x54) = 3;
        } while (uVar9 < *(uint *)((int)param_1 + 0x2d0));
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)((int)param_1 + 0x2d4));
  }
  if (*(int *)((int)param_1 + 0x5c8) != 0) {
    memset(*(undefined4 *)((int)param_1 + 0x5dc),0xff,
           ((longlong)*(int *)((int)param_1 + 0x2d0) * (longlong)*(int *)((int)param_1 + 0x2d4) &
           0x7fffffffU) << 1);
    memset(*(undefined4 *)((int)param_1 + 0x5e0),0xff,
           ((longlong)*(int *)((int)param_1 + 0x2d0) * (longlong)*(int *)((int)param_1 + 0x2d4) &
           0x7fffffffU) << 1);
    memset(*(undefined4 *)((int)param_1 + 0x5e4),0xff,
           ((longlong)*(int *)((int)param_1 + 0x2d0) * (longlong)*(int *)((int)param_1 + 0x2d4) &
           0x7fffffffU) << 1);
  }
  return;
}
