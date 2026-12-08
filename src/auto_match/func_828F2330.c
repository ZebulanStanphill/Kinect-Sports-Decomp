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

extern int fn_82648AD8();
extern int fn_828F13C0();
extern int fn_828F1438();
extern int memset();

/* WARNING: Inlined function: __savegprlr_19 */

undefined8
fn_828F2330(ulonglong param_1,uint *param_2,uint *param_3,uint *param_4,uint *param_5,
           longlong param_6,uint *param_7,int param_8)

{
  ulonglong uVar1;
  void *pvVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  undefined1 auStack_1a0 [60];
  uint uStack_164;
  uint uStack_148;
  uint uStack_144;
  int iStack_138;
  
  memset(auStack_1a0,0,0x130);
  if ((param_1 & 0xffffffff) == 0) {
    return 0xffffffff8876086c;
  }
  uVar4 = -(uint)(param_6 != -1) & (uint)param_6;
  if (param_7 == (uint *)0x0) {
    uVar1 = 0xffffffffffffffff;
  }
  else {
    uVar1 = (ulonglong)*param_7;
  }
  pvVar2 = (void *)fn_828F13C0(uVar1);
  uVar3 = fn_828F1438((int)param_1,uVar4,param_8,pvVar2);
  uVar4 = uVar3 & 0xfffffe3f;
  if (uVar4 == 0xfffffe3f) {
    return 0xffffffff8876086a;
  }
  if (param_2 == (uint *)0x0) {
    uVar1 = 0xffffffffffffffff;
  }
  else {
    uVar1 = (ulonglong)*param_2;
  }
  if (param_3 == (uint *)0x0) {
    uVar11 = 0xffffffffffffffff;
  }
  else {
    uVar11 = (ulonglong)*param_3;
  }
  if (param_4 == (uint *)0x0) {
    uVar9 = 0xffffffffffffffff;
  }
  else {
    uVar9 = (ulonglong)*param_4;
  }
  if (param_5 == (uint *)0x0) {
    uVar8 = 0xffffffff;
  }
  else {
    uVar8 = *param_5;
  }
  if ((int)uVar1 == -1) {
    uVar1 = uVar11;
    if ((int)uVar11 == -1) {
      uVar11 = 0x100;
      uVar1 = 0x100;
      goto LAB_828f2470;
    }
  }
  else if ((int)uVar11 == -1) {
    uVar11 = uVar1;
  }
  if ((uVar1 & 0xffffffff) == 0) {
    uVar1 = 1;
  }
  if ((uVar11 & 0xffffffff) == 0) {
    uVar11 = 1;
  }
LAB_828f2470:
  uVar13 = uVar1;
  if ((param_8 == 0x12) && (uVar13 = uVar11, (uVar11 & 0xffffffff) < (uVar1 & 0xffffffff))) {
    uVar11 = uVar1;
    uVar13 = uVar1;
  }
  if (((int)uVar9 == -1) || ((uVar9 & 0xffffffff) == 0)) {
    uVar9 = 1;
  }
  fn_82648AD8(param_1,auStack_1a0);
  if (param_8 == 0x11) {
    if (0x400 < (uVar9 & 0xffffffff)) {
      uVar9 = 0x400;
    }
    if (0x800 < (uVar13 & 0xffffffff)) {
      uVar13 = 0x800;
    }
    if (0x800 < (uVar11 & 0xffffffff)) {
      uVar11 = 0x800;
    }
  }
  else {
    if ((ulonglong)uStack_148 < (uVar13 & 0xffffffff)) {
      uVar13 = (ulonglong)uStack_148;
    }
    if ((ulonglong)uStack_144 < (uVar11 & 0xffffffff)) {
      uVar11 = (ulonglong)uStack_144;
    }
    if (param_8 == 3) {
      iVar6 = 1;
      if ((uStack_164 & 0x20) == 0) {
        iVar6 = iStack_138;
      }
      if (iVar6 != 0) {
        uVar1 = (longlong)iVar6 * (longlong)(int)uVar11;
        if ((uVar1 & 0xffffffff) < (uVar13 & 0xffffffff)) {
          uVar13 = uVar1;
        }
        uVar1 = (longlong)iVar6 * (longlong)(int)uVar13;
        if ((uVar1 & 0xffffffff) < (uVar11 & 0xffffffff)) {
          uVar11 = uVar1;
        }
      }
    }
  }
  uVar7 = 0;
  if (param_8 == 3) {
    uVar7 = 2;
  }
  else if (param_8 == 0x11) {
    uVar7 = 0x40000;
  }
  else if (param_8 == 0x12) {
    uVar7 = 0x20000;
  }
  if (((uVar8 == 1) && ((uStack_164 & 0x100) != 0)) &&
     (((int)uVar4 < 0x1a200012 || (0x1a200014 < (int)uVar4)))) {
    uVar7 = 0;
  }
  uVar10 = uVar9;
  uVar12 = uVar11;
  uVar1 = uVar13;
  if ((uVar7 & uStack_164) != 0) {
    uVar1 = 1;
    if (1 < (uVar13 & 0xffffffff)) {
      do {
        uVar1 = (uVar1 & 0x7fffffff) << 1;
      } while (uVar1 < (uVar13 & 0xffffffff));
    }
    uVar12 = 1;
    if (1 < (uVar11 & 0xffffffff)) {
      do {
        uVar12 = (uVar12 & 0x7fffffff) << 1;
      } while (uVar12 < (uVar11 & 0xffffffff));
    }
    uVar10 = 1;
    if (1 < (uVar9 & 0xffffffff)) {
      do {
        uVar10 = (uVar10 & 0x7fffffff) << 1;
      } while (uVar10 < (uVar9 & 0xffffffff));
    }
  }
  if ((0x1a200011 < (int)uVar4) && ((int)uVar4 < 0x1a200015)) {
    uVar1 = uVar1 + 3 & 0xfffffffc;
    uVar12 = uVar12 + 3 & 0xfffffffc;
  }
  uVar4 = 0;
  if (param_8 == 3) {
    uVar4 = 0x4000;
  }
  else if (param_8 == 0x11) {
    uVar4 = 0x8000;
  }
  else if (param_8 == 0x12) {
    uVar4 = 0x10000;
  }
  if (((uVar4 & uStack_164) == 0) ||
     (((uStack_164 & 0x100) != 0 &&
      ((((uVar1 - 1 & uVar1) != 0 || ((uVar12 - 1 & uVar12) != 0)) || ((uVar10 - 1 & uVar10) != 0)))
      ))) {
    uVar8 = 1;
  }
  else {
    uVar4 = 0;
    uVar11 = uVar1;
    uVar9 = uVar1 & 0xffffffff;
    while (uVar9 != 0) {
      uVar4 = uVar4 + 1;
      uVar11 = (uVar11 & 0xffffffff) >> 1;
      uVar9 = uVar11;
    }
    uVar7 = 0;
    uVar11 = uVar12;
    uVar9 = uVar12 & 0xffffffff;
    while (uVar9 != 0) {
      uVar7 = uVar7 + 1;
      uVar11 = (uVar11 & 0xffffffff) >> 1;
      uVar9 = uVar11;
    }
    uVar5 = 0;
    uVar11 = uVar10;
    uVar9 = uVar10 & 0xffffffff;
    while (uVar9 != 0) {
      uVar5 = uVar5 + 1;
      uVar11 = (uVar11 & 0xffffffff) >> 1;
      uVar9 = uVar11;
    }
    if (uVar7 < uVar4) {
      uVar7 = uVar4;
    }
    if ((param_8 == 0x11) && (uVar7 < uVar5)) {
      uVar7 = uVar5;
    }
    if ((uVar7 < uVar8) || (uVar8 == 0)) {
      uVar8 = uVar7;
    }
  }
  if (param_2 != (uint *)0x0) {
    *param_2 = (uint)uVar1;
  }
  if (param_3 != (uint *)0x0) {
    *param_3 = (uint)uVar12;
  }
  if (param_4 != (uint *)0x0) {
    *param_4 = (uint)uVar10;
  }
  if (param_5 != (uint *)0x0) {
    *param_5 = uVar8;
  }
  if (param_7 != (uint *)0x0) {
    *param_7 = uVar3;
  }
  return 0;
}
