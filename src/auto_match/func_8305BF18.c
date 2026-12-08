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

extern int fn_82F655D8();
extern double fn_8305BE90();

/* WARNING: Inlined function: __savegprlr_29 */
/* WARNING: Inlined function: __savefpr_19 */
/* WARNING: Inlined function: __restfpr_19 */

void fn_8305BF18(double param_1,double param_2,double param_3,int param_4,int param_5)

{
  int iVar1;
  double *in_r8;
  int iVar2;
  double dVar3;
  double dVar4;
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
  
  dVar13 = 1.0;
  dVar6 = 1.0 / (double)(longlong)param_5;
  dVar3 = fn_8305BE90(param_3,param_1);
  *in_r8 = dVar3;
  if (0 < param_5) {
    dVar7 = 0.5;
    iVar2 = 0;
    dVar11 = 10.0;
    dVar12 = 0.1;
    dVar8 = 0.4;
    dVar10 = 0.0;
    dVar9 = dVar13 / param_2 - dVar13;
    do {
      dVar14 = (double)(longlong)iVar2 * dVar6;
      if (dVar10 < param_3) {
        dVar4 = (double)fn_82F655D8(dVar14,dVar8);
        dVar5 = (double)fn_82F655D8(dVar14,param_3 * dVar12 + dVar13);
        dVar14 = dVar5 * (dVar13 - dVar4) + dVar4 * dVar14;
        if (dVar11 < param_3) {
          dVar14 = -((dVar13 - param_1) * (param_3 - dVar11) * dVar14 * dVar12 - dVar13) * dVar14;
        }
      }
      dVar4 = (double)fn_82F655D8(dVar13 - dVar14,dVar7);
      dVar14 = param_1;
      if (dVar10 < param_3) {
        dVar14 = dVar3;
      }
      dVar14 = (double)fn_82F655D8((dVar13 - dVar4) / dVar14 + dVar13,dVar9);
      iVar1 = iVar2 * 4;
      iVar2 = (int)(short)((short)iVar2 + 1);
      *(float *)(iVar1 + param_4) = (float)dVar14;
    } while (iVar2 < param_5);
  }
  return;
}
