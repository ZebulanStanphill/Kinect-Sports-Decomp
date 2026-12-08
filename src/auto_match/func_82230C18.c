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
extern void fn_824C0330();
extern void fn_8265CA20();
extern int fn_828A1D58();
extern void fn_828C03E8();
extern unsigned int lbl_821C250C;

/* WARNING: Inlined function: __savegprlr_29 */

undefined4 * fn_82230C18(undefined4 *param_1,ulonglong param_2)

{
  void *pvVar1;
  undefined1 auStack_40 [16];
  undefined4 uStack_30;
  
  uStack_30 = 0;
  pvVar1 = (void *)fn_828A1D58();
  fn_828C03E8(pvVar1,auStack_40);
  if ((void *)param_1[0x15] != (void *)0x0) {
    fn_822315A0((void *)param_1[0x15]);
  }
  fn_824C0330(param_1 + 3);
  *param_1 = &lbl_821C250C;
  if ((param_2 & 1) != 0) {
    fn_8265CA20((int)param_1);
  }
  return param_1;
}
