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

/* WARNING: Inlined function: __savegprlr_29 */
/* WARNING: Inlined function: __savefpr_22 */
/* WARNING: Inlined function: __restfpr_22 */

void fn_8305B9A0(double param_1,double param_2,int param_3,int param_4)

{
  float *pfVar1;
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
  
  param_1 = -param_1;
  dVar13 = 1.0;
  dVar7 = 1.0 / (double)(longlong)(param_4 + -1);
  dVar3 = (double)fn_82F655D8(param_2 * 0.01,0.0005);
  dVar12 = 0.05;
  dVar8 = param_1 * -0.5;
  dVar10 = 10.0;
  dVar9 = (dVar13 - dVar3) * 10000.0 + 2.0;
  dVar3 = (double)fn_82F655D8(10.0,param_1 * 0.05);
  dVar8 = (double)fn_82F655D8(dVar10,dVar8 * dVar12);
  iVar2 = 0;
  if (0 < param_4) {
    pfVar1 = (float *)(param_3 + -4);
    dVar12 = -0.9999;
    dVar11 = 0.5;
    dVar10 = 0.0;
    do {
      dVar4 = dVar3;
      if (dVar10 < (double)(longlong)iVar2 * dVar7) {
        dVar4 = (double)fn_82F655D8(dVar13 - (double)(longlong)iVar2 * dVar7,dVar11);
        dVar5 = (double)fn_82F655D8(dVar13 - (dVar13 - dVar4),dVar11);
        dVar5 = dVar13 - dVar5;
        dVar6 = (double)fn_82F655D8(dVar5,dVar12);
        dVar4 = dVar3;
        dVar5 = (double)fn_82F655D8(dVar5,dVar13 / dVar9 - dVar13);
        dVar3 = dVar5 + dVar8;
        if (dVar6 < dVar5 + dVar8) {
          dVar3 = dVar6;
        }
      }
      if (dVar3 < dVar13) {
        dVar3 = dVar13;
      }
      if (dVar4 < dVar3) {
        dVar3 = dVar4;
      }
      iVar2 = iVar2 + 1;
      pfVar1 = pfVar1 + 1;
      *pfVar1 = (float)dVar3;
      dVar3 = dVar4;
    } while (iVar2 < param_4);
  }
  return;
}
