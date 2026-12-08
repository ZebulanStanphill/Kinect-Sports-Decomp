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

extern int KeGetCurrentProcessType();
extern int fn_82645110();
extern int fn_82A1BB18();
extern int storeDoubleWordConditionalIndexed();

/* WARNING: Inlined function: __savegprlr_29 */

void fn_82630B08(undefined8 param_1,ulonglong param_2,longlong param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  longlong lVar6;
  ulonglong *puVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  
  iVar4 = KeGetCurrentProcessType();
  if (iVar4 == 2) {
    puVar1 = (uint *)0x101bf;
  }
  else {
    puVar1 = (uint *)0x101be;
  }
  uVar2 = *puVar1;
  uVar12 = (((param_2 & 0xffffffff) >> 0x14) + 0x200 & 0x1000) + (param_2 & 0x1fffffff);
  uVar11 = uVar12 + param_3;
  iVar4 = fn_82A1BB18();
  if (*(int *)(uVar2 + 0x2a88) == iVar4) {
    uVar5 = *(uint *)(uVar2 + 0x30);
    if (*(uint *)(uVar2 + 0x38) < uVar5) {
      uVar5 = fn_82645110((ulonglong)uVar2);
    }
    *(undefined4 *)(uVar5 + 4) = 0xa31;
    uVar3 = (uint)uVar12 & 0xfffff000;
    *(undefined4 *)(uVar5 + 8) = 0x3000000;
    *(undefined4 *)(uVar5 + 0xc) = 0x10a2f;
    *(uint *)(uVar5 + 0x10) = ((int)uVar11 + 0xfffU & 0xfffff000) - uVar3;
    *(uint *)(uVar5 + 0x14) = uVar3;
    *(undefined4 *)(uVar5 + 0x18) = 0xc0043c00;
    *(undefined4 *)(uVar5 + 0x1c) = 3;
    *(undefined4 *)(uVar5 + 0x20) = 0xa31;
    *(undefined4 *)(uVar5 + 0x24) = 0;
    *(undefined4 *)(uVar5 + 0x28) = 0x80000000;
    *(undefined4 *)(uVar5 + 0x2c) = 8;
    *(undefined4 **)(uVar2 + 0x30) = (undefined4 *)(uVar5 + 0x2c);
  }
  else {
    lVar6 = (ulonglong)uVar2 + 12000;
    while( true ) {
      puVar7 = (ulonglong *)lVar6;
      uVar10 = *puVar7;
      uVar9 = uVar10 & 0xffffffff;
      if (uVar12 < (uVar10 & 0xffffffff)) {
        uVar9 = uVar12;
      }
      uVar8 = uVar10 >> 0x20;
      if (uVar10 >> 0x20 < (uVar11 & 0xffffffff)) {
        uVar8 = uVar11;
      }
      if (*puVar7 == uVar10) break;
      uVar9 = storeDoubleWordConditionalIndexed(*puVar7,0,lVar6);
      *puVar7 = uVar9;
    }
    uVar11 = storeDoubleWordConditionalIndexed(uVar8 << 0x20 | uVar9,0,lVar6);
    *puVar7 = uVar11;
  }
  return;
}
