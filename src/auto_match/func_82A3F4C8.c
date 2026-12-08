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

/* WARNING: Inlined function: __savegprlr_29 */

undefined8 fn_82A3F4C8(undefined8 param_1,int param_2,int param_3)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  uint uVar6;
  uint uVar8;
  ulonglong uVar7;
  uint uVar9;
  uint uVar10;
  ushort auStack_80 [24];
  ushort auStack_50 [17];
  short sStack_2e;
  
  uVar8 = 1;
  do {
    uVar9 = uVar8 + 1 & 0xffff;
    auStack_80[uVar8] = 0;
    uVar8 = uVar9;
  } while (uVar9 < 0x11);
  uVar8 = 0;
  do {
    pbVar1 = (byte *)(uVar8 + param_2);
    uVar8 = uVar8 + 1 & 0xffff;
    auStack_80[*pbVar1] = auStack_80[*pbVar1] + 1;
  } while (uVar8 < 8);
  auStack_50[1] = 0;
  uVar8 = 1;
  do {
    uVar9 = uVar8 + 1 & 0xffff;
    auStack_50[uVar8 + 1] = (auStack_80[uVar8] << (0x10 - uVar8 & 0x3f)) + auStack_50[uVar8];
    uVar8 = uVar9;
  } while (uVar9 < 0x11);
  if (sStack_2e == 0) {
    uVar7 = 1;
    do {
      iVar2 = (int)uVar7;
      iVar3 = (int)(uVar7 << 1);
      uVar7 = uVar7 + 1 & 0xffff;
      *(short *)((int)auStack_80 + iVar3) = (short)(1 << (7U - iVar2 & 0x3f));
      *(ushort *)((int)auStack_50 + iVar3) = *(ushort *)((int)auStack_50 + iVar3) >> 9;
    } while (uVar7 < 8);
    for (; uVar7 < 0x11; uVar7 = uVar7 + 1 & 0xffff) {
      *(short *)((int)auStack_80 + (int)(uVar7 << 1)) = (short)(1 << (0x10U - (int)uVar7 & 0x3f));
    }
    memset(param_3,0,0x80);
    uVar8 = 0;
    do {
      uVar9 = (uint)*(byte *)(uVar8 + param_2);
      if (uVar9 != 0) {
        uVar10 = (uint)auStack_50[uVar9];
        uVar6 = auStack_80[uVar9] + uVar10;
        uVar4 = uVar6 & 0xffff;
        if (0x80 < uVar4) goto LAB_82a3f57c;
        for (; uVar10 < uVar4; uVar10 = uVar10 + 1 & 0xffff) {
          *(char *)(uVar10 + param_3) = (char)uVar8;
        }
        auStack_50[uVar9] = (ushort)uVar6;
      }
      uVar8 = uVar8 + 1 & 0xff;
    } while (uVar8 < 8);
    uVar5 = 1;
  }
  else {
LAB_82a3f57c:
    uVar5 = 0;
  }
  return uVar5;
}
