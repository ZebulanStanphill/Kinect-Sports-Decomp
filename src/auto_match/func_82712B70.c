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

extern void fn_82696330();
extern int fn_826A79D8();
extern void fn_826B1688();
extern unsigned int * fn_826C35B8();
extern unsigned int lbl_8200EF98;
extern unsigned int lbl_82012FA8;
extern unsigned int lbl_82013278;

/* WARNING: Inlined function: __savegprlr_28 */

undefined4 * fn_82712B70(undefined4 *param_1,void *param_2)

{
  undefined4 *puVar1;
  undefined1 auStack_b0 [8];
  double dStack_a8;
  undefined1 auStack_a0 [8];
  double dStack_98;
  undefined1 auStack_90 [8];
  double dStack_88;
  undefined1 auStack_80 [8];
  double dStack_78;
  undefined1 auStack_70 [8];
  double dStack_68;
  undefined1 auStack_60 [8];
  double dStack_58;
  undefined1 auStack_50 [8];
  double dStack_48;
  undefined1 auStack_40 [8];
  double dStack_38;
  
  fn_826C35B8(param_1,param_2,0x827521e8);
  dStack_a8 = 2.718281828459045;
  *param_1 = &lbl_82012FA8;
  param_1[4] = &lbl_82013278;
  auStack_b0[0] = 3;
  puVar1 = param_1 + 4;
  fn_826A79D8(puVar1,param_2,"E",(int)auStack_b0);
  fn_82696330(auStack_b0);
  auStack_a0[0] = 3;
  dStack_98 = 0.6931471805599453;
  fn_826A79D8(puVar1,param_2,"LN2",(int)auStack_a0);
  fn_82696330(auStack_a0);
  auStack_90[0] = 3;
  dStack_88 = 1.4426950408889634;
  fn_826A79D8(puVar1,param_2,"LOG2E",(int)auStack_90);
  fn_82696330(auStack_90);
  auStack_80[0] = 3;
  dStack_78 = 2.302585092994046;
  fn_826A79D8(puVar1,param_2,"LN10",(int)auStack_80);
  fn_82696330(auStack_80);
  auStack_70[0] = 3;
  dStack_68 = 0.4342944819032518;
  fn_826A79D8(puVar1,param_2,"LOG10E",(int)auStack_70);
  fn_82696330(auStack_70);
  auStack_60[0] = 3;
  dStack_58 = 3.141592653589793;
  fn_826A79D8(puVar1,param_2,"PI",(int)auStack_60);
  fn_82696330(auStack_60);
  auStack_50[0] = 3;
  dStack_48 = 0.7071067811865476;
  fn_826A79D8(puVar1,param_2,"SQRT1_2",(int)auStack_50);
  fn_82696330(auStack_50);
  auStack_40[0] = 3;
  dStack_38 = 1.4142135623730951;
  fn_826A79D8(puVar1,param_2,"SQRT2",(int)auStack_40);
  fn_82696330(auStack_40);
  fn_826B1688((int)puVar1,param_2,&lbl_8200EF98,'\a');
  return param_1;
}
