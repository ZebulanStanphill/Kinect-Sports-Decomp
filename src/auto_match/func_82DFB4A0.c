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

extern int ABS();

/* WARNING: Inlined function: __savegprlr_27 */

void fn_82DFB4A0(double param_1,int param_2,undefined8 param_3,int param_4,int param_5,int *param_6)

{
  char cVar1;
  char cVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  bool bVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  float *pfVar13;
  int iVar14;
  
  fVar3 = *(float *)(param_5 + 4);
  cVar1 = *(char *)(param_5 + 0xc);
  bVar8 = false;
  iVar12 = 0;
  cVar2 = *(char *)(*(int *)(param_4 + 0x1c) + 0x20);
  if ('\0' < cVar2) {
    iVar9 = 0;
    iVar14 = 0;
    iVar10 = 0;
    iVar11 = 0;
    bVar8 = false;
    do {
      *(byte *)(param_6[3] + iVar12) =
           1U - (*(char *)(*(int *)(param_2 + 8) + iVar14 + 8) == '\0') & 1U - (cVar1 == '\0');
      pfVar13 = (float *)(*(int *)(param_2 + 8) + iVar14);
      if (pfVar13[1] < fVar3) {
        bVar8 = true;
      }
      fVar6 = fVar3 * *pfVar13;
      pfVar13 = (float *)(*(int *)(*(int *)(param_4 + 0x1c) + 0x8c) + iVar11);
      fVar4 = *pfVar13;
      fVar4 = -(*(float *)(iVar10 + *(int *)(param_4 + 0x48) + 0xc0) * fVar4 *
               pfVar13[1] * (float)(1.0 / param_1)) * fVar4;
      fVar7 = fVar4;
      if ((fVar6 < ABS(fVar4)) && (fVar7 = fVar6, fVar4 <= 0.0)) {
        fVar7 = -fVar6;
      }
      iVar12 = iVar12 + 1;
      iVar5 = *(int *)(param_4 + 0x1c);
      iVar11 = iVar11 + 0x28;
      iVar10 = iVar10 + 0xe0;
      iVar14 = iVar14 + 0xc;
      *(float *)(iVar9 + *param_6) = fVar7;
      iVar9 = iVar9 + 4;
      cVar2 = *(char *)(iVar5 + 0x20);
    } while (iVar12 < cVar2);
  }
  if (bVar8) {
    if ((double)(float)param_6[6] < (double)*(float *)(param_2 + 0x14)) {
      param_6[6] = (int)(float)((double)(float)param_6[6] + param_1);
    }
    else {
      iVar12 = 0;
      if ('\0' < cVar2) {
        iVar9 = 0;
        do {
          if (*(float *)(iVar9 + *(int *)(param_2 + 8) + 4) < fVar3) {
            *(undefined1 *)(param_6[3] + iVar12) = 1;
          }
          iVar12 = iVar12 + 1;
          iVar9 = iVar9 + 0xc;
        } while (iVar12 < *(char *)(*(int *)(param_4 + 0x1c) + 0x20));
      }
    }
  }
  else {
    param_6[6] = 0;
  }
  return;
}
