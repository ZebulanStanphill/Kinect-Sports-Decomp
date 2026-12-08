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

extern unsigned int DAT_83223f84;
extern unsigned int DAT_83223f88;
extern unsigned int DAT_83223f8c;
extern unsigned int DAT_83224470;
extern unsigned int DAT_83224474;
extern unsigned int DAT_83224478;
extern unsigned int DAT_8322447c;
extern int fn_82BE1368();
extern float lbl_83223F80;

/* WARNING: Inlined function: __savegprlr_28 */
/* WARNING: Inlined function: __savefpr_22 */
/* WARNING: Inlined function: __restfpr_22 */

undefined8
fn_82BDD9F8(undefined8 param_1,undefined8 param_2,float *param_3,int param_4,uint param_5,
           int param_6)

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
  float *pfVar20;
  float *pfVar21;
  undefined8 uVar22;
  float *pfVar23;
  float *pfVar24;
  float *pfVar25;
  float *pfVar26;
  float *pfVar27;
  float *pfVar28;
  float *pfVar29;
  float *pfVar30;
  longlong lVar31;
  
  if (((param_5 & 7) == 0) && (param_5 == 0x140)) {
    fVar1 = *param_3;
    fVar2 = param_3[1];
    fVar3 = param_3[2];
    fVar4 = param_3[3];
    fVar5 = param_3[0x13f];
    pfVar30 = &DAT_83224470;
    fVar6 = param_3[0x13e];
    pfVar29 = param_3 + 3;
    pfVar28 = param_3 + 0x13c;
    lVar31 = 0x27;
    pfVar24 = &DAT_83223f8c;
    fVar7 = param_3[0x13d];
    fVar8 = param_3[0x13c];
    pfVar27 = (float *)(param_4 + 0x27c);
    fVar15 = DAT_8322447c;
    fVar12 = lbl_83223F80;
    fVar16 = DAT_83224478;
    fVar13 = DAT_83223f84;
    fVar17 = DAT_83224474;
    fVar14 = DAT_83223f88;
    fVar19 = DAT_83224470;
    fVar18 = DAT_83223f8c;
    pfVar20 = (float *)(param_6 + 0x27c);
    pfVar21 = (float *)(param_6 + 0x280);
    do {
      pfVar25 = pfVar21;
      pfVar23 = pfVar20;
      pfVar26 = pfVar27;
      fVar9 = pfVar26[-1];
      fVar10 = pfVar26[-2];
      fVar11 = pfVar26[-3];
      *pfVar23 = *pfVar26;
      pfVar23[-1] = fVar9;
      pfVar23[-2] = fVar10;
      pfVar23[-3] = fVar11;
      *pfVar25 = fVar1 * fVar15 - fVar5 * fVar12;
      pfVar25[1] = fVar2 * fVar16 - fVar6 * fVar13;
      pfVar25[2] = fVar3 * fVar17 - fVar7 * fVar14;
      pfVar25[3] = fVar4 * fVar19 - fVar8 * fVar18;
      *pfVar26 = fVar5 * fVar15 + fVar1 * fVar12;
      pfVar26[-1] = fVar6 * fVar16 + fVar2 * fVar13;
      pfVar26[-2] = fVar7 * fVar17 + fVar3 * fVar14;
      pfVar26[-3] = fVar8 * fVar19 + fVar4 * fVar18;
      pfVar27 = pfVar26 + -4;
      fVar12 = pfVar24[1];
      fVar13 = pfVar24[2];
      fVar14 = pfVar24[3];
      fVar15 = pfVar30[-1];
      fVar16 = pfVar30[-2];
      fVar17 = pfVar30[-3];
      fVar1 = pfVar29[1];
      fVar2 = pfVar29[2];
      fVar3 = pfVar29[3];
      fVar5 = pfVar28[-1];
      fVar6 = pfVar28[-2];
      fVar7 = pfVar28[-3];
      pfVar24 = pfVar24 + 4;
      fVar18 = *pfVar24;
      pfVar30 = pfVar30 + -4;
      fVar19 = *pfVar30;
      pfVar29 = pfVar29 + 4;
      fVar4 = *pfVar29;
      pfVar28 = pfVar28 + -4;
      fVar8 = *pfVar28;
      lVar31 = lVar31 + -1;
      pfVar20 = pfVar23 + -4;
      pfVar21 = pfVar25 + 4;
    } while (lVar31 != 0);
    fVar9 = pfVar26[-5];
    fVar10 = pfVar26[-6];
    fVar11 = pfVar26[-7];
    pfVar23[-4] = *pfVar27;
    pfVar23[-5] = fVar9;
    pfVar23[-6] = fVar10;
    pfVar23[-7] = fVar11;
    pfVar25[4] = fVar1 * fVar15 - fVar5 * fVar12;
    pfVar25[5] = fVar2 * fVar16 - fVar6 * fVar13;
    pfVar25[6] = fVar3 * fVar17 - fVar7 * fVar14;
    pfVar25[7] = fVar4 * fVar19 - fVar8 * fVar18;
    *pfVar27 = fVar5 * fVar15 + fVar1 * fVar12;
    pfVar26[-5] = fVar6 * fVar16 + fVar2 * fVar13;
    pfVar26[-6] = fVar7 * fVar17 + fVar3 * fVar14;
    pfVar26[-7] = fVar8 * fVar19 + fVar4 * fVar18;
    fn_82BE1368(param_1,param_2,param_6,param_6,0x140);
    uVar22 = 0;
  }
  else {
    uVar22 = 4;
  }
  return uVar22;
}
