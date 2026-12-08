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

extern unsigned int DAT_83244208;
extern unsigned int DAT_83244608;
extern int fn_82F655D8();
extern float lbl_83240200;
extern float lbl_83248610;

/* WARNING: Inlined function: __savegprlr_27 */

void fn_82E691F8(void)

{
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  
  pfVar3 = (float *)&lbl_83240200;
  iVar1 = 0;
  dVar6 = 0.4000000059604645;
  do {
    dVar4 = (double)fn_82F655D8((double)(float)(iVar1 * 0x800 + 0x3f800000),dVar6);
    *pfVar3 = (float)dVar4;
    pfVar3 = pfVar3 + 1;
    iVar1 = iVar1 + 1;
  } while ((int)pfVar3 < -0x7cdbbdfc);
  iVar1 = 0;
  pfVar3 = (float *)&lbl_83248610;
  pfVar2 = (float *)&DAT_83244608;
  dVar4 = 0.07999999821186066;
  do {
    dVar5 = (double)fn_82F655D8((double)(float)(iVar1 * 0x800 + 0x3f800000),dVar4);
    *pfVar2 = (float)dVar5;
    pfVar2 = pfVar2 + 1;
    iVar1 = iVar1 + 1;
  } while ((int)pfVar2 < -0x7cdb79f4);
  iVar1 = 0;
  do {
    dVar5 = (double)fn_82F655D8((double)(float)(iVar1 << 0x17),dVar6);
    *pfVar3 = (float)dVar5;
    pfVar3 = pfVar3 + 1;
    iVar1 = iVar1 + 1;
  } while ((int)pfVar3 < -0x7cdb75f0);
  pfVar3 = (float *)&DAT_83244208;
  iVar1 = 0;
  do {
    dVar6 = (double)fn_82F655D8((double)(float)(iVar1 << 0x17),dVar4);
    *pfVar3 = (float)dVar6;
    pfVar3 = pfVar3 + 1;
    iVar1 = iVar1 + 1;
  } while ((int)pfVar3 < -0x7cdbb9f8);
  return;
}
