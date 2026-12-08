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

extern unsigned int fn_82F65350();
extern int memset();
extern int trapWord();

/* WARNING: Inlined function: __savegprlr_25 */

void fn_82E8D470(int param_1)

{
  int iVar1;
  uint uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  int iVar7;
  ulonglong uVar8;
  int iVar9;
  
  memset(*(undefined4 *)(param_1 + 0x6df4),0,*(int *)(param_1 + 0x6df8) << 2);
  *(undefined4 *)(param_1 + 0x6dfc) = 0;
  memset(*(undefined4 *)(param_1 + 0x8dc),0,*(int *)(param_1 + 0x8f4) << 2);
  *(undefined4 *)(param_1 + 0x8d8) = *(undefined4 *)(param_1 + 0x8dc);
  if (*(int *)(param_1 + 0x8e0) != 0) {
    uVar6 = (ulonglong)((*(int *)(param_1 + 0x550) >> 1) + 0xf >> 4);
    uVar8 = uVar6;
    if (*(int *)(param_1 + 0x7b38) == 0) {
      uVar8 = (longlong)(*(int *)(param_1 + 0x550) + 0xf >> 4);
    }
    uVar2 = *(uint *)(param_1 + 0x7930);
    iVar9 = (int)uVar8;
    if (uVar2 == 1) {
      uVar2 = fn_82F65350();
      trapWord(6,uVar8,0);
      trapWord(5,uVar8 & ~((((ulonglong)uVar2 & 0x7fffffff) << 1 | (ulonglong)(uVar2 >> 0x1f)) - 1),
               0xffff);
      uVar4 = ((longlong)(int)uVar2 - (longlong)((int)uVar2 / iVar9) * (longlong)iVar9) + 1;
    }
    else {
      uVar4 = (ulonglong)uVar2;
      if (iVar9 <= (int)uVar2) {
        uVar4 = uVar8;
      }
    }
    iVar7 = 0;
    if (0 < (longlong)(uVar4 - 1)) {
      do {
        uVar2 = fn_82F65350();
        trapWord(6,uVar8,0);
        uVar3 = (longlong)(int)uVar2 - (longlong)((int)uVar2 / iVar9) * (longlong)iVar9;
        trapWord(5,uVar8 & ~((((ulonglong)uVar2 & 0x7fffffff) << 1 | (ulonglong)(uVar2 >> 0x1f)) - 1
                            ),0xffff);
        if (0 < (longlong)uVar3) {
          iVar1 = (int)((uVar3 & 0xffffffff) << 2);
          if (*(int *)(iVar1 + *(int *)(param_1 + 0x8dc)) == 0) {
            iVar7 = iVar7 + 1;
            *(undefined4 *)(iVar1 + *(int *)(param_1 + 0x8dc)) = 1;
          }
        }
      } while (iVar7 < (int)(uVar4 - 1));
    }
    if (*(int *)(param_1 + 0x7b38) != 0) {
      uVar2 = *(uint *)(param_1 + 0x7930);
      if (uVar2 == 1) {
        uVar2 = fn_82F65350();
        trapWord(6,uVar8,0);
        trapWord(5,uVar8 & ~((((ulonglong)uVar2 & 0x7fffffff) << 1 | (ulonglong)(uVar2 >> 0x1f)) - 1
                            ),0xffff);
        uVar4 = ((longlong)(int)uVar2 - (longlong)((int)uVar2 / iVar9) * (longlong)iVar9) + 1;
      }
      else {
        uVar4 = (ulonglong)uVar2;
        if (iVar9 <= (int)uVar2) {
          uVar4 = uVar8;
        }
      }
      iVar7 = 0;
      if (0 < (longlong)(uVar4 - 1)) {
        do {
          uVar2 = fn_82F65350();
          trapWord(6,uVar8,0);
          lVar5 = (longlong)(int)uVar2 - (longlong)((int)uVar2 / iVar9) * (longlong)iVar9;
          trapWord(5,uVar8 & ~((((ulonglong)uVar2 & 0x7fffffff) << 1 | (ulonglong)(uVar2 >> 0x1f)) -
                              1),0xffff);
          if (0 < lVar5) {
            iVar1 = (int)((lVar5 + uVar6 & 0xffffffff) << 2);
            if (*(int *)(iVar1 + *(int *)(param_1 + 0x8dc)) == 0) {
              iVar7 = iVar7 + 1;
              *(undefined4 *)(iVar1 + *(int *)(param_1 + 0x8dc)) = 1;
            }
          }
        } while (iVar7 < (int)(uVar4 - 1));
      }
    }
  }
  memset(*(undefined4 *)(param_1 + 0x8e4),0,*(int *)(param_1 + 0x8f4) << 2);
  *(undefined4 *)(param_1 + 0x8f0) = 0;
  *(undefined4 *)(param_1 + 0x8f8) = 0;
  *(undefined4 *)(param_1 + 0x8fc) = 1;
  return;
}
