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

extern int fn_822C9BF8();
extern int fn_822DBD60();
extern int fn_823B3808();
extern unsigned __int64 fn_82D7E470();
extern unsigned int lbl_821B0908;

/* WARNING: Inlined function: __savegprlr_28 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 *
fn_8232ECE0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  undefined1 auStack_90 [8];
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined1 auStack_50 [40];
  
  uStack_88 = CONCAT44(param_1,(*((unsigned int *)(&(uStack_88)) + 1)));
  param_1[2] = param_3;
  param_1[3] = param_2;
  uStack_68 = uStack_88;
  uStack_60 = uStack_80;
  param_1[5] = 0;
  param_1[1] = 3;
  *param_1 = &lbl_821B0908;
  param_1[4] = 1;
  param_1[6] = 0;
  param_1[7] = 1;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0x12] = param_4;
  uVar2 = fn_82D7E470();
  if ((uVar2 & 0xff) == 0) {
    uStack_80 = uStack_68;
    uStack_78 = uStack_60;
  }
  uVar1 = *(undefined4 *)(param_1[2] + 0x3c);
  uVar3 = fn_823B3808(auStack_50,auStack_90);
  fn_822C9BF8(uVar1,param_1 + 8,uVar3);
  fn_822DBD60(auStack_90);
  return param_1;
}
