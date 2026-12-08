typedef unsigned char undefined1;
typedef unsigned char byte;
typedef unsigned char undefined;
typedef unsigned char bool;
#define true 1
#define false 0
typedef unsigned short undefined2;
typedef unsigned short ushort;
typedef unsigned short word;
typedef unsigned int undefined4;
typedef unsigned int uint;
typedef unsigned int dword;
typedef unsigned int ulong;
typedef unsigned __int64 undefined8;
typedef unsigned __int64 ulonglong;
typedef unsigned __int64 qword;
typedef __int64 longlong;
typedef int (*code)();
typedef unsigned char U8;
typedef unsigned short U16;
typedef unsigned int U32;
typedef unsigned __int64 U64;
typedef signed char S8;
typedef signed short S16;
typedef signed int S32;
typedef __int64 S64;
typedef struct { U64 lo, hi; } V16;
extern int fn_827D50B8();
extern int fn_827D50C0();
extern int fn_827D9DD8();


typedef struct { char p0[8]; int f8; char pc[8]; int f14; char p18[0x1c]; int f34; int f38; int f3c; } A_827E6E58;
typedef struct { char p[0x20]; int f20; } B_827E6E58;

int fn_827E6E58(A_827E6E58 *a, B_827E6E58 *b)
{
  int n;
  if (b->f20 == 0) {
    if (a->f3c >= a->f34) {
      fn_827D9DD8(a->f8);
      if (fn_827D50B8(a->f14) != 0x3e5 && fn_827D50B8(a->f14) != 0x3e4) {
        return fn_827D50B8(a->f14);
      }
      return 0;
    }
  }
  else {
    fn_827D50C0(a->f14);
    n = (a->f34 - a->f38) + a->f3c;
    a->f3c = n;
    if (n >= a->f34) {
      fn_827D9DD8(a->f8);
      return b->f20;
    }
  }
  return 0x3e5;
}
