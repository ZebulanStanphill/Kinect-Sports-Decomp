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
extern float lbl_83248A10;
extern int memset();

/* WARNING: Inlined function: __savegprlr_18 */
/* WARNING: Inlined function: __savefpr_27 */
/* WARNING: Inlined function: __restfpr_27 */

undefined8 fn_82E6C440(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  
  iVar1 = *param_2;
  iVar13 = param_1[0x1df2];
  iVar2 = param_2[0x17];
  iVar3 = *(int *)(iVar1 + 0x24);
  if (0x101 < iVar13) {
    iVar13 = 0x101;
  }
  iVar17 = param_2[0x2f];
  iVar4 = *(int *)(iVar1 + 0x90);
  piVar5 = (int *)param_2[0x2e];
  iVar1 = *(int *)(iVar1 + 0x98);
  iVar15 = *(int *)(iVar17 + -4);
  iVar6 = *(int *)(*param_1 + 0x38);
  dVar25 = (double)(float)(&lbl_83248A10)[iVar13];
  dVar24 = 0.5;
  iVar11 = 0;
  dVar23 = (double)(float)(dVar25 * 0.5);
  dVar22 = (double)(float)(1.0 / dVar25);
  iVar13 = 0;
  iVar18 = 0;
  iVar16 = 0;
  dVar21 = (double)(float)(dVar23 + dVar25);
  memset(iVar4,0,iVar3 << 2);
  if (0 < iVar15) {
    piVar10 = (int *)(iVar17 + -8);
    piVar14 = piVar5;
    iVar13 = 0;
    iVar16 = 0;
    do {
      piVar10 = piVar10 + 2;
      iVar15 = iVar15 + -2;
      iVar11 = *piVar10 + iVar11;
      iVar18 = *piVar10 + iVar18;
      iVar17 = iVar16;
      if (iVar3 <= iVar11) goto LAB_82e6c640;
      iVar17 = iVar11 * 4;
      dVar20 = (double)*(float *)(iVar17 + iVar2);
      dVar19 = ABS(dVar20);
      if (dVar23 <= dVar19) {
        if (dVar21 <= dVar19) {
          uVar12 = 0x80000000;
          if (dVar20 <= 0.0) {
            uVar12 = 0;
          }
          dVar19 = (double)(float)(dVar19 * dVar22);
          if (0.0 <= dVar19) {
            dVar19 = dVar19 + dVar24;
          }
          else {
            dVar19 = dVar19 - dVar24;
          }
          uVar7 = (uint)dVar19;
          if (iVar6 < (int)uVar7) {
            param_1[0x1df1] = 1;
            return 0;
          }
          uVar9 = uVar7;
          if (uVar12 == 0) {
            uVar9 = -uVar7;
          }
          *(float *)(iVar17 + iVar4) =
               (float)(longlong)(int)uVar9 * (float)((double)*(float *)(iVar17 + iVar1) * dVar25);
          *piVar14 = iVar18;
          piVar14[1] = uVar7 | uVar12;
        }
        else if (dVar20 <= 0.0) {
          *(float *)(iVar17 + iVar4) = (float)((double)*(float *)(iVar17 + iVar1) * -dVar25);
          *piVar14 = iVar18;
          piVar14[1] = 1;
        }
        else {
          *(float *)(iVar17 + iVar4) = (float)((double)*(float *)(iVar17 + iVar1) * dVar25);
          *piVar14 = iVar18;
          piVar14[1] = -0x7fffffff;
        }
        iVar13 = 1;
        piVar14 = piVar14 + 2;
        iVar18 = 0;
        iVar16 = iVar16 + 2;
        bVar8 = false;
      }
      else {
        bVar8 = true;
        iVar18 = iVar18 + 1;
      }
      iVar11 = iVar11 + 1;
    } while (0 < iVar15);
    iVar17 = iVar16;
    if (bVar8) {
LAB_82e6c640:
      iVar16 = iVar17 + 2;
      piVar5[iVar17] = iVar18;
      piVar5[iVar17 + 1] = 0;
    }
  }
  param_2[0x35] = iVar13;
  piVar5[-1] = iVar16;
  return 0;
}
