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
extern void fn_82A6B4B0();
extern long fn_82A810C8();
extern int fn_82C2B580();
extern void fn_82C2B590();
extern int fn_82C449E8();
extern int fn_82F64318();
extern int fn_82F643F8();
extern int fn_82F64A40();
extern int fn_82F655D8();

/* WARNING: Inlined function: __savegprlr_16 */
/* WARNING: Inlined function: __savefpr_21 */
/* WARNING: Inlined function: __restfpr_21 */

int fn_82C2DB48(double param_1,void *param_2,ulonglong param_3,int param_4,undefined8 param_5,
               longlong param_6)

{
  float fVar1;
  float fVar2;
  int iVar3;
  void *pvVar4;
  double *pdVar5;
  int iVar6;
  int iVar7;
  void *pvVar8;
  ulonglong uVar9;
  longlong lVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  longlong lVar16;
  ulonglong uVar17;
  longlong lVar18;
  longlong lVar19;
  ulonglong uVar20;
  double *pdVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  
  uVar12 = 0;
  fn_82A6B4B0(param_2);
  if (((10000000 < (int)param_6) || (iVar6 = (int)param_3, 0x1fffffff < iVar6)) ||
     (0x3fffffff < iVar6)) {
    return -0x7ff8ffa9;
  }
  lVar19 = (param_3 & 0x7fffffff) * 2;
  lVar15 = (param_3 & 0x3fffffff) * 4 + 1;
  lVar13 = lVar19 + 1;
  uVar20 = lVar15 * 8 & 0xfffffff8;
  pvVar4 = (void *)fn_82C2B580(uVar20);
  if (pvVar4 == (void *)0x0) {
    return -0x7ff8fff2;
  }
  pdVar5 = (double *)fn_82C2B580(uVar20);
  if (pdVar5 != (double *)0x0) {
    uVar12 = fn_82C2B580(lVar13 * 8 & 0xfffffff8);
    pvVar8 = (void *)uVar12;
    if ((uVar12 & 0xffffffff) != 0) {
      uVar20 = (-param_3 & 0x7fffffff) << 1;
      dVar23 = 0.0;
      dVar31 = 1.0;
      dVar27 = 2.0;
      if (0 < (int)lVar15) {
        dVar30 = 1.4142135623730951;
        dVar26 = 0.6366197723675814;
        dVar28 = 1.5707963267948966;
        dVar29 = 1.0995574287564276;
        uVar17 = uVar20;
        pdVar21 = pdVar5;
        do {
          if ((int)uVar17 == 0) {
            *(double *)(((int)pvVar4 - (int)pdVar5) + (int)pdVar21) = dVar31 / dVar30;
            *pdVar21 = dVar23;
          }
          else {
            dVar24 = (double)(longlong)(int)((uVar17 & 0xffffffff) << 1) * dVar29;
            dVar22 = (double)fn_82F64318(dVar24);
            dVar25 = (double)(longlong)(int)uVar17;
            *(double *)(((int)pvVar4 - (int)pdVar5) + (int)pdVar21) = (dVar22 / dVar24) / dVar30;
            dVar24 = dVar25 * dVar28;
            dVar22 = (double)fn_82F64318(dVar24);
            dVar24 = (double)fn_82F64318(dVar24);
            *pdVar21 = (dVar22 * dVar24 * dVar26) / dVar25;
          }
          lVar15 = lVar15 + -1;
          pdVar21 = pdVar21 + 1;
          uVar17 = uVar17 + 1;
        } while (lVar15 != 0);
      }
      iVar7 = (int)lVar13;
      dVar26 = dVar23;
      if (0 < iVar7) {
        uVar17 = -(lVar19 + param_3);
        dVar29 = 0.54;
        lVar15 = uVar12 - 8;
        lVar16 = lVar19 - param_3;
        dVar30 = 0.46;
        dVar22 = 6.283185307179586;
        dVar28 = (double)(longlong)iVar7;
        lVar14 = lVar13;
        lVar18 = -param_3;
        do {
          iVar3 = (int)lVar15;
          *(double *)(iVar3 + 8) = dVar23;
          uVar11 = uVar20;
          if ((int)uVar20 <= (int)uVar17) {
            uVar11 = uVar17;
          }
          while( true ) {
            lVar10 = lVar19;
            if ((int)lVar16 <= (int)lVar19) {
              lVar10 = lVar16;
            }
            if ((int)lVar10 <= (int)uVar11) break;
            lVar10 = lVar19 - uVar11;
            uVar9 = lVar19 + uVar11;
            uVar11 = uVar11 + 1;
            *(double *)(iVar3 + 8) =
                 *(double *)((int)((lVar10 + lVar18 & 0xffffffffU) << 3) + (int)pdVar5) *
                 *(double *)((int)((uVar9 & 0xffffffff) << 3) + (int)pvVar4) +
                 *(double *)(iVar3 + 8);
          }
          dVar25 = *(double *)(iVar3 + 8);
          dVar24 = (double)fn_82F643F8(((double)(longlong)(int)lVar18 / dVar28) * dVar22);
          lVar14 = lVar14 + -1;
          lVar18 = lVar18 + 1;
          uVar17 = uVar17 + 1;
          lVar16 = lVar16 + 1;
          dVar25 = (dVar24 * dVar30 + dVar29) * dVar25;
          lVar15 = lVar15 + 8;
          *(double *)lVar15 = dVar25;
          dVar26 = ABS(dVar25) + dVar26;
        } while (lVar14 != 0);
      }
      dVar28 = 10.0;
      dVar23 = (double)fn_82F655D8(10.0,-0.15);
      dVar28 = (double)fn_82F655D8(dVar28,-0.75);
      uVar20 = 0;
      dVar29 = dVar23 * dVar27 + dVar28 + dVar31;
      dVar26 = ((dVar26 * dVar27 + dVar31) * dVar23 + dVar31 + dVar28) * 1.001001001001001;
      if (3 < iVar7) {
        dVar30 = dVar31 / dVar29;
        lVar15 = uVar12 - 8;
        do {
          iVar3 = (int)lVar15;
          uVar20 = uVar20 + 4;
          *(double *)(iVar3 + 8) = dVar30 * *(double *)(iVar3 + 8) * dVar23 * dVar27;
          *(double *)(iVar3 + 0x10) = dVar30 * *(double *)(iVar3 + 0x10) * dVar23 * dVar27;
          *(double *)(iVar3 + 0x18) = dVar30 * *(double *)(iVar3 + 0x18) * dVar23 * dVar27;
          lVar15 = lVar15 + 0x20;
          *(double *)lVar15 = dVar30 * *(double *)(iVar3 + 0x20) * dVar23 * dVar27;
        } while ((int)uVar20 < (int)lVar19 + -2);
      }
      if ((int)uVar20 < iVar7) {
        lVar13 = lVar13 - uVar20;
        lVar15 = (uVar20 & 0x1fffffff) * 8 + uVar12 + -8;
        do {
          iVar7 = (int)lVar15;
          lVar15 = lVar15 + 8;
          *(double *)lVar15 = (dVar31 / dVar29) * *(double *)(iVar7 + 8) * dVar23 * dVar27;
          lVar13 = lVar13 + -1;
        } while (lVar13 != 0);
      }
      dVar22 = dVar31 / dVar29;
      *(float *)((int)param_2 + 0x68) = (float)param_1;
      dVar30 = (double)(float)(dVar29 / dVar29);
      *(float *)((int)param_2 + 0x6c) = (float)(dVar29 / dVar29);
      dVar27 = param_1;
      if (param_1 <= (double)(float)(param_1 * dVar22 * dVar26 + dVar31)) {
        dVar27 = (double)(float)(param_1 * dVar22 * dVar26 + dVar31);
      }
      *(float *)((int)param_2 + 0x8c) = (float)dVar27;
      dVar29 = (double)(longlong)param_4;
      fVar1 = (float)(param_1 / dVar30) * 0.92;
      dVar26 = (double)fVar1;
      *(float *)((int)param_2 + 0x68) = (float)(param_1 - 10.0);
      *(float *)((int)param_2 + 0x84) = fVar1;
      dVar24 = -2.2;
      fVar1 = (float)(dVar30 * dVar26);
      *(float *)((int)param_2 + 0x88) = fVar1;
      fVar2 = (float)(dVar26 - dVar27);
      *(float *)((int)param_2 + 0x90) = (fVar1 - (float)(param_1 - 10.0)) / (fVar2 * fVar2);
      dVar27 = (double)fn_82F64A40(-2.2 / (dVar29 * 0.1));
      *(float *)((int)param_2 + 0x74) = (float)(dVar31 - dVar27);
      dVar27 = (double)fn_82F64A40(dVar24 / (dVar29 * 0.5));
      *(undefined4 *)((int)param_2 + 0x70) = *(undefined4 *)((int)param_2 + 0x6c);
      *(float *)((int)param_2 + 0x78) = 1.0 - *(float *)((int)param_2 + 0x74);
      *(float *)((int)param_2 + 0x7c) = (float)(dVar31 - dVar27);
      *(float *)((int)param_2 + 0x80) = 1.0 - (float)(dVar31 - dVar27);
      iVar6 = fn_82A810C8(param_2,pvVar8,(int)-param_3,iVar6);
      if (((iVar6 < 0) ||
          (iVar6 = fn_82C449E8((void *)((int)param_2 + 0x18),dVar22,(int)pvVar8), iVar6 < 0)) ||
         ((iVar6 = fn_82C449E8((void *)((int)param_2 + 0x2c),dVar22,(int)pvVar8), iVar6 < 0 ||
          ((iVar6 = fn_82C449E8((void *)((int)param_2 + 0x40),dVar22 * dVar23,(int)pvVar8),
           iVar6 < 0 ||
           (iVar6 = fn_82C449E8((void *)((int)param_2 + 0x54),dVar22 * dVar28,(int)pvVar8),
           iVar6 < 0)))))) goto LAB_82c2e0a0;
      *(int *)((int)param_2 + 0x98) = (int)param_6;
      iVar7 = fn_82C2B580(param_6 * 0x1c);
      *(int *)((int)param_2 + 0x94) = iVar7;
      if (iVar7 != 0) goto LAB_82c2e0a0;
    }
  }
  iVar6 = -0x7ff8fff2;
LAB_82c2e0a0:
  fn_82C2B590(pvVar4);
  if (pdVar5 != (double *)0x0) {
    fn_82C2B590(pdVar5);
  }
  if ((uVar12 & 0xffffffff) != 0) {
    fn_82C2B590((void *)uVar12);
  }
  return iVar6;
}
