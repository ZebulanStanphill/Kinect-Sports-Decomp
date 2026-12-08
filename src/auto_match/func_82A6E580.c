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

extern unsigned int DAT_8321a360;
extern unsigned int DAT_8321a3b0;
extern int fn_82F655D8();
extern float lbl_8321A310;

/* WARNING: Inlined function: __savegprlr_29 */

void fn_82A6E580(void)

{
  int iVar1;
  float *pfVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  
  iVar1 = -5;
  pfVar2 = (float *)&lbl_8321A310;
  dVar5 = 10.0;
  do {
    dVar3 = (double)fn_82F655D8(dVar5,(double)(longlong)iVar1);
    *pfVar2 = (float)dVar3;
    pfVar2 = pfVar2 + 1;
    iVar1 = iVar1 + 1;
  } while ((int)pfVar2 < -0x7cde5ca0);
  pfVar2 = (float *)&DAT_8321a360;
  iVar1 = 0;
  dVar3 = 0.05000000074505806;
  do {
    dVar4 = (double)fn_82F655D8(dVar5,(double)(float)((double)(longlong)iVar1 * dVar3));
    *pfVar2 = (float)dVar4;
    pfVar2 = pfVar2 + 1;
    iVar1 = iVar1 + 1;
  } while ((int)pfVar2 < -0x7cde5c50);
  DAT_8321a3b0 = 1;
  return;
}
