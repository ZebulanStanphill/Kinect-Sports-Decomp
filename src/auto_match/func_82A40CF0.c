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

extern void fn_8265C990();
extern int fn_82A3FF60();
extern int fn_82A42808();
extern void fn_82A4F4E0();
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_26 */

ulonglong fn_82A40CF0(int param_1)

{
  ulonglong uVar1;
  int iVar2;
  longlong lVar3;
  short *psVar4;
  ulonglong uVar5;
  short *psVar6;
  int iVar7;
  undefined4 *puVar8;
  ulonglong uVar9;
  uint uVar10;
  int aiStack_4c0 [4];
  undefined1 auStack_4b0 [4];
  undefined4 uStack_4ac;
  short *psStack_4a8;
  short *psStack_4a4;
  undefined1 auStack_4a0 [48];
  undefined1 auStack_470 [1080];
  
  puVar8 = (undefined4 *)(param_1 + 0xb0);
  uVar1 = 0;
  if (*(int *)(param_1 + 0xb0) == 0) {
    iVar2 = fn_82A42808(puVar8);
    uVar1 = (ulonglong)iVar2;
  }
  aiStack_4c0[0] = 0;
  if ((-1 < (int)uVar1) &&
     (uVar1 = (**(code **)(*(int *)*puVar8 + 0x10))((int *)*puVar8,aiStack_4c0),
     -1 < (longlong)uVar1)) {
    if (*(int *)(param_1 + 0x98) == aiStack_4c0[0]) {
      return uVar1;
    }
    *(int *)(param_1 + 0x98) = aiStack_4c0[0];
    if (*(void **)(param_1 + 0x9c) != (void *)0x0) {
      fn_82A4F4E0(*(void **)(param_1 + 0x9c));
      *(undefined4 *)(param_1 + 0x9c) = 0;
    }
    lVar3 = (ulonglong)*(uint *)(param_1 + 0x98) * 0x42c;
    if (0x3d5d00 < (ulonglong)*(uint *)(param_1 + 0x98)) {
      lVar3 = -1;
    }
    lVar3 = fn_82A3FF60(0xffffffff83219d50,lVar3,0x20970001,0);
    *(int *)(param_1 + 0x9c) = (int)lVar3;
    uVar9 = 0;
    uVar1 = -(ulonglong)(lVar3 == 0) & 0xffffffff8007000e;
    if (*(int *)(param_1 + 0x98) != 0) {
      iVar2 = 0;
      do {
        if ((int)uVar1 < 0) goto LAB_82a40f60;
        uVar1 = (**(code **)(*(int *)*puVar8 + 0x14))((int *)*puVar8,uVar9,auStack_4b0);
        if (-1 < (longlong)uVar1) {
          *(undefined4 *)(*(int *)(param_1 + 0x9c) + iVar2 + 0x400) = uStack_4ac;
          memcpy(*(int *)(param_1 + 0x9c) + iVar2 + 0x404,auStack_4a0,0x28);
          uVar5 = 0x100;
          psVar6 = (short *)(*(int *)(param_1 + 0x9c) + iVar2);
          psVar4 = psStack_4a8;
          do {
            if (*psVar4 == 0) break;
            *psVar6 = *psVar4;
            uVar5 = uVar5 - 1;
            psVar6 = psVar6 + 1;
            psVar4 = psVar4 + 1;
          } while (uVar5 != 0);
          if ((uVar5 & 0xffffffff) == 0) {
            psVar6 = psVar6 + -1;
          }
          *psVar6 = 0;
          uVar5 = 0x100;
          psVar6 = (short *)(*(int *)(param_1 + 0x9c) + iVar2 + 0x200);
          psVar4 = psStack_4a4;
          do {
            if (*psVar4 == 0) break;
            *psVar6 = *psVar4;
            uVar5 = uVar5 - 1;
            psVar6 = psVar6 + 1;
            psVar4 = psVar4 + 1;
          } while (uVar5 != 0);
          if ((uVar5 & 0xffffffff) == 0) {
            psVar6 = psVar6 + -1;
          }
          *psVar6 = 0;
          fn_8265C990((int)psStack_4a8,0x20970000);
          fn_8265C990((int)psStack_4a4,0x20970000);
        }
        uVar9 = uVar9 + 1;
        iVar2 = iVar2 + 0x42c;
      } while ((uVar9 & 0xffffffff) < (ulonglong)*(uint *)(param_1 + 0x98));
    }
    if (-1 < (int)uVar1) {
      uVar10 = 1;
      if (*(uint *)(param_1 + 0x98) < 2) {
        return uVar1;
      }
      iVar2 = *(int *)(param_1 + 0x9c);
      iVar7 = 0x42c;
      do {
        if ((*(uint *)(iVar7 + iVar2 + 0x400) & 8) != 0) {
          memcpy(auStack_470,iVar2,0x42c);
          memcpy(iVar2,uVar10 * 0x42c + iVar2,0x42c);
          memcpy(*(int *)(param_1 + 0x9c) + uVar10 * 0x42c,auStack_470,0x42c);
          return uVar1;
        }
        uVar10 = uVar10 + 1;
        iVar7 = iVar7 + 0x42c;
      } while (uVar10 < *(uint *)(param_1 + 0x98));
      return uVar1;
    }
  }
LAB_82a40f60:
  if (*(void **)(param_1 + 0x9c) != (void *)0x0) {
    fn_82A4F4E0(*(void **)(param_1 + 0x9c));
    *(undefined4 *)(param_1 + 0x9c) = 0;
  }
  *(undefined4 *)(param_1 + 0x98) = 0;
  return uVar1;
}
