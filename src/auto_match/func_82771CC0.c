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

void fn_82771CC0(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  float *pfVar17;
  
  fVar1 = 1e+10;
  fVar2 = -1e+10;
  *param_2 = 1e+10;
  param_2[1] = 1e+10;
  param_2[2] = -1e+10;
  param_2[3] = -1e+10;
  uVar15 = (ulonglong)*(uint *)(param_1 + 200);
  if (uVar15 != 0) {
    iVar12 = 0;
    fVar9 = fVar2;
    fVar6 = fVar1;
    do {
      iVar13 = *(int *)(param_1 + 0xc4) + iVar12;
      fVar3 = *(float *)(iVar13 + 0xc);
      fVar4 = *(float *)(iVar13 + 0x10);
      fVar8 = fVar3;
      if (fVar6 < fVar3) {
        fVar8 = fVar6;
      }
      fVar6 = fVar8;
      *param_2 = fVar6;
      fVar8 = fVar4;
      if (fVar1 < fVar4) {
        fVar8 = fVar1;
      }
      param_2[1] = fVar8;
      fVar7 = fVar3;
      if (fVar3 < fVar9) {
        fVar7 = fVar9;
      }
      param_2[2] = fVar7;
      fVar1 = fVar4;
      if (fVar4 < fVar2) {
        fVar1 = fVar2;
      }
      fVar2 = fVar1;
      param_2[3] = fVar2;
      uVar16 = (ulonglong)*(uint *)(iVar13 + 0x18);
      fVar9 = fVar7;
      fVar1 = fVar8;
      if (uVar16 != 0) {
        iVar14 = 0;
        do {
          pfVar17 = (float *)(*(int *)(iVar13 + 0x14) + iVar14);
          fVar1 = *pfVar17;
          fVar10 = (fVar1 * 2.0 - fVar3) - pfVar17[2];
          fVar9 = fVar2;
          fVar5 = fVar6;
          if (((fVar10 != 0.0) && (fVar10 = (fVar1 - fVar3) / fVar10, 0.0 < fVar10)) &&
             (fVar10 < 1.0)) {
            fVar5 = pfVar17[1];
            fVar11 = (fVar1 - fVar3) * fVar10 + fVar3;
            fVar9 = (fVar5 - fVar4) * fVar10 + fVar4;
            fVar11 = (((pfVar17[2] - fVar1) * fVar10 + fVar1) - fVar11) * fVar10 + fVar11;
            fVar9 = (((pfVar17[3] - fVar5) * fVar10 + fVar5) - fVar9) * fVar10 + fVar9;
            fVar5 = fVar11;
            if (fVar6 < fVar11) {
              fVar5 = fVar6;
            }
            *param_2 = fVar5;
            fVar1 = fVar9;
            if (fVar8 < fVar9) {
              fVar1 = fVar8;
            }
            fVar8 = fVar1;
            param_2[1] = fVar8;
            if (fVar11 < fVar7) {
              fVar11 = fVar7;
            }
            fVar7 = fVar11;
            param_2[2] = fVar7;
            if (fVar9 < fVar2) {
              fVar9 = fVar2;
            }
            param_2[3] = fVar9;
          }
          fVar1 = pfVar17[1];
          fVar2 = (fVar1 * 2.0 - fVar4) - pfVar17[3];
          fVar10 = fVar8;
          fVar11 = fVar7;
          if (((fVar2 != 0.0) && (fVar2 = (fVar1 - fVar4) / fVar2, 0.0 < fVar2)) && (fVar2 < 1.0)) {
            fVar6 = *pfVar17;
            fVar3 = (fVar6 - fVar3) * fVar2 + fVar3;
            fVar4 = (fVar1 - fVar4) * fVar2 + fVar4;
            fVar11 = (((pfVar17[2] - fVar6) * fVar2 + fVar6) - fVar3) * fVar2 + fVar3;
            fVar4 = (((pfVar17[3] - fVar1) * fVar2 + fVar1) - fVar4) * fVar2 + fVar4;
            fVar1 = fVar11;
            if (fVar5 < fVar11) {
              fVar1 = fVar5;
            }
            fVar5 = fVar1;
            *param_2 = fVar5;
            fVar10 = fVar4;
            if (fVar8 < fVar4) {
              fVar10 = fVar8;
            }
            param_2[1] = fVar10;
            if (fVar11 < fVar7) {
              fVar11 = fVar7;
            }
            param_2[2] = fVar11;
            if (fVar4 < fVar9) {
              fVar4 = fVar9;
            }
            fVar9 = fVar4;
            param_2[3] = fVar9;
          }
          fVar7 = pfVar17[2];
          fVar2 = pfVar17[3];
          fVar6 = fVar7;
          if (fVar5 < fVar7) {
            fVar6 = fVar5;
          }
          *param_2 = fVar6;
          fVar8 = fVar2;
          if (fVar10 < fVar2) {
            fVar8 = fVar10;
          }
          param_2[1] = fVar8;
          if (fVar7 < fVar11) {
            fVar7 = fVar11;
          }
          param_2[2] = fVar7;
          if (fVar2 < fVar9) {
            fVar2 = fVar9;
          }
          param_2[3] = fVar2;
          fVar3 = pfVar17[2];
          iVar14 = iVar14 + 0x10;
          fVar4 = pfVar17[3];
          uVar16 = uVar16 - 1;
          fVar9 = fVar7;
          fVar1 = fVar8;
        } while (uVar16 != 0);
      }
      uVar15 = uVar15 - 1;
      iVar12 = iVar12 + 0x24;
    } while (uVar15 != 0);
  }
  return;
}
