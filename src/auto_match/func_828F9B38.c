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


int fn_828F9B38(unsigned char *data, unsigned int key, unsigned int *out, unsigned int *outsz)
{
  unsigned int h;
  unsigned int hi;
  unsigned int w;
  unsigned int t;
  unsigned int n;
  unsigned char *p;

  if (out != 0) {
    *out = 0;
  }
  if (outsz != 0) {
    *outsz = 0;
  }
  if (data == 0) {
    return 0x8876086c;
  }
  h = *(unsigned int *)data;
  if ((h & 0xffffff00) == 0x102a1100) {
    return 1;
  }
  hi = h & 0xffff0000;
  if (hi != 0x46580000 && hi != 0x54580000 && hi != 0x7ffe0000 && hi != 0x7fff0000 &&
      hi != 0xfffe0000 && hi != 0xffff0000) {
    return 0x88760b59;
  }
  p = data + 4;
  for (;;) {
    w = *(unsigned int *)p;
    if ((w & 0x80000000) == 0) {
      t = w & 0xffff;
      if (t == 0xffff) {
        return 1;
      }
      if (t == 0xfffe) {
        n = (w >> 16) & 0x7fff;
        if (n > 1 && key == *(unsigned int *)(p + 4)) {
          if (out != 0) {
            *out = (unsigned int)(p + 8);
          }
          if (outsz != 0) {
            *outsz = (n - 1) << 2;
          }
          return 0;
        }
        p = p + n * 4;
      } else if ((h & 0xffff) >= 0x200) {
        p = p + ((w >> 22) & 0x3c);
      } else if (t == 0x51) {
        p = p + 0x14;
      }
    }
    p = p + 4;
  }
}
