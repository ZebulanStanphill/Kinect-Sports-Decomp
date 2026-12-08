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
extern unsigned int * fn_822D01E8();
extern unsigned int * fn_82365BD8();
extern int fn_82520158();
extern unsigned int lbl_821ADD98;

/* WARNING: Inlined function: __savegprlr_27 */

undefined4 * fn_822E18A8(undefined4 *param_1,int param_2,uint param_3,void *param_4,uint param_5)

{
  void *pvVar1;
  undefined1 auStack_40 [16];
  
  pvVar1 = fn_82365BD8(auStack_40,param_4);
  fn_822D01E8(param_1,param_2,param_3,2,(int)pvVar1,param_5);
  param_1[0xd] = 0xffffffff;
  *param_1 = &lbl_821ADD98;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  fn_82520158(0xffffffff821add10,param_1 + 0x19,0);
  fn_82520158(0xffffffff821add30,param_1 + 0x1a,0);
  fn_82520158(0xffffffff821add54,param_1 + 0x1b,0);
  fn_82520158(0xffffffff821add70,param_1 + 0x1c,0);
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  if (*(void **)((int)param_4 + 4) != (void *)0x0) {
    fn_822315A0(*(void **)((int)param_4 + 4));
  }
  return param_1;
}
