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

undefined8 fn_82C72180(double param_1,double param_2,double param_3,double param_4,int param_5)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  longlong lVar6;
  int iVar7;
  longlong lVar8;
  int iVar9;
  ulonglong uVar10;
  
  if ((param_3 <= 0.0) || (param_4 <= 0.0)) {
    iVar9 = 0;
    if (0 < *(int *)(param_5 + 4)) {
      iVar7 = 0;
      do {
        iVar9 = iVar9 + 1;
        *(int *)(iVar7 + *(int *)(param_5 + 0x14)) = (int)((float)(param_1 + 1.0) + 0.5);
        *(int *)(iVar7 + *(int *)(param_5 + 0x18)) = (int)(param_1 + 0.5);
        *(int *)(iVar7 + *(int *)(param_5 + 0x1c)) = (int)((float)(param_1 - 1.0) + 0.5);
        *(int *)(iVar7 + *(int *)(param_5 + 0x20)) = (int)(param_1 + 0.5);
        iVar7 = iVar7 + 4;
      } while (iVar9 < *(int *)(param_5 + 4));
    }
  }
  else {
    fVar2 = (float)(param_2 - (double)(float)(param_4 * 0.5));
    fVar3 = (float)(param_2 - -(double)(float)(param_4 * 0.5));
    fVar4 = (float)(longlong)(int)(param_1 + 0.5) + (float)(param_3 * -0.5);
    if ((float)(longlong)*(int *)(param_5 + 4) < fVar2) {
      fVar2 = (float)(longlong)*(int *)(param_5 + 4);
    }
    uVar1 = (uint)fVar2;
    uVar10 = 0;
    if (3 < (int)uVar1) {
      iVar7 = 0;
      iVar9 = (int)((float)(param_1 + 1.0) + 0.5);
      do {
        iVar5 = iVar7 + 0xc;
        uVar10 = uVar10 + 4;
        *(int *)(iVar7 + *(int *)(param_5 + 0x14)) = iVar9;
        *(int *)(iVar7 + *(int *)(param_5 + 0x14) + 4) = iVar9;
        iVar7 = iVar7 + 0x10;
        *(int *)(iVar5 + *(int *)(param_5 + 0x14) + -4) = iVar9;
        *(int *)(iVar5 + *(int *)(param_5 + 0x14)) = iVar9;
      } while ((int)uVar10 < (int)(uVar1 - 3));
    }
    if ((int)uVar10 < (int)uVar1) {
      lVar6 = uVar1 - uVar10;
      lVar8 = (uVar10 & 0x3fffffff) << 2;
      uVar10 = lVar6 + uVar10;
      do {
        *(int *)((int)lVar8 + *(int *)(param_5 + 0x14)) = (int)((float)(param_1 + 1.0) + 0.5);
        lVar8 = lVar8 + 4;
        lVar6 = lVar6 + -1;
      } while (lVar6 != 0);
    }
    fVar2 = (float)(longlong)*(int *)(param_5 + 4);
    if (fVar3 <= (float)(longlong)*(int *)(param_5 + 4)) {
      fVar2 = fVar3;
    }
    uVar1 = (uint)fVar2;
    if ((int)uVar10 < (int)uVar1) {
      if (3 < (int)(uVar1 - (int)uVar10)) {
        lVar6 = (uVar10 & 0x3fffffff) << 2;
        iVar9 = (int)(fVar4 + 0.5);
        do {
          iVar7 = (int)lVar6;
          uVar10 = uVar10 + 4;
          *(int *)(iVar7 + *(int *)(param_5 + 0x14)) = iVar9;
          lVar6 = lVar6 + 0x10;
          *(int *)(iVar7 + *(int *)(param_5 + 0x14) + 4) = iVar9;
          *(int *)(iVar7 + 0xc + *(int *)(param_5 + 0x14) + -4) = iVar9;
          *(int *)(iVar7 + 0xc + *(int *)(param_5 + 0x14)) = iVar9;
        } while ((int)uVar10 < (int)(uVar1 - 3));
      }
      if ((int)uVar10 < (int)uVar1) {
        lVar6 = uVar1 - uVar10;
        lVar8 = (uVar10 & 0x3fffffff) << 2;
        uVar10 = lVar6 + uVar10;
        do {
          *(int *)((int)lVar8 + *(int *)(param_5 + 0x14)) = (int)(fVar4 + 0.5);
          lVar8 = lVar8 + 4;
          lVar6 = lVar6 + -1;
        } while (lVar6 != 0);
      }
    }
    iVar9 = *(int *)(param_5 + 4);
    if ((int)uVar10 < iVar9) {
      lVar6 = (uVar10 & 0x3fffffff) << 2;
      do {
        uVar10 = uVar10 + 1;
        *(int *)((int)lVar6 + *(int *)(param_5 + 0x14)) = (int)((float)(param_1 + 1.0) + 0.5);
        lVar6 = lVar6 + 4;
        iVar9 = *(int *)(param_5 + 4);
      } while ((int)uVar10 < iVar9);
    }
    iVar7 = 0;
    if (0 < iVar9) {
      iVar5 = 0;
      do {
        iVar7 = iVar7 + 1;
        *(int *)(iVar5 + *(int *)(param_5 + 0x18)) = (int)(param_1 + 0.5);
        iVar5 = iVar5 + 4;
        iVar9 = *(int *)(param_5 + 4);
      } while (iVar7 < iVar9);
    }
    iVar7 = 0;
    if (0 < iVar9) {
      iVar9 = 0;
      do {
        iVar7 = iVar7 + 1;
        *(int *)(iVar9 + *(int *)(param_5 + 0x1c)) =
             (int)(((float)(param_1 * 2.0) -
                   (float)(longlong)*(int *)(iVar9 + *(int *)(param_5 + 0x14))) + 0.5);
        *(int *)(iVar9 + *(int *)(param_5 + 0x20)) =
             (int)(((float)(param_1 * 2.0) -
                   (float)(longlong)*(int *)(iVar9 + *(int *)(param_5 + 0x18))) + 0.5);
        iVar9 = iVar9 + 4;
      } while (iVar7 < *(int *)(param_5 + 4));
      return 0;
    }
  }
  return 0;
}
