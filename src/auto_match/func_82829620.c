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

extern int fn_82829EA0();
extern int fn_82F6E248();
extern int memset();

/* WARNING: Inlined function: __savegprlr_26 */

void fn_82829620(int param_1,uint *param_2,longlong param_3,ulonglong param_4,ulonglong param_5,
                uint param_6)

{
  bool bVar1;
  uint uVar2;
  ulonglong uVar3;
  uint uVar4;
  ulonglong uVar5;
  longlong lVar6;
  int iVar7;
  undefined1 auStack_60 [16];
  uint uStack_50;
  int iStack_4c;
  uint uStack_48;
  int iStack_44;
  uint uStack_40;
  
  uVar3 = (ulonglong)*(uint *)(param_1 + 0x2c);
  uStack_40 = param_6 & 0xff;
  if ((param_4 & 0xffffffff) < uVar3) {
    bVar1 = (param_5 & 0xffffffff) < uVar3;
  }
  else {
    bVar1 = (uint)param_5 < (uint)param_4;
    uVar3 = param_4;
  }
  uVar2 = (uint)uVar3;
  if (!bVar1) {
    uVar2 = (uint)param_5;
  }
  *(uint *)(param_1 + 0x2c) = uVar2;
  uVar5 = (*(uint *)(param_1 + 0x14) + param_4) - 1 & ~(param_4 - 1);
  lVar6 = ((uVar5 + param_3 + param_5) - 1 & ~(param_5 - 1)) - uVar5;
  iVar7 = (int)lVar6;
  iStack_4c = iVar7;
  iStack_44 = (int)uVar5;
  uVar3 = fn_82F6E248(lVar6,param_4);
  uVar2 = (uint)uVar3;
  uStack_50 = uVar2;
  memset(uVar3,0,lVar6);
  *(int *)(param_1 + 0x14) = iVar7 + (int)uVar5;
  if (*(int *)(*(int *)(param_1 + 0x3c) + 8) == 0) {
    *(uint *)(param_1 + 0x18) = uVar2;
    uVar4 = uVar2 + iVar7;
  }
  else {
    uVar4 = *(uint *)(param_1 + 0x18);
    if ((uVar3 & 0xffffffff) <= (ulonglong)*(uint *)(param_1 + 0x18)) {
      uVar4 = uVar2;
    }
    *(uint *)(param_1 + 0x18) = uVar4;
    uVar4 = (uint)(uVar3 + lVar6);
    if ((uVar3 + lVar6 & 0xffffffff) < (ulonglong)*(uint *)(param_1 + 0x1c)) {
      uVar4 = *(uint *)(param_1 + 0x1c);
    }
  }
  *(uint *)(param_1 + 0x1c) = uVar4;
  if (*(int *)(param_1 + 0x38) == 0) {
    *(uint *)(param_1 + 0x38) = uVar2;
  }
  if (*(int *)(param_1 + 0x44) == 0) {
    *(uint *)(param_1 + 0x44) = uVar2;
  }
  *param_2 = uVar2;
  uStack_48 = (uint)param_4;
  fn_82829EA0(auStack_60,*(undefined4 *)(param_1 + 0x3c),&uStack_50);
  return;
}
