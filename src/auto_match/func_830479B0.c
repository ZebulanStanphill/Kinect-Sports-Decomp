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

extern int trapWord();

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */

undefined8 fn_830479B0(int *param_1,int *param_2,int param_3,float *param_4)

{
  ulonglong uVar1;
  float fVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  float fVar6;
  ulonglong uVar7;
  uint uVar8;
  float *pfVar9;
  float *pfVar11;
  ulonglong uVar10;
  ulonglong uVar12;
  ulonglong uVar13;
  float *pfVar14;
  uint uVar16;
  ulonglong uVar15;
  float fVar17;
  float fVar18;
  float fVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  float *pfVar22;
  uint uVar23;
  longlong lVar24;
  int iVar25;
  ulonglong uVar26;
  float *pfVar27;
  float *pfVar28;
  int iVar29;
  ulonglong uVar30;
  ulonglong uVar31;
  ulonglong uVar32;
  
  uVar23 = 0;
  uVar3 = *(ushort *)((int)param_1 + 0xe);
  uVar31 = (ulonglong)uVar3;
  pfVar11 = (float *)(param_3 - (int)param_4[7]);
  fVar19 = param_4[8];
  uVar20 = (ulonglong)(uint)fVar19;
  for (uVar16 = param_1[1]; uVar16 != 0; uVar16 = uVar16 - 1 & uVar16) {
    uVar23 = uVar23 + 1;
  }
  lVar24 = ((ulonglong)(uint)param_4[9] & 0x3fffff) * 0x400;
  fVar18 = param_4[0xb];
  uVar26 = (ulonglong)(uint)fVar18;
  iVar25 = (int)param_4[10] - (int)param_4[9];
  fVar6 = param_4[0xc];
  uVar32 = (ulonglong)(uint)fVar6;
  pfVar9 = pfVar11;
  pfVar22 = pfVar11;
  if (uVar23 != 0) {
    uVar7 = (ulonglong)((uint)fVar19 >> 0x10);
    uVar4 = *(ushort *)(param_2 + 3);
    uVar5 = *(ushort *)(param_1 + 3);
    pfVar14 = (float *)((int)param_4[7] * 4 + *param_2);
    pfVar28 = pfVar14 + (int)pfVar11;
    iVar29 = (int)param_4[6] * 4 + *param_1 + -4;
    pfVar27 = param_4;
    uVar16 = uVar23;
    do {
      pfVar22 = pfVar14;
      fVar17 = *pfVar27;
      uVar8 = (int)pfVar28 - (int)pfVar22 >> 2;
      uVar12 = (0x400 - uVar26 & 0xffffffff) / uVar32;
      trapWord(6,uVar32,0);
      uVar30 = (longlong)(int)uVar8;
      if (uVar12 <= uVar8) {
        uVar30 = uVar12;
      }
      uVar10 = (ulonglong)(uint)fVar19 & 0xffff;
      uVar12 = uVar7;
      uVar15 = uVar26;
      uVar21 = uVar20;
      pfVar9 = pfVar22;
      if (uVar7 == 0) {
        uVar13 = (longlong)iVar25 * (longlong)(int)fVar18 + lVar24;
        do {
          uVar1 = uVar30 & 0xffffffff;
          uVar30 = uVar30 - 1;
          if (uVar1 == 0) break;
          uVar13 = (longlong)iVar25 * (longlong)(int)fVar6 + uVar13;
          fVar2 = (float)uVar10;
          uVar21 = ((uVar13 & 0xffffffff) >> 10) + uVar21;
          uVar15 = uVar32 + uVar15;
          uVar12 = (uVar21 & 0xffffffff) >> 0x10;
          uVar10 = uVar21 & 0xffff;
          *pfVar9 = (*(float *)(iVar29 + 4) - fVar17) * fVar2 * 1.5258789e-05 + fVar17;
          pfVar9 = pfVar9 + 1;
        } while (uVar12 == 0);
      }
      fVar17 = (float)uVar15;
      trapWord(6,uVar32,0);
      uVar8 = (int)pfVar28 - (int)pfVar9 >> 2;
      uVar13 = (0x400 - uVar15 & 0xffffffff) / uVar32;
      uVar30 = (longlong)(int)uVar8;
      if (uVar13 <= uVar8) {
        uVar30 = uVar13;
      }
      if (uVar12 <= (uVar31 - 1 & 0xffffffff)) {
        uVar13 = (longlong)iVar25 * (longlong)(int)fVar17 + lVar24;
        do {
          fVar17 = (float)uVar15;
          uVar1 = uVar30 & 0xffffffff;
          uVar30 = uVar30 - 1;
          if (uVar1 == 0) break;
          uVar13 = uVar13 + (longlong)iVar25 * (longlong)(int)fVar6;
          pfVar14 = (float *)((int)(uVar12 << 2) + iVar29);
          uVar15 = uVar32 + uVar15;
          fVar17 = (float)uVar15;
          fVar2 = *pfVar14;
          uVar21 = ((uVar13 & 0xffffffff) >> 10) + uVar21;
          uVar12 = (uVar21 & 0xffffffff) >> 0x10;
          *pfVar9 = (pfVar14[1] - fVar2) * (float)uVar10 * 1.5258789e-05 + fVar2;
          pfVar9 = pfVar9 + 1;
          uVar10 = uVar21 & 0xffff;
        } while (uVar12 <= (uVar31 - 1 & 0xffffffff));
      }
      iVar29 = (uint)uVar5 * 4 + iVar29;
      pfVar28 = pfVar28 + uVar4;
      pfVar27 = pfVar27 + 1;
      uVar16 = uVar16 - 1;
      pfVar14 = pfVar22 + uVar4;
    } while (uVar16 != 0);
    uVar31 = (ulonglong)(uint)uVar3;
    uVar20 = uVar21;
    fVar18 = fVar17;
  }
  uVar26 = (uVar20 & 0xffffffff) >> 0x10;
  param_4[0xb] = fVar18;
  if (uVar31 <= uVar26) {
    uVar26 = uVar31;
  }
  if (uVar26 != 0) {
    uVar16 = 0;
    if (3 < (int)uVar23) {
      iVar25 = 2;
      pfVar14 = param_4 + -1;
      do {
        iVar29 = iVar25 + 1;
        lVar24 = (longlong)(int)uVar16;
        uVar16 = uVar16 + 4;
        pfVar14[1] = *(float *)((int)(((int)(uint)*(ushort *)(param_1 + 3) * lVar24 +
                                       (ulonglong)(uint)param_4[6] + uVar26 & 0xffffffff) << 2) +
                                *param_1 + -4);
        pfVar14[2] = *(float *)((int)(((longlong)(iVar25 + -1) *
                                       (longlong)(int)(uint)*(ushort *)(param_1 + 3) +
                                       (ulonglong)(uint)param_4[6] + uVar26 & 0xffffffff) << 2) +
                                *param_1 + -4);
        lVar24 = (longlong)iVar25;
        iVar25 = iVar25 + 4;
        pfVar14[3] = *(float *)((int)(((int)(uint)*(ushort *)(param_1 + 3) * lVar24 +
                                       (ulonglong)(uint)param_4[6] + uVar26 & 0xffffffff) << 2) +
                                *param_1 + -4);
        pfVar14 = pfVar14 + 4;
        *pfVar14 = *(float *)((int)(((longlong)iVar29 *
                                     (longlong)(int)(uint)*(ushort *)(param_1 + 3) +
                                     (ulonglong)(uint)param_4[6] + uVar26 & 0xffffffff) << 2) +
                              *param_1 + -4);
      } while (uVar16 < uVar23 - 3);
    }
    if (uVar16 < uVar23) {
      iVar25 = uVar23 - uVar16;
      pfVar14 = param_4 + (uVar16 - 1);
      do {
        lVar24 = (longlong)(int)uVar16;
        uVar16 = uVar16 + 1;
        pfVar14 = pfVar14 + 1;
        *pfVar14 = *(float *)((int)(((int)(uint)*(ushort *)(param_1 + 3) * lVar24 +
                                     (ulonglong)(uint)param_4[6] + uVar26 & 0xffffffff) << 2) +
                              *param_1 + -4);
        iVar25 = iVar25 + -1;
      } while (iVar25 != 0);
    }
  }
  param_4[8] = (float)((int)uVar20 - (int)(uVar26 << 0x10));
  pfVar9 = (float *)((int)pfVar9 - (int)pfVar22 >> 2);
  *(short *)((int)param_1 + 0xe) = *(short *)((int)param_1 + 0xe) - (short)uVar26;
  *(short *)((int)param_2 + 0xe) = (short)pfVar9 + SUB42(param_4[7],0);
  if (uVar26 == (uint)uVar3) {
    fVar19 = 0.0;
  }
  else {
    fVar19 = (float)((int)param_4[6] + (int)uVar26);
  }
  param_4[6] = fVar19;
  if (pfVar9 == pfVar11) {
    return 0x2d;
  }
  param_4[7] = (float)((int)pfVar9 + (int)param_4[7]);
  return 0x2b;
}
