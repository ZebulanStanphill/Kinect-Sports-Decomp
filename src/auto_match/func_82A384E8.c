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

extern int RtlEnterCriticalSection();
extern int RtlLeaveCriticalSection();
extern int fn_82A381F0();
extern int trapWord();

/* WARNING: Inlined function: __savegprlr_25 */

longlong fn_82A384E8(undefined4 *param_1,ulonglong param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  int iVar7;
  int iVar8;
  ulonglong uVar9;
  int iVar10;
  undefined4 auStack_50 [4];
  
  lVar4 = fn_82A381F0(param_1,param_2,0);
  iVar10 = 0;
  if (lVar4 == 0) {
    lVar5 = -0x3ffffddb;
  }
  else {
    lVar5 = (**(code **)(*(int *)*param_1 + 8))(param_2,auStack_50,0);
    if (-1 < lVar5) {
      RtlEnterCriticalSection(param_1 + 5);
      uVar1 = param_1[2];
      uVar6 = (ulonglong)uVar1;
      if ((uint)param_1[3] == uVar6) {
        lVar5 = -0x3ffffee1;
        (**(code **)(*(int *)*param_1 + 4))(auStack_50[0]);
        iVar10 = 0;
      }
      else {
        iVar2 = param_1[1];
        uVar9 = (param_2 & 0x7ffffff) / 0xc;
        iVar8 = ((int)lVar4 - iVar2) / 0x58;
        lVar4 = uVar9 - (longlong)(int)(uVar9 / uVar6) * (longlong)(int)uVar1;
        trapWord(6,uVar6,0);
        iVar10 = (int)lVar4 * 0x58;
        iVar7 = 0;
        iVar3 = *(int *)(iVar10 + iVar2);
        while (iVar3 != -1) {
          iVar7 = iVar7 + 1;
          trapWord(6,uVar6,0);
          lVar4 = (lVar4 + 1U) -
                  (longlong)(int)((lVar4 + 1U & 0xffffffff) / (ulonglong)uVar1) *
                  (longlong)(int)uVar1;
          iVar10 = (int)lVar4 * 0x58;
          iVar3 = *(int *)(iVar2 + iVar10);
        }
        *(undefined4 *)(iVar10 + iVar2) = auStack_50[0];
        *(undefined4 *)(iVar10 + param_1[1] + 4) = 0xffffffff;
        *(int *)(iVar10 + param_1[1] + 8) = iVar7;
        *(int *)(iVar10 + param_1[1] + 0x10) = iVar8;
        iVar8 = iVar8 * 0x58 + param_1[1];
        *(int *)(iVar8 + 0x54) = *(int *)(iVar8 + 0x54) + 1;
        iVar10 = iVar10 + param_1[1];
        param_1[3] = param_1[3] + 1;
      }
      RtlLeaveCriticalSection(param_1 + 5);
    }
  }
  *param_3 = iVar10;
  return lVar5;
}
