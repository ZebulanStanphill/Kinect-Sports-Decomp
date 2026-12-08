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

extern unsigned int DAT_83232150;
extern int altv207_13();
extern int dataCacheBlockTouch();
extern int fn_82C6B350();
extern int fn_82C6BA10();
extern double fn_82F68918();
extern double fn_82F6B2A8();
extern unsigned int lbl_83232050;

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __savefpr_23 */
/* WARNING: Inlined function: __restfpr_23 */
/* WARNING: Inlined function: __restgprlr_14 */

undefined8
fn_82C6D128(double param_1,double param_2,double param_3,double param_4,double param_5,int param_6)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  ulonglong uVar19;
  int in_r0;
  int iVar20;
  int iVar21;
  byte *pbVar22;
  uint uVar23;
  uint uVar24;
  ulonglong uVar25;
  uint uVar26;
  uint uVar27;
  int iVar28;
  int iVar29;
  uint uVar30;
  uint uVar32;
  int iVar33;
  longlong lVar31;
  byte *pbVar34;
  int iVar35;
  undefined1 *puVar37;
  int iVar38;
  ulonglong uVar36;
  char *pcVar39;
  int iVar40;
  int iVar42;
  char *pcVar43;
  longlong lVar41;
  uint *puVar44;
  int *piVar45;
  uint *puVar46;
  int iVar47;
  int iVar48;
  undefined1 *puVar49;
  uint uVar50;
  longlong lVar51;
  longlong lVar52;
  uint uVar53;
  uint uVar54;
  uint uVar55;
  uint uVar56;
  double dVar57;
  double dVar58;
  double dVar59;
  double dVar60;
  double dVar61;
  double dVar62;
  double dVar63;
  double dVar64;
  undefined1 in_vs32 [16];
  undefined1 in_vs41 [16];
  undefined1 in_vs42 [16];
  undefined4 in_register_000103f0;
  char *pcStack_178;
  char *pcStack_174;
  uint uStack_15c;
  uint uStack_130;
  undefined4 auStack_110 [3];
  float fStack_104;
  longlong lStack_100;
  longlong lStack_f0;
  
  if (param_6 != 0) {
    iVar35 = *(int *)(param_6 + 0x14);
    uVar8 = *(uint *)(param_6 + 0x3c30);
    uVar9 = *(uint *)(param_6 + 0x3c34);
    iVar48 = iVar35 >> 1;
    iVar10 = *(int *)(param_6 + 0x3c20) >> 1;
    auStack_110[0] = 0x3f800000;
    uVar56 = iVar35 >> 5;
    lVar52 = (longlong)(int)uVar56;
    altv207_13(in_vs32,in_vs41);
    uVar55 = iVar35 >> 6;
    lVar51 = (longlong)(int)uVar55;
    dVar61 = 0.0;
    lStack_f0 = CONCAT44((float)param_5,(*((unsigned int *)(&(lStack_f0)) + 1)));
    puVar14 = (undefined4 *)((int)auStack_110 + in_r0 & 0xfffffff0);
    *puVar14 = in_register_000103f0;
    puVar14[1] = in_register_000103f0;
    puVar14[2] = in_register_000103f0;
    puVar14[3] = in_register_000103f0;
    if ((param_1 != 0.0) && (param_3 != 0.0)) {
      dVar62 = -1.0;
      dVar63 = ((double)(longlong)iVar35 - param_2) / param_1;
      dVar57 = (-1.0 / param_1) * param_2;
      dVar59 = dVar57;
      if (dVar63 < dVar57) {
        dVar59 = dVar63;
        dVar63 = dVar57;
      }
      if (dVar59 < 0.0) {
        dVar59 = dVar61;
      }
      dVar59 = fn_82F6B2A8(dVar59);
      if ((double)(longlong)*(int *)(param_6 + 0x3c20) < dVar59) {
        dVar59 = (double)(longlong)*(int *)(param_6 + 0x3c20);
      }
      dVar57 = fn_82F68918(dVar59);
      dVar59 = dVar63 + 0.999;
      if ((double)(longlong)*(int *)(param_6 + 0x3c20) < dVar63 + 0.999) {
        dVar59 = (double)(longlong)*(int *)(param_6 + 0x3c20);
      }
      dVar59 = fn_82F68918(dVar59);
      dVar64 = (double)(longlong)*(int *)(param_6 + 0x3c20);
      if (dVar63 <= (double)(longlong)*(int *)(param_6 + 0x3c20)) {
        dVar64 = dVar63;
      }
      dVar63 = fn_82F68918(dVar64);
      if (dVar63 < 0.0) {
        dVar63 = dVar61;
      }
      dVar63 = fn_82F6B2A8(dVar63);
      if (dVar59 < 0.0) {
        dVar59 = dVar61;
      }
      dVar60 = fn_82F6B2A8(dVar59);
      dVar64 = 1.0;
      dVar58 = (dVar62 / param_3) * param_4;
      dVar62 = ((double)(longlong)*(int *)(param_6 + 0x3c1c) - param_4) / param_3 + 1.0;
      dVar59 = dVar58;
      if (dVar62 < dVar58) {
        dVar59 = dVar62;
        dVar62 = dVar58;
      }
      if (dVar59 < 0.0) {
        dVar59 = dVar61;
      }
      dVar59 = fn_82F6B2A8(dVar59);
      if ((double)(longlong)*(int *)(param_6 + 0x3c24) < dVar59) {
        dVar59 = (double)(longlong)*(int *)(param_6 + 0x3c24);
      }
      dVar58 = fn_82F68918(dVar59);
      dVar59 = (double)(longlong)*(int *)(param_6 + 0x3c24);
      if (dVar62 <= (double)(longlong)*(int *)(param_6 + 0x3c24)) {
        dVar59 = dVar62;
      }
      dVar59 = fn_82F68918(dVar59);
      if (dVar59 < 0.0) {
        dVar59 = dVar61;
      }
      uVar16 = (int)dVar58 + 1U & 0xfffffffe;
      uVar17 = (int)dVar57 + 1U & 0xfffffffe;
      uVar18 = (int)dVar63 & 0xfffffffe;
      uVar19 = (ulonglong)(uint)(int)dVar60 & 0xfffffffe;
      iVar35 = (int)uVar19;
      dVar59 = fn_82F6B2A8(dVar59);
      uStack_130 = (int)dVar59 & 0xfffffffe;
      if ((int)uStack_130 < 2) {
        uStack_130 = 2;
      }
      pcStack_174 = *(char **)(param_6 + 0x3c3c);
      pcStack_178 = *(char **)(param_6 + 0x3c40);
      uVar11 = (int)((int)dVar57 + 1U) >> 1;
      puVar49 = *(undefined1 **)(param_6 + 0x3c38);
      iVar12 = (int)dVar63 >> 1;
      iVar21 = iVar35 >> 1;
      iVar40 = (int)(param_1 * 2048.0);
      uVar1 = (uint)(param_3 * 2048.0);
      iVar2 = (int)(param_1 * 2048.0 * 2.0);
      uVar25 = (longlong)(int)uVar1 * (longlong)(int)uVar16 -
               (ulonglong)(uint)(int)(param_4 * -2048.0);
      uVar32 = iVar40 * uVar17 - (int)(param_2 * -2048.0);
      uVar25 = ((uVar25 & 0xffffffff) >> 0x1f) - 1 & uVar25;
      uVar32 = -((int)uVar32 >> 0x1f) - 1U & uVar32;
      uStack_15c = (uint)uVar25;
      if ((param_5 <= dVar64) && (dVar64 = param_5, param_5 < dVar61)) {
        dVar64 = dVar61;
      }
      iVar33 = 0;
      altv207_13(in_vs32,in_vs42);
      iVar3 = (int)(dVar64 * 256.0);
      if (0 < (int)uVar16) {
        do {
          iVar42 = 0;
          if (0 < *(int *)(param_6 + 0x3c20)) {
            puVar37 = puVar49 + -1;
            do {
              iVar42 = iVar42 + 1;
              puVar37 = puVar37 + 1;
              *puVar37 = 0;
            } while (iVar42 < *(int *)(param_6 + 0x3c20));
          }
          if (0 < iVar10) {
            pcVar43 = pcStack_178;
            iVar42 = iVar10;
            do {
              pcVar43[(int)pcStack_174 - (int)pcStack_178] = -0x80;
              *pcVar43 = -0x80;
              pcVar43 = pcVar43 + 1;
              iVar42 = iVar42 + -1;
            } while (iVar42 != 0);
          }
          iVar42 = *(int *)(param_6 + 0x3c20);
          pcStack_174 = pcStack_174 + iVar10;
          pcStack_178 = pcStack_178 + iVar10;
          iVar38 = 0;
          iVar47 = iVar42;
          if (0 < iVar42) {
            puVar37 = puVar49 + iVar42 + -1;
            do {
              puVar37 = puVar37 + 1;
              *puVar37 = 0;
              iVar38 = iVar38 + 1;
              iVar47 = *(int *)(param_6 + 0x3c20);
            } while (iVar38 < iVar47);
          }
          iVar33 = iVar33 + 2;
          puVar49 = puVar49 + iVar47 + iVar42;
        } while (iVar33 < (int)uVar16);
      }
      lVar41 = 0;
      lVar31 = (longlong)((int)uStack_15c >> 0xb) * (longlong)(int)*(uint *)(param_6 + 0x14) +
               (ulonglong)*(uint *)(param_6 + 0x3c2c);
      if (0 < (int)uVar56) {
        do {
          dataCacheBlockTouch(lVar41 + lVar31);
          dataCacheBlockTouch(lVar41 + (ulonglong)*(uint *)(param_6 + 0x14) + lVar31);
          lVar41 = lVar41 + 0x80;
          lVar52 = lVar52 + -1;
        } while (lVar52 != 0);
      }
      lVar52 = (longlong)((int)uStack_15c >> 0xc) * (longlong)iVar48;
      if (0 < (int)uVar55) {
        do {
          dataCacheBlockTouch(lVar52 + (ulonglong)uVar8);
          dataCacheBlockTouch(lVar52 + (ulonglong)uVar9);
          lVar52 = lVar52 + 0x80;
          lVar51 = lVar51 + -1;
        } while (lVar51 != 0);
      }
      if ((int)uVar16 < (int)(uStack_130 - 2)) {
        iVar33 = uVar18 - uVar17;
        dVar61 = 0.00048828125;
        uVar50 = uVar16;
        do {
          uVar53 = (uint)uVar25 & 0x7ff;
          lStack_100 = (longlong)(int)uVar53;
          lVar52 = (longlong)((int)(uint)uVar25 >> 0xb) * (longlong)(int)*(uint *)(param_6 + 0x14) +
                   (ulonglong)*(uint *)(param_6 + 0x3c2c);
          uVar36 = (ulonglong)uVar56;
          lVar51 = ((ulonglong)*(uint *)(param_6 + 0x14) & 0x7fffffff) << 1;
          fStack_104 = (float)((double)lStack_100 * dVar61);
          if (0 < (int)uVar56) {
            do {
              dataCacheBlockTouch(lVar51 + lVar52);
              lVar51 = lVar51 + 0x80;
              uVar36 = uVar36 - 1;
            } while (uVar36 != 0);
          }
          puVar37 = puVar49;
          if (0 < (int)uVar17) {
            puVar37 = puVar49 + -1;
            for (uVar24 = uVar17; uVar24 != 0; uVar24 = uVar24 - 1) {
              puVar37 = puVar37 + 1;
              *puVar37 = 0;
            }
            puVar37 = puVar49 + uVar17;
          }
          puVar44 = (uint *)0x83232048;
          lVar51 = 0x10;
          do {
            puVar44 = puVar44 + 4;
            *puVar44 = uVar53;
            lVar51 = lVar51 + -1;
          } while (lVar51 != 0);
          iVar42 = 0x800 - uVar53;
          uVar24 = iVar33 >> 4;
          lVar51 = (longlong)(int)uVar24;
          iVar38 = iVar33 + (uVar24 & 0xfffffff) * -0x10;
          iVar47 = (int)lVar52;
          uVar54 = uVar32;
          if (0 < lVar51) {
            do {
              puVar44 = (uint *)0x8323204c;
              piVar45 = (int *)0x8323214c;
              lVar52 = 4;
              do {
                uVar26 = uVar54 + iVar40;
                pbVar34 = (byte *)(((int)uVar54 >> 0xb) + iVar47);
                uVar54 = uVar54 & 0x7ff;
                uVar23 = uVar26 & 0x7ff;
                bVar4 = pbVar34[1];
                bVar5 = *pbVar34;
                pbVar22 = (byte *)(((int)uVar26 >> 0xb) + iVar47);
                bVar6 = pbVar34[*(int *)(param_6 + 0x14)];
                uVar26 = uVar26 + iVar40;
                bVar7 = (pbVar34 + *(int *)(param_6 + 0x14))[1];
                puVar44[2] = uVar54;
                piVar45[2] = (uint)bVar4;
                piVar45[1] = (uint)bVar5;
                uVar15 = uVar26 & 0x7ff;
                piVar45[3] = (uint)bVar6;
                puVar44[4] = uVar54;
                uVar27 = uVar26 + iVar40;
                puVar44[1] = iVar42 - uVar54;
                piVar45[4] = (((uint)bVar7 - (uint)bVar6) - (uint)bVar4) + (uint)bVar5;
                bVar4 = pbVar22[1];
                uVar30 = uVar27 & 0x7ff;
                bVar5 = *pbVar22;
                bVar6 = pbVar22[*(int *)(param_6 + 0x14)];
                iVar20 = ((int)uVar26 >> 0xb) + iVar47;
                bVar7 = (pbVar22 + *(int *)(param_6 + 0x14))[1];
                piVar45[6] = (uint)bVar4;
                piVar45[5] = (uint)bVar5;
                piVar45[7] = (uint)bVar6;
                puVar44[6] = uVar23;
                piVar45[8] = (((uint)bVar7 - (uint)bVar6) - (uint)bVar4) + (uint)bVar5;
                puVar44[8] = uVar23;
                puVar44[5] = iVar42 - uVar23;
                bVar4 = *(byte *)(iVar20 + 1);
                bVar7 = *(byte *)(((int)uVar26 >> 0xb) + iVar47);
                pbVar22 = (byte *)(iVar20 + *(int *)(param_6 + 0x14));
                bVar5 = *pbVar22;
                iVar20 = ((int)uVar27 >> 0xb) + iVar47;
                bVar6 = pbVar22[1];
                piVar45[9] = (uint)bVar7;
                piVar45[0xb] = (uint)bVar5;
                piVar45[10] = (uint)bVar4;
                puVar44[10] = uVar15;
                piVar45[0xc] = (((uint)bVar6 - (uint)bVar5) - (uint)bVar4) + (uint)bVar7;
                puVar44[0xc] = uVar15;
                puVar44[9] = iVar42 - uVar15;
                bVar7 = *(byte *)(((int)uVar27 >> 0xb) + iVar47);
                bVar4 = *(byte *)(iVar20 + 1);
                pbVar22 = (byte *)(iVar20 + *(int *)(param_6 + 0x14));
                bVar5 = *pbVar22;
                bVar6 = pbVar22[1];
                piVar45[0xf] = (uint)bVar5;
                piVar45[0xe] = (uint)bVar4;
                piVar45[0xd] = (uint)bVar7;
                puVar44[0xd] = iVar42 - uVar30;
                piVar45 = piVar45 + 0x10;
                *piVar45 = (((uint)bVar6 - (uint)bVar5) - (uint)bVar4) + (uint)bVar7;
                puVar44[0xe] = uVar30;
                uVar54 = uVar27 + iVar40;
                puVar44 = puVar44 + 0x10;
                *puVar44 = uVar30;
                lVar52 = lVar52 + -1;
              } while (lVar52 != 0);
              iVar20 = fn_82C6B350(puVar37,&DAT_83232150,&lbl_83232050);
              lVar51 = lVar51 + -1;
              puVar37 = (undefined1 *)(iVar20 + 0x10);
            } while (lVar51 != 0);
            uVar25 = (ulonglong)uStack_15c;
          }
          if (0 < iVar38) {
            do {
              uVar23 = uVar54 & 0x7ff;
              pbVar22 = (byte *)(((int)uVar54 >> 0xb) + iVar47);
              uVar54 = uVar54 + iVar40;
              bVar4 = pbVar22[*(int *)(param_6 + 0x14)];
              *puVar37 = (char)((ulonglong)
                                ((longlong)
                                 ((int)(((int)(((((uint)(pbVar22 + *(int *)(param_6 + 0x14))[1] -
                                                 (uint)bVar4) - (uint)pbVar22[1]) + (uint)*pbVar22)
                                               * uVar23 * uVar53) >> 0xb) +
                                        ((0x800 - uVar23) - uVar53) * (uint)*pbVar22 +
                                        pbVar22[1] * uVar23 + bVar4 * uVar53) >> 0xb) *
                                (longlong)iVar3) >> 8);
              puVar37 = puVar37 + 1;
              iVar38 = iVar38 + -1;
            } while (iVar38 != 0);
          }
          if ((int)uVar18 < iVar35) {
            lVar51 = uVar19 - uVar18;
            do {
              iVar42 = (int)uVar54 >> 0xb;
              uVar54 = uVar54 + iVar40;
              *puVar37 = (char)((ulonglong)
                                ((longlong)(int)(uint)*(byte *)(iVar42 + iVar47) * (longlong)iVar3)
                               >> 8);
              puVar37 = puVar37 + 1;
              lVar51 = lVar51 + -1;
            } while (lVar51 != 0);
          }
          if (iVar35 < *(int *)(param_6 + 0x3c20)) {
            puVar37 = puVar37 + -1;
            uVar36 = uVar19;
            do {
              puVar37 = puVar37 + 1;
              *puVar37 = 0;
              uVar36 = uVar36 + 1;
            } while ((int)uVar36 < *(int *)(param_6 + 0x3c20));
          }
          uVar36 = (ulonglong)uVar55;
          lVar52 = (longlong)((int)uVar25 >> 0xc) * (longlong)iVar48;
          uVar53 = (int)uVar25 >> 1 & 0x7ff;
          lVar51 = lVar52 + iVar48;
          if (0 < (int)uVar55) {
            do {
              dataCacheBlockTouch(lVar51 + (ulonglong)uVar8);
              dataCacheBlockTouch(lVar51 + (ulonglong)uVar9);
              lVar51 = lVar51 + 0x80;
              uVar36 = uVar36 - 1;
            } while (uVar36 != 0);
          }
          uVar36 = (ulonglong)uVar11;
          pcVar43 = pcStack_174;
          pcVar39 = pcStack_178;
          if (0 < (int)uVar11) {
            do {
              *pcVar43 = -0x80;
              pcVar43 = pcVar43 + 1;
              *pcVar39 = -0x80;
              pcVar39 = pcVar39 + 1;
              uVar36 = uVar36 - 1;
            } while (uVar36 != 0);
          }
          puVar44 = (uint *)0x83232048;
          lVar51 = 0x10;
          do {
            puVar44 = puVar44 + 4;
            *puVar44 = uVar53;
            lVar51 = lVar51 + -1;
          } while (lVar51 != 0);
          iVar47 = 0x800 - uVar53;
          uVar54 = (int)(iVar12 - uVar11) >> 4;
          lVar51 = (longlong)(int)uVar54;
          lVar31 = (ulonglong)(iVar12 - uVar11) + ((ulonglong)uVar54 & 0xfffffff) * -0x10;
          iVar42 = (int)lVar52;
          uVar54 = uVar32;
          if (0 < lVar51) {
            iVar38 = iVar42 + uVar8;
            iVar20 = iVar42 + uVar9;
            do {
              puVar44 = (uint *)0x83232044;
              puVar46 = (uint *)0x83232148;
              lVar52 = 4;
              do {
                iVar13 = (int)uVar54 >> 0xc;
                uVar23 = (int)uVar54 >> 1 & 0x7ff;
                iVar28 = uVar54 + iVar2;
                bVar5 = *(byte *)(iVar38 + iVar13);
                bVar4 = *(byte *)(iVar38 + iVar13 + 1);
                bVar6 = *(byte *)(iVar38 + iVar13 + iVar48);
                pbVar22 = (byte *)(iVar20 + iVar13);
                puVar44[4] = uVar23;
                iVar13 = iVar28 >> 0xc;
                puVar44[3] = iVar47 - uVar23;
                puVar46[2] = (uint)bVar5;
                iVar29 = iVar28 + iVar2;
                puVar46[3] = (uint)bVar4;
                uVar54 = iVar28 >> 1 & 0x7ff;
                puVar46[4] = (uint)bVar6;
                bVar4 = *pbVar22;
                bVar5 = pbVar22[1];
                puVar46[8] = (uint)pbVar22[iVar48];
                puVar46[7] = (uint)bVar5;
                puVar46[6] = (uint)bVar4;
                bVar5 = *(byte *)(iVar38 + iVar13);
                bVar6 = *(byte *)(iVar38 + iVar13 + iVar48);
                bVar4 = *(byte *)(iVar38 + iVar13 + 1);
                pbVar22 = (byte *)(iVar20 + iVar13);
                puVar44[8] = uVar54;
                iVar13 = iVar29 >> 0xc;
                puVar46[0xc] = (uint)bVar6;
                puVar44[7] = iVar47 - uVar54;
                uVar54 = iVar29 >> 1 & 0x7ff;
                puVar46[0xb] = (uint)bVar4;
                iVar29 = iVar29 + iVar2;
                puVar46[10] = (uint)bVar5;
                bVar5 = pbVar22[iVar48];
                bVar4 = *pbVar22;
                puVar46[0xf] = (uint)pbVar22[1];
                puVar46[0x10] = (uint)bVar5;
                puVar46[0xe] = (uint)bVar4;
                bVar5 = *(byte *)(iVar38 + iVar13 + iVar48);
                bVar6 = *(byte *)(iVar38 + iVar13);
                bVar4 = *(byte *)(iVar38 + iVar13 + 1);
                pbVar22 = (byte *)(iVar20 + iVar13);
                puVar44[0xc] = uVar54;
                iVar13 = iVar29 >> 0xc;
                puVar44[0xb] = iVar47 - uVar54;
                puVar46[0x12] = (uint)bVar6;
                puVar46[0x13] = (uint)bVar4;
                uVar54 = iVar29 >> 1 & 0x7ff;
                puVar46[0x14] = (uint)bVar5;
                bVar5 = pbVar22[iVar48];
                bVar4 = *pbVar22;
                puVar46[0x17] = (uint)pbVar22[1];
                puVar46[0x18] = (uint)bVar5;
                puVar46[0x16] = (uint)bVar4;
                bVar5 = *(byte *)(iVar38 + iVar13 + iVar48);
                bVar6 = *(byte *)(iVar38 + iVar13);
                bVar4 = *(byte *)(iVar38 + iVar13 + 1);
                puVar44[0xf] = iVar47 - uVar54;
                puVar44 = puVar44 + 0x10;
                *puVar44 = uVar54;
                puVar46[0x1b] = (uint)bVar4;
                puVar46[0x1c] = (uint)bVar5;
                puVar46[0x1a] = (uint)bVar6;
                bVar4 = *(byte *)(iVar20 + iVar13 + 1);
                bVar5 = *(byte *)(iVar20 + iVar13 + iVar48);
                puVar46[0x1e] = (uint)*(byte *)(iVar20 + iVar13);
                uVar54 = iVar29 + iVar2;
                puVar46[0x1f] = (uint)bVar4;
                puVar46 = puVar46 + 0x20;
                *puVar46 = (uint)bVar5;
                lVar52 = lVar52 + -1;
              } while (lVar52 != 0);
              fn_82C6BA10(pcVar43,pcVar39,&DAT_83232150,&lbl_83232050);
              lVar51 = lVar51 + -1;
              pcVar43 = pcVar43 + 0x10;
              pcVar39 = pcVar39 + 0x10;
            } while (lVar51 != 0);
          }
          if (0 < (int)lVar31) {
            do {
              iVar47 = (int)uVar54 >> 0xc;
              iVar38 = iVar42 + uVar8 + iVar47;
              uVar23 = (int)uVar54 >> 1 & 0x7ff;
              uVar54 = uVar54 + iVar2;
              iVar20 = (0x800 - uVar23) - uVar53;
              pbVar22 = (byte *)(iVar42 + uVar9 + iVar47);
              *pcVar43 = (char)((ulonglong)
                                ((longlong)
                                 (((int)(*(byte *)(iVar38 + iVar48) * uVar53 +
                                         *(byte *)(iVar38 + 1) * uVar23 +
                                        (uint)*(byte *)(iVar42 + uVar8 + iVar47) * iVar20) >> 0xb) +
                                 -0x80) * (longlong)iVar3) >> 8) + -0x80;
              pcVar43 = pcVar43 + 1;
              *pcVar39 = (char)((ulonglong)
                                ((longlong)
                                 (((int)(pbVar22[iVar48] * uVar53 + pbVar22[1] * uVar23 +
                                        (uint)*pbVar22 * iVar20) >> 0xb) + -0x80) * (longlong)iVar3)
                               >> 8) + -0x80;
              pcVar39 = pcVar39 + 1;
              lVar31 = lVar31 + -1;
            } while (lVar31 != 0);
          }
          if (iVar12 < iVar21) {
            iVar47 = iVar21 - iVar12;
            do {
              iVar38 = (int)uVar54 >> 0xc;
              uVar54 = uVar54 + iVar2;
              *pcVar43 = (char)((ulonglong)
                                ((longlong)(int)(*(byte *)(iVar42 + uVar8 + iVar38) - 0x80) *
                                (longlong)iVar3) >> 8) + -0x80;
              pcVar43 = pcVar43 + 1;
              *pcVar39 = (char)((ulonglong)
                                ((longlong)(int)(*(byte *)(iVar42 + uVar9 + iVar38) - 0x80) *
                                (longlong)iVar3) >> 8) + -0x80;
              pcVar39 = pcVar39 + 1;
              iVar47 = iVar47 + -1;
            } while (iVar47 != 0);
          }
          if (iVar21 < iVar10) {
            iVar47 = iVar10 - iVar21;
            iVar42 = iVar21;
            do {
              pcVar43[iVar42 - iVar21] = -0x80;
              pcVar39[iVar42 - iVar21] = -0x80;
              iVar42 = iVar42 + 1;
              iVar47 = iVar47 + -1;
            } while (iVar47 != 0);
          }
          puVar49 = puVar49 + *(int *)(param_6 + 0x3c20);
          pcStack_174 = pcStack_174 + iVar10;
          pcStack_178 = pcStack_178 + iVar10;
          uVar25 = ((uVar25 + uVar1 & 0xffffffff) >> 0x1f) - 1 & uVar25 + uVar1;
          uVar53 = (uint)uVar25;
          uVar54 = uVar53 & 0x7ff;
          iVar42 = (int)uVar53 >> 0xb;
          lStack_f0 = (longlong)(int)uVar54;
          fStack_104 = (float)((double)lStack_f0 * dVar61);
          if (*(int *)(param_6 + 0x3c1c) <= iVar42) {
            iVar42 = *(int *)(param_6 + 0x3c1c) + -1;
          }
          iVar42 = iVar42 * *(int *)(param_6 + 0x14) + *(int *)(param_6 + 0x3c2c);
          puVar37 = puVar49;
          if (0 < (int)uVar17) {
            puVar37 = puVar49 + -1;
            for (uVar53 = uVar17; uVar53 != 0; uVar53 = uVar53 - 1) {
              puVar37 = puVar37 + 1;
              *puVar37 = 0;
            }
            puVar37 = puVar49 + uVar17;
          }
          puVar44 = (uint *)0x83232048;
          lVar51 = 0x10;
          do {
            puVar44 = puVar44 + 4;
            *puVar44 = uVar54;
            lVar51 = lVar51 + -1;
          } while (lVar51 != 0);
          iVar47 = 0x800 - uVar54;
          lVar51 = (longlong)(int)uVar24;
          iVar38 = iVar33 + (uVar24 & 0xfffffff) * -0x10;
          uVar53 = uVar32;
          if (0 < lVar51) {
            do {
              puVar44 = (uint *)0x8323204c;
              piVar45 = (int *)0x8323214c;
              lVar52 = 4;
              do {
                uVar24 = uVar53 & 0x7ff;
                pbVar22 = (byte *)(((int)uVar53 >> 0xb) + iVar42);
                uVar53 = uVar53 + iVar40;
                bVar4 = pbVar22[1];
                bVar5 = *pbVar22;
                uVar23 = uVar53 & 0x7ff;
                bVar6 = pbVar22[*(int *)(param_6 + 0x14)];
                pbVar34 = (byte *)(((int)uVar53 >> 0xb) + iVar42);
                bVar7 = (pbVar22 + *(int *)(param_6 + 0x14))[1];
                puVar44[2] = uVar24;
                uVar53 = uVar53 + iVar40;
                puVar44[4] = uVar24;
                piVar45[2] = (uint)bVar4;
                piVar45[3] = (uint)bVar6;
                puVar44[1] = iVar47 - uVar24;
                uVar24 = uVar53 & 0x7ff;
                piVar45[1] = (uint)bVar5;
                uVar30 = uVar53 + iVar40;
                piVar45[4] = (((uint)bVar7 - (uint)bVar6) - (uint)bVar4) + (uint)bVar5;
                uVar15 = uVar30 & 0x7ff;
                bVar4 = *pbVar34;
                bVar5 = pbVar34[1];
                bVar6 = pbVar34[*(int *)(param_6 + 0x14)];
                bVar7 = (pbVar34 + *(int *)(param_6 + 0x14))[1];
                piVar45[7] = (uint)bVar6;
                iVar20 = ((int)uVar53 >> 0xb) + iVar42;
                puVar44[6] = uVar23;
                puVar44[8] = uVar23;
                piVar45[8] = (((uint)bVar7 - (uint)bVar6) - (uint)bVar5) + (uint)bVar4;
                puVar44[5] = iVar47 - uVar23;
                piVar45[6] = (uint)bVar5;
                piVar45[5] = (uint)bVar4;
                bVar7 = *(byte *)(((int)uVar53 >> 0xb) + iVar42);
                pbVar22 = (byte *)(iVar20 + *(int *)(param_6 + 0x14));
                bVar4 = *(byte *)(iVar20 + 1);
                bVar5 = *pbVar22;
                bVar6 = pbVar22[1];
                piVar45[10] = (uint)bVar4;
                piVar45[0xb] = (uint)bVar5;
                piVar45[9] = (uint)bVar7;
                iVar20 = ((int)uVar30 >> 0xb) + iVar42;
                puVar44[10] = uVar24;
                puVar44[0xc] = uVar24;
                piVar45[0xc] = (((uint)bVar6 - (uint)bVar5) - (uint)bVar4) + (uint)bVar7;
                puVar44[9] = iVar47 - uVar24;
                bVar4 = *(byte *)(iVar20 + 1);
                pbVar22 = (byte *)(iVar20 + *(int *)(param_6 + 0x14));
                bVar5 = *pbVar22;
                bVar6 = pbVar22[1];
                bVar7 = *(byte *)(((int)uVar30 >> 0xb) + iVar42);
                piVar45[0xd] = (uint)bVar7;
                piVar45[0xe] = (uint)bVar4;
                piVar45[0xf] = (uint)bVar5;
                puVar44[0xd] = iVar47 - uVar15;
                uVar53 = uVar30 + iVar40;
                puVar44[0xe] = uVar15;
                piVar45 = piVar45 + 0x10;
                *piVar45 = (((uint)bVar6 - (uint)bVar5) - (uint)bVar4) + (uint)bVar7;
                puVar44 = puVar44 + 0x10;
                *puVar44 = uVar15;
                lVar52 = lVar52 + -1;
              } while (lVar52 != 0);
              iVar20 = fn_82C6B350(puVar37,&DAT_83232150,&lbl_83232050);
              lVar51 = lVar51 + -1;
              puVar37 = (undefined1 *)(iVar20 + 0x10);
            } while (lVar51 != 0);
          }
          if (0 < iVar38) {
            do {
              uVar24 = uVar53 & 0x7ff;
              pbVar22 = (byte *)(((int)uVar53 >> 0xb) + iVar42);
              uVar53 = uVar53 + iVar40;
              bVar4 = pbVar22[*(int *)(param_6 + 0x14)];
              *puVar37 = (char)((ulonglong)
                                ((longlong)
                                 ((int)(((int)(((((uint)(pbVar22 + *(int *)(param_6 + 0x14))[1] -
                                                 (uint)bVar4) - (uint)pbVar22[1]) + (uint)*pbVar22)
                                               * uVar24 * uVar54) >> 0xb) +
                                        ((0x800 - uVar24) - uVar54) * (uint)*pbVar22 +
                                        pbVar22[1] * uVar24 + bVar4 * uVar54) >> 0xb) *
                                (longlong)iVar3) >> 8);
              puVar37 = puVar37 + 1;
              iVar38 = iVar38 + -1;
            } while (iVar38 != 0);
          }
          if ((int)uVar18 < iVar35) {
            lVar51 = uVar19 - uVar18;
            do {
              iVar47 = (int)uVar53 >> 0xb;
              uVar53 = uVar53 + iVar40;
              *puVar37 = (char)((ulonglong)
                                ((longlong)(int)(uint)*(byte *)(iVar47 + iVar42) * (longlong)iVar3)
                               >> 8);
              puVar37 = puVar37 + 1;
              lVar51 = lVar51 + -1;
            } while (lVar51 != 0);
          }
          iVar42 = *(int *)(param_6 + 0x3c20);
          if (iVar35 < iVar42) {
            puVar37 = puVar37 + -1;
            uVar36 = uVar19;
            do {
              puVar37 = puVar37 + 1;
              *puVar37 = 0;
              uVar36 = uVar36 + 1;
              iVar42 = *(int *)(param_6 + 0x3c20);
            } while ((int)uVar36 < iVar42);
          }
          uVar50 = uVar50 + 2;
          puVar49 = puVar49 + iVar42;
          uVar25 = uVar25 + uVar1;
          uVar25 = ((uVar25 & 0xffffffff) >> 0x1f) - 1 & uVar25;
          uStack_15c = (uint)uVar25;
        } while ((int)uVar50 < (int)(uStack_130 - 2));
      }
      iVar21 = uStack_130 - 2;
      iVar35 = (int)uVar25 >> 0xb;
      if (*(int *)(param_6 + 0x3c1c) <= iVar35) {
        iVar35 = *(int *)(param_6 + 0x3c1c) + -1;
      }
      uVar56 = uVar32;
      if ((int)(uVar16 + 2) <= (int)uStack_130) {
        for (; iVar21 < (int)uStack_130; iVar21 = iVar21 + 2) {
          puVar37 = puVar49;
          if (0 < (int)uVar17) {
            puVar37 = puVar49 + -1;
            for (uVar55 = uVar17; uVar55 != 0; uVar55 = uVar55 - 1) {
              puVar37 = puVar37 + 1;
              *puVar37 = 0;
            }
            puVar37 = puVar49 + uVar17;
          }
          iVar33 = *(int *)(param_6 + 0x14);
          iVar42 = *(int *)(param_6 + 0x3c2c);
          if ((int)uVar17 < (int)uVar18) {
            iVar47 = uVar18 - uVar17;
            do {
              iVar38 = (int)uVar56 >> 0xb;
              uVar56 = uVar56 + iVar40;
              *puVar37 = (char)((ulonglong)
                                ((longlong)(int)(uint)*(byte *)(iVar38 + iVar35 * iVar33 + iVar42) *
                                (longlong)iVar3) >> 8);
              puVar37 = puVar37 + 1;
              iVar47 = iVar47 + -1;
            } while (iVar47 != 0);
          }
          if ((int)uVar18 < *(int *)(param_6 + 0x3c20)) {
            puVar37 = puVar37 + -1;
            uVar56 = uVar18;
            do {
              uVar56 = uVar56 + 1;
              puVar37 = puVar37 + 1;
              *puVar37 = 0;
            } while ((int)uVar56 < *(int *)(param_6 + 0x3c20));
          }
          pcVar43 = pcStack_174;
          pcVar39 = pcStack_178;
          uVar56 = uVar11;
          if (0 < (int)uVar11) {
            do {
              *pcVar43 = -0x80;
              pcVar43 = pcVar43 + 1;
              *pcVar39 = -0x80;
              pcVar39 = pcVar39 + 1;
              uVar56 = uVar56 - 1;
            } while (uVar56 != 0);
          }
          iVar35 = (int)uVar25 >> 0xc;
          iVar33 = *(int *)(param_6 + 0x3c1c) >> 1;
          if (iVar33 <= iVar35) {
            iVar35 = iVar33 + -1;
          }
          if ((int)uVar11 < iVar12) {
            iVar33 = iVar12 - uVar11;
            uVar56 = uVar32;
            do {
              iVar42 = (int)uVar56 >> 0xc;
              uVar56 = uVar56 + iVar2;
              *pcVar43 = (char)((ulonglong)
                                ((longlong)(int)(*(byte *)(iVar35 * iVar48 + uVar8 + iVar42) - 0x80)
                                * (longlong)iVar3) >> 8) + -0x80;
              pcVar43 = pcVar43 + 1;
              *pcVar39 = (char)((ulonglong)
                                ((longlong)(int)(*(byte *)(iVar35 * iVar48 + uVar9 + iVar42) - 0x80)
                                * (longlong)iVar3) >> 8) + -0x80;
              pcVar39 = pcVar39 + 1;
              iVar33 = iVar33 + -1;
            } while (iVar33 != 0);
          }
          if (iVar12 < iVar10) {
            iVar33 = iVar10 - iVar12;
            iVar35 = iVar12;
            do {
              pcVar43[iVar35 - iVar12] = -0x80;
              pcVar39[iVar35 - iVar12] = -0x80;
              iVar35 = iVar35 + 1;
              iVar33 = iVar33 + -1;
            } while (iVar33 != 0);
          }
          pcStack_174 = pcStack_174 + iVar10;
          pcStack_178 = pcStack_178 + iVar10;
          puVar49 = puVar49 + *(int *)(param_6 + 0x3c20);
          uVar25 = ((uVar25 + uVar1 & 0xffffffff) >> 0x1f) - 1 & uVar25 + uVar1;
          iVar35 = (int)uVar25 >> 0xb;
          if (*(int *)(param_6 + 0x3c1c) <= iVar35) {
            iVar35 = *(int *)(param_6 + 0x3c1c) + -1;
          }
          puVar37 = puVar49;
          if (0 < (int)uVar17) {
            puVar37 = puVar49 + -1;
            for (uVar56 = uVar17; uVar56 != 0; uVar56 = uVar56 - 1) {
              puVar37 = puVar37 + 1;
              *puVar37 = 0;
            }
            puVar37 = puVar49 + uVar17;
          }
          iVar33 = *(int *)(param_6 + 0x14);
          iVar42 = *(int *)(param_6 + 0x3c2c);
          uVar56 = uVar32;
          if ((int)uVar17 < (int)uVar18) {
            iVar47 = uVar18 - uVar17;
            do {
              iVar38 = (int)uVar56 >> 0xb;
              uVar56 = uVar56 + iVar40;
              *puVar37 = (char)((ulonglong)
                                ((longlong)(int)(uint)*(byte *)(iVar38 + iVar35 * iVar33 + iVar42) *
                                (longlong)iVar3) >> 8);
              puVar37 = puVar37 + 1;
              iVar47 = iVar47 + -1;
            } while (iVar47 != 0);
          }
          iVar33 = *(int *)(param_6 + 0x3c20);
          if ((int)uVar18 < iVar33) {
            puVar37 = puVar37 + -1;
            uVar55 = uVar18;
            do {
              puVar37 = puVar37 + 1;
              *puVar37 = 0;
              uVar55 = uVar55 + 1;
              iVar33 = *(int *)(param_6 + 0x3c20);
            } while ((int)uVar55 < iVar33);
          }
          puVar49 = puVar49 + iVar33;
        }
      }
      if ((int)uStack_130 < *(int *)(param_6 + 0x3c24)) {
        do {
          iVar35 = 0;
          if (0 < *(int *)(param_6 + 0x3c20)) {
            puVar37 = puVar49 + -1;
            do {
              puVar37 = puVar37 + 1;
              *puVar37 = 0;
              iVar35 = iVar35 + 1;
            } while (iVar35 < *(int *)(param_6 + 0x3c20));
          }
          if (0 < iVar10) {
            iVar35 = iVar10;
            pcVar43 = pcStack_178;
            do {
              pcVar43[(int)pcStack_174 - (int)pcStack_178] = -0x80;
              *pcVar43 = -0x80;
              pcVar43 = pcVar43 + 1;
              iVar35 = iVar35 + -1;
            } while (iVar35 != 0);
          }
          iVar35 = *(int *)(param_6 + 0x3c20);
          pcStack_174 = pcStack_174 + iVar10;
          pcStack_178 = pcStack_178 + iVar10;
          iVar40 = 0;
          iVar48 = iVar35;
          if (0 < iVar35) {
            puVar37 = puVar49 + iVar35 + -1;
            do {
              iVar40 = iVar40 + 1;
              puVar37 = puVar37 + 1;
              *puVar37 = 0;
              iVar48 = *(int *)(param_6 + 0x3c20);
            } while (iVar40 < iVar48);
          }
          uStack_130 = uStack_130 + 2;
          puVar49 = puVar49 + iVar48 + iVar35;
        } while ((int)uStack_130 < *(int *)(param_6 + 0x3c24));
      }
    }
    return 0;
  }
  return 0xfffffffffffffffd;
}
