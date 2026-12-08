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

extern int memset();

/* WARNING: Inlined function: __savegprlr_24 */

void fn_82F98A08(int param_1,uint *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  ushort uVar9;
  uint uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  ulonglong uVar15;
  float *pfVar16;
  ulonglong uVar17;
  float *pfVar18;
  ulonglong uVar19;
  undefined4 uVar20;
  int iVar21;
  ulonglong uVar22;
  uint uVar23;
  uint uVar24;
  ulonglong uVar25;
  ulonglong uVar26;
  float *pfVar27;
  float *pfVar28;
  
  uVar9 = *(ushort *)(param_2 + 3);
  fVar1 = *(float *)(param_1 + 0x10);
  fVar2 = *(float *)(param_1 + 0x30);
  fVar3 = *(float *)(param_1 + 0x34);
  uVar26 = (ulonglong)*(ushort *)((int)param_2 + 0xe);
  fVar4 = *(float *)(param_1 + 0x14);
  fVar5 = *(float *)(param_1 + 0xc);
  fVar6 = *(float *)(param_1 + 0x38);
  fVar14 = (float)(uint)uVar9;
  if (*(int *)(param_1 + 0x20) == 0) {
    uVar20 = 0;
  }
  else {
    uVar23 = *(uint *)(param_1 + 0x24);
    pfVar28 = *(float **)(param_1 + 0x1c);
    uVar10 = *(uint *)(param_1 + 0x28);
    uVar24 = *param_2;
    pfVar27 = pfVar28 + uVar23;
    uVar25 = (ulonglong)*(uint *)(param_1 + 0x20);
    do {
      uVar17 = 0;
      uVar19 = (ulonglong)uVar23;
      if (uVar26 != 0) {
        pfVar16 = (float *)(uVar24 - 4);
        fVar11 = fVar3;
        fVar12 = fVar6;
        fVar13 = fVar2;
        pfVar18 = pfVar27;
        do {
          uVar22 = uVar10 - uVar19;
          if ((uVar26 - uVar17 & 0xffffffff) <= (uVar22 & 0xffffffff)) {
            uVar22 = uVar26 - uVar17;
          }
          uVar17 = uVar22 + uVar17;
          uVar19 = uVar22 + uVar19;
          uVar15 = uVar22 & 0xffffffff;
          while (uVar15 != 0) {
            fVar11 = fVar11 + (fVar1 - fVar3) / fVar14;
            fVar7 = *pfVar18;
            fVar12 = fVar12 + (fVar5 - fVar6) / fVar14;
            fVar8 = pfVar16[1];
            fVar13 = fVar13 + (fVar4 - fVar2) / fVar14;
            *pfVar18 = fVar7 * fVar12 + fVar8;
            pfVar18 = pfVar18 + 1;
            pfVar16 = pfVar16 + 1;
            *pfVar16 = ((1.0 - fVar11) * fVar8 + fVar7 * fVar11) * fVar13;
            uVar22 = uVar22 - 1;
            uVar15 = uVar22;
          }
          if ((uVar19 & 0xffffffff) == (ulonglong)uVar10) {
            uVar19 = 0;
            pfVar18 = pfVar28;
          }
        } while ((uVar17 & 0xffffffff) < uVar26);
      }
      uVar20 = (undefined4)uVar19;
      uVar25 = uVar25 - 1;
      uVar24 = (uint)uVar9 * 4 + uVar24;
      pfVar28 = pfVar28 + uVar10;
      pfVar27 = pfVar27 + uVar10;
    } while (uVar25 != 0);
  }
  *(undefined4 *)(param_1 + 0x24) = uVar20;
  if (*(char *)(param_1 + 0x3e) != '\0') {
    uVar23 = param_2[1];
    if ((uVar23 & 8) == 0) {
      memset(0,0,uVar26 << 2);
    }
    else {
      iVar21 = 0;
      for (; uVar23 != 0; uVar23 = uVar23 - 1 & uVar23) {
        iVar21 = iVar21 + 1;
      }
      memset(((longlong)(iVar21 + -1) * (longlong)(int)(uint)*(ushort *)(param_2 + 3) & 0x3fffffffU)
             * 4 + (ulonglong)*param_2,0,uVar26 << 2);
    }
  }
  return;
}
