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

undefined8 fn_8277C338(int param_1,ulonglong param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  float *pfVar7;
  ulonglong uVar8;
  float *pfVar9;
  undefined4 uVar10;
  uint uVar11;
  float *pfVar12;
  undefined4 auStack_20 [6];
  
  iVar3 = *(int *)(param_1 + 0x110);
  uVar8 = (param_2 & 0xffffffff) >> 0x1e & 1;
  pfVar7 = (float *)(*(int *)((((uint)param_2 & 0xbfffffff) >> 8 & 0xfffffc) + iVar3) +
                    ((uint)param_2 & 0x3ff) * 8);
  if (uVar8 == 0) {
    uVar11 = *(uint *)(param_1 + 0x1a4);
    if (uVar11 < 2) {
      return 1;
    }
    uVar6 = *(uint *)(*(int *)((uVar11 - 2 >> 6 & 0x3fffffc) + *(int *)(param_1 + 0x1b0)) +
                     ((uVar11 - 2) * 4 & 0x3fc));
    uVar11 = *(uint *)(*(int *)((uVar11 - 1 >> 6 & 0x3fffffc) + *(int *)(param_1 + 0x1b0)) +
                      ((uVar11 - 1) * 4 & 0x3fc));
    iVar5 = (uVar11 & 0x3ff) * 8;
    iVar4 = *(int *)((uVar11 >> 8 & 0xfffffc) + iVar3);
    pfVar9 = (float *)(*(int *)((uVar6 >> 8 & 0xfffffc) + iVar3) + (uVar6 & 0x3ff) * 8);
    fVar2 = *(float *)(iVar4 + iVar5);
    fVar1 = *(float *)(iVar4 + iVar5 + 4);
    fVar1 = (fVar1 - pfVar9[1]) * (*pfVar7 - fVar2) - (fVar2 - *pfVar9) * (pfVar7[1] - fVar1);
    if (fVar1 == 0.0) {
      return 1;
    }
    iVar4 = *(int *)(param_1 + 0x1d0);
    if (iVar4 == 0) {
      uVar10 = 3;
      if (0.0 <= fVar1) {
        uVar10 = 4;
      }
      *(undefined4 *)(param_1 + 0x1d0) = uVar10;
      goto LAB_8277c508;
    }
  }
  else {
    uVar11 = *(uint *)(param_1 + 0x194);
    if (uVar11 < 2) {
      return 1;
    }
    uVar6 = *(uint *)(*(int *)((uVar11 - 2 >> 6 & 0x3fffffc) + *(int *)(param_1 + 0x1a0)) +
                     ((uVar11 - 2) * 4 & 0x3fc));
    uVar11 = *(uint *)(*(int *)((uVar11 - 1 >> 6 & 0x3fffffc) + *(int *)(param_1 + 0x1a0)) +
                      ((uVar11 - 1) * 4 & 0x3fc));
    iVar5 = (uVar11 & 0x3ff) * 8;
    iVar4 = *(int *)((uVar11 >> 8 & 0xfffffc) + iVar3);
    pfVar9 = (float *)(*(int *)((uVar6 >> 8 & 0xfffffc) + iVar3) + (uVar6 & 0x3ff) * 8);
    fVar2 = *(float *)(iVar4 + iVar5);
    fVar1 = *(float *)(iVar4 + iVar5 + 4);
    fVar1 = (fVar1 - pfVar9[1]) * (*pfVar7 - fVar2) - (pfVar7[1] - fVar1) * (fVar2 - *pfVar9);
    if (fVar1 == 0.0) {
      return 1;
    }
    iVar4 = *(int *)(param_1 + 0x1cc);
    if (iVar4 == 0) {
      uVar10 = 3;
      if (0.0 <= fVar1) {
        uVar10 = 4;
      }
      *(undefined4 *)(param_1 + 0x1cc) = uVar10;
      goto LAB_8277c508;
    }
  }
  if ((uint)LZCOUNT(iVar4 + -3) >> 5 != (uint)(fVar1 < 0.0)) {
    return 0;
  }
LAB_8277c508:
  if (((*(int *)(param_1 + 0x1c8) == 0) && (*(int *)(param_1 + 0x1cc) != 0)) &&
     (*(int *)(param_1 + 0x1d0) != 0)) {
    auStack_20[0] = 3;
    auStack_20[2] = 2;
    auStack_20[1] = 1;
    auStack_20[3] = 4;
    *(undefined4 *)(param_1 + 0x1c8) =
         *(undefined4 *)
          ((int)auStack_20 +
          (int)(((ulonglong)LZCOUNT(*(int *)(param_1 + 0x1cc) + -4) >> 4 & 2 |
                (ulonglong)(*(int *)(param_1 + 0x1d0) == 4)) << 2));
  }
  iVar4 = *(int *)(param_1 + 0x1c8);
  if (iVar4 == 2) {
    if (uVar8 == 0) {
      uVar11 = *(int *)(param_1 + 0x194) - 2;
      uVar6 = *(int *)(param_1 + 0x194) - 1;
      uVar11 = *(uint *)(*(int *)((uVar11 >> 6 & 0x3fffffc) + *(int *)(param_1 + 0x1a0)) +
                        (uVar11 * 4 & 0x3fc));
      uVar6 = *(uint *)(*(int *)((uVar6 >> 6 & 0x3fffffc) + *(int *)(param_1 + 0x1a0)) +
                       (uVar6 * 4 & 0x3fc));
      iVar5 = (uVar6 & 0x3ff) * 8;
      iVar4 = *(int *)((uVar6 >> 8 & 0xfffffc) + iVar3);
      pfVar9 = (float *)(*(int *)((uVar11 >> 8 & 0xfffffc) + iVar3) + (uVar11 & 0x3ff) * 8);
      fVar2 = *(float *)(iVar4 + iVar5);
      fVar1 = *(float *)(iVar4 + iVar5 + 4);
      if (0.0 <= (fVar1 - pfVar9[1]) * (*pfVar7 - fVar2) - (pfVar7[1] - fVar1) * (fVar2 - *pfVar9))
      {
        return 1;
      }
      return 0;
    }
    uVar11 = *(int *)(param_1 + 0x1a4) - 2;
    uVar6 = *(int *)(param_1 + 0x1a4) - 1;
    uVar11 = *(uint *)(*(int *)((uVar11 >> 6 & 0x3fffffc) + *(int *)(param_1 + 0x1b0)) +
                      (uVar11 * 4 & 0x3fc));
    uVar6 = *(uint *)(*(int *)((uVar6 >> 6 & 0x3fffffc) + *(int *)(param_1 + 0x1b0)) +
                     (uVar6 * 4 & 0x3fc));
    iVar5 = (uVar6 & 0x3ff) * 8;
    iVar4 = *(int *)((uVar6 >> 8 & 0xfffffc) + iVar3);
    pfVar9 = (float *)(*(int *)((uVar11 >> 8 & 0xfffffc) + iVar3) + (uVar11 & 0x3ff) * 8);
    fVar2 = *(float *)(iVar4 + iVar5);
    fVar1 = *(float *)(iVar4 + iVar5 + 4);
    fVar1 = (fVar1 - pfVar9[1]) * (*pfVar7 - fVar2) - (fVar2 - *pfVar9) * (pfVar7[1] - fVar1);
  }
  else {
    if (iVar4 != 3) {
      if (iVar4 != 4) {
        return 1;
      }
      uVar11 = *(int *)(param_1 + 0x194) - 2;
      uVar6 = *(int *)(param_1 + 0x194) - 1;
      uVar11 = *(uint *)(*(int *)((uVar11 >> 6 & 0x3fffffc) + *(int *)(param_1 + 0x1a0)) +
                        (uVar11 * 4 & 0x3fc));
      uVar6 = *(uint *)(*(int *)((uVar6 >> 6 & 0x3fffffc) + *(int *)(param_1 + 0x1a0)) +
                       (uVar6 * 4 & 0x3fc));
      pfVar9 = (float *)(*(int *)((uVar11 >> 8 & 0xfffffc) + iVar3) + (uVar11 & 0x3ff) * 8);
      pfVar12 = (float *)(*(int *)((uVar6 >> 8 & 0xfffffc) + iVar3) + (uVar6 & 0x3ff) * 8);
      if (uVar8 == 0) {
        fVar1 = pfVar12[1];
        fVar2 = *pfVar12;
        if ((fVar1 - pfVar9[1]) * (*pfVar7 - fVar2) - (pfVar7[1] - fVar1) * (fVar2 - *pfVar9) < 0.0)
        {
          return 0;
        }
        return 1;
      }
      return 1;
    }
    uVar11 = *(int *)(param_1 + 0x1a4) - 2;
    uVar6 = *(int *)(param_1 + 0x1a4) - 1;
    uVar11 = *(uint *)(*(int *)((uVar11 >> 6 & 0x3fffffc) + *(int *)(param_1 + 0x1b0)) +
                      (uVar11 * 4 & 0x3fc));
    uVar6 = *(uint *)(*(int *)((uVar6 >> 6 & 0x3fffffc) + *(int *)(param_1 + 0x1b0)) +
                     (uVar6 * 4 & 0x3fc));
    pfVar9 = (float *)(*(int *)((uVar11 >> 8 & 0xfffffc) + iVar3) + (uVar11 & 0x3ff) * 8);
    pfVar12 = (float *)(*(int *)((uVar6 >> 8 & 0xfffffc) + iVar3) + (uVar6 & 0x3ff) * 8);
    if (uVar8 == 0) {
      return 1;
    }
    fVar1 = pfVar12[1];
    fVar2 = *pfVar12;
    fVar1 = (fVar1 - pfVar9[1]) * (*pfVar7 - fVar2) - (fVar2 - *pfVar9) * (pfVar7[1] - fVar1);
  }
  if (fVar1 <= 0.0) {
    return 1;
  }
  return 0;
}
