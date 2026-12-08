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

extern unsigned int fn_8226D318();
extern unsigned int lbl_821CBFB0;
extern unsigned int lbl_83275B4C;

/* WARNING: Inlined function: __savegprlr_20 */

void fn_8263C2C8(ulonglong param_1,uint param_2,uint param_3,ulonglong param_4,uint *param_5,
                undefined4 *param_6,uint *param_7,uint *param_8)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  ulonglong uVar5;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  
  uVar4 = (uint)param_1;
  uVar10 = (ulonglong)param_3 & 0x3f;
  if ((uVar10 == 0x16) || (bVar1 = false, uVar10 == 0x17)) {
    bVar1 = true;
  }
  if (uVar10 == 0x36) {
    uVar10 = 7;
  }
  param_6[1] = 1;
  *param_6 = 4;
  param_6[5] = 0xffff0000;
  uVar9 = 0xffffffffffffffff;
  iVar3 = (int)param_4;
  uVar2 = fn_8226D318(uVar4,param_2,param_3,iVar3);
  if (bVar1) {
    uVar6 = param_2;
    if (0 < iVar3) {
      uVar6 = param_2 << 1;
    }
    if (iVar3 == 2) {
      uVar4 = (uint)((param_1 & 0x7fffffff) << 1);
    }
    uVar4 = (uVar4 + 0x1f >> 5) * (uVar6 + 0xf >> 4) & 0x7fffff;
  }
  else {
    uVar4 = 0;
  }
  if (param_5 == (uint *)0x0) {
    uVar6 = 0;
    uVar5 = 0;
    if (bVar1) {
      uVar9 = -(ulonglong)(lbl_83275B4C != 0);
    }
  }
  else {
    uVar6 = *param_5;
    uVar9 = (ulonglong)param_5[1];
    uVar5 = (ulonglong)param_5[2];
  }
  if ((iVar3 == 0) || (iVar3 == 1)) {
    uVar7 = (int)((param_1 + 0x4f & 0xffffffff) / 0x50) * 0x50;
    uVar8 = param_1 + 0x1f & 0xffffffe0;
  }
  else {
    uVar7 = (int)((param_1 + 0x27 & 0xffffffff) / 0x28) * 0x28;
    uVar8 = param_1 + 0xf & 0xfffffff0;
  }
  param_6[10] = param_3;
  param_6[9] = (param_2 - 1 & 0x7fff) << 3 |
               (uint)((param_1 - 1 & 0xffffffff) << 0x12) | param_6[9] & 7;
  param_6[6] = (uint)(((uVar8 & 0x3fffffff) << 2 | param_4 & 3) << 0x10) | uVar7 & 0x3fff;
  uVar8 = (ulonglong)(*(ushort *)(&lbl_821CBFB0 + (int)(uVar10 << 1)) >> 8) & 0xf;
  if (bVar1) {
    param_6[7] = (uint)(uVar8 << 0x10) & 0x10000 | uVar6 & 0xfff;
    if ((int)uVar9 == -1) {
      param_6[8] = 0;
    }
    else {
      if ((param_5 == (uint *)0x0) || (param_5[3] == 0)) {
        uVar10 = (uVar10 - 0x16) - ((uVar10 - 0x17) + (ulonglong)(uVar10 - 0x16 == 0));
      }
      else {
        uVar10 = (ulonglong)param_5[3] - 1;
      }
      param_6[8] = (uint)((uVar10 & 1 | (uVar9 & 0x7ffff) << 0xd) << 4) | 1;
    }
  }
  else {
    if ((*(ushort *)(&lbl_821CBFB0 + (int)(uVar10 << 1)) >> 8 & 0xf) == 0) {
      if (((((param_3 & 0x20000) == 0) && ((param_3 & 0x600) == 0x600)) &&
          ((param_3 & 0x1800) == 0x1800)) &&
         (((param_3 & 0x6000) == 0x6000 && ((param_3 & 0x18000) == 0)))) {
        uVar8 = 1;
      }
    }
    param_6[7] = (uint)(((uVar5 & 0x3f) << 4 | uVar8) << 0x10) | uVar6 & 0xfff;
  }
  param_6[0xb] = uVar2 * 0x1400;
  *param_7 = uVar2;
  *param_8 = uVar4;
  return;
}
