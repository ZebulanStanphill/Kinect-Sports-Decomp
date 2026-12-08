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

extern unsigned int DAT_831c6698;
extern unsigned int lbl_821BCEAC;
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_27 */

undefined4 * fn_82475DB8(undefined4 *param_1,undefined8 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  float *pfVar2;
  undefined4 *puVar3;
  longlong lVar4;
  double dVar5;
  
  param_1[1] = 2;
  dVar5 = 0.0;
  *param_1 = &lbl_821BCEAC;
  param_1[3] = 0;
  param_1[2] = 0;
  memcpy(param_1 + 4,param_2,0x50);
  param_1[0x2c] = (float)dVar5;
  param_1[0x2e] = (float)dVar5;
  param_1[0x18] = param_3;
  param_1[0x2b] = 0xffffffff;
  pfVar2 = (float *)(param_1 + 0x24);
  puVar3 = param_1 + 0x18;
  param_1[0x2d] = 0;
  uVar1 = DAT_831c6698;
  lVar4 = 2;
  do {
    puVar3[2] = (float)dVar5;
    puVar3[1] = 0;
    puVar3[3] = uVar1;
    puVar3[4] = (float)dVar5;
    puVar3[5] = (float)dVar5;
    puVar3 = puVar3 + 6;
    *puVar3 = 0;
    pfVar2[1] = 0.0;
    pfVar2 = pfVar2 + 2;
    *pfVar2 = (float)dVar5;
    lVar4 = lVar4 + -1;
  } while (lVar4 != 0);
  param_1[0x2a] = (float)dVar5;
  param_1[0x29] = 0;
  param_1[0x30] = param_3;
  memcpy(param_1 + 0x31,param_2,0x50);
  return param_1;
}
