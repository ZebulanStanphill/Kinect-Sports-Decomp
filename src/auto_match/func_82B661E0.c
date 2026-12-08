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

extern void fn_8265C9E0();
extern double fn_82F68918();

/* WARNING: Inlined function: __savegprlr_22 */
/* WARNING: Inlined function: __savefpr_19 */
/* WARNING: Inlined function: __restfpr_19 */

longlong fn_82B661E0(ulonglong param_1,uint param_2,longlong param_3)

{
  int *piVar1;
  longlong lVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  ulonglong uVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  
  if (((param_1 & 0xffffffff) != 0) && (param_2 != 0)) {
    dVar18 = (double)(param_1 & 0xffffffff);
    dVar21 = 0.5;
    lVar2 = 0x10;
    dVar22 = 1.0;
    dVar19 = (double)param_2;
    dVar23 = (double)(float)(dVar19 / dVar18);
    dVar16 = (double)(float)(0.5 / dVar23);
    if ((param_1 & 0xffffffff) != 0) {
      uVar12 = param_1;
      uVar9 = 0;
      do {
        dVar14 = (double)(float)((double)(float)((double)uVar9 - 0.5) * dVar23);
        lVar2 = ((longlong)
                 ((float)((double)(float)(dVar14 + dVar23) - dVar14) + (float)(param_3 != 0) + 1.0)
                & 0xfffffffU) * 0x10 + lVar2 + 0xc;
        uVar12 = uVar12 - 1;
        uVar9 = uVar9 + 1;
      } while (uVar12 != 0);
    }
    fn_8265C9E0((int)lVar2);
    if (lVar2 != 0) {
      iVar11 = 4;
      iVar8 = 0;
      uVar12 = 0;
      dVar14 = 0.0;
      piVar3 = (int *)lVar2;
      if ((param_1 & 0xffffffff) != 0) {
        dVar17 = 9.999999747378752e-06;
        iVar10 = iVar11;
        do {
          iVar11 = iVar10 + 4;
          uVar9 = 0;
          dVar20 = (double)(uVar12 & 0xffffffff);
          dVar25 = dVar14;
          do {
            dVar26 = (double)(float)((double)(float)((double)uVar9 + dVar20) - dVar21);
            dVar27 = (double)(float)(dVar26 * dVar23);
            dVar28 = (double)(float)(dVar27 + dVar23);
            if ((int)param_3 == 0) {
              if (dVar27 < dVar14) {
                dVar27 = dVar14;
              }
              if (dVar19 < dVar28) {
                dVar28 = dVar19;
              }
            }
            dVar13 = fn_82F68918(dVar27);
            iVar6 = (int)dVar13;
            dVar13 = (double)(longlong)iVar6;
            if (dVar13 < dVar28) {
              iVar4 = iVar6 - param_2;
              iVar7 = iVar8;
              do {
                if (iVar6 < 0) {
                  iVar5 = iVar6 + param_2;
                }
                else {
                  iVar5 = iVar4;
                  if (iVar6 < (int)param_2) {
                    iVar5 = iVar6;
                  }
                }
                dVar24 = dVar25;
                iVar8 = iVar7;
                if ((iVar5 != iVar7) && (dVar24 = dVar14, iVar8 = iVar5, dVar17 < dVar25)) {
                  piVar1 = (int *)(iVar11 + (int)piVar3);
                  iVar11 = iVar11 + 8;
                  piVar1[1] = (int)(float)dVar25;
                  *piVar1 = iVar7;
                }
                dVar25 = dVar13;
                if (dVar13 < dVar27) {
                  dVar25 = dVar27;
                }
                dVar15 = (double)(float)(dVar13 + dVar22);
                if (dVar28 < (double)(float)(dVar13 + dVar22)) {
                  dVar15 = dVar28;
                }
                if (((int)param_3 != 0) ||
                   ((dVar13 = dVar22, dVar14 <= dVar26 &&
                    (dVar13 = dVar14, (double)(float)(dVar26 + dVar22) < dVar18)))) {
                  dVar13 = (double)(float)((double)(float)(dVar15 + dVar25) * dVar16 - dVar26);
                }
                if (uVar9 != 0) {
                  dVar13 = (double)(float)(dVar22 - dVar13);
                }
                iVar6 = iVar6 + 1;
                iVar4 = iVar4 + 1;
                dVar25 = (double)(float)((double)(float)(dVar15 - dVar25) * dVar13 + dVar24);
                dVar13 = (double)(longlong)iVar6;
                iVar7 = iVar8;
              } while (dVar13 < dVar28);
            }
            uVar9 = uVar9 + 1;
          } while (uVar9 < 2);
          if (dVar17 < dVar25) {
            piVar1 = (int *)(iVar11 + (int)piVar3);
            iVar11 = iVar11 + 8;
            piVar1[1] = (int)(float)dVar25;
            *piVar1 = iVar8;
          }
          uVar12 = uVar12 + 1;
          *(int *)(iVar10 + (int)piVar3) = iVar11 - iVar10;
          iVar10 = iVar11;
        } while ((uVar12 & 0xffffffff) < (param_1 & 0xffffffff));
      }
      *piVar3 = iVar11;
      return lVar2;
    }
  }
  return 0;
}
