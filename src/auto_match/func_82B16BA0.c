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
//BODY
extern unsigned char fn_82ABDBE8(unsigned int, unsigned int);
typedef struct { int pad; unsigned int n; unsigned int v[1]; } A;

int fn_82B16BA0(void *unused, A *a, A *b)
{
  unsigned int n, i;
  unsigned int *p;
  int d;
  if (a == 0) {
    if (b != 0) return 0;
  } else {
  if (b == 0) return 0;
  n = a->n;
  if (n != b->n) return 0;
  i = 0;
  if (n != 0) {
    p = a->v;
    d = (int)b - (int)a;
    do {
      if (fn_82ABDBE8(p[0], *(unsigned int *)(d + (int)p)) == 0) return 0;
      i++;
      p++;
    } while (i < n);
  }
  }
  return 1;
}