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
extern int fn_823F2E20();
extern int fn_8266EC60();
extern int fn_8266EF20();
extern unsigned int lbl_821AB494;

/* WARNING: Inlined function: __savegprlr_28 */

undefined4 * fn_8229D728(undefined4 *param_1,undefined8 param_2,int param_3)

{
  undefined8 uVar1;
  undefined1 auStack_30 [4];
  void *pvStack_2c;
  
  *param_1 = &lbl_821AB494;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[5] = 0xbf800000;
  param_1[4] = 1;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[3] = *(undefined4 *)(*(int *)(*(int *)(param_3 + 0x2f4) + 4) + 0x8c0);
  uVar1 = fn_8266EC60();
  uVar1 = fn_8266EF20(auStack_30,uVar1,param_2,0,0,0x18280143);
  fn_823F2E20(param_1 + 1,uVar1);
  if (pvStack_2c != (void *)0x0) {
    fn_822315A0(pvStack_2c);
  }
  param_1[9] = 0;
  return param_1;
}
