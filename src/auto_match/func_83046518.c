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

/* WARNING: Inlined function: __savegprlr_25 */

undefined8 fn_83046518(int *param_1,int *param_2,longlong param_3,int param_4)

{
  byte bVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar13;
  ulonglong uVar11;
  longlong lVar12;
  uint uVar14;
  uint uVar15;
  float *pfVar16;
  uint uVar17;
  byte *pbVar18;
  int iVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  
  uVar21 = (ulonglong)*(ushort *)((int)param_1 + 0xe);
  uVar20 = param_3 - (ulonglong)*(uint *)(param_4 + 0x1c);
  uVar22 = uVar20;
  if (uVar21 <= (uVar20 & 0xffffffff)) {
    uVar22 = uVar21;
  }
  iVar7 = (int)uVar22;
  uVar10 = 0;
  for (uVar17 = param_1[1]; uVar17 != 0; uVar17 = uVar17 - 1 & uVar17) {
    uVar10 = uVar10 + 1;
  }
  uVar17 = 0;
  if (uVar10 != 0) {
    do {
      uVar14 = param_1[1];
      pbVar18 = (byte *)(*(int *)(param_4 + 0x18) * uVar10 + *param_1 + uVar17);
      uVar15 = uVar17;
      if ((uVar14 & 8) != 0) {
        uVar9 = 0;
        for (uVar13 = uVar14 & 7; uVar13 != 0; uVar13 = uVar13 - 1 & uVar13) {
          uVar9 = uVar9 + 1;
        }
        if (uVar17 == uVar9) {
          iVar19 = 0;
          for (; uVar14 != 0; uVar14 = uVar14 - 1 & uVar14) {
            iVar19 = iVar19 + 1;
          }
          uVar15 = iVar19 - 1;
        }
        else if (uVar9 < uVar17) {
          uVar15 = uVar17 - 1;
        }
      }
      uVar5 = *(ushort *)(param_2 + 3);
      uVar11 = 0;
      iVar19 = *(int *)(param_4 + 0x1c);
      iVar6 = *param_2;
      *(byte *)(uVar17 + param_4) = pbVar18[uVar10 * (iVar7 + -1)];
      pfVar16 = (float *)((uVar5 * uVar15 + iVar19) * 4 + iVar6);
      if (3 < iVar7) {
        do {
          bVar1 = *pbVar18;
          uVar11 = uVar11 + 4;
          pbVar2 = pbVar18 + uVar10;
          pbVar18 = pbVar2 + uVar10;
          bVar3 = *pbVar18;
          bVar4 = pbVar18[uVar10];
          pbVar18 = pbVar18 + uVar10 + uVar10;
          pfVar16[1] = (float)*pbVar2 * 0.0078125 - 1.0;
          *pfVar16 = (float)bVar1 * 0.0078125 - 1.0;
          pfVar16[2] = (float)bVar3 * 0.0078125 - 1.0;
          pfVar16[3] = (float)bVar4 * 0.0078125 - 1.0;
          pfVar16 = pfVar16 + 4;
        } while ((uVar11 & 0xffffffff) < (uVar22 - 3 & 0xffffffff));
      }
      if ((uVar11 & 0xffffffff) < (uVar22 & 0xffffffff)) {
        lVar12 = uVar22 - uVar11;
        pfVar16 = pfVar16 + -1;
        pbVar18 = pbVar18 + -uVar10;
        do {
          pbVar18 = pbVar18 + uVar10;
          pfVar16 = pfVar16 + 1;
          *pfVar16 = (float)*pbVar18 * 0.0078125 - 1.0;
          lVar12 = lVar12 + -1;
        } while (lVar12 != 0);
      }
      uVar17 = uVar17 + 1;
    } while (uVar17 < uVar10);
  }
  *(short *)((int)param_1 + 0xe) = *(short *)((int)param_1 + 0xe) - (short)uVar22;
  *(short *)((int)param_2 + 0xe) = (short)uVar22 + (short)*(undefined4 *)(param_4 + 0x1c);
  *(undefined4 *)(param_4 + 0x20) = 0x10000;
  if ((uVar22 & 0xffffffff) == uVar21) {
    iVar19 = 0;
  }
  else {
    iVar19 = *(int *)(param_4 + 0x18) + iVar7;
  }
  *(int *)(param_4 + 0x18) = iVar19;
  if ((uVar22 & 0xffffffff) == (uVar20 & 0xffffffff)) {
    uVar8 = 0x2d;
  }
  else {
    uVar8 = 0x2b;
    *(int *)(param_4 + 0x1c) = iVar7 + *(int *)(param_4 + 0x1c);
  }
  return uVar8;
}
