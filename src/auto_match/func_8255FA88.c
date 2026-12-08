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

extern void fn_827F6310();
extern void fn_827F6318();
extern void fn_827F6320();
extern void fn_827F9DF8();

undefined8 fn_8255FA88(double param_1,longlong param_2)

{
  longlong lVar1;
  double dVar2;
  
  lVar1 = param_2;
  fn_827F6320(param_2);
  if ((int)lVar1 != 1) {
    return 0;
  }
  fn_827F6310(param_2);
  dVar2 = 0.0;
  if (0.0 <= param_1) {
    lVar1 = param_2 + 0x24;
    fn_827F9DF8(lVar1);
    if ((int)lVar1 != 1) {
      fn_827F6318(param_2);
      if (param_1 < 1.0) {
        return 0;
      }
      return 1;
    }
  }
  fn_827F6318(param_2);
  if (dVar2 < param_1) {
    return 0;
  }
  return 1;
}
