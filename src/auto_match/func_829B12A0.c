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

extern unsigned int DAT_8315c240;
extern unsigned int DAT_8315c244;
extern unsigned int lbl_82054150;
extern unsigned int lbl_8205415C;
extern unsigned int lbl_820E117C;
extern float lbl_820E118C;
extern float lbl_8315C23C;

/* WARNING: Inlined function: __savegprlr_27 */
/* WARNING: Inlined function: __savefpr_14 */
/* WARNING: Inlined function: __restfpr_14 */

void fn_829B12A0(float *param_1,float *param_2,int param_3,longlong param_4)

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
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float *pfVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  int iVar29;
  bool bVar30;
  bool bVar31;
  int iVar32;
  uint uVar33;
  ulonglong uVar34;
  ulonglong uVar35;
  float *pfVar36;
  float *pfVar37;
  undefined4 *puVar38;
  float *pfVar39;
  longlong lVar40;
  float afStack_10c [55];
  
  if ((int)param_4 == 3) {
    pfVar39 = (float *)&lbl_8205415C;
    puVar38 = &lbl_82054150;
  }
  else {
    pfVar39 = (float *)&lbl_820E118C;
    puVar38 = (undefined4 *)&lbl_820E117C;
  }
  pfVar37 = (float *)(param_3 + 8);
  fVar1 = 0.0;
  lVar40 = 0x10;
  fVar17 = fVar1;
  fVar19 = lbl_8315C23C;
  fVar22 = fVar1;
  fVar14 = DAT_8315c240;
  fVar5 = DAT_8315c244;
  fVar11 = fVar1;
  do {
    fVar2 = pfVar37[-2];
    if (fVar2 < fVar19) {
      fVar19 = fVar2;
    }
    fVar3 = pfVar37[-1];
    if (fVar3 < fVar14) {
      fVar14 = fVar3;
    }
    fVar4 = *pfVar37;
    if (fVar4 < fVar5) {
      fVar5 = fVar4;
    }
    if (fVar17 < fVar2) {
      fVar17 = fVar2;
    }
    if (fVar22 < fVar3) {
      fVar22 = fVar3;
    }
    if (fVar11 < fVar4) {
      fVar11 = fVar4;
    }
    pfVar37 = pfVar37 + 4;
    lVar40 = lVar40 + -1;
  } while (lVar40 != 0);
  fVar4 = fVar22 - fVar14;
  fVar2 = fVar11 - fVar5;
  fVar21 = fVar17 - fVar19;
  fVar8 = fVar21 * fVar21 + fVar2 * fVar2 + fVar4 * fVar4;
  fVar3 = fVar5;
  fVar15 = fVar22;
  if (1.1754944e-38 <= fVar8) {
    pfVar37 = (float *)(param_3 + -8);
    fVar10 = 1.0 / fVar8;
    lVar40 = 0x10;
    fVar9 = fVar1;
    afStack_10c[1] = fVar1;
    afStack_10c[2] = fVar1;
    do {
      pfVar36 = pfVar37 + 2;
      pfVar25 = pfVar37 + 3;
      pfVar37 = pfVar37 + 4;
      fVar12 = (*pfVar36 - (fVar17 + fVar19) * 0.5) * fVar10 * fVar21;
      fVar13 = (*pfVar25 - (fVar22 + fVar14) * 0.5) * fVar10 * fVar4;
      fVar16 = (*pfVar37 - (fVar11 + fVar5) * 0.5) * fVar10 * fVar2;
      fVar18 = fVar12 - fVar13;
      fVar20 = fVar18 + fVar16;
      fVar12 = fVar16 + fVar13 + fVar12;
      fVar18 = fVar18 - fVar16;
      afStack_10c[1] = fVar20 * fVar20 + afStack_10c[1];
      fVar9 = fVar12 * fVar12 + fVar9;
      afStack_10c[2] = fVar18 * fVar18 + afStack_10c[2];
      lVar40 = lVar40 + -1;
    } while (lVar40 != 0);
    uVar34 = 0;
    bVar30 = false;
    uVar35 = 1;
    bVar31 = true;
    pfVar37 = afStack_10c;
    lVar40 = 3;
    do {
      if (fVar9 < *pfVar37) {
        uVar34 = uVar35;
        fVar9 = *pfVar37;
        bVar30 = bVar31;
      }
      uVar35 = uVar35 + 1;
      bVar31 = (bool)(bVar31 ^ 1);
      pfVar37 = pfVar37 + 1;
      lVar40 = lVar40 + -1;
    } while (lVar40 != 0);
    if ((uVar34 & 2) != 0) {
      fVar15 = fVar14;
      fVar14 = fVar22;
    }
    if (bVar30) {
      fVar3 = fVar11;
      fVar11 = fVar5;
    }
    if (0.00024414062 <= fVar8) {
      fVar22 = (float)(param_4 - 1U & 0xffffffff);
      uVar33 = 0;
      while( true ) {
        if ((int)param_4 != 0) {
          pfVar37 = afStack_10c + 1;
          lVar40 = param_4;
          pfVar36 = pfVar39;
          do {
            fVar5 = *pfVar36;
            fVar2 = *(float *)(((int)puVar38 - (int)pfVar39) + (int)pfVar36);
            pfVar36 = pfVar36 + 1;
            pfVar37[2] = fVar2 * fVar17 + fVar5 * fVar19;
            pfVar37[3] = fVar2 * fVar15 + fVar5 * fVar14;
            pfVar37 = pfVar37 + 4;
            *pfVar37 = fVar2 * fVar11 + fVar5 * fVar3;
            lVar40 = lVar40 + -1;
          } while (lVar40 != 0);
        }
        fVar2 = fVar15 - fVar14;
        fVar5 = fVar11 - fVar3;
        fVar4 = fVar17 - fVar19;
        fVar21 = fVar4 * fVar4 + fVar5 * fVar5 + fVar2 * fVar2;
        if (fVar21 < 0.00024414062) break;
        fVar21 = fVar22 / fVar21;
        pfVar37 = (float *)(param_3 + -8);
        lVar40 = 0x10;
        fVar8 = fVar1;
        fVar10 = fVar1;
        fVar12 = fVar1;
        fVar13 = fVar1;
        fVar16 = fVar1;
        fVar18 = fVar1;
        fVar20 = fVar1;
        fVar9 = fVar1;
        do {
          fVar6 = (pfVar37[2] - fVar19) * fVar21 * fVar4 +
                  (pfVar37[4] - fVar3) * fVar21 * fVar5 + (pfVar37[3] - fVar14) * fVar21 * fVar2;
          uVar34 = param_4 - 1U;
          if (fVar6 < fVar22) {
            uVar34 = (ulonglong)(uint)(int)(fVar6 + 0.5);
          }
          pfVar36 = pfVar37 + 2;
          pfVar25 = pfVar37 + 3;
          iVar32 = (int)((uVar34 & 0xffffffff) << 2);
          pfVar37 = pfVar37 + 4;
          iVar29 = (int)((uVar34 & 0xfffffff) << 4);
          fVar26 = *(float *)((int)afStack_10c + iVar29 + 0xc) - *pfVar36;
          fVar6 = *(float *)(iVar32 + (int)pfVar39);
          fVar7 = *(float *)(iVar32 + (int)puVar38);
          fVar23 = fVar6 * 0.125;
          fVar24 = fVar7 * 0.125;
          fVar27 = *(float *)((int)afStack_10c + iVar29 + 0x10) - *pfVar25;
          fVar28 = *(float *)((int)afStack_10c + iVar29 + 0x14) - *pfVar37;
          fVar9 = fVar6 * fVar23 + fVar9;
          fVar8 = fVar7 * fVar24 + fVar8;
          fVar20 = fVar23 * fVar26 + fVar20;
          fVar13 = fVar23 * fVar27 + fVar13;
          fVar12 = fVar23 * fVar28 + fVar12;
          fVar18 = fVar24 * fVar26 + fVar18;
          fVar16 = fVar24 * fVar27 + fVar16;
          fVar10 = fVar24 * fVar28 + fVar10;
          lVar40 = lVar40 + -1;
        } while (lVar40 != 0);
        if (0.0 < fVar9) {
          fVar9 = -1.0 / fVar9;
          fVar19 = fVar9 * fVar20 + fVar19;
          fVar14 = fVar9 * fVar13 + fVar14;
          fVar3 = fVar9 * fVar12 + fVar3;
        }
        if (0.0 < fVar8) {
          fVar8 = -1.0 / fVar8;
          fVar17 = fVar8 * fVar18 + fVar17;
          fVar15 = fVar8 * fVar16 + fVar15;
          fVar11 = fVar8 * fVar10 + fVar11;
        }
        if (((((fVar20 * fVar20 < 1.5258789e-05) && (fVar13 * fVar13 < 1.5258789e-05)) &&
             (fVar12 * fVar12 < 1.5258789e-05)) &&
            (((fVar18 * fVar18 < 1.5258789e-05 && (fVar16 * fVar16 < 1.5258789e-05)) &&
             (fVar10 * fVar10 < 1.5258789e-05)))) || (uVar33 = uVar33 + 1, 7 < uVar33)) break;
      }
    }
  }
  *param_1 = fVar19;
  param_1[1] = fVar14;
  param_1[2] = fVar3;
  *param_2 = fVar17;
  param_2[1] = fVar15;
  param_2[2] = fVar11;
  return;
}
