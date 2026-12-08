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

extern int memset();
extern int trapWord();

/* WARNING: Inlined function: __savegprlr_28 */

undefined8 fn_82C47D90(int param_1,int param_2,uint *param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  ulonglong uVar10;
  
  *(int *)(param_1 + 0x55b4) = param_2;
  uVar4 = 0;
  if (param_2 == 0) {
    **(undefined4 **)(param_1 + 0x55b8) = 0;
    *(undefined4 *)(param_1 + 0x55bc) = 1;
    memset(*(undefined4 *)(param_1 + 0x55b8),0,*(int *)(param_1 + 0x55dc) << 2);
    memset(*(undefined4 *)(param_1 + 0x55c4),0,*(int *)(param_1 + 0x55dc) << 2);
    memset(*(undefined4 *)(param_1 + 0x55d4),0,*(int *)(param_1 + 0x55dc) << 2);
    *(undefined4 *)(param_1 + 0x55d8) = 0;
    *(undefined4 *)(param_1 + 0x55c8) = 0;
    *(undefined4 *)(param_1 + 0x55cc) = 0;
    *(undefined4 *)(param_1 + 0x55d0) = *(undefined4 *)(param_1 + 0x55d4);
    return 0;
  }
  if (*(uint *)(param_1 + 0x55bc) < (uint)(*(int *)(param_1 + 0xbc) >> 4)) {
    if (*param_3 <= *(uint *)(*(uint *)(param_1 + 0x55bc) * 4 + *(int *)(param_1 + 0x55b8) + -4)) {
      *param_3 = *(uint *)(param_1 + 0x55dc);
    }
    if (*(uint *)(param_1 + 0x55dc) <= *param_3) {
      uVar9 = *(uint *)(param_1 + 0x55bc);
      uVar10 = (ulonglong)uVar9;
      uVar4 = 1;
      if (uVar10 < 3) {
        if (uVar10 == 2) {
          *param_3 = *(int *)(*(int *)(param_1 + 0x55b8) + 4) << 1;
        }
        else {
          uVar8 = *(uint *)(param_1 + 0x55e0);
          uVar1 = *(uint *)(param_1 + 0x55e8);
          if (((ulonglong)uVar1 < (ulonglong)uVar8) && (2 < (int)uVar1)) {
            uVar10 = (ulonglong)uVar8 - 1;
            trapWord(6,uVar10,0);
            uVar8 = (uint)(((longlong)(*(int *)(param_1 + 0x5c) >> 4) * (longlong)(int)(uVar1 - 1) +
                            (ulonglong)(uVar8 >> 1) & 0xffffffff) / (uVar10 & 0xffffffff));
            iVar6 = *(int *)(uVar9 * 4 + *(int *)(param_1 + 0x55b8) + -4);
          }
          else {
            uVar8 = *(uint *)(param_1 + 0x55e4);
            if ((ulonglong)uVar8 < 2) goto LAB_82c47f88;
            trapWord(6,(ulonglong)uVar8,0);
            uVar8 = (uint)(*(int *)(param_1 + 0x5c) >> 4) / uVar8;
            iVar6 = *(int *)(uVar9 * 4 + *(int *)(param_1 + 0x55b8) + -4);
          }
          *param_3 = uVar8 + iVar6;
        }
      }
      else {
        uVar5 = 0;
        iVar6 = 2;
        if (2 < (int)uVar9) {
          iVar7 = 8;
          do {
            iVar3 = iVar7 + *(int *)(param_1 + 0x55b8);
            puVar2 = (uint *)(iVar7 + *(int *)(param_1 + 0x55b8));
            iVar6 = iVar6 + 1;
            iVar7 = iVar7 + 4;
            uVar5 = ((ulonglong)*puVar2 - (ulonglong)*(uint *)(iVar3 + -4)) + uVar5;
          } while (iVar6 < (int)uVar9);
        }
        trapWord(6,uVar10 - 2,0);
        *param_3 = (int)((uVar5 & 0xffffffff) / (uVar10 - 2 & 0xffffffff)) +
                   *(int *)(uVar9 * 4 + *(int *)(param_1 + 0x55b8) + -4);
      }
LAB_82c47f88:
      uVar9 = *(int *)(param_1 + 0x55dc) - 1;
      if (uVar9 < *param_3) {
        if (uVar9 <= *(uint *)(*(int *)(param_1 + 0x55bc) * 4 + *(int *)(param_1 + 0x55b8)))
        goto LAB_82c47e34;
        *param_3 = uVar9;
      }
    }
    *(undefined4 *)(*(int *)(param_1 + 0x55d4) + *param_3 * 4) = 1;
    if (param_5 == 0) {
      *(uint *)(*(int *)(param_1 + 0x55bc) * 4 + *(int *)(param_1 + 0x55b8)) = *param_3;
      *(undefined4 *)(*(int *)(param_1 + 0x55c4) + *(int *)(param_1 + 0x55bc) * 4) = param_4;
    }
    else {
      *(uint *)((*(int *)(param_1 + 0x55bc) + 1) * 4 + *(int *)(param_1 + 0x55b8)) = *param_3;
      *(undefined4 *)((*(int *)(param_1 + 0x55bc) + 1) * 4 + *(int *)(param_1 + 0x55c4)) = param_4;
    }
    *(int *)(param_1 + 0x55bc) = *(int *)(param_1 + 0x55bc) + 1;
    *(int *)(param_1 + 0x55e0) = *(int *)(param_1 + 0x55e0) + 1;
  }
  else {
LAB_82c47e34:
    uVar4 = 1;
  }
  return uVar4;
}
