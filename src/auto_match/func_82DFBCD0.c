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

/* WARNING: Inlined function: __savefpr_28 */
/* WARNING: Inlined function: __restfpr_28 */

double fn_82DFBCD0(int *param_1,int param_2)

{
  char cVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  ulonglong uVar6;
  longlong lVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  
  uVar6 = 0;
  cVar1 = *(char *)(*(int *)(param_2 + 0x1c) + 0x20);
  dVar10 = 0.0;
  dVar11 = dVar10;
  dVar12 = dVar10;
  if (1 < cVar1) {
    pfVar4 = (float *)(param_1[10] + -4);
    lVar7 = (((longlong)cVar1 - 2U & 0xffffffff) >> 1) + 1;
    pfVar5 = (float *)(*(int *)(param_2 + 0x48) + -0x20);
    uVar6 = lVar7 * 2 & 0xfffffffe;
    do {
      pfVar2 = pfVar5 + 0x38;
      pfVar5 = pfVar5 + 0x70;
      pfVar3 = pfVar4 + 1;
      pfVar4 = pfVar4 + 2;
      dVar12 = (double)(float)((double)(*pfVar2 * 9.549296) * (double)*pfVar3 + dVar12);
      dVar11 = (double)(float)((double)(*pfVar5 * 9.549296) * (double)*pfVar4 + dVar11);
      lVar7 = lVar7 + -1;
    } while (lVar7 != 0);
  }
  dVar9 = dVar10;
  if ((int)uVar6 < (int)cVar1) {
    dVar9 = (double)(*(float *)((int)uVar6 * 0xe0 + *(int *)(param_2 + 0x48) + 0xc0) * 9.549296 *
                    *(float *)((int)(uVar6 << 2) + param_1[10]));
  }
  dVar8 = (double)(**(code **)(*param_1 + 0x20))();
  dVar11 = (double)(float)(dVar8 * (double)(float)((double)(float)(dVar11 + dVar12) + dVar9));
  if (-dVar11 < 0.0) {
    dVar10 = dVar11;
  }
  return dVar10;
}
