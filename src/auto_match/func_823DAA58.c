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

extern int LZCOUNT();

/* WARNING: Inlined function: __savegprlr_26 */

void fn_823DAA58(double param_1,int param_2,int param_3,int param_4,int param_5,undefined8 param_6,
                int param_7)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  ulonglong uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  longlong lVar13;
  undefined4 uStack_3c;
  
  if (param_5 == 1) {
    lVar8 = 0x1cb;
  }
  else if (param_5 == 2) {
    lVar8 = 0x1ea;
  }
  else if (param_5 == 3) {
    lVar8 = 0x209;
  }
  else {
    lVar8 = 0x1ac;
  }
  iVar4 = (int)lVar8;
  iVar10 = (iVar4 + 6) * 4;
  iVar7 = param_4 * 0x84 + param_2;
  uVar1 = *(uint *)(((uint)LZCOUNT(param_4) >> 5) * 0x84 + param_2 + 0xc);
  iVar6 = (iVar4 + 0x1b) * 4;
  uVar2 = *(uint *)(iVar7 + 0xc);
  *(int *)(iVar10 + *(int *)(param_3 + 0x100)) = *(int *)(iVar10 + *(int *)(param_3 + 0x100)) + 1;
  uVar9 = (ulonglong)uVar2 - (ulonglong)uVar1;
  *(int *)(iVar6 + *(int *)(param_3 + 0x100)) =
       (int)param_1 + *(int *)(iVar6 + *(int *)(param_3 + 0x100));
  iVar10 = (int)uVar9;
  if ((longlong)uVar9 < 1) {
    iVar6 = (iVar4 + 0x1e) * 4;
    if ((ulonglong)*(uint *)(iVar6 + *(int *)(param_3 + 0x100)) < (-uVar9 & 0xffffffff)) {
      *(int *)(iVar6 + *(int *)(param_3 + 0x100)) = (int)-uVar9;
    }
  }
  else {
    iVar6 = (int)(lVar8 << 2);
    if ((ulonglong)*(uint *)(iVar6 + *(int *)(param_3 + 0x100)) < (uVar9 & 0xffffffff)) {
      *(int *)(iVar6 + *(int *)(param_3 + 0x100)) = iVar10;
    }
  }
  iVar6 = (iVar4 + 3) * 4;
  if ((ulonglong)*(uint *)(iVar6 + *(int *)(param_3 + 0x100)) < (ulonglong)uVar1) {
    *(uint *)(iVar6 + *(int *)(param_3 + 0x100)) = uVar1;
  }
  iVar6 = (iVar4 + 4) * 4;
  if ((ulonglong)*(uint *)(iVar6 + *(int *)(param_3 + 0x100)) < (ulonglong)uVar2) {
    *(uint *)(iVar6 + *(int *)(param_3 + 0x100)) = uVar2;
  }
  if (uVar1 == 0) {
    iVar6 = (iVar4 + 7) * 4;
    *(int *)(iVar6 + *(int *)(param_3 + 0x100)) = *(int *)(iVar6 + *(int *)(param_3 + 0x100)) + 1;
  }
  iVar6 = (iVar4 + 10) * 4;
  iVar12 = (iVar4 + 0xc) * 4;
  iVar11 = (iVar4 + 0xb) * 4;
  iVar3 = (iVar4 + 0xe) * 4;
  *(uint *)(iVar6 + *(int *)(param_3 + 0x100)) = *(int *)(iVar6 + *(int *)(param_3 + 0x100)) + uVar2
  ;
  iVar6 = (iVar4 + 0xd) * 4;
  iVar5 = (iVar4 + 1) * 4;
  *(int *)(iVar11 + *(int *)(param_3 + 0x100)) =
       *(int *)(iVar7 + 0x10) + *(int *)(iVar11 + *(int *)(param_3 + 0x100));
  *(int *)(iVar12 + *(int *)(param_3 + 0x100)) =
       *(int *)(iVar7 + 0x14) + *(int *)(iVar12 + *(int *)(param_3 + 0x100));
  *(int *)(iVar6 + *(int *)(param_3 + 0x100)) =
       *(int *)(iVar7 + 0x20) + *(int *)(iVar6 + *(int *)(param_3 + 0x100));
  *(int *)(iVar3 + *(int *)(param_3 + 0x100)) =
       *(int *)(iVar7 + 0x1c) + *(int *)(iVar3 + *(int *)(param_3 + 0x100));
  uVar9 = (ulonglong)(*(float *)(iVar7 + 0x60) * 100.0);
  uStack_3c = (uint)uVar9;
  if ((*(uint *)(iVar5 + *(int *)(param_3 + 0x100)) < uStack_3c) &&
     ((ulonglong)*(uint *)(iVar5 + *(int *)(param_3 + 0x100)) != (uVar9 & 0xffffffff))) {
    *(uint *)(iVar5 + *(int *)(param_3 + 0x100)) = uStack_3c;
  }
  iVar6 = (iVar4 + 0xf) * 4;
  lVar13 = 7;
  iVar12 = 0;
  iVar11 = 0;
  *(int *)(iVar6 + *(int *)(param_3 + 0x100)) =
       *(int *)(iVar7 + 0x24) + *(int *)(iVar6 + *(int *)(param_3 + 0x100));
  do {
    if (2 < *(uint *)((param_4 * 0x21 + 0x1a + iVar11) * 4 + param_2)) {
      iVar12 = iVar12 + 1;
    }
    iVar11 = iVar11 + 1;
    lVar13 = lVar13 + -1;
  } while (lVar13 != 0);
  if (iVar12 != 0) {
    iVar6 = (iVar4 + 0x11) * 4;
    *(int *)(iVar6 + *(int *)(param_3 + 0x100)) =
         *(int *)(iVar6 + *(int *)(param_3 + 0x100)) + iVar12;
  }
  if (param_7 == 0) {
    if (0 < iVar10) {
      lVar13 = lVar8 + 0x17;
LAB_823dace4:
      iVar10 = (int)(lVar13 << 2);
      *(int *)(iVar10 + *(int *)(param_3 + 0x100)) =
           *(int *)(iVar10 + *(int *)(param_3 + 0x100)) + 1;
      if (*(int *)(iVar7 + 0x28) == 0) goto LAB_823dad54;
      lVar13 = lVar8 + 0x1d;
      goto LAB_823dad40;
    }
    iVar6 = *(int *)(param_3 + 0x100);
    if (iVar10 < 0) {
      lVar13 = lVar8 + 0x16;
    }
    else {
      lVar13 = lVar8 + 0x15;
    }
  }
  else {
    if (0 < iVar10) {
      lVar13 = lVar8 + 0x14;
      goto LAB_823dace4;
    }
    lVar13 = lVar8 + 0x13;
    if (-1 < iVar10) {
      lVar13 = lVar8 + 0x12;
    }
LAB_823dad40:
    iVar6 = *(int *)(param_3 + 0x100);
  }
  iVar10 = (int)(lVar13 << 2);
  *(int *)(iVar10 + iVar6) = *(int *)(iVar10 + iVar6) + 1;
