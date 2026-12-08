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

extern int LZCOUNT();
extern int fn_82A1E6A0();
extern int fn_82FE7220();
extern int fn_82FE72A0();
extern int fn_82FFA6E8();
extern unsigned int lbl_832642F0;

/* WARNING: Inlined function: __savegprlr_29 */

int fn_82FE87E0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 auStack_60 [8];
  int *piStack_58;
  int iStack_54;
  int iStack_50;
  code *pcStack_4c;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  uint uStack_30;
  
  iStack_54 = fn_82A1E6A0(0,0,0,0);
  if (iStack_54 == 0) {
    iVar1 = 2;
  }
  else {
    piStack_58 = &iStack_54;
    uStack_44 = 0;
    iStack_50 = ((uint)LZCOUNT(param_1) >> 5 ^ 1) + 6;
    puStack_48 = auStack_60;
    pcStack_4c = fn_82FE72A0;
    uStack_40 = param_2;
    uStack_3c = param_3;
    iVar1 = fn_82FFA6E8(lbl_832642F0,CONCAT44(iStack_50,fn_82FE72A0),ZEXT48(puStack_48) << 0x20,
                        CONCAT44(param_2,param_3),uStack_38,(ulonglong)uStack_30 << 0x20);
    iVar1 = fn_82FE7220(auStack_60,iVar1);
  }
  return iVar1;
}
