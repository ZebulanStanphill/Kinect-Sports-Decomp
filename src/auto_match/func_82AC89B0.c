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
extern unsigned char fn_82ABE190(unsigned *);

int fn_82AC89B0(unsigned **param_1, unsigned param_2)
{
  unsigned *p;
  unsigned w;
  unsigned m;
  unsigned n;
  unsigned i;
  unsigned s;
  unsigned bits;
  int ok;

  p = *param_1;
  for (;;) {
    if (p != 0) ok = 1; else ok = 0;
    if (!ok) break;
    if (fn_82ABE190(p) != 0) {
      w = *p;
      m = w >> 0xd & 0xfff;
      if ((((m ^ param_2) & 0xfffffff0) == 0) && ((m & param_2 & 0xf) != 0)) {
        n = w >> 0x19 & 7;
        bits = 0;
        i = 0;
        if (n != 0) {
          s = 0;
          do {
            i = i + 1;
            bits = 1 << ((unsigned char)(w >> 5) >> s & 3) | bits;
            s = s + 2;
          } while (i < n);
        }
        if ((bits & param_2 & 0xf) != 0) {
          return 1;
        }
      }
    }
    p = (unsigned *)p[1];
  }
  return 0;
}
