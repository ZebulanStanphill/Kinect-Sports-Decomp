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

extern int fn_82C83C40();
extern int fn_82CB9530();

/* WARNING: Inlined function: __savegprlr_24 */

ulonglong fn_82CBCA98(void *param_1,longlong param_2,ulonglong param_3,undefined8 param_4,
                     uint *param_5,uint *param_6)

{
  short sVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar11;
  ulonglong uVar10;
  uint uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  longlong lVar18;
  ulonglong uVar19;
  longlong lVar20;
  uint uVar6;
  
  iVar15 = *(int *)((int)param_1 + 0x6f0);
  uVar10 = (ulonglong)*(uint *)((int)param_1 + 0x88) & 0x7fffffff;
  lVar20 = uVar10 * 2;
  iVar3 = *(int *)((int)param_1 + 0x6f4);
  uVar12 = (uint)param_3;
  iVar17 = 0;
  uVar19 = (longlong)(int)lVar20 * (longlong)(int)uVar12 + param_2;
  if (((param_3 & 1) == 0) &&
     ((uVar12 == 0 || (*(int *)(((int)uVar12 >> 1) * 4 + *(int *)((int)param_1 + 0x55d0)) != 0)))) {
    iVar17 = 1;
  }
  if (*(int *)((int)param_1 + 0x50cc) == 0) {
    fn_82CB9530(param_1,param_2,param_3,param_4,lVar20,*(int *)((int)param_1 + 0x8c) << 1,iVar15,
                iVar3);
  }
  else {
    *param_5 = (uint)param_2;
    *param_6 = uVar12;
    fn_82C83C40(param_1,param_5,param_6,*(void **)((int)param_1 + 0x6f0),
                *(void **)((int)param_1 + 0x6f4),(int)param_4,iVar17);
  }
  if (((uint)param_2 == 0) || (iVar17 != 0)) {
    uVar10 = 0;
  }
  else {
    iVar17 = (int)((uVar19 & 0xffffffff) << 1);
    uVar12 = *param_5;
    uVar4 = *param_6;
    iVar9 = (int)((uVar19 + uVar10 * -2 & 0xffffffff) << 1);
    sVar1 = *(short *)(iVar17 + iVar15 + -2);
    sVar2 = *(short *)(iVar9 + iVar15);
    uVar5 = (int)uVar4 >> 0x1f;
    uVar6 = (int)uVar12 >> 0x1f;
    if (sVar1 == 0x4000) {
      iVar17 = (uVar4 ^ uVar5) - uVar5;
      iVar15 = (uVar12 ^ uVar6) - uVar6;
    }
    else {
      uVar16 = uVar12 - (int)sVar1;
      uVar11 = uVar4 - (int)*(short *)(iVar17 + iVar3 + -2);
      uVar7 = (int)uVar11 >> 0x1f;
      uVar8 = (int)uVar16 >> 0x1f;
      iVar17 = (uVar11 ^ uVar7) - uVar7;
      iVar15 = (uVar16 ^ uVar8) - uVar8;
    }
    if (iVar17 + iVar15 < 0x21) {
      if (sVar2 == 0x4000) {
        lVar18 = ((ulonglong)uVar4 ^ (longlong)(int)uVar5) - (longlong)(int)uVar5;
        lVar20 = ((ulonglong)uVar12 ^ (longlong)(int)uVar6) - (longlong)(int)uVar6;
      }
      else {
        uVar14 = (ulonglong)uVar12 - (longlong)sVar2;
        uVar13 = (ulonglong)uVar4 - (longlong)*(short *)(iVar9 + iVar3);
        uVar19 = (ulonglong)((int)uVar13 >> 0x1f);
        uVar10 = (ulonglong)((int)uVar14 >> 0x1f);
        lVar18 = (uVar13 ^ uVar19) - uVar19;
        lVar20 = (uVar14 ^ uVar10) - uVar10;
      }
      uVar10 = ((~(lVar18 + lVar20) & 0xffffffffU) >> 0x1f) +
               (ulonglong)((ulonglong)(lVar18 + lVar20) < 0x21) & 1;
    }
    else {
      uVar10 = 1;
    }
  }
  return uVar10;
}
