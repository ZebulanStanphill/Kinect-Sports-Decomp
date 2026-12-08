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

extern unsigned int DAT_8326b85c;
extern unsigned int DAT_8326b860;
extern unsigned int DAT_8326b86c;
extern unsigned int DAT_8326b87c;
extern unsigned int DAT_8326b8e8;
extern float fn_82588058();
extern float fn_82588130();
extern float fn_825881D8();
extern int fn_82588890();
extern void fn_82838650();
extern int fn_82F64CE0();
extern unsigned int lbl_8326B850;

/* WARNING: Inlined function: __savegprlr_21 */
/* WARNING: Inlined function: __savefpr_25 */
/* WARNING: Inlined function: __restfpr_25 */

void fn_82588528(short *param_1,float *param_2,float *param_3)

{
  short sVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  short *psVar6;
  int iVar7;
  short *psVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  float fVar16;
  
  iVar3 = lbl_8326B850;
  dVar14 = 0.0;
  dVar9 = (double)DAT_8326b85c;
  if (dVar9 == 0.0) {
    if ((double)DAT_8326b860 == 0.0) {
      return;
    }
    iVar7 = (&DAT_8326b8e8)[lbl_8326B850];
    dVar10 = (double)*(float *)(iVar7 + 0x10) * (double)DAT_8326b860;
  }
  else {
    iVar7 = (&DAT_8326b8e8)[lbl_8326B850];
    dVar10 = (double)*(float *)(iVar7 + 0x10) * dVar9;
  }
  dVar12 = (double)(float)dVar10;
  dVar10 = (double)DAT_8326b87c;
  dVar13 = (double)*param_2;
  if (dVar10 == 0.0) {
    dVar10 = -1.0;
  }
  dVar15 = dVar14;
  fVar16 = fn_825881D8(lbl_8326B850,0.0);
  dVar11 = (double)fVar16;
  fn_82838650(*(void **)(iVar7 + 0x30),0);
  psVar8 = param_1;
  if (dVar14 < dVar10) {
    while (*param_1 != 0) {
      if (*param_1 == 10) {
        fn_82588890(dVar11,dVar12,psVar8,param_1,param_2,param_3);
        psVar8 = param_1 + 1;
LAB_82588798:
        iVar7 = (&DAT_8326b8e8)[iVar3];
LAB_825887a0:
        fVar4 = DAT_8326b860;
        fVar2 = *(float *)(iVar7 + 0x10) + DAT_8326b86c;
        fVar16 = *param_3;
        *param_2 = (float)dVar13;
        *param_3 = fVar2 * fVar4 + fVar16;
        dVar15 = dVar14;
      }
      else if (*param_1 == 0x20) {
        if (dVar15 == dVar14) {
          psVar8 = psVar8 + 1;
        }
        else {
          iVar7 = 0;
          for (psVar6 = param_1; (iVar5 = fn_82F64CE0(psVar6), iVar5 != 0 && (*psVar6 == 0x20));
              psVar6 = psVar6 + 1) {
            iVar7 = iVar7 + 1;
          }
          dVar9 = (double)(float)((double)(longlong)iVar7 * dVar11);
          fVar16 = fn_82588130(param_1 + 1,iVar3);
          if (dVar10 < (double)(float)((double)(float)((double)fVar16 + dVar9) + dVar15)) {
            fn_82588890(dVar11,dVar12,psVar8,param_1,param_2,param_3);
            psVar8 = param_1 + iVar7;
            iVar7 = (&DAT_8326b8e8)[iVar3];
            goto LAB_825887a0;
          }
          dVar15 = (double)(float)(dVar9 + dVar15);
          param_1 = param_1 + iVar7 + -1;
        }
      }
      else {
        fVar16 = fn_82588130(param_1,iVar3);
        dVar15 = (double)(float)((double)fVar16 + dVar15);
        if (dVar10 < dVar15) {
          fn_82588890(dVar11,dVar12,psVar8,param_1,param_2,param_3);
          psVar8 = param_1;
          goto LAB_82588798;
        }
        sVar1 = *param_1;
        while ((sVar1 != 0 && (sVar1 != 0x20))) {
          param_1 = param_1 + 1;
          sVar1 = *param_1;
        }
        if (sVar1 != 0) {
          param_1 = param_1 + -1;
        }
      }
      if (*param_1 != 0) {
        param_1 = param_1 + 1;
      }
    }
  }
  else {
    fn_82588058(param_1,iVar3,(float)dVar9);
    while (*param_1 != 0) {
      if (*param_1 == 10) {
        fn_82588890(dVar11,dVar12,psVar8,param_1,param_2,param_3);
        fVar4 = DAT_8326b86c;
        fVar2 = DAT_8326b860;
        psVar8 = param_1 + 1;
        fVar16 = *param_3;
        *param_2 = (float)dVar13;
        *param_3 = (*(float *)((&DAT_8326b8e8)[iVar3] + 0x10) + fVar4) * fVar2 + fVar16;
      }
      else {
        param_1 = param_1 + 1;
      }
    }
  }
  fn_82588890(dVar11,dVar12,psVar8,param_1,param_2,param_3);
  return;
}
