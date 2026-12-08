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
extern void fn_82CAE770(void *, void *);


void fn_82C95078(int param_1)
{
  int v;
  int h;
  int a;
  int w;
  int *p;
  int n;

  a = 3;
  p = (int *)(param_1 + 0xff4);
  n = 31;
  w = -3;
  do {
    v = a - 1;
    p[-1] = w + 1;
    h = v >> 1;
    p[-4] = v;
    p[-3] = 0;
    p[-2] = v;
    if (h <= 4) {
      p[0] = 8;
      if (*(int *)(param_1 + 0x39e4) != 0 && h <= 2) {
        p[0] = h << 1;
      }
    } else {
      p[0] = (h >> 1) + 6;
    }
    p[2] = 0;
    p[1] = a;
    h = a >> 1;
    p[4] = w;
    p[3] = a;
    if (h <= 4) {
      p[5] = 8;
      if (*(int *)(param_1 + 0x39e4) != 0 && h <= 2) {
        p[5] = h << 1;
      }
    } else {
      p[5] = (h >> 1) + 6;
    }
    p += 10;
    w -= 2;
    a += 2;
  } while (--n != 0);
  {
    char *x = (char *)param_1 + 0xfe4;
    char *y = (char *)param_1 + 0x1a20;
    n = 62;
    do { fn_82CAE770(x, y); n--; y += 0x40; x += 0x14; } while (n != 0);
  }
  a = 3;
  p = (int *)(param_1 + 0x14ec);
  n = 31;
  do {
    v = a - 1;
    h = v >> 1;
    p[-2] = v;
    if (*(int *)(param_1 + 0x3cb0) >= 6) {
      p[-1] = h;
      p[0] = h + v;
    } else {
      w = h - (~h & 1);
      p[0] = w + v;
      p[-1] = w;
    }
    p[1] = -p[0];
    if (h <= 4) {
      p[2] = 8;
      if (*(int *)(param_1 + 0x39e4) != 0 && h <= 2) {
        p[2] = h << 1;
      }
    } else {
      p[2] = (h >> 1) + 6;
    }
    h = a >> 1;
    p[3] = a;
    if (*(int *)(param_1 + 0x3cb0) >= 6) {
      p[4] = h;
      p[5] = h + a;
    } else {
      w = h - (~h & 1);
      p[5] = a + w;
      p[4] = w;
    }
    p[6] = -p[5];
    if (h <= 4) {
      p[7] = 8;
      if (*(int *)(param_1 + 0x39e4) != 0 && h <= 2) {
        p[7] = h << 1;
      }
    } else {
      p[7] = (h >> 1) + 6;
    }
    p += 10;
    a += 2;
  } while (--n != 0);
  {
    char *x = (char *)param_1 + 0x14e4;
    char *y = (char *)param_1 + 0x2a20;
    n = 62;
    do { fn_82CAE770(x, y); n--; y += 0x40; x += 0x14; } while (n != 0);
  }
}
