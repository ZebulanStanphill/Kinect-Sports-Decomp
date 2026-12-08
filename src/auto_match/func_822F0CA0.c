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

extern void fn_822315A0();
extern unsigned int * fn_82365BD8();
extern unsigned int lbl_821ADF3C;
extern unsigned int lbl_821AE578;

/* WARNING: Inlined function: __savegprlr_25 */

undefined4 *
fn_822F0CA0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
           undefined4 param_5,void *param_6,undefined4 param_7)

{
  void *pvVar1;
  undefined1 auStack_50 [16];
  
  pvVar1 = fn_82365BD8(auStack_50,param_6);
  param_1[2] = param_2;
  param_1[3] = param_3;
  param_1[4] = param_4;
  param_1[1] = 5;
  *param_1 = &lbl_821ADF3C;
  param_1[5] = param_5;
  fn_82365BD8(param_1 + 6,pvVar1);
  param_1[8] = param_7;
  if (*(void **)((int)pvVar1 + 4) != (void *)0x0) {
    fn_822315A0(*(void **)((int)pvVar1 + 4));
  }
  param_1[0xc] = 0;
  *param_1 = &lbl_821AE578;
  param_1[9] = 0;
  param_1[0xd] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  if (*(void **)((int)param_6 + 4) != (void *)0x0) {
    fn_822315A0(*(void **)((int)param_6 + 4));
  }
  return param_1;
}
