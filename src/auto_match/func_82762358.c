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

extern void fn_8275E130();
extern int fn_8275E198();
extern void fn_8275FD10();
extern int * fn_8275FD58();
extern int fn_82760648();

/* WARNING: Inlined function: __savefpr_27 */
/* WARNING: Inlined function: __restfpr_27 */

void fn_82762358(undefined8 param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  float fStack_e0;
  float fStack_dc;
  int aiStack_d8 [2];
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  char cStack_c0;
  undefined1 auStack_b0 [32];
  char cStack_90;
  
  *param_2 = 1e+10;
  param_2[1] = 1e+10;
  param_2[2] = -1e+10;
  param_2[3] = -1e+10;
  fn_82760648(auStack_b0,param_1);
  if (cStack_90 != '\x01') {
    dVar12 = 1.0;
    dVar14 = 0.0;
    dVar13 = 2.0;
    do {
      if (cStack_90 == '\x02') {
        fn_8275FD10((int)auStack_b0);
      }
      else {
        fn_8275FD58(aiStack_d8,(int)auStack_b0);
        fn_8275E130(aiStack_d8,&fStack_dc,&fStack_e0);
        dVar15 = (double)fStack_dc;
        dVar5 = (double)*param_2;
        if (dVar15 <= (double)*param_2) {
          dVar5 = dVar15;
        }
        dVar16 = (double)fStack_e0;
        *param_2 = (float)dVar5;
        dVar5 = dVar16;
        if ((double)param_2[1] < dVar16) {
          dVar5 = (double)param_2[1];
        }
        param_2[1] = (float)dVar5;
        dVar5 = dVar15;
        if (dVar15 < (double)param_2[2]) {
          dVar5 = (double)param_2[2];
        }
        param_2[2] = (float)dVar5;
        dVar5 = (double)param_2[3];
        if ((double)param_2[3] <= dVar16) {
          dVar5 = dVar16;
        }
        while( true ) {
          param_2[3] = (float)dVar5;
          if ((*(byte *)(aiStack_d8[0] + 0x20) == 1) ||
             (bVar4 = false, (*(byte *)(aiStack_d8[0] + 0x20) & 0x80) == 0)) {
            bVar4 = true;
          }
          if (bVar4) break;
          fn_8275E198(aiStack_d8,&fStack_d0,0);
          dVar8 = (double)fStack_c4;
          dVar7 = (double)fStack_c8;
          if (cStack_c0 != '\0') {
            dVar10 = (double)fStack_d0;
            dVar11 = (double)fStack_cc;
            dVar5 = (double)(float)((double)(float)(dVar10 * dVar13 - dVar15) - dVar7);
            if (dVar5 != dVar14) {
              dVar5 = (double)(float)((double)(float)(dVar10 - dVar15) / dVar5);
              if ((dVar14 < dVar5) && (dVar5 < dVar12)) {
                dVar9 = (double)(float)((double)(float)(dVar10 - dVar15) * dVar5 + dVar15);
                dVar6 = (double)(float)((double)(float)(dVar11 - dVar16) * dVar5 + dVar16);
                fVar1 = (float)((double)(float)((double)(float)((double)(float)(dVar7 - dVar10) *
                                                                dVar5 + dVar10) - dVar9) * dVar5 +
                               dVar9);
                fVar2 = (float)((double)(float)((double)(float)((double)(float)(dVar8 - dVar11) *
                                                                dVar5 + dVar11) - dVar6) * dVar5 +
                               dVar6);
                fVar3 = *param_2;
                if (fVar1 <= *param_2) {
                  fVar3 = fVar1;
                }
                *param_2 = fVar3;
                fVar3 = fVar2;
                if (param_2[1] < fVar2) {
                  fVar3 = param_2[1];
                }
                param_2[1] = fVar3;
                if (fVar1 < param_2[2]) {
                  fVar1 = param_2[2];
                }
                param_2[2] = fVar1;
                fVar1 = param_2[3];
                if (param_2[3] <= fVar2) {
                  fVar1 = fVar2;
                }
                param_2[3] = fVar1;
              }
            }
            dVar5 = (double)(float)((double)(float)(dVar11 * dVar13 - dVar16) - dVar8);
            if (dVar5 != dVar14) {
              dVar5 = (double)(float)((double)(float)(dVar11 - dVar16) / dVar5);
              if ((dVar14 < dVar5) && (dVar5 < dVar12)) {
                dVar16 = (double)(float)((double)(float)(dVar11 - dVar16) * dVar5 + dVar16);
                dVar15 = (double)(float)((double)(float)(dVar10 - dVar15) * dVar5 + dVar15);
                fVar1 = (float)((double)(float)((double)(float)((double)(float)(dVar7 - dVar10) *
                                                                dVar5 + dVar10) - dVar15) * dVar5 +
                               dVar15);
                fVar2 = (float)((double)(float)((double)(float)((double)(float)(dVar8 - dVar11) *
                                                                dVar5 + dVar11) - dVar16) * dVar5 +
                               dVar16);
                fVar3 = *param_2;
                if (fVar1 <= *param_2) {
                  fVar3 = fVar1;
                }
                *param_2 = fVar3;
                fVar3 = fVar2;
                if (param_2[1] < fVar2) {
                  fVar3 = param_2[1];
                }
                param_2[1] = fVar3;
                if (fVar1 < param_2[2]) {
                  fVar1 = param_2[2];
                }
                param_2[2] = fVar1;
                fVar1 = param_2[3];
                if (param_2[3] <= fVar2) {
                  fVar1 = fVar2;
                }
                param_2[3] = fVar1;
              }
            }
          }
          dVar5 = (double)*param_2;
          if (dVar7 <= (double)*param_2) {
            dVar5 = dVar7;
          }
          *param_2 = (float)dVar5;
          dVar5 = dVar8;
          if ((double)param_2[1] < dVar8) {
            dVar5 = (double)param_2[1];
          }
          param_2[1] = (float)dVar5;
          dVar5 = dVar7;
          if (dVar7 < (double)param_2[2]) {
            dVar5 = (double)param_2[2];
          }
          param_2[2] = (float)dVar5;
          dVar5 = (double)param_2[3];
          dVar15 = dVar7;
          dVar16 = dVar8;
          if ((double)param_2[3] <= dVar8) {
            dVar5 = dVar8;
          }
        }
        fStack_e0 = (float)dVar16;
        fStack_dc = (float)dVar15;
      }
    } while (cStack_90 != '\x01');
  }
  return;
}
