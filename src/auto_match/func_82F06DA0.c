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

extern int fn_82F1CF90();
extern unsigned int fn_82F65350();
extern int trapWord();

/* WARNING: Inlined function: __savegprlr_18 */

longlong fn_82F06DA0(void *param_1)

{
  short sVar1;
  longlong lVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong lVar10;
  ulonglong uVar11;
  longlong lVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  ulonglong uVar17;
  int iVar19;
  ulonglong uVar18;
  uint uVar20;
  uint uVar21;
  
  iVar16 = 0;
  iVar15 = 0;
  iVar14 = 0;
  iVar13 = 0;
  lVar12 = 0;
  uVar11 = 0;
  lVar10 = 0;
  uVar9 = 0;
  uVar20 = 0;
  if (*(int *)((int)param_1 + 0x2d0) != 0) {
    iVar19 = (*(int *)((int)param_1 + 0x2d4) + -1) * *(int *)((int)param_1 + 0x2d0) * 8;
    iVar6 = 0;
    iVar13 = 0;
    iVar14 = 0;
    do {
      if (*(short *)(iVar6 + *(int *)((int)param_1 + 0x9f0)) != 0x4000) {
        sVar1 = *(short *)(*(int *)((int)param_1 + 0x9f4) + iVar6);
        iVar5 = fn_82F1CF90(param_1,(int)sVar1);
        iVar13 = iVar5 + iVar13;
        uVar9 = (longlong)sVar1 + uVar9;
      }
      if (*(short *)(iVar6 + 2 + *(int *)((int)param_1 + 0x9f0)) != 0x4000) {
        sVar1 = *(short *)(*(int *)((int)param_1 + 0x9f4) + iVar6 + 2);
        iVar5 = fn_82F1CF90(param_1,(int)sVar1);
        iVar13 = iVar5 + iVar13;
        uVar9 = (longlong)sVar1 + uVar9;
      }
      iVar6 = iVar6 + 4;
      if (*(short *)(iVar19 + *(int *)((int)param_1 + 0x9f0)) != 0x4000) {
        sVar1 = *(short *)(*(int *)((int)param_1 + 0x9f4) + iVar19);
        iVar5 = fn_82F1CF90(param_1,-(int)sVar1);
        iVar14 = iVar5 + iVar14;
        lVar10 = sVar1 + lVar10;
      }
      if (*(short *)(iVar19 + 2 + *(int *)((int)param_1 + 0x9f0)) != 0x4000) {
        sVar1 = *(short *)(*(int *)((int)param_1 + 0x9f4) + iVar19 + 2);
        iVar5 = fn_82F1CF90(param_1,-(int)sVar1);
        iVar14 = iVar5 + iVar14;
        lVar10 = sVar1 + lVar10;
      }
      uVar20 = uVar20 + 1;
      iVar19 = iVar19 + 4;
    } while (uVar20 < *(uint *)((int)param_1 + 0x2d0));
  }
  uVar18 = 0;
  uVar20 = 0;
  uVar8 = ((ulonglong)*(uint *)((int)param_1 + 0x2d0) & 0x7fffffff) * 2;
  uVar17 = uVar8 - 2;
  if (*(int *)((int)param_1 + 0x2d4) != 0) {
    lVar2 = 0;
    iVar15 = 0;
    iVar16 = 0;
    do {
      sVar1 = *(short *)((int)lVar2 + *(int *)((int)param_1 + 0x9f0));
      if (sVar1 != 0x4000) {
        iVar6 = fn_82F1CF90(param_1,(int)sVar1);
        iVar15 = iVar6 + iVar15;
        uVar11 = (longlong)sVar1 + uVar11;
      }
      uVar18 = ((ulonglong)*(uint *)((int)param_1 + 0x2d0) & 0x7fffffff) * 2 + uVar18;
      sVar1 = *(short *)((int)((uVar18 & 0xffffffff) << 1) + *(int *)((int)param_1 + 0x9f0));
      if (sVar1 != 0x4000) {
        iVar6 = fn_82F1CF90(param_1,(int)sVar1);
        iVar15 = iVar6 + iVar15;
        uVar11 = (longlong)sVar1 + uVar11;
      }
      sVar1 = *(short *)((int)((uVar17 & 0xffffffff) << 1) + *(int *)((int)param_1 + 0x9f0));
      uVar18 = ((ulonglong)*(uint *)((int)param_1 + 0x2d0) & 0x7fffffff) * 2 + uVar18;
      if (sVar1 != 0x4000) {
        iVar6 = fn_82F1CF90(param_1,-(int)sVar1);
        iVar16 = iVar6 + iVar16;
        lVar12 = sVar1 + lVar12;
      }
      uVar17 = ((ulonglong)*(uint *)((int)param_1 + 0x2d0) & 0x7fffffff) * 2 + uVar17;
      sVar1 = *(short *)((int)((uVar17 & 0xffffffff) << 1) + *(int *)((int)param_1 + 0x9f0));
      if (sVar1 != 0x4000) {
        iVar6 = fn_82F1CF90(param_1,-(int)sVar1);
        iVar16 = iVar6 + iVar16;
        lVar12 = sVar1 + lVar12;
      }
      uVar20 = uVar20 + 1;
      lVar2 = (uVar18 & 0xffffffff) << 1;
      uVar8 = ((ulonglong)*(uint *)((int)param_1 + 0x2d0) & 0x7fffffff) * 2;
      uVar17 = uVar8 + uVar17;
    } while (uVar20 < *(uint *)((int)param_1 + 0x2d4));
  }
  uVar20 = 0;
  uVar21 = 0;
  fVar4 = 0.68;
  if ((*(uint *)((int)param_1 + 0x984) & 5) != 0) {
    fVar4 = 0.58;
  }
  fVar3 = 0.68;
  if ((*(uint *)((int)param_1 + 0x984) & 10) != 0) {
    fVar3 = 0.58;
  }
  *(undefined4 *)((int)param_1 + 0x984) = 0;
  uVar17 = ((ulonglong)*(uint *)((int)param_1 + 0x2d4) & 0x7fffffff) << 1;
  if (iVar16 < iVar15) {
    if ((int)((float)uVar17 * fVar4) < iVar15) {
      *(undefined4 *)((int)param_1 + 0x984) = 1;
LAB_82f070c0:
      uVar21 = (uint)((uVar11 & 0xffffffff) / uVar17);
      trapWord(6,uVar17,0);
    }
  }
  else if ((int)((float)uVar17 * fVar4) < iVar16) {
    uVar11 = -lVar12;
    *(undefined4 *)((int)param_1 + 0x984) = 4;
    goto LAB_82f070c0;
  }
  if (iVar14 < iVar13) {
    if (iVar13 <= (int)((float)uVar8 * fVar3)) goto LAB_82f0714c;
    *(uint *)((int)param_1 + 0x984) = *(uint *)((int)param_1 + 0x984) | 2;
  }
  else {
    if (iVar14 <= (int)((float)uVar8 * fVar3)) goto LAB_82f0714c;
    uVar9 = -lVar10;
    *(uint *)((int)param_1 + 0x984) = *(uint *)((int)param_1 + 0x984) | 8;
  }
  uVar20 = (uint)((uVar9 & 0xffffffff) / uVar8);
  trapWord(6,uVar8,0);
LAB_82f0714c:
  if ((*(int *)((int)param_1 + 0x1a74) != 0) && (*(int *)((int)param_1 + 0x984) == 0)) {
    uVar7 = fn_82F65350();
    switch(uVar7 & 0xf) {
    case 1:
    case 2:
    case 3:
    case 4:
    case 6:
    case 8:
    case 9:
    case 0xc:
      *(uint *)((int)param_1 + 0x984) = uVar7 & 0xf;
    }
  }
  lVar10 = 0;
  uVar7 = *(uint *)((int)param_1 + 0x984) & 5;
  if ((uVar7 != 0) &&
     (lVar10 = (longlong)((int)uVar21 >> 2) + (ulonglong)((int)uVar21 < 0 && (uVar21 & 3) != 0) + 1,
     5 < (int)lVar10)) {
    lVar10 = 6;
  }
  uVar21 = *(uint *)((int)param_1 + 0x984) & 10;
  if (uVar21 != 0) {
    lVar12 = (longlong)((int)uVar20 >> 2) + (ulonglong)((int)uVar20 < 0 && (uVar20 & 3) != 0) + 1;
    if (5 < (int)lVar12) {
      lVar12 = 6;
    }
    lVar10 = lVar10 + lVar12;
  }
  if ((uVar7 != 0) && (uVar21 != 0)) {
    lVar10 = (longlong)((int)lVar10 + 2 >> 1);
  }
  return lVar10;
}
