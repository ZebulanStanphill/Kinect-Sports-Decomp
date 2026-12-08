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

extern unsigned int DAT_83217b28;
extern unsigned int DAT_83217b60;
extern int fn_82F655D8();
extern unsigned int lbl_83217A08;
extern unsigned int lbl_83217A88;

/* WARNING: Inlined function: __savegprlr_25 */

undefined8
fn_829DB450(double param_1,undefined8 param_2,float *param_3,float *param_4,float *param_5,
           float *param_6)

{
  float fVar1;
  undefined8 uVar2;
  int iVar3;
  undefined4 *puVar4;
  float *pfVar5;
  int iVar6;
  float *pfVar7;
  double dVar8;
  double dVar9;
  
  if (DAT_83217b60 == 2) {
    puVar4 = &lbl_83217A88;
    iVar6 = lbl_83217A88;
  }
  else {
    puVar4 = &lbl_83217A08;
    iVar6 = lbl_83217A08;
  }
  pfVar7 = (float *)(puVar4 + 1);
  (*((unsigned int *)(&(DAT_83217b28)) + 1)) = 2;
  if ((((param_1 <= 0.0) || (param_3 == (float *)0x0)) || (param_4 == (float *)0x0)) ||
     (param_5 == (float *)0x0)) {
    uVar2 = 0xffffffff80070057;
  }
  else {
    dVar9 = param_1;
    dVar8 = (double)fn_82F655D8(2.0,5.0);
    iVar3 = 0;
    pfVar5 = pfVar7;
    if (0 < iVar6) {
      do {
        if (dVar9 < (double)*pfVar5) {
          *param_5 = pfVar7[iVar3 * 3 + 1];
          fVar1 = 34.188 / (float)((double)pfVar7[iVar3 * 3 + 2] * dVar9);
          *param_4 = pfVar7[iVar3 * 3 + 2];
          *param_3 = fVar1;
          if ((float)dVar8 <= fVar1) {
            *param_3 = (float)dVar8;
            if (iVar3 == 0) {
              (*((unsigned int *)(&(DAT_83217b28)) + 1)) = 0;
            }
            param_1 = (double)(34.188 / (*param_3 * *param_4));
          }
          break;
        }
        iVar3 = iVar3 + 1;
        pfVar5 = pfVar5 + 3;
      } while (iVar3 < iVar6);
    }
    if (iVar3 == iVar6) {
      *param_3 = 1.0;
      *param_5 = 30.0;
      *param_4 = 34.188 / (float)((double)*param_3 * dVar9);
      (*((unsigned int *)(&(DAT_83217b28)) + 1)) = 1;
      param_1 = (double)(34.188 / (*param_3 * *param_4));
    }
    *param_6 = (float)param_1;
    uVar2 = 0;
  }
  return uVar2;
}