LAB_823dad54:
  iVar10 = (iVar4 + 0x19) * 4;
  iVar6 = (iVar4 + 0x18) * 4;
  iVar11 = (iVar4 + 8) * 4;
  iVar12 = (iVar4 + 0x1a) * 4;
  iVar3 = (iVar4 + 2) * 4;
  *(int *)(iVar10 + *(int *)(param_3 + 0x100)) =
       *(int *)(iVar7 + 0x2c) + *(int *)(iVar10 + *(int *)(param_3 + 0x100));
  *(int *)(iVar6 + *(int *)(param_3 + 0x100)) =
       *(int *)(iVar7 + 0x38) + *(int *)(iVar6 + *(int *)(param_3 + 0x100));
  *(int *)(iVar11 + *(int *)(param_3 + 0x100)) =
       *(int *)(iVar7 + 0x40) + *(int *)(iVar11 + *(int *)(param_3 + 0x100));
  *(int *)(iVar12 + *(int *)(param_3 + 0x100)) =
       *(int *)(iVar7 + 0x48) + *(int *)(iVar12 + *(int *)(param_3 + 0x100));
  uVar1 = *(uint *)(iVar7 + 0x4c);
  if ((*(uint *)(iVar3 + *(int *)(param_3 + 0x100)) < uVar1) &&
     (*(uint *)(iVar3 + *(int *)(param_3 + 0x100)) != uVar1)) {
    *(uint *)(iVar3 + *(int *)(param_3 + 0x100)) = uVar1;
  }
  iVar10 = (iVar4 + 9) * 4;
  iVar6 = (iVar4 + 5) * 4;
  *(int *)(iVar10 + *(int *)(param_3 + 0x100)) =
       *(int *)(iVar7 + 0x4c) + *(int *)(iVar10 + *(int *)(param_3 + 0x100));
  uVar1 = *(uint *)(iVar7 + 8);
  if ((*(uint *)(*(int *)(param_3 + 0x100) + iVar6) < uVar1) &&
     (*(uint *)(*(int *)(param_3 + 0x100) + iVar6) != uVar1)) {
    *(uint *)(*(int *)(param_3 + 0x100) + iVar6) = uVar1;
  }
  iVar10 = (iVar4 + 0x1c) * 4;
  *(int *)(iVar10 + *(int *)(param_3 + 0x100)) =
       *(int *)(iVar7 + 8) + *(int *)(iVar10 + *(int *)(param_3 + 0x100));
  return;
}
