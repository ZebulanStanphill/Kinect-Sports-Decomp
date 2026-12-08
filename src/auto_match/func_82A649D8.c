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

extern int _blkmov();

/* WARNING: Inlined function: __savegprlr_21 */

void fn_82A649D8(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  uint uVar18;
  float fVar19;
  undefined4 *puVar20;
  uint uVar21;
  int iVar22;
  float fVar23;
  longlong lVar24;
  ulonglong uVar25;
  float *pfVar26;
  float *pfVar27;
  int iVar28;
  uint uVar29;
  float *pfVar32;
  longlong lVar30;
  longlong lVar31;
  longlong lVar33;
  undefined4 *puVar34;
  ulonglong uVar35;
  uint uVar36;
  ulonglong uVar37;
  ulonglong uVar38;
  
  uVar29 = 0;
  uVar18 = param_1[2];
  fVar19 = (float)param_1[3];
  lVar33 = (ulonglong)uVar18 + 0x30;
  uVar25 = (ulonglong)(uint)param_1[6];
  puVar20 = (undefined4 *)*param_1;
  uVar1 = (uint)(float)param_1[4];
  pfVar32 = (float *)param_1[1];
  uVar21 = param_1[7];
  lVar24 = ((ulonglong)uVar1 + ((ulonglong)uVar1 & 0x7fffffff) * 2 & 0x7fffffff) * 2;
  uVar36 = param_1[9];
  uVar35 = (ulonglong)uVar36;
  fVar23 = (float)param_1[4] - (float)(longlong)(int)uVar1;
  puVar34 = (undefined4 *)lVar33;
  pfVar27 = pfVar32;
  if (uVar25 != 0) {
    uVar2 = puVar20[1];
    uVar3 = puVar20[2];
    uVar4 = puVar20[3];
    uVar5 = puVar20[4];
    uVar6 = puVar20[5];
    *puVar34 = *puVar20;
    *(undefined4 *)(uVar18 + 0x34) = uVar2;
    *(undefined4 *)(uVar18 + 0x38) = uVar3;
    *(undefined4 *)(uVar18 + 0x3c) = uVar4;
    *(undefined4 *)(uVar18 + 0x40) = uVar5;
    *(undefined4 *)(uVar18 + 0x44) = uVar6;
  }
  while ((int)uVar36 < 6) {
    if (uVar21 <= uVar29) goto LAB_82a64ca4;
    pfVar26 = (float *)(puVar34 + (int)uVar35);
    fVar9 = *(float *)((int)((uVar35 - 6 & 0xffffffff) << 2) + (int)puVar34);
    fVar10 = *(float *)((int)((uVar35 - 5 & 0xffffffff) << 2) + (int)puVar34);
    fVar11 = *(float *)((int)((uVar35 - 4 & 0xffffffff) << 2) + (int)puVar34);
    uVar37 = uVar35 + 5;
    fVar7 = pfVar26[1];
    fVar8 = pfVar26[-1];
    fVar12 = *(float *)((int)((uVar35 + 2 & 0xffffffff) << 2) + (int)puVar34);
    fVar13 = *(float *)((int)((uVar35 - 3 & 0xffffffff) << 2) + (int)puVar34);
    fVar14 = *(float *)((int)((uVar35 + 3 & 0xffffffff) << 2) + (int)puVar34);
    uVar29 = uVar29 + 6;
    fVar15 = *(float *)((int)((uVar35 - 2 & 0xffffffff) << 2) + (int)puVar34);
    fVar16 = *(float *)((int)((uVar35 + 4 & 0xffffffff) << 2) + (int)puVar34);
    uVar35 = lVar24 + uVar35;
    fVar17 = *(float *)((int)((uVar37 & 0xffffffff) << 2) + (int)puVar34);
    *pfVar27 = (*pfVar26 - fVar9) * fVar19 + fVar9;
    pfVar27[1] = (fVar7 - fVar10) * fVar19 + fVar10;
    pfVar27[2] = (fVar12 - fVar11) * fVar19 + fVar11;
    pfVar27[3] = (fVar14 - fVar13) * fVar19 + fVar13;
    pfVar27[4] = (fVar16 - fVar15) * fVar19 + fVar15;
    pfVar27[5] = (fVar17 - fVar8) * fVar19 + fVar8;
    for (fVar19 = fVar23 + fVar19; 1.0 <= fVar19; fVar19 = fVar19 - 1.0) {
      uVar35 = uVar35 + 6;
    }
    pfVar27 = pfVar27 + 6;
    uVar36 = (uint)uVar35;
  }
  if (uVar29 < uVar21) {
    pfVar32 = pfVar32 + uVar29;
    do {
      pfVar27 = (float *)(puVar20 + (int)uVar35);
      fVar9 = *(float *)((int)((uVar35 - 6 & 0xffffffff) << 2) + (int)puVar20);
      fVar10 = *(float *)((int)((uVar35 - 5 & 0xffffffff) << 2) + (int)puVar20);
      fVar11 = *(float *)((int)((uVar35 - 4 & 0xffffffff) << 2) + (int)puVar20);
      uVar37 = uVar35 + 5;
      fVar7 = pfVar27[1];
      fVar8 = pfVar27[-1];
      fVar12 = *(float *)((int)((uVar35 + 2 & 0xffffffff) << 2) + (int)puVar20);
      fVar13 = *(float *)((int)((uVar35 - 3 & 0xffffffff) << 2) + (int)puVar20);
      fVar14 = *(float *)((int)((uVar35 + 3 & 0xffffffff) << 2) + (int)puVar20);
      uVar29 = uVar29 + 6;
      fVar15 = *(float *)((int)((uVar35 - 2 & 0xffffffff) << 2) + (int)puVar20);
      fVar16 = *(float *)((int)((uVar35 + 4 & 0xffffffff) << 2) + (int)puVar20);
      uVar35 = lVar24 + uVar35;
      fVar17 = *(float *)((int)((uVar37 & 0xffffffff) << 2) + (int)puVar20);
      *pfVar32 = (*pfVar27 - fVar9) * fVar19 + fVar9;
      pfVar32[1] = (fVar7 - fVar10) * fVar19 + fVar10;
      pfVar32[2] = (fVar12 - fVar11) * fVar19 + fVar11;
      pfVar32[3] = (fVar14 - fVar13) * fVar19 + fVar13;
      pfVar32[4] = (fVar16 - fVar15) * fVar19 + fVar15;
      pfVar32[5] = (fVar17 - fVar8) * fVar19 + fVar8;
      pfVar32 = pfVar32 + 6;
      for (fVar19 = fVar23 + fVar19; 1.0 <= fVar19; fVar19 = fVar19 - 1.0) {
        uVar35 = uVar35 + 6;
      }
    } while (uVar29 < uVar21);
  }
LAB_82a64ca4:
  if ((int)uVar35 < (int)(uVar25 - 6)) {
    uVar35 = uVar25 - 6;
  }
  uVar37 = (uVar35 - uVar25) - 6;
  param_1[3] = fVar19;
  param_1[9] = (int)(uVar35 - uVar25);
  iVar28 = (int)-uVar25;
  if ((int)uVar37 < iVar28) {
    if (3 < iVar28 - (int)uVar37) {
      lVar30 = (uVar37 & 0x3fffffff) * 4 + lVar33 + -4;
      lVar24 = ((uVar37 + uVar25) - 3 & 0x3fffffff) * 4 + lVar33;
      do {
        uVar38 = uVar25 + 2 + uVar37;
        iVar22 = (int)lVar30;
        *(undefined4 *)(iVar22 + 4) = *(undefined4 *)((int)lVar24 + 0xc);
        uVar35 = uVar25 + 3 + uVar37;
        lVar24 = lVar24 + 0x10;
        *(undefined4 *)(iVar22 + 8) = *(undefined4 *)lVar24;
        uVar37 = uVar37 + 4;
        *(undefined4 *)(iVar22 + 0xc) =
             *(undefined4 *)((int)((uVar38 & 0xffffffff) << 2) + (int)puVar34);
        lVar30 = lVar30 + 0x10;
        *(undefined4 *)lVar30 = *(undefined4 *)((int)((uVar35 & 0xffffffff) << 2) + (int)puVar34);
      } while ((int)uVar37 < iVar28 + -3);
    }
    if ((int)uVar37 < iVar28) {
      lVar31 = -uVar25 - uVar37;
      lVar30 = (uVar37 & 0x3fffffff) * 4 + lVar33 + -4;
      lVar24 = (uVar37 + uVar25 & 0x3fffffff) * 4 + lVar33 + -4;
      uVar37 = lVar31 + uVar37;
      do {
        lVar24 = lVar24 + 4;
        lVar30 = lVar30 + 4;
        *(undefined4 *)lVar30 = *(undefined4 *)lVar24;
        lVar31 = lVar31 + -1;
      } while (lVar31 != 0);
    }
  }
  if (3 < -(int)uVar37) {
    lVar31 = ((-uVar37 - 4 & 0xffffffff) >> 2) + 1;
    lVar30 = (uVar37 & 0x3fffffff) * 4 + lVar33 + -4;
    lVar24 = ((uVar37 + uVar25) - 3 & 0x3fffffff) * 4 + ZEXT48(puVar20);
    do {
      uVar35 = uVar25 + 2 + uVar37;
      iVar28 = (int)lVar24;
      uVar38 = uVar25 + 3 + uVar37;
      lVar24 = lVar24 + 0x10;
      uVar2 = *(undefined4 *)lVar24;
      iVar22 = (int)lVar30;
      *(undefined4 *)(iVar22 + 4) = *(undefined4 *)(iVar28 + 0xc);
      *(undefined4 *)(iVar22 + 8) = uVar2;
      uVar37 = uVar37 + 4;
      uVar2 = *(undefined4 *)((int)((uVar38 & 0xffffffff) << 2) + (int)puVar20);
      *(undefined4 *)(iVar22 + 0xc) =
           *(undefined4 *)((int)((uVar35 & 0xffffffff) << 2) + (int)puVar20);
      lVar30 = lVar30 + 0x10;
      *(undefined4 *)lVar30 = uVar2;
      lVar31 = lVar31 + -1;
    } while (lVar31 != 0);
  }
  if ((int)uVar37 < 0) {
    _blkmov((uVar37 & 0x3fffffff) * 4 + lVar33,(uVar37 + uVar25 & 0x3fffffff) * 4 + ZEXT48(puVar20),
            (-uVar37 & 0x3fffffff) << 2);
  }
  return;
}
