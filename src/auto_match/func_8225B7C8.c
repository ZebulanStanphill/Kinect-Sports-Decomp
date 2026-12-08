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

extern unsigned int DAT_83265a38;
extern unsigned int DAT_83265a40;
extern unsigned int DAT_83265a48;
extern int fn_8225B610();
extern void fn_82522D98();
extern int fn_82A1DD38();
extern int fn_82A1EFC0();
extern unsigned int lbl_832760AC;
extern unsigned int lbl_832767BC;

/* WARNING: Inlined function: __savegprlr_28 */

char fn_8225B7C8(undefined8 param_1,undefined4 *param_2,undefined4 *param_3)

{
  ulonglong uVar1;
  char cVar2;
  ulonglong uVar3;
  
  uVar3 = (((ulonglong)DAT_83265a48 + 7 & 0xffffffff) >> 3) +
          (((ulonglong)DAT_83265a40 + 7 & 0xffffffff) >> 3) +
          (((ulonglong)DAT_83265a38 + 7 & 0xffffffff) >> 3) +
          (((ulonglong)lbl_832760AC + 7 & 0xffffffff) >> 3) +
          ((ulonglong)lbl_832767BC + 7 & 0x3fffffff) * 4;
  uVar1 = uVar3;
  fn_82522D98(uVar3);
  *param_2 = (int)uVar1;
  uVar1 = uVar3;
  fn_82522D98(uVar3);
  *param_3 = (int)uVar1;
  fn_82A1EFC0(*param_2,0,uVar3);
  cVar2 = fn_8225B610(param_1,*param_2);
  if (cVar2 != '\0') {
    fn_82A1DD38(*param_3,*param_2,uVar3);
  }
  return cVar2;
}
