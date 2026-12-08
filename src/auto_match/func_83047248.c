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

undefined8 fn_83047248(int *param_1,int *param_2,int param_3,ushort *param_4)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  uint uVar14;
  ulonglong uVar13;
  uint uVar15;
  ulonglong uVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  float *pfVar20;
  float *pfVar21;
  ulonglong uVar22;
  int iVar23;
  uint uVar24;
  ushort *puVar25;
  ulonglong uVar26;
  ulonglong uVar27;
  ulonglong uVar28;
  ulonglong uVar29;
  float *pfVar30;
  ulonglong uVar31;
  int iVar32;
  int iVar33;
  
  uVar29 = (ulonglong)*(ushort *)((int)param_1 + 0xe);
  uVar27 = 0;
  param_3 = param_3 - *(int *)(param_4 + 0xe);
  uVar3 = *(uint *)(param_4 + 0x10);
  uVar16 = (ulonglong)uVar3;
  pfVar30 = (float *)(uint)*(ushort *)((int)param_1 + 0xe);
  for (uVar14 = param_1[1]; uVar14 != 0; uVar14 = uVar14 - 1 & uVar14) {
    uVar27 = uVar27 + 1;
  }
  uVar7 = *(int *)(param_4 + 0x12) << 10;
  uVar24 = 0;
  iVar23 = *(int *)(param_4 + 0x14) - *(int *)(param_4 + 0x12);
  uVar14 = *(uint *)(param_4 + 0x16);
  uVar22 = (ulonglong)uVar14;
  uVar4 = *(uint *)(param_4 + 0x18);
  uVar28 = (ulonglong)uVar4;
  iVar17 = (int)uVar27;
  iVar33 = (*(int *)(param_4 + 0xc) * 2 + -2) * iVar17 + *param_1;
  pfVar20 = pfVar30;
  if ((uVar27 & 0xffffffff) != 0) {
    uVar5 = param_1[1];
    uVar1 = *(ushort *)(param_2 + 3);
    uVar6 = (ulonglong)(uVar3 >> 0x10);
    iVar8 = *param_2;
    puVar25 = param_4;
    do {
      iVar18 = iVar33 - (int)param_4;
      uVar16 = (ulonglong)uVar3;
      uVar31 = (ulonglong)(uVar3 & 0xffff);
      uVar19 = uVar24;
      if ((uVar5 & 8) != 0) {
        uVar9 = 0;
        for (uVar15 = param_1[1] & 7; uVar15 != 0; uVar15 = uVar15 - 1 & uVar15) {
          uVar9 = uVar9 + 1;
        }
        if (uVar24 == uVar9) {
          iVar32 = 0;
          for (uVar19 = param_1[1]; uVar19 != 0; uVar19 = uVar19 - 1 & uVar19) {
            iVar32 = iVar32 + 1;
          }
          uVar19 = iVar32 - 1;
        }
        else if (uVar9 < uVar24) {
          uVar19 = uVar24 - 1;
        }
      }
      uVar2 = *puVar25;
      trapWord(6,uVar28,0);
      pfVar20 = (float *)((uVar1 * uVar19 + *(int *)(param_4 + 0xe)) * 4 + iVar8);
      uVar19 = param_3 * 4 >> 2;
      uVar11 = (0x400 - uVar22 & 0xffffffff) / uVar28;
      uVar26 = (longlong)(int)uVar19;
      if (uVar11 <= uVar19) {
        uVar26 = uVar11;
      }
      uVar11 = uVar6;
      uVar13 = uVar22;
      pfVar21 = pfVar20;
      if (uVar6 == 0) {
        uVar12 = (longlong)iVar23 * (longlong)(int)uVar14 + (ulonglong)uVar7;
        do {
          uVar10 = uVar26 & 0xffffffff;
          uVar26 = uVar26 - 1;
          if (uVar10 == 0) break;
          uVar12 = (longlong)iVar23 * (longlong)(int)uVar4 + uVar12;
          uVar13 = uVar28 + uVar13;
          uVar16 = ((uVar12 & 0xffffffff) >> 10) + uVar16;
          uVar11 = (uVar16 & 0xffffffff) >> 0x10;
          iVar32 = (int)uVar31;
          uVar31 = uVar16 & 0xffff;
          *pfVar21 = (float)(longlong)
                            (int)(((int)*(short *)((int)puVar25 +
                                                  (int)((uVar27 & 0xffffffff) << 1) + iVar18) -
                                  (int)(short)uVar2) * iVar32 + (uint)uVar2 * 0x10000) *
                     4.656613e-10;
          pfVar21 = pfVar21 + 1;
        } while (uVar11 == 0);
      }
      uVar15 = (uint)uVar13;
      trapWord(6,uVar28,0);
      uVar19 = (int)pfVar20 + (param_3 * 4 - (int)pfVar21) >> 2;
      uVar12 = (0x400 - uVar13 & 0xffffffff) / uVar28;
      uVar26 = (longlong)(int)uVar19;
      if (uVar12 <= uVar19) {
        uVar26 = uVar12;
      }
      if (uVar11 <= (uVar29 - 1 & 0xffffffff)) {
        uVar12 = (longlong)iVar23 * (longlong)(int)uVar15 + (ulonglong)uVar7;
        do {
          uVar15 = (uint)uVar13;
          uVar10 = uVar26 & 0xffffffff;
          uVar26 = uVar26 - 1;
          if (uVar10 == 0) break;
          uVar10 = (longlong)iVar17 * (longlong)(int)uVar11;
          uVar12 = uVar12 + (longlong)iVar23 * (longlong)(int)uVar4;
          uVar13 = uVar28 + uVar13;
          uVar15 = (uint)uVar13;
          uVar2 = *(ushort *)((int)puVar25 + (int)((uVar10 & 0xffffffff) << 1) + iVar18);
          uVar16 = ((uVar12 & 0xffffffff) >> 10) + uVar16;
          uVar11 = (uVar16 & 0xffffffff) >> 0x10;
          iVar32 = (int)uVar31;
          uVar31 = uVar16 & 0xffff;
          *pfVar21 = (float)(longlong)
                            (int)(((int)*(short *)((int)puVar25 +
                                                  (int)((uVar27 + uVar10 & 0xffffffff) << 1) +
                                                  iVar18) - (int)(short)uVar2) * iVar32 +
                                 (uint)uVar2 * 0x10000) * 4.656613e-10;
          pfVar21 = pfVar21 + 1;
        } while (uVar11 <= (uVar29 - 1 & 0xffffffff));
      }
      uVar24 = uVar24 + 1;
      puVar25 = puVar25 + 1;
    } while ((ulonglong)uVar24 < (uVar27 & 0xffffffff));
    uVar29 = ZEXT48(pfVar30);
    uVar14 = uVar15;
    pfVar30 = pfVar21;
  }
  uVar22 = (uVar16 & 0xffffffff) >> 0x10;
  *(uint *)(param_4 + 0x16) = uVar14;
  if (uVar29 <= uVar22) {
    uVar22 = uVar29;
  }
  if ((uVar22 != 0) && (iVar23 = 0, (uVar27 & 0xffffffff) != 0)) {
    puVar25 = param_4 + -1;
    do {
      iVar8 = iVar17 * (int)uVar22 + iVar23;
      iVar23 = iVar23 + 1;
      puVar25 = puVar25 + 1;
      *puVar25 = *(ushort *)(iVar8 * 2 + iVar33);
      uVar27 = uVar27 - 1;
    } while (uVar27 != 0);
  }
  iVar23 = (int)pfVar30 - (int)pfVar20 >> 2;
  *(int *)(param_4 + 0x10) = (int)uVar16 - (int)(uVar22 << 0x10);
  *(short *)((int)param_1 + 0xe) = *(short *)((int)param_1 + 0xe) - (short)uVar22;
  *(short *)((int)param_2 + 0xe) = (short)iVar23 + (short)*(undefined4 *)(param_4 + 0xe);
  if (uVar22 == uVar29) {
    iVar17 = 0;
  }
  else {
    iVar17 = *(int *)(param_4 + 0xc) + (int)uVar22;
  }
  *(int *)(param_4 + 0xc) = iVar17;
  if (iVar23 == param_3) {
    return 0x2d;
  }
  *(int *)(param_4 + 0xe) = iVar23 + *(int *)(param_4 + 0xe);
  return 0x2b;
}
