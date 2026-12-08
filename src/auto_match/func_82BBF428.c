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
extern unsigned int lbl_820E119C;
extern unsigned int lbl_820E11BC;
extern int memset();

/* WARNING: Inlined function: __savegprlr_26 */
/* WARNING: Inlined function: __savefpr_23 */
/* WARNING: Inlined function: __restfpr_23 */

undefined8 fn_82BBF428(ushort *param_1,int param_2,int param_3)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  uint uVar6;
  ulonglong uVar7;
  float fVar8;
  float fVar9;
  ulonglong uVar10;
  undefined1 *puVar11;
  ulonglong uVar12;
  float *pfVar13;
  uint uVar14;
  float *pfVar15;
  uint uVar17;
  ulonglong uVar16;
  undefined1 uVar20;
  undefined8 *puVar18;
  float *pfVar19;
  int iVar22;
  undefined1 uVar23;
  ulonglong uVar21;
  undefined *puVar24;
  float *pfVar26;
  ulonglong uVar25;
  longlong lVar27;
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
  double dVar39;
  double dVar40;
  undefined8 uStack_110;
  longlong lStack_108;
  float afStack_100 [14];
  undefined8 uStack_c8;
  float afStack_c0 [34];
  
  fVar3 = *(float *)(param_2 + 0xc);
  pfVar26 = (float *)(param_2 + 0xc);
  if (param_3 != 0) {
    puVar18 = &uStack_c8;
    lVar27 = 8;
    do {
      puVar18 = puVar18 + 1;
      *puVar18 = 0;
      lVar27 = lVar27 + -1;
    } while (lVar27 != 0);
  }
  lVar27 = 0x10;
  dVar33 = 0.3125;
  dVar34 = 0.1875;
  uVar14 = 0;
  dVar35 = 0.4375;
  dVar39 = 0.003921568859368563;
  iVar22 = 0;
  dVar32 = 0.0625;
  dVar38 = 0.5;
  dVar40 = 255.0;
  pfVar13 = pfVar26;
  fVar8 = fVar3;
  do {
    fVar4 = *pfVar13;
    if (param_3 != 0) {
      fVar4 = *(float *)((int)afStack_c0 + iVar22) + fVar4;
    }
    iVar1 = (int)(fVar4 * 255.0 + 0.5);
    lStack_108 = (longlong)iVar1;
    uStack_110 = (longlong)iVar1;
    fVar2 = (float)((double)uStack_110 * 0.003921568859368563);
    *(float *)((int)afStack_100 + iVar22) = fVar2;
    fVar9 = fVar2;
    if ((fVar3 <= fVar2) && (fVar9 = fVar3, fVar8 < fVar2)) {
      fVar8 = fVar2;
    }
    fVar3 = fVar9;
    if (param_3 != 0) {
      uVar17 = uVar14 & 3;
      fVar4 = fVar4 - fVar2;
      if (uVar17 != 3) {
        *(float *)((int)afStack_c0 + iVar22 + 4) =
             fVar4 * 0.4375 + *(float *)((int)afStack_c0 + iVar22 + 4);
      }
      if (uVar14 < 0xc) {
        if (uVar17 != 0) {
          *(float *)((int)afStack_c0 + iVar22 + 0xc) =
               fVar4 * 0.1875 + *(float *)((int)afStack_c0 + iVar22 + 0xc);
        }
        *(float *)((int)afStack_c0 + iVar22 + 0x10) =
             fVar4 * 0.3125 + *(float *)((int)afStack_c0 + iVar22 + 0x10);
        if (uVar17 != 3) {
          *(float *)((int)afStack_c0 + iVar22 + 0x14) =
               fVar4 * 0.0625 + *(float *)((int)afStack_c0 + iVar22 + 0x14);
        }
      }
    }
    uVar14 = uVar14 + 1;
    pfVar13 = pfVar13 + 4;
    iVar22 = iVar22 + 4;
    lVar27 = lVar27 + -1;
  } while (lVar27 != 0);
  dVar36 = 1.0;
  if (fVar3 == 1.0) {
    uVar23 = 0xff;
    *(undefined1 *)((int)param_1 + 1) = 0xff;
LAB_82bbf5b4:
    *(undefined1 *)param_1 = uVar23;
    memset(param_1 + 1,0,6);
  }
  else {
    dVar37 = 0.0;
    if ((fVar3 == 0.0) || (uVar12 = 8, fVar8 == 1.0)) {
      uVar12 = 6;
    }
    fn_829B0FC8(&lStack_108,&uStack_110,afStack_100);
    uVar14 = (uint)((double)(*((unsigned int *)(&(uStack_110)) + 0)) * dVar40 + dVar38);
    uVar17 = (uint)((double)(*((unsigned int *)(&(lStack_108)) + 0)) * dVar40 + dVar38);
    uVar5 = uVar14 & 0xff;
    uVar6 = uVar17 & 0xff;
    uVar23 = (undefined1)uVar17;
    lStack_108 = (longlong)(int)uVar5;
    fVar3 = (float)((double)(longlong)(int)uVar6 * dVar39);
    afStack_100[1] = (float)((double)lStack_108 * dVar39);
    uVar20 = (undefined1)uVar14;
    if ((uVar12 & 0xffffffff) == 8) {
      if (uVar6 == uVar5) {
        *(undefined1 *)((int)param_1 + 1) = uVar20;
        goto LAB_82bbf5b4;
      }
LAB_82bbf704:
      *(undefined1 *)param_1 = uVar20;
      *(undefined1 *)((int)param_1 + 1) = uVar23;
      uVar14 = 1;
      pfVar13 = afStack_100 + 1;
      lVar27 = 6;
      do {
        uVar17 = 7 - uVar14;
        uVar10 = (ulonglong)uVar14;
        uVar14 = uVar14 + 1;
        pfVar13 = pfVar13 + 1;
        *pfVar13 = ((float)uVar17 * afStack_100[1] + (float)uVar10 * fVar3) * 0.14285715;
        lVar27 = lVar27 + -1;
      } while (lVar27 != 0);
      puVar24 = &lbl_820E119C;
      afStack_100[0] = afStack_100[1];
      afStack_100[1] = fVar3;
    }
    else {
      if ((uVar12 & 0xffffffff) != 6) goto LAB_82bbf704;
      *(undefined1 *)param_1 = uVar23;
      *(undefined1 *)((int)param_1 + 1) = uVar20;
      uVar14 = 1;
      pfVar13 = afStack_100 + 1;
      lVar27 = 4;
      do {
        uVar17 = 5 - uVar14;
        uVar10 = (ulonglong)uVar14;
        uVar14 = uVar14 + 1;
        pfVar13 = pfVar13 + 1;
        *pfVar13 = ((float)uVar17 * fVar3 + (float)uVar10 * afStack_100[1]) * 0.2;
        lVar27 = lVar27 + -1;
      } while (lVar27 != 0);
      puVar24 = &lbl_820E11BC;
      afStack_100[0] = fVar3;
    }
    dVar30 = (double)afStack_100[0];
    dVar29 = (double)afStack_100[1];
    dVar40 = (double)(uVar12 - 1 & 0xffffffff);
    dVar39 = dVar37;
    if (dVar30 != dVar29) {
      dVar39 = (double)(float)(dVar40 / (double)(float)(dVar29 - dVar30));
    }
    if (param_3 != 0) {
      puVar18 = &uStack_c8;
      lVar27 = 8;
      do {
        puVar18 = puVar18 + 1;
        *puVar18 = 0;
        lVar27 = lVar27 + -1;
      } while (lVar27 != 0);
    }
    puVar11 = (undefined1 *)((int)param_1 + 1);
    pfVar13 = afStack_c0 + 1;
    uVar10 = 0;
    do {
      uVar16 = uVar10 + 8;
      uVar25 = 0;
      uVar21 = 0;
      if ((uVar10 & 0xffffffff) < (uVar16 & 0xffffffff)) {
        lVar27 = uVar16 - uVar10;
        pfVar19 = pfVar13;
        pfVar15 = pfVar26;
        do {
          dVar31 = (double)*pfVar15;
          if (param_3 != 0) {
            dVar31 = (double)(float)((double)pfVar19[-1] + dVar31);
          }
          dVar28 = (double)(float)((double)(float)(dVar31 - dVar30) * dVar39);
          if (dVar37 < dVar28) {
            if (dVar28 < dVar40) {
              uVar21 = (ulonglong)*(uint *)(puVar24 + (int)(dVar28 + dVar38) * 4);
            }
            else if (((uVar12 & 0xffffffff) != 6) ||
                    (dVar31 < (double)(float)((double)(float)(dVar29 + dVar36) * dVar38))) {
              uVar21 = 1;
            }
            else {
              uVar21 = 7;
            }
          }
          else if (((uVar12 & 0xffffffff) != 6) || ((double)(float)(dVar30 * dVar38) < dVar31)) {
            uVar21 = 0;
          }
          else {
            uVar21 = 6;
          }
          uVar25 = (uVar21 & 0x7ff) << 0x15 | uVar25 >> 3;
          if (param_3 != 0) {
            uVar7 = uVar10 & 3;
            dVar31 = (double)(float)(dVar31 - (double)*(float *)((int)afStack_100 +
                                                                (int)(uVar21 << 2)));
            if (uVar7 != 3) {
              *pfVar19 = (float)(dVar31 * dVar35 + (double)*pfVar19);
            }
            if ((uVar10 & 0xffffffff) < 0xc) {
              if (uVar7 != 0) {
                pfVar19[2] = (float)(dVar31 * dVar34 + (double)pfVar19[2]);
              }
              pfVar19[3] = (float)(dVar31 * dVar33 + (double)pfVar19[3]);
              if (uVar7 != 3) {
                pfVar19[4] = (float)(dVar31 * dVar32 + (double)pfVar19[4]);
              }
            }
          }
          uVar10 = uVar10 + 1;
          pfVar15 = pfVar15 + 4;
          pfVar19 = pfVar19 + 1;
          lVar27 = lVar27 + -1;
          uVar21 = uVar25;
        } while (lVar27 != 0);
      }
      (*((unsigned char *)(&(uStack_110)) + 3)) = (undefined1)uVar21;
      (*((unsigned char *)(&(uStack_110)) + 2)) = (undefined1)(uVar21 >> 8);
      pfVar13 = pfVar13 + 8;
      (*((unsigned char *)(&(uStack_110)) + 1)) = (undefined1)(uVar21 >> 0x10);
      pfVar26 = pfVar26 + 0x20;
      puVar11[1] = (*((unsigned char *)(&(uStack_110)) + 3));
      puVar11[2] = (*((unsigned char *)(&(uStack_110)) + 2));
      puVar11 = puVar11 + 3;
      *puVar11 = (*((unsigned char *)(&(uStack_110)) + 1));
      uVar10 = uVar16;
    } while ((uVar16 & 0xffffffff) < 0x10);
    *param_1 = *param_1 << 8 | *param_1 >> 8;
    param_1[1] = param_1[1] << 8 | param_1[1] >> 8;
    param_1[2] = param_1[2] << 8 | param_1[2] >> 8;
    param_1[3] = param_1[3] << 8 | param_1[3] >> 8;
  }
  return 0;
}
