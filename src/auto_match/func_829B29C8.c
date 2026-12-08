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

extern int fn_829B0FC8();
extern int fn_829B1720();
extern unsigned int lbl_820E119C;
extern unsigned int lbl_820E11BC;
extern int memset();

/* WARNING: Inlined function: __savegprlr_26 */
/* WARNING: Inlined function: __savefpr_21 */
/* WARNING: Inlined function: __restfpr_21 */

undefined8 fn_829B29C8(ushort *param_1,int param_2,undefined8 param_3)

{
  int iVar1;
  float fVar2;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  undefined1 *puVar8;
  int iVar9;
  ulonglong uVar10;
  float *pfVar11;
  uint uVar12;
  uint uVar13;
  float *pfVar14;
  ulonglong uVar15;
  undefined1 uVar18;
  undefined8 *puVar16;
  float *pfVar17;
  int iVar20;
  undefined1 uVar21;
  ulonglong uVar19;
  undefined *puVar22;
  float *pfVar24;
  ulonglong uVar23;
  longlong lVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  undefined8 uStack_120;
  longlong lStack_118;
  float afStack_110 [14];
  undefined8 uStack_d8;
  float afStack_d0 [38];
  
  dVar36 = (double)*(float *)(param_2 + 0xc);
  pfVar24 = (float *)(param_2 + 0xc);
  iVar9 = (int)param_3;
  if (iVar9 != 0) {
    puVar16 = &uStack_d8;
    lVar25 = 8;
    do {
      puVar16 = puVar16 + 1;
      *puVar16 = 0;
      lVar25 = lVar25 + -1;
    } while (lVar25 != 0);
  }
  lVar25 = 0x10;
  dVar31 = 0.3125;
  dVar32 = 0.1875;
  uVar12 = 0;
  dVar33 = 0.4375;
  dVar37 = 0.003921568859368563;
  iVar20 = 0;
  dVar30 = 0.0625;
  dVar35 = 0.5;
  dVar38 = 255.0;
  dVar34 = dVar36;
  pfVar11 = pfVar24;
  do {
    dVar29 = (double)*pfVar11;
    if (iVar9 != 0) {
      dVar29 = (double)(float)((double)*(float *)((int)afStack_d0 + iVar20) + dVar29);
    }
    iVar1 = (int)(dVar29 * 255.0 + 0.5);
    lStack_118 = (longlong)iVar1;
    uStack_120 = (longlong)iVar1;
    dVar26 = (double)(float)((double)uStack_120 * 0.003921568859368563);
    *(float *)((int)afStack_110 + iVar20) = (float)((double)uStack_120 * 0.003921568859368563);
    dVar28 = dVar26;
    if ((dVar34 <= dVar26) && (dVar28 = dVar34, dVar36 < dVar26)) {
      dVar36 = dVar26;
    }
    if (iVar9 != 0) {
      uVar13 = uVar12 & 3;
      fVar2 = (float)(dVar29 - dVar26);
      if (uVar13 != 3) {
        *(float *)((int)afStack_d0 + iVar20 + 4) =
             fVar2 * 0.4375 + *(float *)((int)afStack_d0 + iVar20 + 4);
      }
      if (uVar12 < 0xc) {
        if (uVar13 != 0) {
          *(float *)((int)afStack_d0 + iVar20 + 0xc) =
               fVar2 * 0.1875 + *(float *)((int)afStack_d0 + iVar20 + 0xc);
        }
        *(float *)((int)afStack_d0 + iVar20 + 0x10) =
             fVar2 * 0.3125 + *(float *)((int)afStack_d0 + iVar20 + 0x10);
        if (uVar13 != 3) {
          *(float *)((int)afStack_d0 + iVar20 + 0x14) =
               fVar2 * 0.0625 + *(float *)((int)afStack_d0 + iVar20 + 0x14);
        }
      }
    }
    uVar12 = uVar12 + 1;
    pfVar11 = pfVar11 + 4;
    iVar20 = iVar20 + 4;
    lVar25 = lVar25 + -1;
    dVar34 = dVar28;
  } while (lVar25 != 0);
  uVar6 = fn_829B1720(param_1 + 4,param_2,0,param_3);
  if ((int)uVar6 < 0) {
    return uVar6;
  }
  dVar34 = 1.0;
  if (dVar28 == 1.0) {
    uVar21 = 0xff;
    *(undefined1 *)((int)param_1 + 1) = 0xff;
LAB_829b2b6c:
    *(undefined1 *)param_1 = uVar21;
    memset(param_1 + 1,0,6);
  }
  else {
    dVar29 = 0.0;
    if ((dVar28 == 0.0) || (uVar10 = 8, dVar36 == 1.0)) {
      uVar10 = 6;
    }
    fn_829B0FC8(&lStack_118,&uStack_120,afStack_110);
    uVar12 = (uint)((double)(*((unsigned int *)(&(uStack_120)) + 0)) * dVar38 + dVar35);
    uVar13 = (uint)((double)(*((unsigned int *)(&(lStack_118)) + 0)) * dVar38 + dVar35);
    uVar3 = uVar12 & 0xff;
    uVar4 = uVar13 & 0xff;
    uVar21 = (undefined1)uVar13;
    lStack_118 = (longlong)(int)uVar3;
    fVar2 = (float)((double)(longlong)(int)uVar4 * dVar37);
    afStack_110[1] = (float)((double)lStack_118 * dVar37);
    uVar18 = (undefined1)uVar12;
    if ((uVar10 & 0xffffffff) == 8) {
      if (uVar4 == uVar3) {
        *(undefined1 *)((int)param_1 + 1) = uVar18;
        goto LAB_829b2b6c;
      }
LAB_829b2cbc:
      *(undefined1 *)param_1 = uVar18;
      *(undefined1 *)((int)param_1 + 1) = uVar21;
      uVar12 = 1;
      pfVar11 = afStack_110 + 1;
      lVar25 = 6;
      do {
        uVar13 = 7 - uVar12;
        uVar7 = (ulonglong)uVar12;
        uVar12 = uVar12 + 1;
        pfVar11 = pfVar11 + 1;
        *pfVar11 = ((float)uVar13 * afStack_110[1] + (float)uVar7 * fVar2) * 0.14285715;
        lVar25 = lVar25 + -1;
      } while (lVar25 != 0);
      puVar22 = &lbl_820E119C;
      afStack_110[0] = afStack_110[1];
      afStack_110[1] = fVar2;
    }
    else {
      if ((uVar10 & 0xffffffff) != 6) goto LAB_829b2cbc;
      *(undefined1 *)param_1 = uVar21;
      *(undefined1 *)((int)param_1 + 1) = uVar18;
      pfVar11 = afStack_110 + 1;
      lVar25 = 4;
      uVar12 = 1;
      do {
        pfVar11 = pfVar11 + 1;
        *pfVar11 = ((float)(5 - uVar12) * fVar2 + (float)uVar12 * afStack_110[1]) * 0.2;
        lVar25 = lVar25 + -1;
        uVar12 = uVar12 + 1;
      } while (lVar25 != 0);
      puVar22 = &lbl_820E11BC;
      afStack_110[0] = fVar2;
    }
    dVar28 = (double)afStack_110[0];
    dVar38 = (double)afStack_110[1];
    dVar37 = (double)(uVar10 - 1 & 0xffffffff);
    dVar36 = dVar29;
    if (dVar28 != dVar38) {
      dVar36 = (double)(float)(dVar37 / (double)(float)(dVar38 - dVar28));
    }
    if (iVar9 != 0) {
      puVar16 = &uStack_d8;
      lVar25 = 8;
      do {
        puVar16 = puVar16 + 1;
        *puVar16 = 0;
        lVar25 = lVar25 + -1;
      } while (lVar25 != 0);
    }
    puVar8 = (undefined1 *)((int)param_1 + 1);
    pfVar11 = afStack_d0 + 1;
    uVar7 = 0;
    do {
      uVar15 = uVar7 + 8;
      uVar23 = 0;
      uVar19 = 0;
      if ((uVar7 & 0xffffffff) < (uVar15 & 0xffffffff)) {
        lVar25 = uVar15 - uVar7;
        pfVar17 = pfVar11;
        pfVar14 = pfVar24;
        do {
          dVar26 = (double)*pfVar14;
          if (iVar9 != 0) {
            dVar26 = (double)(float)((double)pfVar17[-1] + dVar26);
          }
          dVar27 = (double)(float)((double)(float)(dVar26 - dVar28) * dVar36);
          if (dVar29 < dVar27) {
            if (dVar27 < dVar37) {
              uVar19 = (ulonglong)*(uint *)(puVar22 + (int)(dVar27 + dVar35) * 4);
            }
            else if (((uVar10 & 0xffffffff) != 6) ||
                    (dVar26 < (double)(float)((double)(float)(dVar38 + dVar34) * dVar35))) {
              uVar19 = 1;
            }
            else {
              uVar19 = 7;
            }
          }
          else if (((uVar10 & 0xffffffff) != 6) || ((double)(float)(dVar28 * dVar35) < dVar26)) {
            uVar19 = 0;
          }
          else {
            uVar19 = 6;
          }
          uVar23 = (uVar19 & 0x7ff) << 0x15 | uVar23 >> 3;
          if (iVar9 != 0) {
            uVar5 = uVar7 & 3;
            dVar26 = (double)(float)(dVar26 - (double)*(float *)((int)afStack_110 +
                                                                (int)(uVar19 << 2)));
            if (uVar5 != 3) {
              *pfVar17 = (float)(dVar26 * dVar33 + (double)*pfVar17);
            }
            if ((uVar7 & 0xffffffff) < 0xc) {
              if (uVar5 != 0) {
                pfVar17[2] = (float)(dVar26 * dVar32 + (double)pfVar17[2]);
              }
              pfVar17[3] = (float)(dVar26 * dVar31 + (double)pfVar17[3]);
              if (uVar5 != 3) {
                pfVar17[4] = (float)(dVar26 * dVar30 + (double)pfVar17[4]);
              }
            }
          }
          uVar7 = uVar7 + 1;
          pfVar14 = pfVar14 + 4;
          pfVar17 = pfVar17 + 1;
          lVar25 = lVar25 + -1;
          uVar19 = uVar23;
        } while (lVar25 != 0);
      }
      (*((unsigned char *)(&(uStack_120)) + 3)) = (undefined1)uVar19;
      (*((unsigned char *)(&(uStack_120)) + 2)) = (undefined1)(uVar19 >> 8);
      pfVar11 = pfVar11 + 8;
      (*((unsigned char *)(&(uStack_120)) + 1)) = (undefined1)(uVar19 >> 0x10);
      pfVar24 = pfVar24 + 0x20;
      puVar8[1] = (*((unsigned char *)(&(uStack_120)) + 3));
      puVar8[2] = (*((unsigned char *)(&(uStack_120)) + 2));
      puVar8 = puVar8 + 3;
      *puVar8 = (*((unsigned char *)(&(uStack_120)) + 1));
      uVar7 = uVar15;
    } while ((uVar15 & 0xffffffff) < 0x10);
    *param_1 = *param_1 << 8 | *param_1 >> 8;
    param_1[1] = param_1[1] << 8 | param_1[1] >> 8;
    param_1[2] = param_1[2] << 8 | param_1[2] >> 8;
    param_1[3] = param_1[3] << 8 | param_1[3] >> 8;
  }
  return 0;
}
