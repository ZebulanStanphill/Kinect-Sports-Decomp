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

extern unsigned int fn_82D02880();
extern int fn_82D02A58();
extern void fn_82D02B68();

/* WARNING: Inlined function: __savegprlr_28 */

longlong fn_82D02C78(int param_1,longlong param_2)

{
  int iVar1;
  uint uVar2;
  int iVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  uint uVar3;
  
  uVar11 = -param_2;
  uVar10 = 0;
  uVar3 = (uint)param_2;
  uVar2 = fn_82D02880(uVar3);
  uVar8 = (ulonglong)*(uint *)((uVar2 + 6) * 4 + param_1);
  if (uVar8 != 0) {
    uVar5 = 0;
    uVar6 = (ulonglong)(uVar3 << (-(uint)(uVar2 != 0x1f) & 0x19U - ((int)uVar2 >> 1) & 0x3f));
    uVar9 = uVar8;
    while( true ) {
      iVar4 = (int)uVar9;
      uVar7 = ((ulonglong)*(uint *)(iVar4 + 4) & 0xfffffffc) - param_2;
      if (((uVar7 & 0xffffffff) < (uVar11 & 0xffffffff)) &&
         (uVar8 = uVar9, uVar10 = uVar9, uVar11 = uVar7, (uVar7 & 0xffffffff) == 0)) break;
      uVar8 = (ulonglong)*(uint *)(iVar4 + 0x14);
      uVar9 = (ulonglong)*(uint *)(((int)(uVar6 >> 0x1f) + 4) * 4 + iVar4);
      if ((uVar8 != 0) && (uVar8 != uVar9)) {
        uVar5 = uVar8;
      }
      uVar8 = uVar5;
      if (uVar9 == 0) break;
      uVar6 = (uVar6 & 0x7fffffff) << 1;
    }
    if (uVar8 != 0) goto LAB_82d02dc0;
    if (uVar10 != 0) goto LAB_82d02e10;
  }
  uVar5 = (ulonglong)(uint)(1 << (uVar2 & 0x3f)) & 0x7fffffff;
  uVar5 = (uVar5 * -2 | uVar5 * 2) & (ulonglong)*(uint *)(param_1 + 8);
  if (uVar5 != 0) {
    uVar8 = (-uVar5 & uVar5) - 1;
    uVar5 = (uVar8 & 0xffffffff) >> 0xc & 0x10;
    uVar2 = (uint)uVar8 >> (int)uVar5;
    uVar6 = (ulonglong)(uVar2 >> 5) & 8;
    uVar2 = uVar2 >> (int)uVar6;
    uVar8 = (ulonglong)(uVar2 >> 2) & 4;
    uVar2 = uVar2 >> (int)uVar8;
    uVar7 = (ulonglong)(uVar2 >> 1) & 2;
    uVar2 = uVar2 >> (int)uVar7;
    uVar9 = (ulonglong)(uVar2 >> 1) & 1;
    uVar8 = (ulonglong)
            *(uint *)((int)(((ulonglong)(uVar2 >> (int)uVar9) + uVar5 + uVar6 + uVar8 + uVar7 +
                             uVar9 + 6 & 0xffffffff) << 2) + param_1);
  }
  while (uVar8 != 0) {
LAB_82d02dc0:
    iVar4 = (int)uVar8;
    uVar5 = ((ulonglong)*(uint *)(iVar4 + 4) & 0xfffffffc) - param_2;
    if ((uVar5 & 0xffffffff) < (uVar11 & 0xffffffff)) {
      uVar10 = uVar8;
      uVar11 = uVar5;
    }
    uVar8 = (ulonglong)*(uint *)(iVar4 + 0x10);
    if (uVar8 == 0) {
      uVar8 = (ulonglong)*(uint *)(iVar4 + 0x14);
    }
  }
  if (uVar10 == 0) {
    return 0;
  }
LAB_82d02e10:
  param_2 = uVar10 + param_2;
  iVar4 = (int)uVar10;
  fn_82D02B68(param_1,iVar4);
  uVar2 = (uint)uVar11;
  if ((uVar11 & 0xffffffff) < 0x100) {
    iVar1 = uVar2 + uVar3 + iVar4;
    *(uint *)(iVar4 + 4) = uVar2 + uVar3 | 3;
    *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) | 1;
    *(uint *)(param_1 + 0xbc) = *(int *)(param_1 + 0xbc) + uVar2 + uVar3;
    *(uint *)(param_1 + 0xc0) = uVar2 + uVar3 + *(int *)(param_1 + 0xc0) + -0x10;
  }
  else {
    *(uint *)(iVar4 + 4) = uVar3 | 3;
    *(uint *)(param_1 + 0xbc) = *(int *)(param_1 + 0xbc) + uVar3;
    *(uint *)(param_1 + 0xc0) = uVar3 + *(int *)(param_1 + 0xc0) + -0x10;
    *(uint *)((int)param_2 + 4) = uVar2 | 1;
    *(uint *)((int)param_2 + uVar2) = uVar2;
    fn_82D02A58(param_1,param_2,uVar11);
  }
  return uVar10 + 0x10;
}
